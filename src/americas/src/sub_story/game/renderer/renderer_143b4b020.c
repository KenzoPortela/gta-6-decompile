#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143b4b020.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/audio/audio_14076ac80.h"
#include "americas/src/sub_story/game/renderer/renderer_143b1efa0.h"

void sub_143b4b020(struct s_143b4b020_0 *a1, struct s_143b4b020_1 *a2)
{
    uint32_t v1, v2, v11, v12, v16, v18, v20, v28, v30, v32;
    bool v3, v13, v17, v22, v26, v29, v34, v38;
    uint8_t v4, v14;
    uint64_t v5, v6, v8, v10, v15, v27;
    struct s_143b1f950_1 *v7;
    void *v9;
    int64_t v19, v21, v23, v24, v25, v31, v33, v35, v36, v37;
    uint64_t local_48;

    if (a2->f0x8_64 == 0) {
        return;
    }
    v1 = a1->f0xb0_32;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&a1->f0xb0_32, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            sub_140323580((void *)a1 + 176);
            v4 = atomic_add8((uint64_t)&a1->f0xa8_8, 1);
            if (a1->f0x1c_32 != 0) {
                v5 = 0;
                do {
                    v6 = a2->f0x0_64;
                    v7 = *(ptr_u *)(a1->f0x20_64 + (v5 << 3));
                    v8 = a2->f0x8_64;
                    v9 = (void *)v7 + 1072;
                    if (v6 == 0) {
                        v10 = ((fn_t)v8)(v9);
                    } else {
                        v10 = ((fn_t)v8)(v6, v9);
                    }
                    if ((uint8_t)v10 != 0) {
                        sub_143b1f950(a1, v7);
                    }
                    v5 = v5 + 1;
                } while (v5 < a1->f0x1c_32);
            }
            v11 = a1->f0xb0_32;
            for (;;) {
                if ((v11 & 0x1ff0000) == 0) {
                    v12 = atomic_cas32((uint64_t)&a1->f0xb0_32, v11, v11 + 1);
                    v13 = v11 == v12;
                    if (v11 == v12) {
                        sub_140323580((void *)a1 + 176);
                        v14 = atomic_add8((uint64_t)&a1->f0xa8_8, 255);
                        return;
                    }
                    v11 = v13 ? (uint64_t)v11 : (uint64_t)v12;
                } else {
                    v15 = v11;
                    v16 = atomic_cas32((uint64_t)&a1->f0xb0_32, v11, v11 + 256);
                    v17 = v11 == v16;
                    if (v11 != v16) {
                        v11 = v17 ? v15 : (uint64_t)v16;
                        continue;
                    }
                    v18 = ((uint32_t)a1->f0xb8_64 >> 7) & 0xffffff;
                    if (v18 != 0) {
                        v19 = a1->f0xb8_64;
                        v20 = v18;
                        for (;;) {
                            if (v19 < 4294967296) {
                                pause();
                                v19 = a1->f0xb8_64;
                            } else {
                                v21 = atomic_cas64((uint64_t)&a1->f0xb8_64, (uint64_t)v19, (uint64_t)(v19 + -4294967296));
                                v22 = v19 == v21;
                                v23 = v22 ? v19 : v21;
                                if (v19 == v23) goto L_b43;
                                v19 = v23;
                            }
                            if (v20 == 1) break;
                            v20 = v20 - 1;
                        }
                    }
                    v24 = a1->f0xb8_64;
                    do {
                        local_48 = v24;
                        for (; v24 <= 4294967295; v24 = local_48) {
                            if ((uint8_t)sub_140006180((void *)a1 + 184, 1, &local_48) != 0) goto L_b43;
                        }
                        v25 = atomic_cas64((uint64_t)&a1->f0xb8_64, (uint64_t)v24, (uint64_t)(v24 + -4294967296));
                        v26 = v24 == v25;
                        v24 = v26 ? v24 : v25;
                    } while (local_48 != (uint64_t)v24);
                L_b43:
                    v11 = v15;
                }
            }
        } else {
            v27 = v1;
            v28 = atomic_cas32((uint64_t)&a1->f0xb0_32, v1, v1 + 256);
            v29 = v1 == v28;
            if (v1 != v28) {
                v1 = v29 ? v27 : (uint64_t)v28;
                continue;
            }
            v30 = ((uint32_t)a1->f0xb8_64 >> 7) & 0xffffff;
            if (v30 != 0) {
                v31 = a1->f0xb8_64;
                v32 = v30;
                for (;;) {
                    if (v31 < 4294967296) {
                        pause();
                        v31 = a1->f0xb8_64;
                    } else {
                        v33 = atomic_cas64((uint64_t)&a1->f0xb8_64, (uint64_t)v31, (uint64_t)(v31 + -4294967296));
                        v34 = v31 == v33;
                        v35 = v34 ? v31 : v33;
                        if (v31 == v35) goto L_b18;
                        v31 = v35;
                    }
                    if (v32 == 1) break;
                    v32 = v32 - 1;
                }
            }
            v36 = a1->f0xb8_64;
            do {
                local_48 = v36;
                for (; v36 <= 4294967295; v36 = local_48) {
                    if ((uint8_t)sub_140006180((void *)a1 + 184, 1, &local_48) != 0) goto L_b18;
                }
                v37 = atomic_cas64((uint64_t)&a1->f0xb8_64, (uint64_t)v36, (uint64_t)(v36 + -4294967296));
                v38 = v36 == v37;
                v36 = v38 ? v36 : v37;
            } while (local_48 != (uint64_t)v36);
        L_b18:
            v1 = v27;
        }
    }
}
