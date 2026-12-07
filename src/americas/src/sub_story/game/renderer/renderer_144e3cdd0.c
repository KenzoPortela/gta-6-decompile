#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144e3cdd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140037a40.h"
#include "americas/src/sub_story/game/renderer/renderer_140037a50.h"
#include "americas/src/sub_story/game/physics/physics_140038430.h"
#include "americas/src/sub_story/game/renderer/renderer_140056a20.h"
#include "americas/src/sub_story/game/physics/physics_140056ba0.h"
#include "americas/src/sub_story/game/renderer/renderer_140056cb0.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_140204cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406b6110.h"
#include "americas/src/sub_story/game/animation/animation_1408dfb60.h"
#include "americas/src/sub_story/game/streaming/streaming_140c5d9b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140dd7ef0.h"
#include "americas/src/sub_story/game/peds/peds_1427c0400.h"
#include "americas/src/sub_story/game/peds/peds_1427c2190.h"
#include "americas/src/sub_story/game/scene/scene_142b98300.h"
#include "americas/src/sub_story/game/camera/camera_142bd2760.h"
#include "americas/src/sub_story/game/renderer/renderer_143258110.h"
#include "americas/src/sub_story/game/audio/audio_1433a8200.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144da8bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/system/system_144e2f530.h"
#include "americas/src/sub_story/game/system/system_144e3eae0.h"
#include "americas/src/sub_story/game/physics/physics_144e6c270.h"
#include "americas/src/sub_story/game/physics/physics_144e6cf90.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_145003f30.h"
#include "americas/src/sub_story/game/animation/animation_14503f490.h"
#include "americas/src/sub_story/game/peds/peds_145161cf0.h"
#include "americas/src/sub_story/game/streaming/streaming_1455b5350.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_144e3cdd0(struct s_144e3cdd0_0 *a1, uint32_t a2)
{
    uint8_t v1, v2, v4, v11, v51;
    uint64_t v3, v5, v6, v7, v8, v16, v18, v21, v23, v30, v33, v36, v38, v39, v44, v45, v49;
    void *v9, *v14, *v15, *v22, *v24, *v25, *v26, *v27, *v28, *v29, *v31, *v35, *v42, *v48;
    struct s_144e3cdd0_35 *v10;
    struct s_144e3cdd0_36 *v12;
    uint32_t v13, v40, v43;
    struct s_144e3cdd0_37 *v17, *v20;
    struct s_144e3cdd0_38 *v19, *v37, *v41;
    struct s_144e3cdd0_39 *v32;
    uint16_t v34;
    struct s_144e3cdd0_42 *v46;
    struct s_144e3cdd0_43 *v47;
    struct s_144e3cdd0_44 *v50;
    uint8_t local_7a1;
    uint64_t local_7a0;
    uint64_t local_798;
    uint64_t local_790;
    uint64_t local_788;
    uint64_t local_780;
    uint8_t local_778[1848];

    *(uint8_t *)&g_1478a9bd0 = 1;
    if ((uint8_t)sub_140037a40((uint8_t)a2) == 0) {
        return;
    }
    v1 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    if (__builtin_expect(!!(v1 == 0), 0)) {
        sub_1455db994();
        v2 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    } else {
        v2 = v1;
    }
    v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2418;
    v4 = *(uint8_t *)v3;
    local_790 = v3;
    local_7a1 = v4;
    if (__builtin_expect(!!(v4 == 0), 0)) {
        if (v2 == 0) {
            sub_1455db994();
            v2 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        }
        *(uint8_t *)v3 = 1;
    }
    memcpy(local_778, g_14a94bbb0 + (int64_t)*(int32_u *)&g_14a210d14 * 1840, 1840);
    if (__builtin_expect(!!(v2 == 0), 0)) {
        sub_1455db994();
    }
    v5 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
    v6 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4792;
    local_788 = *(uint64_u *)v6;
    sub_145003f30(local_778, v5);
    v7 = (uint64_t)(uint8_t)a2 * 104 + (uint64_t)g_1478a9a50;
    local_7a0 = v7;
    v8 = 0;
    do {
        v9 = (void *)(v7 + (v8 << 3));
        v10 = *(ptr_u *)v9;
        if (v10 == NULL) goto continue_b48;
        local_798 = v8;
        local_780 = (uint64_t)v9;
        v11 = 0;
        do {
            v12 = *(ptr_u *)&g_1478a9a00;
            v13 = v10->f0x88_32;
            v14 = (void *)v12->f0xc68_64;
            v15 = (void *)v12->f0xc60_64;
            v16 = ((*(uint32_u *)(v14 + ((uint64_t)*(uint8_t *)(g_1478a9a08 + v10->f0x8c_8) << 2)) >> 15) & 0x1ff) + v10->f0x8d_8;
            v17 = *(ptr_u *)(v15 + ((uint64_t)*(uint8_t *)(v12->f0xc70_64 + v16 * 24 + 5) << 3));
            v18 = *(uint64_u *)(a1->f0x0_64 + 96);
            if (__builtin_expect(!!(v18 != (uint64_t)sub_145161cf0), 0)) {
                ((fn_t)v18)(a1, v17, v15, v14);
            } else {
                v19 = (struct s_144e3cdd0_38 *)a1->f0x8_64;
                v20 = (struct s_144e3cdd0_37 *)v19->f0x10_64;
                if (v20 != v17) {
                    if (v17 == NULL || v20 == NULL) {
                        v21 = 0x700002f0ff;
                    } else {
                        v22 = (void *)v20->f0xe8_64;
                        if (v22 == NULL) {
                            v23 = 4113;
                        } else {
                            v24 = (void *)v17->f0xe8_64;
                            if (v24 == NULL) {
                                v23 = 4113;
                            } else if (*(uint64_u *)v22 != *(uint64_u *)v24) {
                                v23 = 4113;
                            } else if (v17->f0x108_8 != v20->f0x108_8) {
                                v23 = 4113;
                            } else {
                                v23 = 0;
                            }
                        }
                        v25 = (void *)v20->f0xf0_64;
                        if (v25 == NULL) {
                            v23 = v23 | 0x2022;
                        } else {
                            v26 = (void *)v17->f0xf0_64;
                            if (v26 == NULL) {
                                v23 = v23 | 0x2022;
                            } else if (*(uint64_u *)v25 != *(uint64_u *)v26) {
                                v23 = v23 | 0x2022;
                            } else if (v17->f0x109_8 != v20->f0x109_8) {
                                v23 = v23 | 0x2022;
                            }
                        }
                        v27 = (void *)v20->f0xf8_64;
                        if (v27 == NULL) {
                            v23 = v23 | 0x4044;
                        } else {
                            v28 = (void *)v17->f0xf8_64;
                            if (v28 == NULL) {
                                v23 = v23 | 0x4044;
                            } else if (*(uint64_u *)v27 != *(uint64_u *)v28) {
                                v23 = v23 | 0x4044;
                            } else if (v17->f0x10a_8 != v20->f0x10a_8) {
                                v23 = v23 | 0x4044;
                            }
                        }
                        v29 = (void *)v20->f0x100_64;
                        if (v29 == NULL) {
                            v30 = v23 | 0x8088;
                            v21 = v30 | 0x20000;
                        } else {
                            v31 = (void *)v17->f0x100_64;
                            if (v31 == NULL) {
                                v23 = v23 | 0x8088;
                            } else if (*(uint64_u *)v29 != *(uint64_u *)v31) {
                                v23 = v23 | 0x8088;
                            } else if (v17->f0x10b_8 != v20->f0x10b_8) {
                                v23 = v23 | 0x8088;
                            }
                            v21 = v23 | 0x20000;
                        }
                    }
                    v19->f0x10_64 = (uint64_t)v17;
                    v19->f0x20_64 = v19->f0x20_64 | v21;
                }
            }
            v32 = (struct s_144e3cdd0_39 *)v10->f0x18_64;
            if ((v32->f0xac8_8 & 0x10) != 0) {
                v33 = 416;
            } else {
                v33 = 352;
            }
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                sub_1455db994();
            }
            sub_144e3d470(*(uint64_u *)v6, (void *)v32 + v33, (void *)v32 + 480);
            v34 = *(uint16_u *)&g_1478a9a20;
            v35 = (void *)v10 + 32;
            v36 = *(uint64_u *)(a1->f0x0_64 + 184);
            if (__builtin_expect(!!(v36 != (uint64_t)sub_144e897d0), 0)) {
                ((fn_t)v36)(a1, v34, v35, 96);
            } else if (v34 != 0) {
                v37 = (struct s_144e3cdd0_38 *)a1->f0x8_64;
                v38 = (uint32_t)v34 >> 2;
                sub_144da8e20(v37, v34, sub_144e3d460(v37, v34, v35, 96));
                *(uint16_u *)((void *)v37 + (v38 << 1) + 0x70c0) = 0;
            }
            sub_144e3e410(v10->f0x8_64, v10->f0x10_64, 255);
            sub_144e3dcc0(v10->f0x80_32);
            v39 = *(uint64_u *)(a1->f0x0_64 + 352);
            v40 = (v10->f0x84_32 + 31) >> 5;
            if (__builtin_expect(!!(v39 != (uint64_t)sub_140056ba0), 0)) {
                ((fn_t)v39)(a1, v40, 1, 1);
            } else {
                v41 = (struct s_144e3cdd0_38 *)a1->f0x8_64;
                v41->f0x121a4_8 = 1;
                sub_140056a20(v41, v40, 1, 1);
                if ((*(uint32_u *)v41->f0x12198_64 & 0xc000000) != 0) goto continue_b9;
                if ((uint8_t)sub_144e88f60(v41) == 0) goto continue_b9;
                v42 = (void *)v41->f0x12198_64;
                while ((*(uint32_u *)v42 & 0xe000000) != 0x2000000) {
                    sub_140037a50(v42, 0, 1);
                }
                sub_140056cb0(v41, __noarg, __noarg);
            }
        continue_b9:
            v10 = (struct s_144e3cdd0_35 *)v10->f0x0_64;
            v43 = ((uint32_t)v11 & 1) | (v13 >> 31);
            v11 = v43;
        } while (v10 != NULL);
        if (__builtin_expect(!!(v43 == 0), 1)) {
            v8 = local_798;
            v7 = local_7a0;
            goto continue_b48;
        }
        v44 = *(uint64_u *)&g_148562640;
        if (v44 != 0) {
            VCALL(a1, 62)(a1, v44, 5);
        }
        v45 = *(uint64_u *)&g_148562668;
        if (v45 != 0) {
            VCALL(a1, 62)(a1, v45, 5);
        }
        v47 = *(ptr_u *)&g_1478a9a00;
        v46 = *(ptr_u *)local_780;
        v48 = (void *)v47->f0xc68_64;
        v49 = *(uint8_t *)(v47->f0xc70_64 + (uint64_t)((*(uint32_u *)(v48 + ((uint64_t)*(uint8_t *)&g_1478a9a0a << 2)) >> 15) & 0x1ff) * 24 + 5);
        VCALL(a1, 12)(a1, *(uint64_u *)(v47->f0xc60_64 + (v49 << 3)), v48, 2319);
        for (;;) {
            if (v46 == NULL) {
                v8 = local_798;
                v7 = local_7a0;
                break;
            }
            if ((int32_t)v46->f0x88_32 >= 0) goto continue_b68;
            VCALL(a1, 23)(a1, *(uint16_u *)&g_1478a9a20, (void *)v46 + 32, 96);
            v50 = (struct s_144e3cdd0_44 *)v46->f0x18_64;
            v51 = v50->f0xac8_8;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            sub_144e3d5c0(*(uint64_u *)v6, (void *)v50 + ((uint32_t)((v51 & 0x10) >> 4) << 6) + 352, 0);
            VCALL(a1, 44)(a1, v46->f0x6c_32, 1, 1);
        continue_b68:
            v46 = (struct s_144e3cdd0_42 *)v46->f0x0_64;
        }
    continue_b48:
        v8 = v8 + 1;
    } while (v8 != 13);
    sub_145003f30(local_788, v5);
    if (local_7a1 == 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint8_t *)local_790 = 0;
    }
    return;
}

