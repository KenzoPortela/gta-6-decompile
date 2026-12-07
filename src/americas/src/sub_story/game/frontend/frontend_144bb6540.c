#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_144bb6540.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/vfx/vfx_1402abbd0.h"
#include "americas/src/sub_story/game/frontend/frontend_140b83b10.h"
#include "americas/src/sub_story/game/audio/audio_144daa220.h"

void sub_144bb6540(struct s_144bb6540_0 *a1, uint8_t a2)
{
    uint32_t v1, v2, v4, v5, v7, v8, v9, v11, v12, v18, v25, v27, v29, v31;
    bool v3, v6, v10, v16, v19, v21, v24, v28, v33, v37;
    int64_t v13, v15, v22, v23, v30, v32, v34, v35, v36;
    uint64_t v14, v17, v20, v26;
    uint64_t local_48;

    v1 = a1->f0x2a98_32;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&a1->f0x2a98_32, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            a1->f0x2ab0_8 = a2;
            v4 = a1->f0x2a98_32;
            for (;;) {
                v5 = atomic_cas32((uint64_t)&a1->f0x2a98_32, v4, v4 & 0xfeffffff);
                v6 = v4 == v5;
                v7 = v6 ? (uint64_t)v4 : (uint64_t)v5;
                if (v4 != v5) {
                    v4 = v7;
                } else {
                    break;
                }
            }
            if ((v7 & 0xff0000) == 0) {
                if ((v7 & 0xff00) != 0) {
                    v8 = a1->f0x2a98_32;
                    for (;;) {
                        v9 = atomic_cas32((uint64_t)&a1->f0x2a98_32, v8, v8 & 0xffff00ff);
                        v10 = v8 == v9;
                        v11 = v10 ? (uint64_t)v8 : (uint64_t)v9;
                        if (v8 != v9) {
                            v8 = v11;
                        } else {
                            break;
                        }
                    }
                    v12 = (v11 >> 8) & 0xff;
                    if (v12 != 0) {
                        v13 = a1->f0x2aa0_64;
                        v14 = (uint64_t)v12 << 32;
                        local_48 = v13;
                        for (;;) {
                            if (v13 < 0) {
                                if ((uint8_t)sub_1400062d0((void *)a1 + 0x2aa0, v12, &local_48) != 0) break;
                                v13 = local_48;
                            } else {
                                v15 = atomic_cas64((uint64_t)&a1->f0x2aa0_64, (uint64_t)v13, v13 + v14);
                                v16 = v13 == v15;
                                v13 = v16 ? v13 : v15;
                                if (local_48 == (uint64_t)v13) break;
                                local_48 = v13;
                            }
                        }
                    }
                }
            } else {
                v17 = v7 & 0xfeffffff;
                for (;;) {
                    if (((uint32_t)v17 & 0xff0000) == 0) break;
                    v18 = atomic_cas32((uint64_t)&a1->f0x2a98_32, (uint32_t)v17, (uint32_t)(v17 - 0x10000));
                    v19 = (uint32_t)v17 == v18;
                    v20 = v19 ? (uint64_t)(uint32_t)v17 : (uint64_t)v18;
                    v21 = (uint32_t)v17 != v18;
                    if (v21) {
                        v17 = v20;
                    } else {
                        v22 = a1->f0x2aa8_64;
                        for (;;) {
                            local_48 = v22;
                            for (;;) {
                                if (v22 > -1) {
                                    v23 = atomic_cas64((uint64_t)&a1->f0x2aa8_64, (uint64_t)v22, (uint64_t)(v22 + 4294967296));
                                    v24 = v22 == v23;
                                    v22 = v24 ? v22 : v23;
                                    if (local_48 == (uint64_t)v22) goto break_b31;
                                    break;
                                }
                                if ((uint8_t)sub_1400062d0((void *)a1 + 0x2aa8, 1, &local_48) != 0) goto break_b31;
                                v22 = local_48;
                            }
                        }
                    }
                break_b31:
                    if (!v21) break;
                }
            }
            if (a2 != 0) {
                v25 = atomic_add32((uint64_t)&g_14a95ddb8, 0x80000000);
                if (v25 != 0) {
                    *(uint32_u *)&g_14a95ddbc = v25;
                    sub_144daa220(*(uint64_u *)&g_14a95ddc0, v25); return;
                }
            }
            return;
        }
        v26 = v1;
        v27 = atomic_cas32((uint64_t)&a1->f0x2a98_32, v1, v1 + 0x10000);
        v28 = v1 == v27;
        if (v1 != v27) {
            v1 = v28 ? v26 : (uint64_t)v27;
            continue;
        }
        v29 = ((uint32_t)a1->f0x2aa8_64 >> 7) & 0xffffff;
        if (v29 != 0) {
            v30 = a1->f0x2aa8_64;
            v31 = v29;
            for (;;) {
                if (v30 < 4294967296) {
                    pause();
                    v30 = a1->f0x2aa8_64;
                } else {
                    v32 = atomic_cas64((uint64_t)&a1->f0x2aa8_64, (uint64_t)v30, (uint64_t)(v30 + -4294967296));
                    v33 = v30 == v32;
                    v34 = v33 ? v30 : v32;
                    if (v30 == v34) goto L_b17;
                    v30 = v34;
                }
                if (v31 == 1) break;
                v31 = v31 - 1;
            }
        }
        v35 = a1->f0x2aa8_64;
        do {
            local_48 = v35;
            for (; v35 <= 4294967295; v35 = local_48) {
                if ((uint8_t)sub_140006180((void *)a1 + 0x2aa8, 1, &local_48) != 0) goto L_b17;
            }
            v36 = atomic_cas64((uint64_t)&a1->f0x2aa8_64, (uint64_t)v35, (uint64_t)(v35 + -4294967296));
            v37 = v35 == v36;
            v35 = v37 ? v35 : v36;
        } while (local_48 != (uint64_t)v35);
    L_b17:
        v1 = v26;
    }
}
