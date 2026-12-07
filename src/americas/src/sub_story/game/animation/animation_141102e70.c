#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141102e70.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/task/ai_140577ef0.h"

void sub_141102e70(struct s_141102e70_0 *a1, int32_t a2, uint8_t a3)
{
    uint32_t v1, v2, v4, v8, v9, v12, v13, v16, v18, v20, v28, v30, v32;
    bool v3, v10, v17, v22, v26, v29, v34, v38;
    void *v5, *v14;
    uint64_t v6, v15, v27;
    struct s_141102e70_32 *v7;
    uint16_t v11;
    int64_t v19, v21, v23, v24, v25, v31, v33, v35, v36, v37;
    uint8_t local_49;
    uint64_t local_48;

    v1 = a1->f0x0_32;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)a1, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            if (a2 < 0) {
                sub_140323580(a1); return;
            }
            if ((uint32_t)sub_140577ef0((uint32_t)a2) != 2) {
                sub_140323580(a1); return;
            }
            v4 = a1->f0x1c_32;
            if (v4 == 0) {
                sub_140323580(a1); return;
            }
            v5 = (void *)a1->f0x20_64;
            v6 = 0;
            for (;;) {
                if (*(uint32_u *)*(uint64_u *)(v5 + (v6 << 3)) == (uint32_t)a2) break;
                v6 = v6 + 1;
                if (v4 == v6) {
                    sub_140323580(a1); return;
                }
            }
            local_49 = a3;
            v7 = *(ptr_u *)(v5 + ((uint64_t)(uint32_t)v6 << 3));
            v8 = a1->f0xb0_32;
            for (;;) {
                if ((v8 & 0x10000ff) == 0) {
                    v9 = atomic_cas32((uint64_t)&a1->f0xb0_32, v8, v8 | 0x1000000);
                    v10 = v8 == v9;
                    if (v8 != v9) {
                        v8 = v10 ? (uint64_t)v8 : (uint64_t)v9;
                        continue;
                    }
                    v11 = v7->f0xb72_16;
                    if (((uint8_t)v11 & 8) == 0) {
                        v12 = a1->f0xcc_32;
                        if (v12 != a1->f0xc8_32) {
                            v7->f0xb72_16 = v11 | 8;
                            v13 = v7->f0x0_32;
                            v14 = (void *)a1->f0xd0_64;
                            a1->f0xcc_32 = v12 + 1;
                            *(uint32_u *)(v14 + ((uint64_t)v12 << 2)) = v13;
                        }
                    }
                    if (local_49 != 0) {
                        v7->f0xb98_64 = 0;
                    }
                    sub_140465670((void *)a1 + 176);
                    sub_140323580(a1); return;
                }
                v15 = v8;
                v16 = atomic_cas32((uint64_t)&a1->f0xb0_32, v8, v8 + 0x10000);
                v17 = v8 == v16;
                if (v8 != v16) {
                    v8 = v17 ? v15 : (uint64_t)v16;
                    continue;
                }
                v18 = ((uint32_t)a1->f0xc0_64 >> 7) & 0xffffff;
                if (v18 != 0) {
                    v19 = a1->f0xc0_64;
                    v20 = v18;
                    for (;;) {
                        if (v19 < 4294967296) {
                            pause();
                            v19 = a1->f0xc0_64;
                        } else {
                            v21 = atomic_cas64((uint64_t)&a1->f0xc0_64, (uint64_t)v19, (uint64_t)(v19 + -4294967296));
                            v22 = v19 == v21;
                            v23 = v22 ? v19 : v21;
                            if (v19 == v23) goto L_b41;
                            v19 = v23;
                        }
                        if (v20 == 1) break;
                        v20 = v20 - 1;
                    }
                }
                v24 = a1->f0xc0_64;
                do {
                    local_48 = v24;
                    for (; v24 <= 4294967295; v24 = local_48) {
                        if ((uint8_t)sub_140006180((void *)a1 + 192, 1, &local_48) != 0) goto L_b41;
                    }
                    v25 = atomic_cas64((uint64_t)&a1->f0xc0_64, (uint64_t)v24, (uint64_t)(v24 + -4294967296));
                    v26 = v24 == v25;
                    v24 = v26 ? v24 : v25;
                } while (local_48 != (uint64_t)v24);
            L_b41:
                v8 = v15;
            }
        } else {
            v27 = v1;
            v28 = atomic_cas32((uint64_t)a1, v1, v1 + 256);
            v29 = v1 == v28;
            if (v1 != v28) {
                v1 = v29 ? v27 : (uint64_t)v28;
                continue;
            }
            v30 = ((uint32_t)a1->f0x8_64 >> 7) & 0xffffff;
            if (v30 != 0) {
                v31 = a1->f0x8_64;
                v32 = v30;
                for (;;) {
                    if (v31 < 4294967296) {
                        pause();
                        v31 = a1->f0x8_64;
                    } else {
                        v33 = atomic_cas64((uint64_t)&a1->f0x8_64, (uint64_t)v31, (uint64_t)(v31 + -4294967296));
                        v34 = v31 == v33;
                        v35 = v34 ? v31 : v33;
                        if (v31 == v35) goto L_b17;
                        v31 = v35;
                    }
                    if (v32 == 1) break;
                    v32 = v32 - 1;
                }
            }
            v36 = a1->f0x8_64;
            do {
                local_48 = v36;
                for (; v36 <= 4294967295; v36 = local_48) {
                    if ((uint8_t)sub_140006180((void *)a1 + 8, 1, &local_48) != 0) goto L_b17;
                }
                v37 = atomic_cas64((uint64_t)&a1->f0x8_64, (uint64_t)v36, (uint64_t)(v36 + -4294967296));
                v38 = v36 == v37;
                v36 = v38 ? v36 : v37;
            } while (local_48 != (uint64_t)v36);
        L_b17:
            v1 = v27;
        }
    }
}