uint64_t sub_144e3d460(void *a1, uint16_t a2, void *a3, uint64_t a4)
{
    return sub_1400378c0(a1 + 0x12780, a2, a3, a4);
}

uint64_t sub_144e3d470(struct s_144e3d5c0_0 *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v4, v5, v6, v11, v13, v14, v15;
    void *v3, *v7, *v8, *v9, *v10, *v12;

    v1 = *(uint128_t *)(a3 + 16);
    v2 = *(uint128_t *)(a3 + 32);
    v3 = a3 + 48;
    v4 = *(uint128_t *)v3;
    v5 = v_fadd32x4(v_shuffle32x4(v1, v_shuffle32x4(v2, v1, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v7 = (void *)a1 + 256;
    *(uint128_t *)v7 = v_shuffle32x4(v_fmul32x4(v5, *(uint128_u *)a3), 0, 0, 1, 2, 7);
    v8 = (void *)a1 + 272;
    *(uint128_t *)v8 = v_shuffle32x4(v_fmul32x4(v5, v1), 0, 0, 1, 2, 7);
    v9 = (void *)a1 + 288;
    *(uint128_t *)v9 = v_shuffle32x4(v_fmul32x4(v5, v2), 0, 0, 1, 2, 7);
    v10 = (void *)a1 + 304;
    *(uint128_t *)v10 = v_shuffle32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v6, v6, 1, 3), v4), 0x3f800000, 0, 1, 2, 4);
    v11 = *(uint128_t *)v3;
    *(uint128_t *)((void *)a1 + 1152) = v11;
    *(uint128_u *)((void *)a1 + 864) = *(uint128_u *)v9;
    v12 = (void *)a1 + 880;
    *(uint128_u *)v12 = *(uint128_u *)v10;
    *(uint128_u *)((void *)a1 + 832) = *(uint128_u *)v7;
    *(uint128_u *)((void *)a1 + 848) = *(uint128_u *)v8;
    v13 = *(uint128_t *)((void *)a1 + 1024);
    v14 = v_shuffle32x4(v_fsub32x4(v11, v13), v_sub16x8(v11, v13), 0, 1, 2, 7);
    v15 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v14, v14, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)v12 = v_shuffle32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v15, v15, 1, 3), v14), 0x3f800000, 0, 1, 2, 4);
    return sub_144e3d5c0(a1, a2, 1);
}

