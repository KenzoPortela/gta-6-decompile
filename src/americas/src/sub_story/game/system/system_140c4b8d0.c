#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140c4b8d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/audio/audio_1400461f0.h"
#include "americas/src/sub_story/game/peds/peds_1401a7930.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#include "americas/src/sub_story/game/stats/stats_1404879b0.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c6700.h"
#include "americas/src/sub_story/game/peds/peds_1408239a0.h"
#include "americas/src/sub_story/game/network/network_140861e80.h"
#include "americas/src/sub_story/game/renderer/renderer_14097db10.h"
#include "americas/src/sub_story/game/renderer/renderer_1425d7e50.h"
#include "americas/src/sub_story/game/renderer/renderer_143285830.h"
#include "americas/src/sub_story/game/physics/physics_144e30830.h"
#include "americas/src/sub_story/game/physics/physics_144e4af00.h"
#include "americas/src/sub_story/game/camera/camera_1450b8210.h"
#include "americas/src/sub_story/game/task/ai_145250430.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_140c4b8d0(struct s_140c4b8d0_0 *a1)
{
    a1->f0x148_64 = sub_140c4b900(a1->f0x8_64, a1->f0x0_64, a1->f0x180_32);
    return;
}

struct s_140c4b900_16 *sub_140c4b900(void *a1, uint64_t a2, int32_t a3)
{
    struct s_140c4b900_16 *v1, *v2;
    uint32_t v3, v8, v12, v21, v27, v35, v36, v40, v47, v48;
    bool v4, v5, v6;
    uint8_t v7, v9, v13, v15, v23, v29, v33, v34, v42;
    struct s_140c4b900_36 *v10;
    uint64_t v11, v14, v16, v20, v22, v26, v28, v30, v32, v37, v38, v39, v41, v43, v46;
    uint128_t v17, v24;
    v256_t v18, v19;
    void *v25, *v31;
    float v44;
    struct s_140c4b900_44 *v45;
    uint8_t local_12a;
    uint8_t local_129;
    uint8_t local_128[8];
    uint64_t local_120;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[64];
    uint8_t local_88[64];

