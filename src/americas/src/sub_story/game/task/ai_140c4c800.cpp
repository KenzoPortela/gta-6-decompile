#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140c4c800.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a2b00.h"
#include "americas/src/sub_story/game/script/script_140af3140.h"
#include "americas/src/sub_story/game/system/system_140b044e0.h"
#include "americas/src/sub_story/game/vfx/vfx_140ef69c0.h"
#include "americas/src/sub_story/game/vfx/vfx_140f52350.h"
#include "americas/src/sub_story/game/system/system_14165a350.h"
#include "americas/src/sub_story/game/audio/audio_1417184c0.h"
#include "americas/src/sub_story/game/network/network_14214c250.h"
#include "americas/src/sub_story/game/network/network_14214ce90.h"
#include "americas/src/sub_story/game/network/network_14214d290.h"
#include "americas/src/sub_story/game/network/network_14214d320.h"
#include "americas/src/sub_story/game/vfx/vfx_144cbf370.h"
#include "americas/src/sub_story/game/physics/physics_144da5ae0.h"
#include "americas/src/sub_story/game/network/network_144db6f00.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/vfx/vfx_145233d50.h"
#include "americas/src/sub_story/game/task/ai_145247300.h"
#include "americas/src/sub_story/game/camera/camera_145281020.h"
#include "americas/src/sub_story/game/control/control_145281cc0.h"
#include "americas/src/sub_story/game/system/system_1453ac0e0.h"
#include "americas/src/sub_story/game/animation/animation_1453aea30.h"
#include "americas/src/sub_story/game/peds/peds_14546d4f0.h"

uint64_t class_146721410::vf8(struct class_146696f80 *a2)
{
    if ((*(uint8_t *)(this->f0x408_64 + 333) & 1) != 0) {
        sub_14016d020(this);
        sub_14016d2d0(this);
    }
    return sub_140c4c840(this, a2);
}