uint64_t sub_144e3d5c0(struct s_144e3d5c0_0 *a1, void *a2, uint8_t a3)
{
    uint128_t v1, v2, v4, v5, v6, v7, v8, v9, v10, v11, v13, v14, v15, v16, v17, v18, v19, v20, v24, v25,
        v26, v27;
    void *v3, *v12, *v21, *v22, *v23;
    v256_t v28, v29;
    struct s_144e3d5c0_34 *v30;
    uint32_t v31;
    uint128_t local_a8;

    v1 = *(uint128_t *)(a2 + 16);
    v2 = *(uint128_t *)(a2 + 32);
    v3 = a2 + 48;
    v4 = *(uint128_t *)v3;
    v5 = v_fadd32x4(v_shuffle32x4(v1, v_shuffle32x4(v2, v1, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v6 = v_fmul32x4(v5, *(uint128_u *)a2);
    v7 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v8 = v_fmul32x4(v5, v1);
    v9 = v_fmul32x4(v5, v2);
    v10 = (uint32_t)v6;
    *(uint128_t *)a1 = v_shuffle32x4(v6, 0, 0, 1, 2, 7);
    *(uint128_t *)((void *)a1 + 16) = v_shuffle32x4(v8, 0, 0, 1, 2, 7);
    v11 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v7, v7, 1, 3), v4);
    v12 = (void *)a1 + 32;
    *(uint128_t *)v12 = v_shuffle32x4(v9, 0, 0, 1, 2, 7);
    *(uint128_t *)((void *)a1 + 48) = v_shuffle32x4(v11, 0x3f800000, 0, 1, 2, 4);
    v13 = *(uint128_t *)((void *)a1 + 1488);
    v14 = *(uint128_t *)((void *)a1 + 1520);
    v15 = *(uint128_t *)((void *)a1 + 1472);
    v16 = *(uint128_t *)((void *)a1 + 1504);
    v17 = (uint32_t)v8;
    v18 = (uint32_t)v9;
    v19 = (uint32_t)v11;
    *(uint128_t *)((void *)a1 + 1296) = v_fmuladd32x4(v16, v_shuffle32x4(v6, v6, 2, 2, 6, 6), v_fmuladd32x4(v15, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fmuladd32x4(v14, 0, v_fmul32x4(v_shuffle32x4(v6, v6, 1, 1, 5, 5), v13))));
    *(uint128_t *)((void *)a1 + 1312) = v_fmuladd32x4(v16, v_shuffle32x4(v8, v8, 2, 2, 6, 6), v_fmuladd32x4(v15, v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_fmuladd32x4(v14, 0, v_fmul32x4(v_shuffle32x4(v8, v8, 1, 1, 5, 5), v13))));
    *(uint128_t *)((void *)a1 + 1328) = v_fmuladd32x4(v16, v_shuffle32x4(v9, v9, 2, 2, 6, 6), v_fmuladd32x4(v15, v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_fmuladd32x4(v14, 0, v_fmul32x4(v_shuffle32x4(v9, v9, 1, 1, 5, 5), v13))));
    *(uint128_t *)((void *)a1 + 1344) = v_fmuladd32x4(v16, v_shuffle32x4(v11, v11, 2, 2, 6, 6), v_fmuladd32x4(v15, v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_fmuladd32x4(v13, v_shuffle32x4(v11, v11, 1, 1, 5, 5), v14)));
    v20 = *(uint128_t *)v3;
    v21 = (void *)a1 + 576;
    v22 = (void *)a1 + 1136;
    *(uint128_t *)v22 = v20;
    *(v256_u *)v21 = *(v256_u *)a1;
    v23 = (void *)a1 + 608;
    *(v256_u *)v23 = *(v256_u *)v12;
    v24 = *(uint128_t *)((void *)a1 + 1024);
    v25 = v_sub16x8(v20, v24);
    local_a8 = v25;
    v26 = v_shuffle32x4(v_fsub32x4(v20, v24), v25, 0, 1, 2, 7);
    v27 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v26, v26, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)((void *)a1 + 624) = v_shuffle32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v27, v27, 1, 3), v26), 0x3f800000, 0, 1, 2, 4);
    if (a3 == 0) {
        v28 = *(v256_u *)a1;
        *(v256_u *)((void *)a1 + 288) = *(v256_u *)v12;
        *(v256_u *)((void *)a1 + 256) = v28;
        *(uint128_t *)((void *)a1 + 1152) = *(uint128_t *)v22;
        v29 = *(v256_u *)v21;
        *(v256_u *)((void *)a1 + 864) = *(v256_u *)v23;
        *(v256_u *)((void *)a1 + 832) = v29;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v30 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    if (v30->f0x12b8_64 != (uint64_t)a1) {
        a1->f0x715_8 = 0;
        return (uint64_t)v30;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2418) != 1), 0)) {
        sub_144e3d950(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776), v21);
    } else {
        sub_144e3d940(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776), v21, (void *)a1 + 832);
    }
    if (a1->f0x6c4_32 == 0) {
        v31 = a1->f0x6c0_32;
        if (v31 == a1->f0x6c8_32) {
            v30 = (struct s_144e3d5c0_34 *)(uint64_t)v31;
            a1->f0x715_8 = 0;
            return (uint64_t)v30;
        }
    }
    v30 = (struct s_144e3d5c0_34 *)sub_144fa3ae0(a1);
    a1->f0x715_8 = 0;
    return (uint64_t)v30;
}

