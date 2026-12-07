#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141ffcfd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/task/ai_1407ce9d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce9900.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/audio/audio_144ecebe0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_141ffcfd0(struct s_141ffcfd0_0 *a1)
{
    uint8_t v1;
    uint64_t v2, v9, v10, v11, v12, v24, v31, v32, v34, v44, v47;
    struct s_141ffcfd0_34 *v3;
    uint32_t v4, v6, v7, v8, v15, v16, v19, v21, v23, v28, v29, v33, v36, v39, v42, v43, v46;
    void *v5, *v14, *v20, *v35, *v38;
    struct s_141ffcfd0_42 *v13;
    bool v17, v30, v40;
    struct s_141ffcfd0_43 *v18;
    struct s_141ffcfd0_44 *v22;
    struct s_141ffcfd0_36 *v25;
    struct s_141ffcfd0_37 *v26;
    struct s_141ffcfd0_38 *v27;
    struct s_141ffcfd0_39 *v37;
    struct s_141ffcfd0_40 *v41;
    struct s_141ffcfd0_41 *v45;
    uint8_t local_a8[104];

    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 13))(a1)   == 0) {
        VCALL(a1, 50)(a1); return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v1 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        *(uint64_u *)&local_a8[64] = a1->f0x48_64;
        if (v1 == 0) {
            sub_1455db994();
        }
    } else {
        *(uint64_u *)&local_a8[64] = a1->f0x48_64;
    }
    v2 = *(uint64_u *)&local_a8[64];
    *(uint64_u *)&local_a8[80] = 4;
    if (v2 != 0) {
        v3 = *(ptr_u *)&local_a8[64];
        v4 = v3->f0x4d0_32;
        v5 = (void *)v3->f0x4e0_64;
        v6 = v4 << 4;
        if (v6 == 0) {
            v7 = 0;
        } else {
            v7 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v7 >> 4) * 272 + (v7 & 0xf)))) break;
                v8 = v7 + 1;
                if (v6 == v8) {
                    v7 = v6;
                    break;
                }
                v7 = v8;
            }
        }
        *(ptr_u *)&local_a8[88] = v5;
        *(uint32_u *)&local_a8[96] = v6;
        *(uint32_u *)&local_a8[100] = v7;
        v9 = v7 >> 4;
        v10 = (uint8_t)(v7 << 4);
        v11 = v4 & 0xfffffff;
        v12 = v9 * 272 + v10;
        if (v12 != v11 * 272) {
            v13 = v5 + (v12 + 16);
            for (;;) {
                v14 = (void *)v13->f0x8_64;
                v15 = ((uint32_t (*)(FD_ANYARGS))VCALL(v14, 6))(v14, v13, v10, v12);
                if ((*(uint32_u *)(local_a8 + ((uint64_t)(v15 >> 5) << 2) + 80) >> (v15 & 0x1f)) & 1) break;
                if (v7 == v6) {
                    v16 = v6;
                    goto continue_b50;
                }
                v16 = v7 + 1;
                for (;;) {
                    v17 = v16 == v6;
                    if (v16 >= v6) {
                        if (v17) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v16 >> 4) * 272 + (v16 & 0xf)))) goto continue_b50;
                    v16 = v16 + 1;
                }
                v16 = v6;
            continue_b50:
                v18 = *(ptr_u *)&local_a8[64];
                *(uint32_u *)&local_a8[100] = v16;
                v10 = (v16 & 0xf) << 4;
                v19 = v18->f0x4d0_32;
                v20 = (void *)v18->f0x4e0_64;
                v9 = v16 >> 4;
                v11 = v19 & 0xfffffff;
                v12 = v10 + (v9 * 272 + (uint64_t)v5);
                if (v12 == v11 * 272 + (uint64_t)v20) {
                    v21 = v19;
                    goto L_b15;
                }
                v13 = (struct s_141ffcfd0_42 *)(v12 + 16);
                v7 = v16;
            }
            v22 = *(ptr_u *)&local_a8[64];
            v23 = v22->f0x4d0_32;
            v9 = v7 >> 4;
            v11 = v23 & 0xfffffff;
            v16 = v7;
            v20 = (void *)v22->f0x4e0_64;
            v21 = v23;
        } else {
            v16 = v7;
            v20 = v5;
            v21 = v4;
        }
    L_b15:
        v24 = v9 * 272 + (uint64_t)v5 + ((v16 & 0xf) << 4);
        if (v24 != v11 * 272 + (uint64_t)v20) {
            v25 = (struct s_141ffcfd0_36 *)(v24 + 16);
            for (;;) {
                v26 = (struct s_141ffcfd0_37 *)v25->f0x8_64;
                if (v26 == NULL) break;
                v27 = (struct s_141ffcfd0_38 *)sub_1450fb340(v26->f0x110_32);
                if (v27 != NULL) {
                    v28 = v27->f0x9c_32;
                    if ((uint8_t)sub_144ecebe0(v28) != 0) {
                        if ((uint8_t)sub_144da28f0(v28) != 0) {
                            VCALL(a1, 50)(a1); return;
                        }
                    }
                }
                if (v16 != v6) {
                    v29 = v16 + 1;
                    for (;;) {
                        v30 = v29 == v6;
                        if (v29 >= v6) {
                            if (v30) break;
                        } else if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v29 >> 4) * 272 + (v29 & 0xf)))) goto L_b22;
                        v29 = v29 + 1;
                    }
                    v29 = v6;
                } else {
                    v29 = v6;
                }
            L_b22:
                *(uint32_u *)&local_a8[100] = v29;
                v31 = v29 >> 4;
                v32 = v21 & 0xfffffff;
                v33 = v29 & 0xf;
                v34 = v31 * 272 + (uint64_t)v5;
                v35 = (void *)(v34 + (v33 << 4));
                if ((uint64_t)v35 == v32 * 272 + (uint64_t)v20) {
                    v36 = v33;
                    goto continue_b43;
                }
                v37 = v35 + 16;
                for (;;) {
                    v38 = (void *)v37->f0x8_64;
                    v39 = ((uint32_t (*)(FD_ANYARGS))VCALL(v38, 6))(v38, v34, v32, v37);
                    if ((*(uint32_u *)(local_a8 + ((uint64_t)(v39 >> 5) << 2) + 80) >> (v39 & 0x1f)) & 1) break;
                    if (v29 == v6) {
                        v34 = v6;
                        goto continue_b34;
                    }
                    v34 = v29 + 1;
                    for (;;) {
                        v40 = (uint32_t)v34 == v6;
                        if ((uint32_t)v34 >= v6) {
                            if (v40) {
                                v34 = v6;
                                break;
                            }
                        } else if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)((uint32_t)v34 >> 4) * 272 + ((uint32_t)v34 & 0xf)))) break;
                        v34 = (uint32_t)v34 + 1;
                    }
                    *(uint32_u *)&local_a8[100] = v34;
                continue_b34:
                    v41 = *(ptr_u *)&local_a8[64];
                    v29 = v34;
                    v31 = (uint32_t)v34 >> 4;
                    v42 = v41->f0x4d0_32;
                    v20 = (void *)v41->f0x4e0_64;
                    v43 = (uint32_t)v34 & 0xf;
                    v44 = (v43 << 4) + (v31 * 272 + (uint64_t)v5);
                    v32 = v42 & 0xfffffff;
                    if (v44 == v32 * 272 + (uint64_t)v20) {
                        v36 = v43;
                        v21 = v42;
                        goto continue_b43;
                    }
                    v37 = (struct s_141ffcfd0_39 *)(v44 + 16);
                }
                v45 = *(ptr_u *)&local_a8[64];
                v46 = v45->f0x4d0_32;
                v31 = v29 >> 4;
                v32 = v46 & 0xfffffff;
                v36 = v29 & 0xf;
                v20 = (void *)v45->f0x4e0_64;
                v21 = v46;
            continue_b43:
                v47 = (v36 << 4) + (v31 * 272 + (uint64_t)v5);
                if (v47 == v32 * 272 + (uint64_t)v20) break;
                v25 = (struct s_141ffcfd0_36 *)(v47 + 16);
                v16 = v29;
            }
        }
    }
    sub_140ce9900(a1->f0x48_64, a1, 0, 1, 0, 1, 0);
    VCALL(a1, 50)(a1); return;
}