    v1 = (struct s_140c4b900_16 *)sub_144e319c0(972, 4, 1);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v1->f0x4_32 = 4;
        memset((void *)v1 + 8, 0, 268);
        v3 = a3 - 22;
        v1->f0x114_64 = 0x3f80000000000040;
        *(v256_u *)&v1->f0x11c_32 = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v1 + 316) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v1 + 348) = v256(0, 0, 0, 0);
        v1->f0x17c_64 = 0;
        v1->f0x184_32 = 4;
        *(v256_u *)((void *)v1 + 456) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v1 + 392) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v1 + 424) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v1 + 472) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v1 + 576) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v1 + 512) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v1 + 544) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v1 + 592) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v1 + 696) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v1 + 632) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v1 + 664) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v1 + 712) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v1 + 832) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v1 + 816) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v1 + 784) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v1 + 752) = v256(0, 0, 0, 0);
        v4 = a3 == 18;
        *(uint64_u *)local_128 = v3;
        v5 = a3 == 86;
        v6 = a3 == 21;
        v7 = a3 == 84;
        v8 = (__clobbered_r9 & 0xffffffffffffff00) | v7;
        v9 = (uint8_t)((uint64_t)0x800000000400007f >> ((uint8_t)v3 & 0x3f)) & (v3 < 64);
        v1->f0x368_64 = 0x3f8000003f800000;
        v1->f0x370_64 = 0xbf800000;
        v1->f0x378_32 = 0x81fe;
        *(v256_u *)&v1->f0x39c_32 = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v1 + 936) = v256(0, 0, 0, 0);
        v1->f0x3c8_32 = 0x3f800000;
        v1->f0x0_32 = 0x3f800000;
        *(v256_u *)((void *)v1 + 892) = v256(0x3f8000003f800000, 0x0, 0x3f8000003f800000, 0x0);
        if (v9 != 1) {
            if (a3 > 83) {
                if (v5) goto L_140c4bd36;
                if (a3 != 84) goto L_140c4bbc8;
            } else {
                if (v4) goto L_140c4bd36;
                if (!v6) goto L_140c4bbc8;
            }
            v10 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            local_129 = v7;
            if (v10->f0x8_8 == 0) {
                sub_1455db994();
            }
            v11 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
            v12 = *(uint32_u *)v11;
            if (((uint8_t)v12 & 6) != 0) {
                v13 = v5;
                v14 = 92;
            } else {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    local_12a = v5;
                    sub_1455db994();
                    v15 = *(uint32_u *)v11;
                    v13 = local_12a;
                } else {
                    v15 = v12;
                    v13 = v5;
                }
                if ((v15 & 0x20) == 0) {
                    v14 = 88;
                } else {
                    v14 = 92;
                }
            }
            local_e8 = *(uint128_t *)(g_14a94bca0 + (int64_t)*(int32_u *)(g_14a210cb8 + v14) * 1840);
            sub_1408239a0(v1, a2, a1 + 1376, &local_e8);
            v16 = (uint64_t)&local_e8;
            v8 = (v16 & 0xffffffffffffff00) | local_129;
            goto L_b28;
        L_140c4bbc8:
            v17 = *(uint128_t *)&g_1477d8d20;
            local_f8 = *(uint128_t *)&g_1477d8d30;
            local_108 = v17;
            local_118 = *(uint128_t *)(a1 + 240);
            v18 = *(v256_u *)(a1 + 128);
            *(v256_u *)&local_c8[32] = *(v256_u *)(a1 + 160);
            *(v256_u *)local_c8 = v18;
            v19 = *(v256_u *)(a1 + 64);
            *(v256_u *)&local_88[32] = *(v256_u *)(a1 + 96);
            *(v256_u *)local_88 = v19;
            sub_1425d7e60(v1, a1 + 1376, local_88, local_c8, &local_118, &local_108, &local_f8);
            v13 = v5;
            v8 = v8;
            goto L_b28;
        L_140c4bd36:
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v8 = v8;
            }
            v20 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
            v21 = *(uint32_u *)v20;
            if (((uint8_t)v21 & 6) != 0) {
                v22 = 92;
            } else {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v23 = *(uint32_u *)v20;
                    v8 = v8;
                } else {
                    v23 = v21;
                }
                if ((v23 & 0x20) == 0) {
                    v22 = 88;
                } else {
                    v22 = 92;
                }
            }
            v24 = *(uint128_t *)(g_14a94bca0 + (int64_t)*(int32_u *)(g_14a210cb8 + v22) * 1840);
            v1->f0x108_64 = v24;
            v1->f0x110_32 = (uint32_t)(v24 >> 64);
            v13 = v5;
        } else {
            local_129 = v7;
            ((void (*)(FD_ANYARGS))sub_1432955c0)(&local_120, 127);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v25 = (void *)*(uint64_t __seg_gs *)0x58;
            local_12a = v5;
            v26 = *(uint64_u *)v25 + 4824;
            v27 = *(uint32_u *)v26;
            if (((uint8_t)v27 & 6) != 0) {
                v28 = 92;
            } else {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v29 = *(uint32_u *)v26;
                } else {
                    v29 = v27;
                }
                if ((v29 & 0x20) == 0) {
                    v28 = 88;
                } else {
                    v28 = 92;
                }
            }
            local_d8 = *(uint128_t *)(g_14a94bca0 + (int64_t)*(int32_u *)(g_14a210cb8 + v28) * 1840);
            sub_143295540(local_c8);
            v30 = sub_1432954e0();
            v31 = (void *)sub_143295510();
            sub_140861e80(v1, v31, (uint32_t)v30, local_c8, &local_d8, local_120);
            v32 = (uint64_t)local_c8;
            v13 = local_12a;
            v8 = (v32 & 0xffffffffffffff00) | local_129;
        }
    L_b28:
        v33 = v4 | v13;
        v34 = v6 | (uint8_t)v8;
        if ((uint32_t)(a3 - 21) < 8) {
            v35 = 1;
        } else {
            v36 = a3 - 48;
            if (v36 > 37 || !(((uint64_t)0x3000000001 >> ((uint64_t)v36 & 0x3f)) & 1)) {
                v35 = 0;
            } else {
                v35 = 1;
            }
        }
        v37 = ((uint32_t)(v33 | v34) << 4) + (uint64_t)(uint32_t)(((uint32_t)(((uint32_t)v34 << 2) + ((uint64_t)((a3 == 87) | (a3 == 45)) << 3)) | v35) + ((uint64_t)v9 << 1));
        v1->f0x114_32 = v37 + 256;
        sub_1401a7930((uint32_t)a3, (void *)v1 + 872, (void *)v1 + 876);
        v1->f0x370_32 = *(uint32_u *)&g_14690b010;
        v38 = sub_1406c6700((uint32_t)a3);
        if ((uint32_t)v38 != 2) {
            v1->f0x114_8 = v1->f0x114_8 | 0x20;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v38 = (uint32_t)v38;
            }
            v39 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
            v40 = *(uint32_u *)v39;
            if (((uint8_t)v40 & 6) != 0) {
                v41 = 92;
            } else {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v42 = *(uint32_u *)v39;
                    v38 = (uint32_t)v38;
                } else {
                    v42 = v40;
                }
                if ((v42 & 0x20) == 0) {
                    v41 = 88;
                } else {
                    v41 = 92;
                }
            }
            v43 = (uint32_t)v38;
            v44 = *(float_u *)(g_1492d7940 + ((int64_t)*(int32_u *)(g_14a210cb8 + v41) << 3) + (v43 << 2));
            v1->f0x114_32 = v1->f0x114_32 | ((uint32_t)(v44 != 1.0f) << 6);
            v1->f0x118_f32 = v44;
            v1->f0x11c_32 = 0;
            v45 = (struct s_140c4b900_44 *)sub_1450b8210((uint32_t)v38);
            v46 = *(uint64_u *)&g_14a943aa8;
            v1->f0x39c_32 = (uint32_t)((*(uint64_u *)(v45->f0x28_64 + 24) - v46) >> 5);
            if ((uint32_t)v38 != 0) {
                v47 = 0;
            } else {
                v47 = (*(uint64_u *)(sub_145250430() + 24) - v46) >> 5;
            }
        } else {
            v1->f0x39c_32 = (uint32_t)((*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_149f361d0 + 40) + 24) - *(uint64_u *)&g_14a943aa8) >> 5);
            v47 = 0;
        }
        v48 = *(uint32_u *)local_128;
        v1->f0x3a0_32 = v47;
        if (v48 <= 6 || a3 == 85 || a3 == 48) {
            sub_1406c6700(83);
            v1->f0x114_8 = v1->f0x114_8 | 0x80;
        }
        v1->f0x378_32 = (v1->f0x378_32 & 0xfffffffb) + ((uint64_t)((uint32_t)(uint8_t)~*(uint8_t *)&g_148527b04 & 1) << 2);
        v2 = v1;
    }
    sub_144e4b670(v2, 972);
    return v1;
}