void sub_144e3d940(struct s_144e3d960_0 *a1, void *a2, void *a3)
{
    sub_144e3d960(a1, a2, a3); return;
}

void sub_144e3d950(struct s_144e3db30_0 *a1, void *a2)
{
    sub_144e3db30(a1, a2); return;
}

void sub_144e3d960(struct s_144e3d960_0 *a1, void *a2, void *a3)
{
    uint64_t v1, v2, v4, v7, v9, v10, v12, v13, v19, v21, v22;
    uint32_t v3, v5;
    v256_t v6, v11, v15, v16, v17;
    void *v8;
    bool v14;
    uint16_t v18, v20;
    uint8_t local_d8[160];

    v1 = (uint64_t)local_d8 & 0xffffffffffffffe0;
    v2 = (int32_t)a1->f0x12190_32;
    v3 = a1->f0x12194_32;
    v4 = (v2 << 2) + (uint64_t)g_1475e8f34;
    v5 = *(uint32_u *)v4;
    *(uint32_u *)v4 = v3;
    v6 = *(v256_u *)a2;
    v7 = v2 << 7;
    v8 = (void *)g_1475e8f80 + v7;
    v9 = v1 + 64;
    *(v256_t *)v9 = *(v256_u *)(a2 + 32);
    v10 = v1 + 32;
    *(v256_t *)v10 = v6;
    v11 = *(v256_u *)(a3 + 32);
    v12 = v1 + 96;
    *(v256_t *)v12 = *(v256_u *)a3;
    v13 = v1 + 128;
    *(v256_t *)v13 = v11;
    v14 = ((v3 == 0) | (v5 != v3)) != 0;
    if (__builtin_expect(!!(!v14), 1)) {
        if ((uint8_t)sub_144e3daf0(v8, v10, 128) != 0) {
            return;
        }
    }
    v15 = *(v256_t *)v10;
    v16 = *(v256_t *)v9;
    v17 = *(v256_t *)v12;
    v18 = *(uint16_u *)&g_1475eacb8;
    *(v256_t *)(g_1475e8fe0 + v7) = *(v256_t *)v13;
    *(v256_t *)(g_1475e8fc0 + v7) = v17;
    *(v256_t *)(g_1475e8fa0 + v7) = v16;
    *(v256_t *)v8 = v15;
    if (v18 != 0) {
        v19 = (uint32_t)v18 >> 2;
        sub_144d9dcb0(a1, v18, 0);
        *(ptr_u *)((void *)a1 + (v19 << 3) + 64) = v8;
        *(uint16_u *)((void *)a1 + (v19 << 1) + 0x6200) = 128;
        a1->f0x20_64 = a1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v18 & 3));
    }
    if (__builtin_expect(!!(!v14), 1)) {
        return;
    }
    v20 = *(uint16_u *)&g_1475eacba;
    if (v20 == 0) {
        return;
    }
    v22 = v2 * 480 + (uint64_t)g_1475e9580;
    v21 = (uint32_t)v20 >> 2;
    sub_144da8e20(a1, v20, 0);
    *(uint64_u *)((void *)a1 + (v21 << 3) + 0x5540) = v22;
    *(uint16_u *)((void *)a1 + (v21 << 1) + 0x70c0) = 480;
    a1->f0x20_64 = a1->f0x20_64 | ((uint64_t)4096 << ((uint8_t)v20 & 3));
    return;
}

