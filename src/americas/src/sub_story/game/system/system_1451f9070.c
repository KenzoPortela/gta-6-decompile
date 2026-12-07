#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1451f9070.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/audio/audio_140073ec0.h"
#include "americas/src/sub_story/game/system/system_1407e94f0.h"
#include "americas/src/sub_story/game/stats/stats_144ed48c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/scene/scene_1451f9a70.h"
#include "americas/src/sub_story/game/system/system_1451f9a80.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

float sub_1451f9070(struct s_1451f9070_0 *a1)
{
    uint32_t v1;
    float v2;
    uint128_t v3;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        if ((a1->f0x96_16 & 0xf) != 5) {
            v2 = 20.0f;
        } else {
            v2 = *(float_u *)(g_1461778b8 + ((uint64_t)(a1->f0x88_16 < 21) << 2));
        }
        ((void (*)(FD_ANYARGS))sub_1451f90d0)(a1,   &v3);
        v1 = as_u32(as_f32((uint32_t)v3) + v2);
    }
    return as_f32(v1);
}

void sub_1451f90d0(struct s_1451f90d0_0 *a1)
{
    void *v1, *v4;
    uint64_t v2, v6, v8, v11, v14, v18, v22, v26, v30, v34, v38, v41, v49;
    uint8_t v3, v5, v46, v47;
    uint32_t v7, v9, v12, v16, v20, v24, v28, v32, v36, v40, v42;
    struct s_1451f90d0_52 *v10;
    struct s_1451f90d0_37 *v13;
    struct s_1451f90d0_49 *v15;
    struct s_1451f90d0_38 *v17;
    struct s_1451f90d0_45 *v19;
    struct s_1451f90d0_39 *v21;
    struct s_1451f90d0_48 *v23;
    struct s_1451f90d0_40 *v25;
    struct s_1451f90d0_51 *v27;
    struct s_1451f90d0_41 *v29;
    struct s_1451f90d0_50 *v31;
    struct s_1451f90d0_42 *v33;
    struct s_1451f90d0_46 *v35;
    struct s_1451f90d0_43 *v37;
    struct s_1451f90d0_47 *v39;
    uint128_t v43;
    uint16_t v44, v45, v50;
    struct s_1451f90d0_44 *v48;

    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = (uint32_t)a1->f0x96_16 & 0xf;
    v3 = *(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    if (v3 == 0) {
        sub_1455db994();
        v4 = (void *)*(uint64_t __seg_gs *)0x58;
        v5 = *(uint8_t *)(*(uint64_u *)(v4 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    } else {
        v5 = v3;
    }
    v6 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v7 = *(uint32_u *)v6;
    if (((uint8_t)v7 & 6) != 0) {
        v8 = 300;
        v9 = v7;
    } else {
        if (v5 == 0) {
            sub_1455db994();
            v10 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v9 = *(uint32_u *)v6;
            v5 = v10->f0x8_8;
        } else {
            v9 = v7;
        }
        v8 = (uint64_t)((v9 & 0x20) >> 5 << 7) + 172;
    }
    v11 = v2 << 2;
    v12 = *(uint32_u *)(g_14a15e080 + v8 + v11);
    if (v5 == 0) {
        sub_1455db994();
        v13 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v9 = *(uint32_u *)v6;
        v5 = v13->f0x8_8;
    }
    if (((uint8_t)v9 & 6) != 0) {
        v14 = 356;
    } else {
        if (v5 == 0) {
            sub_1455db994();
            v15 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v9 = *(uint32_u *)v6;
            v5 = v15->f0x8_8;
        }
        v14 = (uint64_t)((v9 & 0x20) >> 5 << 7) + 228;
    }
    v16 = *(uint32_u *)(g_14a15e080 + v14 + v11);
    if (v5 == 0) {
        sub_1455db994();
        v17 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v9 = *(uint32_u *)v6;
        v5 = v17->f0x8_8;
    }
    if (((uint8_t)v9 & 6) != 0) {
        v18 = 328;
    } else {
        if (v5 == 0) {
            sub_1455db994();
            v19 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v9 = *(uint32_u *)v6;
            v5 = v19->f0x8_8;
        }
        v18 = (uint64_t)((v9 & 0x20) >> 5 << 7) + 200;
    }
    v20 = *(uint32_u *)(g_14a15e080 + v18 + v11);
    if (v5 == 0) {
        sub_1455db994();
        v21 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v9 = *(uint32_u *)v6;
        v5 = v21->f0x8_8;
    }
    if (((uint8_t)v9 & 6) != 0) {
        v22 = 268;
    } else {
        if (v5 == 0) {
            sub_1455db994();
            v23 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v9 = *(uint32_u *)v6;
            v5 = v23->f0x8_8;
        }
        v22 = (uint64_t)((v9 & 0x20) >> 5 << 7) + 140;
    }
    v24 = *(uint32_u *)(g_14a15e080 + v22);
    if (v5 == 0) {
        sub_1455db994();
        v25 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v9 = *(uint32_u *)v6;
        v5 = v25->f0x8_8;
    }
    if (((uint8_t)v9 & 6) != 0) {
        v26 = 264;
    } else {
        if (v5 == 0) {
            sub_1455db994();
            v27 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v9 = *(uint32_u *)v6;
            v5 = v27->f0x8_8;
        }
        v26 = (uint64_t)((v9 & 0x20) >> 5 << 7) + 136;
    }
    v28 = *(uint32_u *)(g_14a15e080 + v26);
    if (v5 == 0) {
        sub_1455db994();
        v29 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v9 = *(uint32_u *)v6;
        v5 = v29->f0x8_8;
    }
    if (((uint8_t)v9 & 6) != 0) {
        v30 = 284;
    } else {
        if (v5 == 0) {
            sub_1455db994();
            v31 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v9 = *(uint32_u *)v6;
            v5 = v31->f0x8_8;
        }
        v30 = (uint64_t)((v9 & 0x20) >> 5 << 7) + 156;
    }
    v32 = *(uint32_u *)(g_14a15e080 + v30);
    if (v5 == 0) {
        sub_1455db994();
        v33 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v9 = *(uint32_u *)v6;
        v5 = v33->f0x8_8;
    }
    if (((uint8_t)v9 & 6) != 0) {
        v34 = 280;
    } else {
        if (v5 == 0) {
            sub_1455db994();
            v35 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v9 = *(uint32_u *)v6;
            v5 = v35->f0x8_8;
        }
        v34 = (uint64_t)((v9 & 0x20) >> 5 << 7) + 152;
    }
    v36 = *(uint32_u *)(g_14a15e080 + v34);
    if (v5 == 0) {
        sub_1455db994();
        v37 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v9 = *(uint32_u *)v6;
        v5 = v37->f0x8_8;
    }
    if (((uint8_t)v9 & 6) != 0) {
        v38 = 276;
    } else {
        if (v5 == 0) {
            sub_1455db994();
            v39 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v9 = *(uint32_u *)v6;
            v5 = v39->f0x8_8;
        }
        v38 = (uint64_t)((v9 & 0x20) >> 5 << 7) + 148;
    }
    v40 = *(uint32_u *)(g_14a15e080 + v38);
    if (v5 == 0) {
        sub_1455db994();
        v9 = *(uint32_u *)v6;
    }
    if (((uint8_t)v9 & 6) != 0) {
        v41 = 272;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v9 = *(uint32_u *)v6;
        }
        v41 = (uint64_t)((v9 & 0x20) >> 5 << 7) + 144;
    }
    v42 = *(uint32_u *)(g_14a15e080 + v41);
    v43 = sub_1451f9740(a1);
    v44 = a1->f0x88_16;
    v45 = a1->f0x96_16;
    v46 = a1->f0x94_8;
    v47 = a1->f0x30_8;
    if (v47 == 13) {
        v48 = (struct s_1451f90d0_44 *)a1->f0x110_64;
        if (v48 == NULL) {
            v49 = 0;
        } else {
            v49 = ((uint64_t)v48 & 0xffffffffffffff00) | v48->f0x150_8;
        }
    } else {
        v49 = 0;
    }
    v50 = v45 & 0x70;
    sub_144f2e350(v47, v49, v46 & 1, (v46 & 2) >> 1, v50 == 48, v50 == 16, v50 == 32, v50 == 64, v50 == 80, (float)(int32_t)(uint32_t)v44, (uint32_t)v43, v42, v40, v36, v32, v28, v24, v20, v16, v12);
    return;
}

float sub_1451f9740(struct s_1451f9740_0 *a1)
{
    uint8_t v1;
    struct s_1451f9740_0 *v2;
    struct s_1451f9740_32 *v3;
    uint32_t v4, v5, v6;
    uint128_t v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v23, v24, v25, v26, v27, v28,
        v29, v30, v32, v33, v35;
    float v20, v21, v22;
    uint64_t v31, v34;
    uint8_t local_58[32];

    for (;;) {
        v1 = a1->f0x30_8;
        if (v1 == 9) {
            v2 = (struct s_1451f9740_0 *)a1->f0xe8_64;
            goto continue_b5;
        }
        if (v1 == 10) {
            v2 = (struct s_1451f9740_0 *)a1->f0x100_64;
            goto continue_b5;
        }
        v3 = (struct s_1451f9740_32 *)a1->f0x80_64;
        if (v1 == 4) {
            if ((uint8_t)sub_1451f9a70(*(uint64_u *)(a1->f0x20_64 + 80)) != 0) {
                return (float)(int32_t)(uint32_t)a1->f0x88_16;
            }
            if ((uint8_t)sub_1451f9a80(a1->f0x9c_32) != 0) {
                return (float)(int32_t)(uint32_t)a1->f0x88_16;
            }
        } else if (v1 == 6) {
            return (float)(int32_t)(uint32_t)a1->f0x88_16;
        }
    L_b9:
        v4 = (uint32_t)a1->f0x96_16 & 0x70;
        if (v4 == 32 || (v4 == 16 && ((a1->f0x94_8 & 1) != 0 || a1->f0x92_16 != 0xffff))) {
            v5 = 0;
            break;
        }
        if (v3 != NULL) {
            v6 = v3->f0x30_32;
            if (!(((uint32_t)0x3000 >> (v6 & 0x1f)) & 1)) {
                if (((uint8_t)v6 & 0xfe) == 12) {
                    v7 = *(uint128_t *)((void *)v3 + 240);
                    v8 = *(uint128_t *)((void *)v3 + 256);
                    v9 = v_fmul32x4(v_fsub32x4(v8, v7), u128(0x3f0000003f000000, 0x3f0000003f000000));
                    v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
                    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
                    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
                    v13 = rsqrtps(v12);
                    v14 = v_fadd32x4(v8, v7);
                    v15 = v_shuffle32x4(v_fmul32x4(v14, u128(0x3f0000003f000000, 0x3f0000003f000000)), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v12) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v12), 0, 1, 2, 7);
                } else {
                    VCALL(v3, 71)(v3, local_58);
                    v14 = v_fadd32x4(*(uint128_t *)local_58, *(uint128_u *)&local_58[16]);
                    *(uint128_t *)local_58 = 0;
                    VCALL(v3, 68)(v3, local_58);
                    v15 = *(uint128_t *)local_58;
                }
                v16 = v_fmuladd32x4(v14, u128(0x3f0000003f000000, 0x3f0000003f000000), v_fneg32x4(v15));
                v17 = v_fmul32x4(v16, v16);
                v18 = v_shuffle32x4(v17, 0, 0, 1, 2, 7);
                v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
                v20 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)));
                v21 = as_f32(rsqrtss(as_u32(v20)));
                v22 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v20), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v21 * v21 * v20, -0.5f, 0.5f), v21, v21) * v20), 0, 32)));
                return v22 + as_f32((uint32_t)v_shuffle32x4(v15, v15, 3, 3, 7, 7));
            }
        }
        if ((v1 & 0xfe) == 12) {
            v23 = *(uint128_t *)((void *)a1 + 240);
            v24 = *(uint128_t *)&a1->f0x100_64;
            v25 = v_fadd32x4(v24, v23);
            v26 = v_fmul32x4(v_fsub32x4(v24, v23), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v27 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
            v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
            v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
            v30 = rsqrtps(v29);
            v15 = v_shuffle32x4(v_fmul32x4(v25, u128(0x3f0000003f000000, 0x3f0000003f000000)), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v29) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v30, v30), v29), u128(0x3f0000003f000000, 0x3f0000003f000000)), v30, v30), v29), 0, 1, 2, 7);
        } else {
            v31 = *(uint64_u *)(a1->f0x0_64 + 568);
            if (v31 != (uint64_t)class_1462e68f0__vf71) {
                ((fn_t)v31)(a1, local_58);
            } else {
                class_1462e68f0__vf71((struct class_1462e68f0 *)a1, local_58);
            }
            v32 = *(uint128_t *)local_58;
            v33 = *(uint128_t *)&local_58[16];
            *(uint128_t *)local_58 = 0;
            v34 = *(uint64_u *)(a1->f0x0_64 + 544);
            if (v34 != (uint64_t)class_1462e68f0__vf68) {
                ((fn_t)v34)(a1, local_58);
            } else {
                class_1462e68f0__vf68((struct class_1462e68f0 *)a1, local_58);
            }
            v25 = v_fadd32x4(v32, v33);
            v15 = *(uint128_t *)local_58;
        }
        v35 = v_fmuladd32x4(v25, u128(0x3f0000003f000000, 0x3f0000003f000000), v_fneg32x4(v15));
        v17 = v_fmul32x4(v35, v35);
        v18 = v_shuffle32x4(v17, 0, 0, 1, 2, 7);
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        v20 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)));
        v21 = as_f32(rsqrtss(as_u32(v20)));
        v22 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v20), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v21 * v21 * v20, -0.5f, 0.5f), v21, v21) * v20), 0, 32)));
        return v22 + as_f32((uint32_t)v_shuffle32x4(v15, v15, 3, 3, 7, 7));
    continue_b5:
        if (v2 == NULL) {
            v3 = (struct s_1451f9740_32 *)a1->f0x80_64;
            goto L_b9;
        }
        a1 = v2;
    }
    return as_f32(v5);
}