uint64_t sub_140c4c840(struct class_146721410 *a1, struct s_140c4c840_1 *a2)
{
    struct class_146721a30 *v1, *v10;
    struct s_140c4c840_32 *v2, *v3;
    uint64_t v4, v5, v8, v17, v54;
    int32_t v6, v7, v13, v24, v25;
    struct s_140c4c840_34 *v9, *v27, *v29, *v51;
    struct class_1462e6510 *v11;
    struct s_140c4c840_33 *v12;
    void *v14, *v28, *v53;
    uint16_t v15;
    int16_t v16;
    v256_t v18;
    uint128_t v19, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v48, v50;
    struct s_140c4c840_35 *v20, *v21;
    struct s_140c4c840_36 *v22, *v23, *v26;
    float v45, v46, v47, v49;
    uint32_t v52;
    uint8_t local_88[64];
    uint128_t local_48;

    a1->f0x483_8 = a1->f0x483_8 & 0xfe;
    v1 = (struct class_146721a30 *)a1->f0x408_64;
    if ((v1->f0x14d_8 & 1) != 0) {
        sub_14016d0c0(a1);
        sub_14214c250(a1, a2);
        v2 = (struct s_140c4c840_32 *)sub_145247300(((struct class_14651e490 *)(sub_144f12500(*(uint32_u *)(a1->f0x410_64 + 156)))));
        v3 = ((struct s_14016d2d0_32 *)(*(ptr_u *)&g_14abbef18));
        if (v3 == v2) {
            v4 = v2->f0x48_64;
            v5 = v4 != 0 ? v4 : (uint64_t)&g_14abbef80;
        } else {
            v5 = v2->f0x48_64;
            if (v5 == 0) {
                v6 = v2->f0x88_32;
                v7 = 0;
                for (;;) {
                    if (v7 < v6) {
                        v2 = (struct s_140c4c840_32 *)v2->f0x80_64;
                        if (v2 != NULL) {
                            v5 = v2->f0x48_64;
                            v7 = v7 + 1;
                            if (v5 != 0) break;
                            continue;
                        }
                    }
                    v8 = v3->f0x48_64;
                    v5 = v8 != 0 ? v8 : (uint64_t)&g_14abbef80;
                    break;
                }
            }
        }
        v9 = (struct s_140c4c840_34 *)sub_14016fd00(a1, ((void *)(v5)));
        if ((uint8_t)(uint64_t)v9 == 0) {
            return (uint64_t)v9;
        }
    } else if ((uint8_t)sub_14016d080(v1, a1->f0x482_8) == 0) {
        v1->f0x58_8 = v1->f0x58_8 | 2;
    }
    v10 = (struct class_146721a30 *)a1->f0x408_64;
    if ((v10->f0x58_8 & 2) != 0) {
        return sub_14214ce90(a1);
    }
    if ((v10->f0x14d_8 & 1) == 0) {
        if ((a1->f0x482_8 & 0x10) == 0) {
            v11 = (struct class_1462e6510 *)a1->f0x410_64;
            if ((v11->f0xed_8 & 0x10) == 0) {
                v12 = (struct s_140c4c840_33 *)class_1462e6510__vf21(v11);
                v13 = v12->f0x1d8_32;
                v14 = (void *)v12->f0x0_64;
                v15 = a1->f0x428_16;
                v16 = *(uint16_u *)(((char *)(v14)) + (int64_t)v13 * 96 + ((uint64_t)v15 << 1) + 48);
                if (v16 == -1) {
                    sub_144da5ae0(v12, local_88, v15);
                } else {
                    v17 = (int64_t)v16 * 48 + ((uint64_t)v14 + (uint64_t)(uint32_t)v13 * 48);
                    v18 = *(v256_u *)(v17 + 48);
                    *(v256_u *)&local_88[16] = *(v256_u *)(v17 + 64);
                    *(v256_u *)local_88 = v18;
                }
                v19 = *(uint128_t *)&local_88[16];
                sub_144db6f00(a2, &local_48, v15);
                *(uint128_t *)(a1->f0x310_64 + 576) = v_fsub32x4(v19, local_48);
            }
        }
        sub_1402a2b00(a2, local_88, a1->f0x43c_16);
        *(uint128_t *)(a1->f0x310_64 + 112) = *(uint128_t *)local_88;
    }
    v20 = (struct s_140c4c840_35 *)sub_145247300(((struct class_14651e490 *)(sub_144f12500(*(uint32_u *)(a1->f0x410_64 + 156)))));
    v21 = ((struct class_146699e40 *)(*(ptr_u *)&g_14abbef18));
    if (v21 == v20) {
        v22 = (struct s_140c4c840_36 *)v20->f0x48_64;
        v23 = v22 != NULL ? v22 : (struct s_140c4c840_36 *)&g_14abbef80;
    } else {
        v23 = (struct s_140c4c840_36 *)v20->f0x48_64;
        if (v23 == NULL) {
            v24 = v20->f0x88_32;
            v25 = 0;
            for (;;) {
                if (v25 < v24) {
                    v20 = (struct s_140c4c840_35 *)v20->f0x80_64;
                    if (v20 != NULL) {
                        v23 = (struct s_140c4c840_36 *)v20->f0x48_64;
                        v25 = v25 + 1;
                        if (v23 != NULL) break;
                        continue;
                    }
                }
                v26 = (struct s_140c4c840_36 *)v21->f0x48_64;
                v23 = v26 != NULL ? v26 : (struct s_140c4c840_36 *)&g_14abbef80;
                break;
            }
        }
    }
    sub_14214d290(a1);
    v27 = (struct s_140c4c840_34 *)a1->f0x310_64;
    sub_140ef69c0(a1, a2, ((struct s_140ef69c0_2 *)(v23)), ((char *)((void *)v27)) + 416, ((uint64_t)(((char *)((void *)v27)) + 432)));
    sub_144cbf370(a1, a2, v23);
    if (*(uint8_t *)(a1->f0x310_64 + 672) != 1) {
        *(v256_u *)(((char *)((void *)a1)) + 928) = v256(0, 0, 0, 0);
        a1->f0x482_8 = a1->f0x482_8 & 0xf7;
    } else {
        sub_140af3140(a1, a2, ((struct s_140af3140_2 *)(v23)));
    }
    sub_14165a350(a1, a2, ((struct s_14165a350_2 *)(v23)));
    sub_144cc0a50(a1, a2, ((void *)(v23->f0x340_64)));
    sub_1453ac0e0(a1, a2, ((struct s_1453ac0e0_2 *)(v23)));
    sub_140b044e0(a1, a2, ((struct s_140b044e0_2 *)(v23)));
    sub_140f52350(a1, a2, ((struct s_140f53cb0_2 *)(v23)));
    sub_14214d320(a1, ((struct s_14214d320_1 *)(v23)));
    v9 = (struct s_140c4c840_34 *)sub_1453aea30(((struct s_1400cb560_0 *)(a1->f0x40_64)), (uint16_t)*(uint32_u *)(a1->f0x408_64 + 332));
    if ((uint8_t)(uint64_t)v9 == 0) {
        return (uint64_t)v9;
    }
    if ((uint8_t)sub_14546d4f0(a1) != 0) {
        if ((uint8_t)sub_140ef8090(a1) == 0) {
            a1->f0x2e4_32 = 0xbf800000;
        } else {
            sub_144db6f00(a2, local_88, a1->f0x43c_16);
            v28 = (void *)a2->f0x10_64;
            v29 = (struct s_140c4c840_34 *)a1->f0x310_64;
            v30 = *(uint128_t *)(((char *)(v28)) + 16);
            v31 = *(uint128_t *)(((char *)(v28)) + 32);
            v32 = *(uint128_t *)(((char *)(v28)) + 48);
            v33 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v30, v_shuffle32x4(v31, v30, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fadd32x4(*(uint128_t *)local_88, *(uint128_u *)(((char *)((void *)v29)) + 576)));
            v34 = (uint32_t)v33;
            v35 = v_fmuladd32x4(v31, v_shuffle32x4(v33, v33, 2, 2, 6, 6), v_fmuladd32x4(v30, v_shuffle32x4(v33, v33, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v34, v34, 0, 0, 0, 0), *(uint128_u *)v28, v32)));
            v36 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v37 = v_shuffle32x4(v35, v32, 0, 1, 2, 7);
            v38 = v_fround_rtz32x4(v_fmul32x4(v37, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v36), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v36, v36)));
            v39 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v38));
            v40 = v_shuffle32x4(v_shuffle32x4(v35, v_fmuladd32x4(v_fneg32x4(v38), u128(0x4200000042000000, 0x4200000042000000), v37), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v39, v39, 0, 0, 0, 0), v32), 0, 1, 2, 7);
            v41 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v40, v40, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v42 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v41, v41, 1, 3)), 0x4200000042000000, v_fneg32x4(v40)), *(uint128_u *)(((char *)((void *)v29)) + 416));
            v43 = v_shuffle32x4(v_fmul32x4(v42, v42), 0, 0, 1, 2, 7);
            v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
            v45 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7)));
            v46 = as_f32(rsqrtss(as_u32(v45)));
            v47 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v45) & as_u32(f32_fma(f32_fma(v46 * v46 * v45, -0.5f, 0.5f), v46, v46) * v45));
            v48 = (uint128_t)as_u32(f32_max_x86(v47, 0.05f));
            *(uint128_t *)&v29->f0x250_32 = v_shuffle32x4(v48, v48, 0, 0, 0, 0);
            v49 = a1->f0x2e4_f32;
            v50 = (uint128_t)as_u32(f32_fma(v47 - v49, a1->f0x2e0_f32, v49));
            *(uint128_t *)(a1->f0x310_64 + 592) = v_shuffle32x4(v50, v50, 0, 0, 0, 0);
            a1->f0x2e4_32 = *(uint32_u *)(a1->f0x310_64 + 592);
        }
        *(uint128_t *)&local_88[48] = 0;
        sub_145281cc0(a2, a1->f0x43c_16, local_88);
        v51 = (struct s_140c4c840_34 *)a1->f0x310_64;
        *(uint128_t *)local_88 = *(uint128_t *)(((char *)((void *)v51)) + 320);
        *(uint128_t *)&local_88[16] = *(uint128_t *)(((char *)((void *)v51)) + 336);
        *(uint128_t *)&local_88[32] = *(uint128_t *)(((char *)((void *)v51)) + 352);
        sub_14171ba00(a2, a1->f0x45e_16, ((struct s_140118050_0 *)(local_88)));
    }
    sub_145281020(a1, a2);
    v9 = (struct s_140c4c840_34 *)a1->f0x310_64;
    v52 = v9->f0x2b4_32;
    if (v52 == 0) {
        return (uint64_t)v9;
    }
    v53 = (void *)v9->f0x2c0_64;
    v54 = (uint64_t)v52 * 48 + (uint64_t)v53;
    for (;;) {
        v9 = (struct s_140c4c840_34 *)sub_145233d50(a2, *(uint16_u *)v53, ((char *)(v53)) + 16);
        v53 = ((char *)(v53)) + 48;
        if ((uint64_t)v53 == v54) {
            return (uint64_t)v9;
        }
    }
}