int8_t sub_144e3daf0(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v2;
    uint32_t v3;
    uint8_t v4;

    v1 = a3 - 32;
    v2 = 0;
    for (;;) {
        v3 = movemask32x8(v_eq32x8(*(v256_t *)(a1 + v2), *(v256_u *)(a2 + v2)));
        v4 = v3 ^ 0xff;
        if (__builtin_expect(!!(((v3 == 255) & (v1 != v2)) != 0), 0)) {
            v2 = v2 + 32;
        } else {
            break;
        }
    }
    return v4 == 0;
}

void sub_144e3db30(struct s_144e3db30_0 *a1, void *a2)
{
    uint64_t v1, v2, v4, v5, v6, v9, v11, v12, v18, v20, v21;
    uint32_t v3, v7;
    v256_t v8, v14, v15, v16;
    void *v10;
    bool v13;
    uint16_t v17, v19;
    uint8_t local_d8[160];

    v1 = (uint64_t)local_d8 & 0xffffffffffffffe0;
    v2 = (int32_t)a1->f0x12190_32;
    v3 = a1->f0x12194_32;
    v4 = v1 + 128;
    *(v256_t *)v4 = v256(0, 0, 0, 0);
    v5 = v1 + 96;
    *(v256_t *)v5 = v256(0, 0, 0, 0);
    v6 = (v2 << 2) + (uint64_t)g_1475e8f34;
    v7 = *(uint32_u *)v6;
    *(uint32_u *)v6 = v3;
    v8 = *(v256_u *)(a2 + 32);
    v9 = v2 << 7;
    v10 = (void *)g_1475e8f80 + v9;
    v11 = v1 + 32;
    *(v256_t *)v11 = *(v256_u *)a2;
    v12 = v1 + 64;
    *(v256_t *)v12 = v8;
    v13 = ((v3 == 0) | (v7 != v3)) != 0;
    if (__builtin_expect(!!(!v13), 1)) {
        if ((uint8_t)sub_144e3daf0(v10, v11, 64) != 0) {
            return;
        }
    }
    v14 = *(v256_t *)v11;
    v15 = *(v256_t *)v12;
    v16 = *(v256_t *)v5;
    v17 = *(uint16_u *)&g_1475eacb8;
    *(v256_t *)(g_1475e8fe0 + v9) = *(v256_t *)v4;
    *(v256_t *)(g_1475e8fc0 + v9) = v16;
    *(v256_t *)(g_1475e8fa0 + v9) = v15;
    *(v256_t *)v10 = v14;
    if (v17 != 0) {
        v18 = (uint32_t)v17 >> 2;
        sub_144d9dcb0(a1, v17, 0);
        *(ptr_u *)((void *)a1 + (v18 << 3) + 64) = v10;
        *(uint16_u *)((void *)a1 + (v18 << 1) + 0x6200) = 64;
        a1->f0x20_64 = a1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v17 & 3));
    }
    if (__builtin_expect(!!(!v13), 1)) {
        return;
    }
    v19 = *(uint16_u *)&g_1475eacba;
    if (v19 == 0) {
        return;
    }
    v21 = v2 * 480 + (uint64_t)g_1475e9580;
    v20 = (uint32_t)v19 >> 2;
    sub_144da8e20(a1, v19, 0);
    *(uint64_u *)((void *)a1 + (v20 << 3) + 0x5540) = v21;
    *(uint16_u *)((void *)a1 + (v20 << 1) + 0x70c0) = 480;
    a1->f0x20_64 = a1->f0x20_64 | ((uint64_t)4096 << ((uint8_t)v19 & 3));
    return;
}

int32_t sub_144e3dcc0(uint64_t a1)
{
    struct s_144e3dcc0_35 *v1;
    uint64_t v2, v6, v8, v10, v11, v13, v14, v15, v18, v19, v22, v23, v25, v29, v30, v32, v33, v34, v35,
        v38, v39, v40;
    struct s_144e3dcc0_39 *v3;
    struct s_144e3dcc0_40 *v4;
    struct s_144e3dcc0_41 *v5;
    struct s_144e3dcc0_42 *v7;
    uint16_t v9, v12, v17, v20, v24, v27, v31, v37;
    struct s_144e3dcc0_37 *v16, *v21, *v28, *v36;
    int32_t v26;
    uint8_t local_40[6];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        a1 = (uint32_t)a1;
    }
    v1 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
    if (__builtin_expect(!!((uint32_t)a1 != 0), 0)) {
        if ((uint8_t)sub_144e3e340(a1) != 0) {
            v2 = sub_144e3e2b0((uint32_t)a1);
            v3 = (struct s_144e3dcc0_39 *)sub_144e3e310();
            v4 = (struct s_144e3dcc0_40 *)sub_140037930((uint32_t)a1);
            v5 = (struct s_144e3dcc0_41 *)v3->f0x8_64;
            if (__builtin_expect(!!((v5->f0x10_16 & 0x1f80) == 2432), 0)) {
                if ((uint16_t)(v5->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b14;
                *(uint16_u *)&local_40[4] = v3->f0x16_16;
                *(uint32_u *)local_40 = v3->f0x12_32;
                v1->f0x121a4_8 = 1;
                v6 = (uint64_t)local_40;
            } else {
                if ((uint16_t)(v5->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b14;
                v1->f0x121a4_8 = 1;
                *(uint32_u *)local_40 = 0xffffffff;
                *(uint16_u *)&local_40[4] = 0xffff;
                v6 = (uint64_t)local_40;
            }
            sub_144dbce00(v1, 0, v5, v6, 259);
        L_b14:
            v7 = (struct s_144e3dcc0_42 *)v4->f0x8_64;
            if (__builtin_expect(!!((v7->f0x10_16 & 0x1f80) == 2432), 0)) {
                if ((uint16_t)(v7->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b16;
                *(uint16_u *)&local_40[4] = v4->f0x16_16;
                *(uint32_u *)local_40 = v4->f0x12_32;
                v1->f0x121a4_8 = 1;
                v8 = (uint64_t)local_40;
            } else {
                if ((uint16_t)(v7->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b16;
                v1->f0x121a4_8 = 1;
                *(uint32_u *)local_40 = 0xffffffff;
                *(uint16_u *)&local_40[4] = 0xffff;
                v8 = (uint64_t)local_40;
            }
            sub_144dbce00(v1, 0, v7, v8, 259);
        L_b16:
            v9 = *(uint16_u *)&g_147c173b0;
            if (__builtin_expect(!!(v9 != 0), 0)) {
                v10 = (uint32_t)v9 >> 2;
                v11 = (uint64_t)v1 + (v10 << 3) + 64;
                if (*(uint64_u *)v11 != (uint64_t)v3) {
                    *(ptr_u *)v11 = v3;
                    v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v9 & 3));
                    sub_144d9dcb0(v1, v9, 0);
                    *(uint16_u *)((void *)v1 + (v10 << 1) + 0x6200) = 0;
                }
            }
            v12 = *(uint16_u *)&g_147c173b4;
            if (__builtin_expect(!!(v12 != 0), 0)) {
                v13 = (uint32_t)v12 >> 2;
                v14 = (uint64_t)v1 + (v13 << 3) + 64;
                if (*(uint64_u *)v14 != (uint64_t)v4) {
                    *(ptr_u *)v14 = v4;
                    v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v12 & 3));
                    sub_144d9dcb0(v1, v12, 0);
                    *(uint16_u *)((void *)v1 + (v13 << 1) + 0x6200) = 0;
                }
            }
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                sub_1455db994();
            }
            v15 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
            v16 = *(ptr_u *)v15;
            if (v16 != NULL) {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v16 = *(ptr_u *)v15;
                }
                v17 = *(uint16_u *)&g_147c173b0;
                if (__builtin_expect(!!(v17 != 0), 0)) {
                    v18 = (uint32_t)v17 >> 2;
                    v19 = (uint64_t)v16 + (v18 << 3) + 64;
                    if (*(uint64_u *)v19 != (uint64_t)v3) {
                        *(ptr_u *)v19 = v3;
                        v16->f0x20_64 = v16->f0x20_64 | ((uint64_t)1 << ((uint8_t)v17 & 3));
                        sub_144e2f870(v16, v17, 0);
                        *(uint16_u *)((void *)v16 + (v18 << 1) + 0x6200) = 0;
                    }
                }
                if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                    sub_1455db994();
                }
                v20 = *(uint16_u *)&g_147c173b4;
                if (__builtin_expect(!!(v20 != 0), 0)) {
                    v21 = *(ptr_u *)v15;
                    v22 = (uint32_t)v20 >> 2;
                    v23 = (uint64_t)v21 + (v22 << 3) + 64;
                    if (*(uint64_u *)v23 != (uint64_t)v4) {
                        *(ptr_u *)v23 = v4;
                        v21->f0x20_64 = v21->f0x20_64 | ((uint64_t)1 << ((uint8_t)v20 & 3));
                        sub_144e2f870(v21, v20, 0);
                        *(uint16_u *)((void *)v21 + (v22 << 1) + 0x6200) = 0;
                    }
                }
            }
            if (v2 != 0) {
                v24 = *(uint16_u *)&g_147c173a8;
                if (v24 != 0) {
                    v25 = (uint32_t)v24 >> 2;
                    sub_144da8e30(v1, v24, v2, 80);
                    sub_144da8e20(v1, v24, 0);
                    *(uint16_u *)((void *)v1 + (v25 << 1) + 0x70c0) = 0;
                }
                if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                    sub_1455db994();
                }
                v26 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
                if (*(uint64_u *)v15 == 0) {
                    return v26;
                }
                if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                    sub_1455db994();
                }
                v27 = *(uint16_u *)&g_147c173a8;
                if (v27 == 0) {
                    return v26;
                }
                v28 = *(ptr_u *)v15;
                v29 = (uint32_t)v27 >> 2;
                sub_144e6cdc0(v28, v27, v2, 80);
                sub_144e6cda0(v28, v27, 0);
                v30 = (uint64_t)v28 + (v29 << 1) + 0x70c0;
                v26 = ((uint64_t)v28 & 0xffffffffffffff00) | 1;
                *(uint16_u *)v30 = 0;
                return v26;
            }
        }
    }
    v31 = *(uint16_u *)&g_147c173a8;
    if (__builtin_expect(!!(v31 != 0), 0)) {
        v32 = *(uint64_u *)&g_147c173b8;
        v33 = (uint32_t)v31 >> 2;
        v34 = (uint64_t)v1 + (v33 << 3) + 0x5540;
        if (*(uint64_u *)v34 != v32) {
            *(uint64_u *)v34 = v32;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)4096 << ((uint8_t)v31 & 3));
            sub_144da8e20(v1, v31, 0);
            *(uint16_u *)((void *)v1 + (v33 << 1) + 0x70c0) = 0;
        }
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v35 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
    v36 = *(ptr_u *)v35;
    if (__builtin_expect(!!(v36 == NULL), 1)) {
        return 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v36 = *(ptr_u *)v35;
    }
    v37 = *(uint16_u *)&g_147c173a8;
    if (__builtin_expect(!!(v37 != 0), 0)) {
        v38 = *(uint64_u *)&g_147c173b8;
        v39 = (uint32_t)v37 >> 2;
        v40 = (uint64_t)v36 + (v39 << 3) + 0x5540;
        if (*(uint64_u *)v40 != v38) {
            *(uint64_u *)v40 = v38;
            v36->f0x20_64 = v36->f0x20_64 | ((uint64_t)4096 << ((uint8_t)v37 & 3));
            sub_144e6cda0(v36, v37, 0);
            v30 = (uint64_t)v36 + (v39 << 1) + 0x70c0;
            v26 = 0;
            *(uint16_u *)v30 = 0;
            return v26;
        }
    }
    return 0;
}

uint64_t sub_144e3e2b0(uint32_t a1)
{
    struct s_144e3e2b0_32 *v1;
    uint64_t v2;

    v1 = (struct s_144e3e2b0_32 *)sub_144e3e2d0(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v2 = v1->f0x50_64;
    }
    return v2;
}

void *sub_144e3e2d0(uint32_t a1)
{
    uint64_t v1;
    uint32_t v2;

    if ((uint16_t)a1 <= 1279) {
        v1 = (uint64_t)(uint16_t)a1 * 176;
        v2 = *(uint32_u *)(g_147be0418 + v1);
        if (v2 != 0) {
            return (void *)(v2 == a1 ? v1 + 0x147be0378 : 0);
        }
    }
    return NULL;
}

void *sub_144e3e310(void)
{
    struct s_144e6cf90_0 *v1;
    void *v2;

    v1 = *(ptr_u *)&g_147be0328;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = NULL;
    } else {
        v2 = *(ptr_u *)(*(uint64_u *)((void *)v1 + ((uint64_t)(uint32_t)sub_144e6cf90(v1) << 3)) + 40);
    }
    return v2;
}

int32_t sub_144e3e340(uint32_t a1)
{
    struct s_144e3e340_32 *v1;
    uint64_t v2, v3, v6;
    struct s_144e6cf90_0 *v4;
    uint16_t v5;

    v1 = (struct s_144e3e340_32 *)sub_144e3e3c0(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = sub_144e3e3b0(v1->f0xa0_32, v1->f0xab_8);
        v4 = *(ptr_u *)&g_147be0328;
        v2 = (uint32_t)v3;
        if (v4 != NULL) {
            v5 = v1->f0xa6_16;
            v6 = sub_144e6cf90(v4);
            v2 = (v2 & 0xffffffffffffff00) | ((uint8_t)v3 & ((v5 & ((uint32_t)v1->f0xa9_8 << ((uint8_t)((uint32_t)v6 << 2) & 0x1f))) != 0));
        }
    }
    return v2;
}

int8_t sub_144e3e3b0(uint32_t a1, uint8_t a2)
{
    return (a1 != 0) & a2;
}

void *sub_144e3e3c0(uint32_t a1)
{
    uint64_t v1, v2;
    uint32_t v3;
    bool v4;

    if (__builtin_expect(!!((uint16_t)a1 > 1279), 0)) {
        return NULL;
    }
    v1 = (uint64_t)(uint16_t)a1 * 176;
    v2 = v1 + 0x147be0378;
    v3 = *(uint32_u *)(g_147be0418 + v1);
    v4 = v3 == 0;
    if (v4 || v3 != a1) {
        v2 = v4 ? 0 : (v3 != a1 ? 0 : v2);
    }
    return (void *)v2;
}

void sub_144e3e410(struct s_144e3e410_0 *a1, struct s_144e3e410_1 *a2, uint8_t a3)
{
    uint8_t v1;
    uint64_t v2, v3, v4, v8, v9, v12, v13, v16, v17, v20, v21, v24, v25, v28, v29, v33, v34, v35, v36,
        v39, v40, v41, v42, v43, v46, v47, v50, v51;
    uint16_t v5, v10, v14, v19, v22, v26, v30, v38, v44, v49;
    struct s_144e3e410_34 *v6, *v31;
    struct s_144e3e410_35 *v7, *v11, *v15, *v32, *v45;
    struct s_144e3e410_37 *v18, *v23, *v27, *v37, *v48;

    if (__builtin_expect(!!((uint8_t)sub_144e3ea90(a1) != 0), 0)) {
        if (a3 == 255 || a1->f0x98_8 == a3) {
            v1 = a1->f0x99_8;
            v2 = sub_144e3eae0();
            if ((v1 & 2) != 0) {
                v3 = v2;
            } else {
                v3 = sub_1400379f0();
            }
            v4 = a1->f0x48_64;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v5 = *(uint16_u *)&g_14875a058;
            v6 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            if (v5 != 0) {
                v7 = (struct s_144e3e410_35 *)v6->f0x12a8_64;
                v8 = (uint32_t)v5 >> 2;
                v9 = (uint64_t)v7 + (v8 << 3) + 64;
                if (__builtin_expect(!!(*(uint64_u *)v9 != v2), 0)) {
                    *(uint64_u *)v9 = v2;
                    v7->f0x20_64 = v7->f0x20_64 | ((uint64_t)1 << ((uint8_t)v5 & 3));
                    sub_144d9dcb0(v7, v5, 0);
                    *(uint16_u *)((void *)v7 + (v8 << 1) + 0x6200) = 0;
                }
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v10 = *(uint16_u *)&g_14875a05a;
            if (__builtin_expect(!!(v10 != 0), 0)) {
                v11 = (struct s_144e3e410_35 *)v6->f0x12a8_64;
                v12 = (uint32_t)v10 >> 2;
                v13 = (uint64_t)v11 + (v12 << 3) + 64;
                if (*(uint64_u *)v13 != v3) {
                    *(uint64_u *)v13 = v3;
                    v11->f0x20_64 = v11->f0x20_64 | ((uint64_t)1 << ((uint8_t)v10 & 3));
                    sub_144d9dcb0(v11, v10, 0);
                    *(uint16_u *)((void *)v11 + (v12 << 1) + 0x6200) = 0;
                }
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v14 = *(uint16_u *)&g_14875a05e;
            if (v14 != 0) {
                v15 = (struct s_144e3e410_35 *)v6->f0x12a8_64;
                v16 = (uint32_t)v14 >> 2;
                sub_144da8e30(v15, v14, v4, 16);
                sub_144da8e20(v15, v14, 0);
                *(uint16_u *)((void *)v15 + (v16 << 1) + 0x70c0) = 0;
            }
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                sub_1455db994();
            }
            v17 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
            v18 = *(ptr_u *)v17;
            if (__builtin_expect(!!(v18 == NULL), 0)) {
                return;
            }
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                sub_1455db994();
                v18 = *(ptr_u *)v17;
            }
            v19 = *(uint16_u *)&g_14875a058;
            if (v19 != 0) {
                v20 = (uint32_t)v19 >> 2;
                v21 = (uint64_t)v18 + (v20 << 3) + 64;
                if (__builtin_expect(!!(*(uint64_u *)v21 != v2), 0)) {
                    *(uint64_u *)v21 = v2;
                    v18->f0x20_64 = v18->f0x20_64 | ((uint64_t)1 << ((uint8_t)v19 & 3));
                    sub_144e2f870(v18, v19, 0);
                    *(uint16_u *)((void *)v18 + (v20 << 1) + 0x6200) = 0;
                }
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v22 = *(uint16_u *)&g_14875a05a;
            if (__builtin_expect(!!(v22 != 0), 1)) {
                v23 = *(ptr_u *)v17;
                v24 = (uint32_t)v22 >> 2;
                v25 = (uint64_t)v23 + (v24 << 3) + 64;
                if (__builtin_expect(!!(*(uint64_u *)v25 != v3), 0)) {
                    *(uint64_u *)v25 = v3;
                    v23->f0x20_64 = v23->f0x20_64 | ((uint64_t)1 << ((uint8_t)v22 & 3));
                    sub_144e2f870(v23, v22, 0);
                    *(uint16_u *)((void *)v23 + (v24 << 1) + 0x6200) = 0;
                }
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v26 = *(uint16_u *)&g_14875a05e;
            if (v26 == 0) {
                return;
            }
            v27 = *(ptr_u *)v17;
            v28 = (uint32_t)v26 >> 2;
            sub_144e6cdc0(v27, v26, v4, 16);
            sub_144e6cda0(v27, v26, 0);
            v29 = (uint64_t)v27 + (v28 << 1) + 0x70c0;
            *(uint16_u *)v29 = 0;
            return;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v30 = *(uint16_u *)&g_14875a05e;
    v31 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    if (__builtin_expect(!!(v30 != 0), 0)) {
        v32 = (struct s_144e3e410_35 *)v31->f0x12a8_64;
        v33 = *(uint64_u *)&g_14875a078;
        v34 = (uint32_t)v30 >> 2;
        v35 = (uint64_t)v32 + (v34 << 3) + 0x5540;
        if (*(uint64_u *)v35 != v33) {
            *(uint64_u *)v35 = v33;
            v32->f0x20_64 = v32->f0x20_64 | ((uint64_t)4096 << ((uint8_t)v30 & 3));
            sub_144da8e20(v32, v30, 0);
            *(uint16_u *)((void *)v32 + (v34 << 1) + 0x70c0) = 0;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v36 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
    v37 = *(ptr_u *)v36;
    if (v37 != NULL) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v37 = *(ptr_u *)v36;
        }
        v38 = *(uint16_u *)&g_14875a05e;
        if (v38 != 0) {
            v39 = *(uint64_u *)&g_14875a078;
            v40 = (uint32_t)v38 >> 2;
            v41 = (uint64_t)v37 + (v40 << 3) + 0x5540;
            if (__builtin_expect(!!(*(uint64_u *)v41 != v39), 0)) {
                *(uint64_u *)v41 = v39;
                v37->f0x20_64 = v37->f0x20_64 | ((uint64_t)4096 << ((uint8_t)v38 & 3));
                sub_144e6cda0(v37, v38, 0);
                *(uint16_u *)((void *)v37 + (v40 << 1) + 0x70c0) = 0;
            }
        }
    }
    if (a2 != NULL) {
        v42 = *(uint64_u *)(a2->f0x0_64 + 8);
        if (v42 != (uint64_t)class_14633a540__vf1) {
            v43 = ((fn_t)v42)(a2);
        } else {
            v43 = *(uint64_u *)(a2->f0x10_64 + 40);
        }
    } else {
        v43 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v44 = *(uint16_u *)&g_14875a05c;
    if (v44 != 0) {
        v45 = (struct s_144e3e410_35 *)v31->f0x12a8_64;
        v46 = (uint32_t)v44 >> 2;
        v47 = (uint64_t)v45 + (v46 << 3) + 64;
        if (*(uint64_u *)v47 != v43) {
            *(uint64_u *)v47 = v43;
            v45->f0x20_64 = v45->f0x20_64 | ((uint64_t)1 << ((uint8_t)v44 & 3));
            sub_144d9dcb0(v45, v44, 0);
            *(uint16_u *)((void *)v45 + (v46 << 1) + 0x6200) = 0;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v48 = *(ptr_u *)v36;
    if (v48 == NULL) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v48 = *(ptr_u *)v36;
    }
    v49 = *(uint16_u *)&g_14875a05c;
    if (v49 == 0) {
        return;
    }
    v50 = (uint32_t)v49 >> 2;
    v51 = (uint64_t)v48 + (v50 << 3) + 64;
    if (*(uint64_u *)v51 != v43) {
        *(uint64_u *)v51 = v43;
        v48->f0x20_64 = v48->f0x20_64 | ((uint64_t)1 << ((uint8_t)v49 & 3));
        sub_144e2f870(v48, v49, 0);
        v29 = (uint64_t)v48 + (v50 << 1) + 0x6200;
        *(uint16_u *)v29 = 0;
    }
    return;
}

int8_t sub_144e3ea90(struct s_144e3ea90_0 *a1)
{
    uint64_t v1;

    if (__builtin_expect(!!(a1 == NULL || a1->f0x14_32 != 1), 1)) {
        return 0;
    }
    v1 = *(uint64_u *)(a1->f0x0_64 + 24);
    if (__builtin_expect(!!(v1 != (uint64_t)sub_14503f490), 0)) {
        v1 = ((fn_t)v1)(a1, sub_14503f490);
        if ((uint32_t)v1 != 0) {
            return 0;
        }
    }
    if (a1->f0x48_64 != 0) {
        return a1->f0x38_64 != 0;
    }
    return 0;
}
