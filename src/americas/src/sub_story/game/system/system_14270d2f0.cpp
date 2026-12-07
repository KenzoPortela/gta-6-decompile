#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14270d2f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140060340.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/audio/audio_1400c6b50.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117cd0.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/script/script_1401936f0.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/scene/scene_1401f6780.h"
#include "americas/src/sub_story/game/physics/physics_14033e5b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/peds/peds_140394aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d1f30.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/script/script_140886360.h"
#include "americas/src/sub_story/game/script/script_140886720.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa7ee0.h"
#include "americas/src/sub_story/game/audio/audio_140acc3f0.h"
#include "americas/src/sub_story/game/task/ai_140acc9a0.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/task/ai_140bc7340.h"
#include "americas/src/sub_story/game/scene/scene_140c38830.h"
#include "americas/src/sub_story/game/network/network_140d651f0.h"
#include "americas/src/sub_story/game/scene/scene_140ec8580.h"
#include "americas/src/sub_story/game/renderer/renderer_141187270.h"
#include "americas/src/sub_story/game/audio/audio_1411b29b0.h"
#include "americas/src/sub_story/game/scene/scene_141324f70.h"
#include "americas/src/sub_story/game/peds/peds_142056df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1424cec10.h"
#include "americas/src/sub_story/game/system/system_14270d270.h"
#include "americas/src/sub_story/game/network/network_142f5ab90.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/scene/scene_144db7b40.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/system/system_144dece80.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/audio/audio_144ee9d60.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/scene/scene_144efd290.h"
#include "americas/src/sub_story/game/task/ai_144f1b6c0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/physics/physics_144feb630.h"
#include "americas/src/sub_story/game/audio/audio_14504eed0.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_145162950.h"
#include "americas/src/sub_story/game/scene/scene_1451f53e0.h"
#include "americas/src/sub_story/game/scene/scene_1451f5410.h"
#include "americas/src/sub_story/game/task/ai_145245880.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/renderer/renderer_14536abf0.h"
#include "americas/src/sub_story/game/scene/scene_145464ab0.h"
#include "americas/src/sub_story/game/peds/peds_145478af0.h"

int32_t class_14626bb40::vf86(struct s_1400016d0_33 *a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v6;
    struct s_14270d2f0_32 *v3;

    v1 = this->f0x130_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 != 0x1ffff) {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v3 != NULL) {
            v4 = v3->f0x30_32;
            v5 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            v6 = (((v1 >> 22) ^ ((v5 >> 17) & 0x3ff)) | ((v5 & v4) ^ v4)) == 0 ? v3->f0x8_32 * (uint32_t)v2 + v3->f0x0_64 : 0;
            if (v6 == (uint64_t)a2) {
                return 501;
            }
            return ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->vf86(a2);
        }
    }
    v6 = 0;
    if (v6 == (uint64_t)a2) {
        return 501;
    }
    return ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->vf86(a2);
}

uint128_t class_14626bb40::vf120()
{
    uint128_t v1, v4;
    uint8_t v2;
    float v3;

    ((struct s_14060d320_16 * (*)(FD_ANYARGS))sub_14060d320)(this,   &v1);
    v2 = this->f0x16a_8;
    if (v2 != 0) {
        v1 = insert128(v1, as_u32(as_f32((uint32_t)v1) * 0.5f), 0, 32);
    }
    v3 = this->f0x160_f32;
    if (v2 != 0) {
        v4 = (uint128_t)as_u32(v3 * 0.5f);
    } else {
        v4 = (uint128_t)as_u32(v3);
    }
    return v_select32x4((uint128_t)(uint32_t)-(int32_t)(v3 < 0.0f), v1, v4);
}

int32_t class_14626bb40::vf160(struct s_1401aded0_32 *a2)
{
    uint32_t v1, v2;
    int16_t v3, v4;
    uint8_t local_4c[4];
    uint128_t local_48;

    if (this->f0x169_8 == 1) {
        v1 = a2->f0xa0_32;
        v2 = v1 >> 16;
        if ((uint8_t)sub_144d9d7a0((uint16_t)v1, v2) != 0) {
            local_48 = v_fsub32x4(*(uint128_t *)(((char *)((void *)this)) + 192), *(uint128_u *)(((char *)((void *)this)) + 336));
            sub_144dece80(((struct s_1401decb0_0 *)(local_4c)), &local_48, 0);
            v3 = *(uint16_u *)local_4c;
            v4 = *(uint16_u *)&local_4c[2];
            if ((uint8_t)sub_144d9d7a0(v3, v4) == 0) {
                return 0;
            }
            return (uint32_t)(((uint16_t)(v4 ^ v2) < 4) & ((uint16_t)v1 == v3));
        }
    }
    return 0;
}

int32_t sub_14270d470(struct s_14270d470_0 *a1, struct s_14270d470_1 *a2, struct s_14270d470_2 *a3, void *a4, uint64_t a5, uint8_t a6)
{
    struct s_144e40a00_0 *v1;
    uint8_t v2, v12, v23, v66, v75, v80, v85, v90;
    uint128_t v3, v4, v5, v18, v19, v44, v46, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61,
        v62, v63;
    float v6, v7, v8, v14, v64, v65;
    void *v9, *v73, *v74;
    uint32_t v10, v16, v17, v22, v24, v26, v29, v30, v31, v32, v33, v37, v67, v68, v76, v79, v82, v84,
        v87, v89, v92;
    struct s_14270d470_32 *v11;
    struct s_14270d470_33 *v13;
    bool v15, v45, v71;
    uint64_t v20, v27, v36, v40, v41, v48, v94;
    struct s_14270d470_36 *v21, *v88;
    struct s_14270d470_41 *v25;
    struct s_14270d470_42 *v28;
    struct s_14270d470_43 *v34;
    uint16_t v35, v47;
    struct s_14270d470_34 *v38;
    struct s_14270d470_35 *v39;
    struct s_14270d470_37 *v42;
    struct s_14270d470_38 *v43;
    v256_t v49;
    struct s_14270d470_40 *v69;
    struct s_14270d470_39 *v70;
    struct s_14270d470_44 *v72;
    struct s_14270d470_45 *v77;
    struct s_14270d470_1 *v78;
    struct s_14270d470_46 *v81;
    struct s_14270d470_47 *v83;
    struct s_14270d470_48 *v86;
    struct s_14270d470_49 *v91;
    struct s_14270d470_50 *v93;
    struct s_1424d2d80_0 *v95;
    uint64_t local_8d8;
    uint64_t local_8d0;
    uint128_t local_8c8;
    uint128_t local_8b8;
    uint128_t local_8a8;
    uint128_t local_898;
    uint128_t local_888;
    uint128_t local_878;
    uint8_t local_868[296];
    uint8_t local_738[296];
    uint8_t local_608[24];
    uint8_t local_5e8[79];

    if (a2 == NULL) {
        return 0;
    }
    v1 = (struct s_144e40a00_0 *)sub_1450bb780(a2->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    if (sub_144efd290(a2) != 0) {
        return 0;
    }
    v2 = a6;
    sub_144e40a00(v1, local_608);
    v3 = *(uint128_t *)local_608;
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
    v7 = as_f32(rsqrtss(as_u32(v6)));
    v8 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v6) & as_u32(f32_fma(f32_fma(-0.5f, v7 * v7 * v6, 0.5f), v7, v7) * v6));
    if (((0.1f > v8) & (v2 ^ 1)) != 0) {
        return 0;
    }
    v9 = ((char *)((void *)a2)) + 112;
    local_888 = *(uint128_t *)v9;
    sub_144dc3790(&local_888, &local_8c8);
    v10 = a2->f0x9c_32;
    v11 = (struct s_14270d470_32 *)sub_14536abf0(v10);
    if (v11 == NULL) {
        v12 = 0;
    } else {
        v12 = v11->f0x30a_8;
    }
    v13 = (struct s_14270d470_33 *)sub_144dd1230(v10);
    if (v13 != NULL) {
        v14 = v13->f0x44_f32;
        v15 = f32_unordered(v14, 1.0f);
        if (!f32_lessgreater(v14, 1.0f) && !v15) {
            if (v12 != 0) {
                return 0;
            }
            v16 = v13->f0x108_32;
            if ((uint32_t)sub_140ec8700(v13->f0x10_8, v16) > 500) {
                v17 = 0;
                v18 = 0;
                goto L_b14;
            }
            v19 = *(uint128_t *)(((char *)((void *)v13)) + 96);
            local_8c8 = v_shuffle32x4(v_shuffle32x4(v19, (uint128_t)v13->f0x18_32, 0, 1, 4, 3), v19, 0, 1, 2, 4);
            v18 = *(uint128_t *)(((char *)((void *)v13)) + 112);
            a3->f0x4a_8 = 1;
            v17 = v16;
            goto L_b14;
        }
    }
    if ((a3->f0x4a_8 & v12) != 0) {
        return 0;
    }
    v17 = 0;
    v18 = 0;
L_b14:
    if (!(a1 == NULL)) {
        sub_145464ab0(a1);
        v38 = (struct s_14270d470_34 *)a1->f0x30_64;
        if (v38 == NULL) {
            v21 = NULL;
            v22 = 0;
            v23 = 0;
            v17 = *(uint32_u *)&g_14abbef40;
        } else {
            v39 = ((struct s_141324f70_38 *)(*(ptr_u *)&g_14a9b33c0));
            local_8d8 = 0;
            v21 = NULL;
            v40 = __clobbered_r8;
            v22 = 0;
            for (;;) {
                if (v21 == NULL || v21->f0x30_8 != 3) {
                    v41 = (int64_t)(int32_t)a1->f0x4_32 << 3;
                    v42 = ((struct s_1400cb1a0_38 *)(*(ptr_u *)(((char *)((void *)a1)) + v41 + 32)));
                    if ((v42->f0x154_8 & 1) == 0) {
                        v21 = NULL;
                    } else {
                        v21 = (struct s_14270d470_36 *)v42->f0x48_64;
                    }
                    v43 = (struct s_14270d470_38 *)a1->f0x38_64;
                    v44 = *(uint128_t *)(((char *)((void *)v43)) + 64);
                    v45 = a1->f0x0_32 == 0;
                    if (v45) {
                        v18 = v44;
                    } else {
                        v18 = v44 ^ u128(0x8000000080000000, 0x8000000080000000);
                    }
                    v46 = *(uint128_u *)(((char *)((void *)v39)) + 328);
                    v47 = *(uint64_u *)(((char *)((void *)v43)) + v41 + 192);
                    v40 = (v40 & 0xffffffffffffff00) | 1;
                    local_8d8 = v40;
                    v48 = v47;
                    v49 = zext256_16(v47);
                    if (__builtin_expect(!!(eq1_256(and256(v_eq64x4(v_shuffle64x4(v49, v49, 0, 0, 0, 0), concat256_128(*(uint128_u *)(((char *)((void *)v39)) + 296), v46)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v256(0, 0, 0, 0)) && v48 != v39->f0x158_64 && v48 != v39->f0x160_64 && v48 != v39->f0x168_64 && v48 != v39->f0x170_64 && v48 != v39->f0x138_64 && v48 != v39->f0x140_64 && v48 != v39->f0x118_64), 1)) {
                        local_8d8 = (v48 & 0xffffffffffffff00) | (uint8_t)(v48 == v39->f0x120_64);
                    }
                    v50 = v44 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                    v51 = v43->f0x50_32;
                    v52 = (uint32_t)v50;
                    v53 = v_select32x4(v_fcmp_ole32x4(v_shuffle32x4(v52, v52, 0, 0, 0, 0), v_shuffle32x4(v50, v50, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v44, v44, 0, 2, 5, 4), u128(0xbf800000, 0x3f80000000000000)), v_fmul32x4(v_shuffle32x4(v44, v44, 2, 1, 4, 5), u128(0x3f800000, 0xbf800000)));
                    v54 = v_shuffle32x4(v_fmul32x4(v53, v53), 0, 0, 1, 2, 7);
                    v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
                    v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
                    v57 = rsqrtps(v56);
                    v58 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v57, v57), v56), u128(0x3f0000003f000000, 0x3f0000003f000000)), v57, v57), v53);
                    v59 = v43->f0x54_32;
                    v60 = v43->f0x58_32;
                    v61 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v44, v44, 2, 0, 5, 7)), v_shuffle32x4(v58, v58, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v58, v58, 2, 0, 5, 7), v_shuffle32x4(v44, v44, 1, 2, 4, 7))), v_shuffle32x4(v60, v60, 0, 0, 0, 0), v_fmuladd32x4(v58, v_shuffle32x4(v59, v59, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v51, v51, 0, 0, 0, 0), v44)));
                    if (!v45) {
                        v61 = v61 ^ u128(0x8000000080000000, 0x8000000080000000);
                    }
                    v62 = v_shuffle32x4(v_fmul32x4(v61, v61), 0, 0, 1, 2, 7);
                    v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
                    v64 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7)));
                    v65 = as_f32(rsqrtss(as_u32(v64)));
                    v22 = (uint32_t)-(int32_t)(1.1754944e-38f <= v64) & as_u32(f32_fma(f32_fma(-0.5f, v65 * v65 * v64, 0.5f), v65, v65) * v64);
                }
                v38 = (struct s_14270d470_34 *)v38->f0x20_64;
                a1->f0x30_64 = (uint64_t)v38;
                if (v38 == NULL) break;
                v66 = v38->f0x8b_8;
                a1->f0x8_32 = 0;
                a1->f0xc_32 = v66;
                if (v66 == 0) {
                    v67 = 1;
                    for (;;) {
                        v68 = v38->f0x8b_8;
                        if (v67 < v68) break;
                        v38 = (struct s_14270d470_34 *)v38->f0x20_64;
                        if (v38 == NULL || a1->f0x10_8 == 0) goto continue_b46;
                        while (v38->f0x8b_8 == 0 || v38->f0x4c_8 == 1) {
                            v38 = (struct s_14270d470_34 *)v38->f0x20_64;
                            if (v38 == NULL) break;
                        }
                    continue_b46:
                        if (v38 == NULL) {
                            a1->f0x8_32 = v66;
                            a1->f0x30_64 = 0;
                            v23 = local_8d8;
                            v17 = *(uint32_u *)&g_14abbef40;
                            goto L_b78;
                        }
                        v67 = 0;
                    }
                    a1->f0x8_32 = v67;
                    local_8d0 = v67;
                    v69 = (struct s_14270d470_40 *)sub_145165400();
                    a1->f0x38_64 = *(uint16_u *)(((char *)((void *)v38)) + (local_8d0 << 1) + 112) * v69->f0x14_32 + v69->f0x8_64;
                    a1->f0xc_32 = v68;
                    a1->f0x30_64 = (uint64_t)v38;
                } else {
                    v70 = (struct s_14270d470_39 *)sub_145165400();
                    a1->f0x38_64 = v38->f0x70_16 * v70->f0x14_32 + v70->f0x8_64;
                }
            }
            v23 = local_8d8;
            v17 = *(uint32_u *)&g_14abbef40;
        }
    } else {
        sub_144ee9d60(((struct s_144ee9d60_0 *)(local_608)), a2);
        v20 = *(uint64_u *)local_608;
        if (__builtin_expect(!!(v20 == 0), 0)) {
            v21 = NULL;
            v22 = 0;
            v23 = 0;
        } else if ((uint8_t)sub_14033e5b0(((void *)(v20)), 0x7fff) == 0) {
            v24 = a2->f0x9c_32;
            if ((uint8_t)sub_144dd11b0(v24) == 0) {
                v21 = NULL;
                v22 = 0;
                v23 = 0;
            } else {
                v25 = (struct s_14270d470_41 *)sub_14536abf0(v24);
                if (v25 == NULL) {
                    v21 = NULL;
                    v22 = 0;
                    v23 = 0;
                } else {
                    v26 = v25->f0x60_32;
                    v27 = (uint64_t)v26 & 0x1ffff;
                    if (__builtin_expect(!!(v27 == 0x1ffff), 0)) {
                        v21 = NULL;
                        v17 = *(uint32_u *)&g_14abbef40;
                        v22 = 0;
                        v18 = *(uint128_t *)(((char *)((void *)v25)) + 160);
                        v23 = 0;
                    } else {
                        v28 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v26 >> 17) & 0x1f) << 3))));
                        if (__builtin_expect(!!(v28 == NULL), 0)) {
                            v21 = NULL;
                            v17 = *(uint32_u *)&g_14abbef40;
                            v22 = 0;
                            v18 = *(uint128_t *)(((char *)((void *)v25)) + 160);
                            v23 = 0;
                        } else {
                            v29 = v28->f0x30_32;
                            v30 = *(uint32_u *)(v28->f0x28_64 + (v27 << 2));
                            v21 = (struct s_14270d470_36 *)((((v26 >> 22) ^ ((v30 >> 17) & 0x3ff)) | ((v30 & v29) ^ v29)) == 0 ? v28->f0x8_32 * (uint32_t)v27 + v28->f0x0_64 : 0);
                            v17 = *(uint32_u *)&g_14abbef40;
                            v22 = 0;
                            v18 = *(uint128_t *)(((char *)((void *)v25)) + 160);
                            v23 = 0;
                        }
                    }
                }
            }
        } else {
            sub_1411b45f0(*(uint64_u *)local_608, ((struct s_1404610f0_1 *)(local_738)), 8);
            v31 = *(uint32_u *)&local_738[276];
            if (__builtin_expect(!!(((v31 != 0) & (*(uint32_u *)&local_738[272] != 0)) != 1), 0)) {
                sub_140acc3f0(((struct s_140acc3f0_0 *)(local_608)), ((struct s_1404610f0_1 *)(local_868)), 0);
                v32 = *(uint32_u *)&local_868[276];
                if (__builtin_expect(!!(((v32 != 0) & (*(uint32_u *)&local_868[272] != 0)) != 1), 0)) {
                    v21 = NULL;
                    v22 = 0;
                    v23 = 0;
                } else {
                    v17 = (uint32_t)sub_140bc7340(((struct s_140bc7340_0 *)(*(uint64_u *)local_608)));
                    v33 = *(uint32_u *)&local_868[292];
                    local_898 = *(uint128_t *)&local_868[64];
                    sub_140aa8120(&local_898, v33, &local_878);
                    v18 = local_878;
                    v21 = (struct s_14270d470_36 *)sub_1451f53e0(v32);
                    v34 = ((struct s_141324f70_38 *)(*(ptr_u *)&g_14a9b33c0));
                    v35 = (uint16_t)sub_140acc9a0(((struct s_140acc9a0_0 *)(local_868)));
                    v23 = 1;
                    if (eq1_256(and256(v_eq64x4(v_shuffle64x4(zext256_16(v35), zext256_16(v35), 0, 0, 0, 0), concat256_128(*(uint128_u *)(((char *)((void *)v34)) + 296), *(uint128_u *)(((char *)((void *)v34)) + 328))), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v256(0, 0, 0, 0)) && v35 != v34->f0x158_64 && v35 != v34->f0x160_64 && v35 != v34->f0x168_64 && v35 != v34->f0x170_64 && v35 != v34->f0x138_64 && v35 != v34->f0x140_64 && v35 != v34->f0x118_64) {
                        v23 = v35 == v34->f0x120_64;
                    }
                    v22 = *(uint32_u *)&local_868[284];
                }
                sub_1451f5440(((struct s_1404610f0_1 *)(local_868)));
                sub_1451f5440(((struct s_1404610f0_1 *)(local_738)));
            } else {
                v36 = sub_140bc7340(((struct s_140bc7340_0 *)(*(uint64_u *)local_608)));
                v37 = *(uint32_u *)&local_738[292];
                local_8a8 = *(uint128_t *)&local_738[64];
                sub_140aa8120(&local_8a8, v37, local_868);
                v18 = *(uint128_t *)local_868;
                v21 = (struct s_14270d470_36 *)sub_1451f53e0(v31);
                v17 = v36;
                v22 = *(uint32_u *)&local_738[284];
                v23 = 0;
                sub_1451f5440(((struct s_1404610f0_1 *)(local_738)));
            }
        }
    }
L_b78:
    v71 = v21 == NULL;
    if (!v71 && v21->f0x30_8 == 3) {
        if (__builtin_expect(!!((uint8_t)sub_142f61440(v21) != 0), 0)) {
            if ((uint8_t)sub_142f61590(v21, a2) != 0) {
                return 0;
            }
            if (((v17 == 0) | (uint8_t)sub_142f5afd0(a2)) == 0) goto L_b85;
            return 0;
        }
    }
    if (v17 == 0) {
        return 0;
    }
L_b85:
    v72 = (struct s_14270d470_44 *)a5;
    if (v72 != NULL) {
        v72->f0x0_32 = v17;
    }
    if (!v71) {
        v72 = (struct s_14270d470_44 *)sub_144ef6280(v21->f0x9c_32);
        if (v72 != NULL) {
            if ((v72->f0x92_8 & 4) != 0 || (v72->f0x11e_8 & 4) != 0) {
                return 0;
            }
        }
    }
    *(uint32_u *)a4 = v22;
    a3->f0x10_64 = (uint64_t)v21;
    a3->f0x0_64 = (uint64_t)a2;
    v73 = ((char *)((void *)a3)) + 32;
    *(uint128_t *)v73 = v18;
    v74 = ((char *)((void *)a3)) + 48;
    *(uint128_t *)v74 = local_8c8;
    a3->f0x44_f32 = v8;
    if (v71) {
        v75 = 0;
    } else {
        v75 = v21->f0x30_8 == 3;
    }
    a3->f0x48_8 = v75;
    v76 = ((uint64_t)v21 & 0xffffffffffffff00) | 1;
    a3->f0x49_8 = v23 & 1;
    v77 = (struct s_14270d470_45 *)a2->f0x38_64;
    if (v77 == NULL) {
        return v76;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v77, 22))(v77)   == 0 || (int8_t)v77->f0x1b9_8 > -1) {
        return v76;
    }
    *(uint64_u *)&local_608[16] = 0;
    *(uint128_t *)local_5e8 = 0;
    *(uint32_u *)&local_5e8[72] = 0;
    *(uint32_u *)&local_5e8[75] = 0;
    v78 = (struct s_14270d470_1 *)a3->f0x0_64;
    if (v78 == NULL) {
        v79 = 0x1ffff;
    } else {
        v80 = v78->f0x30_8;
        v81 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v80 << 3))));
        v82 = (uint32_t)(((uint64_t)v78 - v81->f0x0_64) / v81->f0x8_32) & 0x1ffff;
        v79 = (((uint32_t)v80 & 0x1f) << 17) | v82 | ((*(uint32_u *)(v81->f0x28_64 + ((uint64_t)v82 << 2)) << 5) & 0xffc00000);
    }
    *(uint32_u *)local_608 = v79;
    v83 = (struct s_14270d470_47 *)a3->f0x8_64;
    if (v83 == NULL) {
        v84 = 0x1ffff;
    } else {
        v85 = v83->f0x30_8;
        v86 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v85 << 3))));
        v87 = (uint32_t)(((uint64_t)v83 - v86->f0x0_64) / v86->f0x8_32) & 0x1ffff;
        v84 = (((uint32_t)v85 & 0x1f) << 17) | v87 | ((*(uint32_u *)(v86->f0x28_64 + ((uint64_t)v87 << 2)) << 5) & 0xffc00000);
    }
    *(uint32_u *)&local_608[4] = v84;
    v88 = (struct s_14270d470_36 *)a3->f0x10_64;
    if (v88 == NULL) {
        v89 = 0x1ffff;
    } else {
        v90 = v88->f0x30_8;
        v91 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v90 << 3))));
        v92 = (uint32_t)(((uint64_t)v88 - v91->f0x0_64) / v91->f0x8_32) & 0x1ffff;
        v89 = (((uint32_t)v90 & 0x1f) << 17) | v92 | ((*(uint32_u *)(v91->f0x28_64 + ((uint64_t)v92 << 2)) << 5) & 0xffc00000);
    }
    *(uint32_u *)&local_608[8] = v89;
    local_8b8 = *(uint128_t *)v9;
    sub_144dc3790(&local_8b8, local_5e8);
    *(uint128_t *)&local_5e8[16] = *(uint128_t *)v73;
    *(uint32_u *)&local_5e8[48] = a3->f0x44_32;
    *(uint128_t *)&local_5e8[32] = *(uint128_t *)v74;
    v93 = (struct s_14270d470_50 *)a2->f0x20_64;
    if (v93 == NULL) {
        v94 = 0;
    } else {
        v94 = v93->f0x60_64;
    }
    v95 = ((struct s_140d65210_0 *)(*(ptr_u *)&g_14a9e9058));
    *(uint64_u *)&local_5e8[56] = v94;
    *(uint32_u *)&local_5e8[64] = *(uint32_u *)&g_14abbef40;
    *(uint32_u *)&local_5e8[68] = a3->f0x40_32;
    *(uint32_u *)&local_5e8[72] = 2;
    *(uint8_t *)&local_5e8[76] = a3->f0x48_8;
    *(uint8_t *)&local_5e8[77] = a3->f0x49_8;
    sub_1424d2d80(v95, ((struct s_141560de0_43 *)(local_608)));
    return v76;
}

struct class_14626c0b0 *class_14626c0b0::ctor()
{
    ((struct class_14626bb40 *)((struct class_14626bb40 *)this))->ctor();
    this->vt = ((struct class_14626c0b0_vtbl *)((void *)&g_14626c0b0));
    this->f0x10_32 = 548;
    return this;
}

int32_t sub_14270df80(struct class_14626bb40 *a1, struct s_14270df80_1 *a2)
{
    uint64_t v1;

    v1 = sub_144ef6280(a2->f0x9c_32);
    if (v1 != 0) {
        if ((*(uint8_t *)(v1 + 124) & 8) != 0 || (*(uint8_t *)(v1 + 264) & 8) != 0) {
            return 504;
        }
    }
    return ((struct class_14626bb40 *)(a1))->vf86(a2);
}

uint64_t sub_14270dfd0(struct class_14626bb40 *a1)
{
    return ((struct class_14626bb40 *)(a1))->vf120();
}

struct class_14626c0b0 *class_14626c0b0::vf140()
{
    struct s_14270dfe0_16 *v1;

    v1 = (struct s_14270dfe0_16 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_14626c0b0 *)((struct class_14626c0b0 *)v1))->ctor();
        sub_140872380(((struct class_14625cbb0 *)(this)), ((struct class_14625c0a0 *)(v1)), 1);
        v1->f0x130_32 = this->f0x130_32;
        v1->f0x148_64 = this->f0x148_64;
        *(uint128_u *)(((char *)((void *)v1)) + 312) = *(uint128_u *)(((char *)((void *)this)) + 312);
        *(uint128_t *)(((char *)((void *)v1)) + 336) = *(uint128_t *)(((char *)((void *)this)) + 336);
        v1->f0x160_64 = this->f0x160_64;
        v1->f0x168_8 = this->f0x168_8;
        v1->f0x169_8 = this->f0x169_8;
        v1->f0x16a_8 = this->f0x16a_8;
    }
    return v1;
}

struct class_14626c0b0 *class_14626c0b0::ctor_2(struct s_14270d470_2 *a2)
{
    struct s_140872830_2 *v1;
    struct s_140872830_3 *v2;
    struct s_14270e090_32 *v3;
    uint32_t v4;
    uint128_t local_28;

    ((struct class_14626bb40 *)((struct class_14626bb40 *)this))->ctor();
    this->vt = ((struct class_14626c0b0_vtbl *)((void *)&g_14626c0b0));
    this->f0x10_32 = 548;
    v1 = (struct s_140872830_2 *)a2->f0x0_64;
    v2 = (struct s_140872830_3 *)a2->f0x8_64;
    local_28 = *(uint128_t *)(((char *)((void *)a2)) + 48);
    sub_140872830(((struct class_14625c0a0 *)(this)), &local_28, v1, v2);
    v3 = (struct s_14270e090_32 *)sub_144fa4cb0(((struct s_1401004e0_38 *)(*(uint64_u *)&g_14ab7f650)), ((struct s_1400016d0_33 *)(a2->f0x0_64)), 0);
    if (v3 == NULL) {
        v4 = 0xbf800000;
    } else {
        v4 = v3->f0xcc_32;
    }
    this->f0x160_32 = v4;
    this->f0x16a_8 = a2->f0x4a_8;
    return this;
}

int32_t sub_14270e120(struct s_14270d470_0 *a1, struct s_14270e120_1 *a2, struct s_14270e120_2 *a3, uint64_t a4)
{
    uint64_t v1, v8;
    struct class_1462095a0 *v2;
    struct s_14270e120_32 *v3;
    struct s_14270e120_33 *v4;
    uint8_t v5;
    struct s_14270e120_34 *v6;
    struct class_1462ab1e0 *v7;
    struct s_1450cb0e0_0 *v9;
    uint32_t local_19c;
    uint64_t local_198;
    uint64_t local_98;

    local_19c = 0;
    v1 = sub_14270d470(a1, a2, a3, &local_19c, a4, 0);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    ((struct class_14626c0b0 *)((struct class_14626c0b0 *)&local_198))->ctor_2(a3);
    v2 = ((struct class_1462095a0 *)(*(ptr_u *)&g_14a951458));
    v2->vt->vf1(v2, &local_198, 0);
    if (a2 != NULL && a3->f0x4a_8 != 0) {
        v3 = (struct s_14270e120_32 *)sub_14504f500(a2->f0x9c_32);
        if (v3 != NULL) {
            v3->f0x30a_8 = 1;
        }
    }
    v4 = (struct s_14270e120_33 *)a3->f0x8_64;
    if (v4 != NULL) {
        v5 = v4->f0x30_8;
        if (v5 != 3) {
            if (v5 != 4) goto L_b18;
            v4 = (struct s_14270e120_33 *)sub_144de6230(v4->f0x9c_32);
            if (v4 == NULL || v4->f0x30_8 != 3) goto L_b18;
        }
        if ((uint8_t)sub_144e52850(v4->f0x9c_32) != 0) {
            v6 = (struct s_14270e120_34 *)a3->f0x10_64;
            if (v6 != NULL && v6->f0x30_8 == 3) {
                if ((uint8_t)sub_14506d5a0(v6->f0x9c_32) != 0) {
                    v7 = (struct class_1462ab1e0 *)sub_140871a00();
                    if (v7 == NULL) {
                        v8 = v6->f0x9c_32;
                        v7 = NULL;
                    } else {
                        ((struct class_1462ab1e0 *)(v7))->ctor(v4, v6, a2, ((uint64_t)(((char *)((void *)a3)) + 48)), ((uint64_t)(((char *)((void *)a3)) + 32)), local_19c, a3->f0x40_32, 0);
                        v8 = v6->f0x9c_32;
                    }
                    sub_140871790(v8, v7);
                }
            }
        }
    }
L_b18:
    local_198 = (uint64_t)&g_1467149b0;
    v9 = (struct s_1450cb0e0_0 *)local_98;
    if (v9 != NULL) {
        sub_1450cb0e0(v9, &local_98);
    }
    local_98 = 0;
    ((struct class_146209880 *)((struct class_146209880 *)&local_198))->dtor();
    return (uint64_t)(uint32_t)v1;
}

struct class_1462ab1e0 *class_1462ab1e0::ctor(struct s_1400016d0_33 *a2, void *a3, struct s_1400016d0_33 *a4, uint64_t a5, uint64_t a6, uint32_t a7, uint32_t a8, uint8_t a9)
{
    void *v1, *v2;
    uint32_t v3, v5, v6, v9, v10, v13, v14, v16;
    uint8_t v4, v7, v11;
    struct s_14270e2c0_32 *v8;
    struct s_14270e2c0_33 *v12;
    struct s_14270e2c0_34 *v15;

    v1 = (void *)a5;
    v2 = (void *)a6;
    v3 = a8;
    v4 = a9;
    v5 = a7;
    ((struct class_14620ae90 *)((struct class_14620ae90 *)this))->ctor();
    this->vt = ((struct class_1462ab1e0_vtbl *)((void *)&g_1462ab1e0));
    this->f0xb8_32 = 0x1ffff;
    if (a2 == NULL) {
        v6 = 0x1ffff;
    } else {
        v7 = a2->f0x30_8;
        v8 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v7 << 3))));
        v9 = (uint32_t)(((uint64_t)a2 - v8->f0x0_64) / v8->f0x8_32) & 0x1ffff;
        v6 = (((uint32_t)v7 & 0x1f) << 17) | v9 | ((*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) << 5) & 0xffc00000);
    }
    this->f0xb8_32 = v6;
    this->f0xbc_32 = 0x1ffff;
    if (a4 == NULL) {
        v10 = 0x1ffff;
    } else {
        v11 = a4->f0x30_8;
        v12 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v11 << 3))));
        v13 = (uint32_t)(((uint64_t)a4 - v12->f0x0_64) / v12->f0x8_32) & 0x1ffff;
        v10 = (((uint32_t)v11 & 0x1f) << 17) | v13 | ((*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) << 5) & 0xffc00000);
    }
    this->f0xbc_32 = v10;
    this->f0xc0_32 = 0x1ffff;
    if (a3 == NULL) {
        v14 = 0x1ffff;
    } else {
        v15 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v16 = (uint32_t)(((uint64_t)a3 - v15->f0x0_64) / v15->f0x8_32) & 0x1ffff;
        v14 = (*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2)) & 0xfffe0000) | v16;
    }
    this->f0xc0_32 = v14;
    *(uint128_t *)(((char *)((void *)this)) + 208) = *(uint128_t *)v1;
    *(uint128_t *)(((char *)((void *)this)) + 224) = *(uint128_t *)v2;
    this->f0xf0_32 = v5;
    this->f0xf4_32 = v3;
    this->f0xf8_8 = v4;
    this->f0xf9_8 = 0;
    this->f0x10_32 = 258;
    return this;
}

int8_t class_1462ab1e0::vf2(struct s_14270e450_1 *a2)
{
    uint32_t v1, v5, v6, v7, v11, v12;
    uint64_t v2, v3, v8, v9;
    struct s_14270e450_32 *v4;
    struct s_14270e450_33 *v10;

    if (a2->f0x10_32 != 258) {
        return 0;
    }
    v1 = a2->f0xb8_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        v3 = 0;
    } else {
        v4 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v4 == NULL) {
            v3 = 0;
        } else {
            v5 = v4->f0x30_32;
            v6 = *(uint32_u *)(v4->f0x28_64 + (v2 << 2));
            v3 = (((v1 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v4->f0x8_32 * (uint32_t)v2 + v4->f0x0_64 : 0;
        }
    }
    v7 = this->f0xb8_32;
    v8 = (uint64_t)v7 & 0x1ffff;
    if (v8 == 0x1ffff) {
        v9 = 0;
    } else {
        v10 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3))));
        if (v10 == NULL) {
            v9 = 0;
        } else {
            v11 = v10->f0x30_32;
            v12 = *(uint32_u *)(v10->f0x28_64 + (v8 << 2));
            v9 = (((v7 >> 22) ^ ((v12 >> 17) & 0x3ff)) | ((v12 & v11) ^ v11)) == 0 ? v10->f0x8_32 * (uint32_t)v8 + v10->f0x0_64 : 0;
        }
    }
    if (v3 == v9) {
        if (a2->f0xf4_32 == this->f0xf4_32) {
            return 1;
        }
    }
    return 0;
}

int32_t class_1462ab1e0::vf3()
{
    return 416 - (uint32_t)this->f0xf8_8;
}

int32_t class_1462ab1e0::vf50(uint64_t a2, struct s_141188200_2 *a3)
{
    uint64_t v1;

    v1 = sub_141188200(((struct class_14620c0a0 *)(this)), ((void *)(a2)), a3);
    if ((uint8_t)v1 != 0) {
        a3->f0x15_8 = 1;
    }
    return v1;
}

int32_t class_1462ab1e0::vf55()
{
    uint32_t v1, v3;
    struct s_14270e590_32 *v2;

    v1 = this->f0xc0_32;
    if (v1 == 0x1ffff) {
        return 28;
    }
    v2 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
    if (__builtin_expect(!!((~v3 & v2->f0x30_32) == 0 && (v3 & 0x7fe0000) == (v1 & 0xfffe0000) && v2->f0x0_64 != 0), 1)) {
        return ((uint32_t)this->f0xb3_8 >> 1) & 1;
    }
    return 28;
}

uint64_t class_1462ab1e0::vf56(struct class_1463b7370 *a2, struct s_140886cc0_0 *a3)
{
    uint32_t v1, v3, v4, v7, v11, v12, v15, v16, v20, v21, v22, v26, v27, v28, v31;
    struct s_14270e5f0_32 *v2;
    void *v5, *v6;
    uint64_t v8, v10, v17, v23, v25;
    struct s_14270e5f0_38 *v9;
    uint8_t v13, v29;
    struct s_14270e5f0_37 *v14;
    struct s_14270e5f0_34 *v18;
    struct s_14270e5f0_33 *v19;
    struct s_14270e5f0_36 *v24;
    struct s_14270e5f0_35 *v30;

    a3->f0x0_32 = 3;
    a3->f0x8_64 = a3->f0x8_64 | 0x420000100;
    v1 = this->f0xc0_32;
    if (__builtin_expect(!!(v1 != 0x1ffff), 0)) {
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) == 0 && (v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
            v5 = (void *)v2->f0x0_64;
            if (v5 != NULL) {
                v6 = ((char *)(v5)) + v3 * v2->f0x8_32;
                v7 = a2->f0x118_32;
                v8 = (uint64_t)v7 & 0x1ffff;
                if (v8 != 0x1ffff) {
                    v9 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3))));
                    if (v9 == NULL) {
                        v10 = 0;
                    } else {
                        v11 = v9->f0x30_32;
                        v12 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
                        v10 = (((v7 >> 22) ^ ((v12 >> 17) & 0x3ff)) | ((v12 & v11) ^ v11)) == 0 ? v9->f0x8_32 * (uint32_t)v8 + v9->f0x0_64 : 0;
                    }
                } else {
                    v10 = 0;
                }
                if (v10 != (uint64_t)v6) {
                    v13 = *(uint8_t *)(((char *)(v6)) + 48);
                    v14 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v13 << 3))));
                    v15 = (uint32_t)(((uint64_t)v6 - v14->f0x0_64) / v14->f0x8_32) & 0x1ffff;
                    a2->f0x118_32 = (((uint32_t)v13 & 0x1f) << 17) | v15 | ((*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2)) << 5) & 0xffc00000);
                }
                sub_140886cc0(a3, ((struct s_1400016d0_33 *)(v6)));
                a2->f0xe3_8 = a2->f0xe3_8 | 8;
                a2->f0x16c_8 = a2->f0x16c_8 | 0x10;
            }
        }
    }
    v16 = this->f0xbc_32;
    v17 = (uint64_t)v16 & 0x1ffff;
    if (v17 == 0x1ffff) {
        v18 = NULL;
    } else {
        v19 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v16 >> 17) & 0x1f) << 3))));
        if (v19 == NULL) {
            v18 = NULL;
        } else {
            v20 = v19->f0x30_32;
            v21 = *(uint32_u *)(v19->f0x28_64 + (v17 << 2));
            v18 = (struct s_14270e5f0_34 *)((((v16 >> 22) ^ ((v21 >> 17) & 0x3ff)) | ((v21 & v20) ^ v20)) == 0 ? v19->f0x8_32 * (uint32_t)v17 + v19->f0x0_64 : 0);
        }
    }
    v22 = a2->f0x130_32;
    v23 = (uint64_t)v22 & 0x1ffff;
    if (v23 != 0x1ffff) {
        v24 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v22 >> 17) & 0x1f) << 3))));
        if (v24 == NULL) {
            v25 = 0;
        } else {
            v26 = v24->f0x30_32;
            v27 = *(uint32_u *)(v24->f0x28_64 + (v23 << 2));
            v25 = (((v22 >> 22) ^ ((v27 >> 17) & 0x3ff)) | ((v27 & v26) ^ v26)) == 0 ? v24->f0x8_32 * (uint32_t)v23 + v24->f0x0_64 : 0;
        }
    } else {
        v25 = 0;
    }
    if (v25 == (uint64_t)v18) {
        return (uint64_t)v18;
    }
    if (v18 == NULL) {
        v28 = 0x1ffff;
    } else {
        v29 = v18->f0x30_8;
        v30 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v29 << 3))));
        v31 = (uint32_t)(((uint64_t)v18 - v30->f0x0_64) / v30->f0x8_32) & 0x1ffff;
        v28 = (((uint32_t)v29 & 0x1f) << 17) | v31 | ((*(uint32_u *)(v30->f0x28_64 + ((uint64_t)v31 << 2)) << 5) & 0xffc00000);
        v18 = (struct s_14270e5f0_34 *)(uint64_t)v31;
    }
    a2->f0x130_32 = v28;
    return (uint64_t)v18;
}

int32_t class_1462ab1e0::vf86(struct s_140001440_32 *a2)
{
    uint32_t v1, v4, v5, v7, v11, v12, v13, v14;
    uint64_t v2, v6, v8, v9, v15;
    struct s_14270e8a0_32 *v3;
    struct s_14270e8a0_33 *v10;

    v1 = this->f0xb8_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return 371;
    }
    v3 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return 371;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return 371;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return 371;
    }
    v6 = v3->f0x0_64;
    if (v6 == 0) {
        return 371;
    }
    v7 = this->f0xc0_32;
    v8 = v6 + (uint32_t)v2 * v3->f0x8_32;
    if (v7 == 0x1ffff) {
        v9 = 0;
    } else {
        v10 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v11 = v7 & 0x1ffff;
        v12 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2));
        if ((~v12 & v10->f0x30_32) != 0) {
            v9 = 0;
        } else if ((v12 & 0x7fe0000) != (v7 & 0xfffe0000)) {
            v9 = 0;
        } else {
            v9 = v11 * v10->f0x8_32 + v10->f0x0_64;
        }
    }
    if (__builtin_expect(!!(v8 == v9), 0)) {
        v13 = 66;
    } else {
        v14 = a2->f0x9c_32;
        v15 = sub_144ef6280(v14);
        if (v15 != 0) {
            if ((*(uint8_t *)(v15 + 124) & 8) != 0 || (*(uint8_t *)(v15 + 264) & 8) != 0) {
                return 500;
            }
        }
        if (__builtin_expect(!!((uint8_t)sub_144db7b40(v14) == 0), 1)) {
            return sub_145245880(((struct class_14620b310 *)(this)));
        }
        v13 = 9;
    }
    return v13;
}

uint64_t class_1462ab1e0::vf95(struct s_1400016d0_33 *a2)
{
    uint32_t v1, v4, v5, v9, v12;
    struct s_14270e9f0_34 *v2;
    struct s_14270e9f0_32 *v3;
    void *v6, *v11;
    struct s_14270e9f0_33 *v7;
    uint64_t v8, v10;

    v1 = this->f0xbc_32;
    v2 = (struct s_14270e9f0_34 *)((uint64_t)v1 & 0x1ffff);
    if ((uint64_t)v2 == 0x1ffff) {
        return (uint64_t)v2;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return (uint64_t)v2;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return (uint64_t)v2;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return (uint64_t)v2;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return (uint64_t)v2;
    }
    v7 = ((struct s_14000b830_32 *)(*(ptr_u *)(((char *)(v6)) + (uint32_t)(uint64_t)v2 * v3->f0x8_32 + 32)));
    if (v7 != NULL && v7->f0x60_64 == 0x6a31f9860f6a68ac) {
        v8 = sub_144f3aef0(a2->f0x9c_32);
        if (v8 != 0) {
            sub_145478af0(((void *)(v8 + 16)), 279, *(uint32_u *)&g_14abbef40);
        }
    }
    v9 = a2->f0x9c_32;
    v2 = (struct s_14270e9f0_34 *)sub_144eda700(v9);
    if (v2 == NULL) {
        if ((uint8_t)sub_140c38c60(v9) == 0) {
            v2 = (struct s_14270e9f0_34 *)sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a2, 0x2002a, 0, 1, 5);
            if (v2 == NULL) {
                return (uint64_t)v2;
            }
            v10 = *(uint64_u *)(((char *)((void *)v2)) + 112);
            v11 = (void *)(((uint64_t)v2 + 31) & 0xfffffffffffffff0);
            if (v10 != 0) {
                ((fn_t)v10)(v11);
            }
            if (v11 != NULL) {
                *(ptr_u *)(((char *)(v11)) + 8) = a2;
            }
            *(ptr_u *)(((char *)((void *)v2)) + 96) = (void *)sub_14270ede0;
            *(ptr_u *)(((char *)((void *)v2)) + 104) = (void *)sub_1408d04c0;
            *(ptr_u *)(((char *)((void *)v2)) + 112) = (void *)sub_140004380;
            v2 = (struct s_14270e9f0_34 *)sub_14270ede0;
        } else {
            v12 = *(uint32_u *)&g_14a4a025c + *(uint32_u *)&g_14abbef40;
            *(uint32_u *)0xf888 = v12;
            v2 = (struct s_14270e9f0_34 *)(uint64_t)v12;
        }
    } else {
        v2->f0xf888_32 = *(uint32_u *)&g_14a4a025c + *(uint32_u *)&g_14abbef40;
    }
    return (uint64_t)v2;
}

uint64_t class_1462ab1e0::vf109(struct s_1400016d0_33 *a2, struct s_141187ca0_2 *a3)
{
    uint32_t v1;
    uint64_t v2;

    sub_141187ca0(((struct class_146209880 *)(this)), a2, a3);
    a3->f0xbe_8 = 1;
    v1 = a2->f0x9c_32;
    v2 = sub_144e52850(v1);
    if ((uint8_t)v2 == 0) {
        v2 = ((uint64_t)((uint8_t)sub_14270ed90(v1) ^ 1) << 3) + 5;
        a3->f0x98_32 = v2;
    }
    return v2;
}

struct class_1462ab1e0 *class_1462ab1e0::vf140()
{
    struct class_1462ab1e0 *v1;
    uint32_t v2, v6, v7, v8, v11, v12, v13, v14, v16, v22, v23;
    uint64_t v3, v9, v19;
    struct s_14270e2c0_3 *v4;
    struct s_14270ebe0_32 *v5;
    struct s_14270ebe0_33 *v10;
    uint8_t v15;
    void *v17, *v18;
    struct s_14270e2c0_1 *v20;
    struct s_14270ebe0_34 *v21;

    v1 = (struct class_1462ab1e0 *)sub_140871a00();
    if (v1 == NULL) {
        return v1;
    }
    v2 = this->f0xbc_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 == 0x1ffff) {
        v4 = NULL;
    } else {
        v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
        if (v5 == NULL) {
            v4 = NULL;
        } else {
            v6 = v5->f0x30_32;
            v7 = *(uint32_u *)(v5->f0x28_64 + (v3 << 2));
            v4 = (struct s_14270e2c0_3 *)((((v2 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6)) == 0 ? v5->f0x8_32 * (uint32_t)v3 + v5->f0x0_64 : 0);
        }
    }
    v8 = this->f0xc0_32;
    if (v8 == 0x1ffff) {
        v9 = 0;
    } else {
        v10 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v11 = v8 & 0x1ffff;
        v12 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2));
        if ((~v12 & v10->f0x30_32) != 0) {
            v9 = 0;
        } else if ((v12 & 0x7fe0000) != (v8 & 0xfffe0000)) {
            v9 = 0;
        } else {
            v9 = v11 * v10->f0x8_32 + v10->f0x0_64;
        }
    }
    v13 = this->f0xf0_32;
    v15 = this->f0xf8_8;
    v16 = this->f0xf4_32;
    v14 = this->f0xb8_32;
    v17 = ((char *)((void *)this)) + 224;
    v18 = ((char *)((void *)this)) + 208;
    v19 = (uint64_t)v14 & 0x1ffff;
    if (v19 == 0x1ffff) {
        v20 = NULL;
    } else {
        v21 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v14 >> 17) & 0x1f) << 3))));
        if (v21 == NULL) {
            v20 = NULL;
        } else {
            v22 = v21->f0x30_32;
            v23 = *(uint32_u *)(v21->f0x28_64 + (v19 << 2));
            v20 = (struct s_14270e2c0_1 *)((((v14 >> 22) ^ ((v23 >> 17) & 0x3ff)) | ((v23 & v22) ^ v22)) == 0 ? v21->f0x8_32 * (uint32_t)v19 + v21->f0x0_64 : 0);
        }
    }
    ((struct class_1462ab1e0 *)(v1))->ctor(v20, ((void *)(v9)), v4, ((uint64_t)(v18)), ((uint64_t)(v17)), v13, v16, v15);
    return v1;
}

int32_t sub_14270ed90(uint32_t a1)
{
    uint64_t rsi;
    struct s_144feb630_0 *v1;
    uint32_t v2;
    uint64_t v3;
    struct s_14270ed90_32 *v4;
    struct s_14270ed90_33 *v5;

    v1 = (struct s_144feb630_0 *)sub_144e23bb0(a1);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (v1 == NULL) {
        return v2;
    }
    v3 = ((uint64_t)(sub_144feb630(v1, 1)));
    if ((uint16_t)v3 != 0) {
        v4 = ((struct s_14004cb50_0 *)(*(ptr_u *)&g_14ab83d78));
        v5 = (struct s_14270ed90_33 *)sub_144f1ba00(v4->f0xc_32, ((void *)(v4->f0x10_64)), (uint16_t)v3);
        if (v5 != NULL && (v5->f0x38_32 & 0x837dc) != 0) {
            v2 = 0;
        }
    }
    return v2;
}

struct s_14270ede0_16 *sub_14270ede0(struct s_14270ede0_0 *a1)
{
    struct s_14270ede0_16 *v1;

    v1 = (struct s_14270ede0_16 *)sub_144eda700(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 != NULL) {
        v1->f0xf888_32 = *(uint32_u *)&g_14a4a025c + *(uint32_u *)&g_14abbef40;
    }
    return v1;
}

struct class_14626c620 *class_14626c620::ctor()
{
    ((struct class_14626bb40 *)((struct class_14626bb40 *)this))->ctor();
    this->vt = ((struct class_14626c620_vtbl *)((void *)&g_14626c620));
    this->f0x10_32 = 697;
    return this;
}

int32_t sub_14270ee40(void)
{
    return 189;
}

struct class_14626c620 *class_14626c620::vf140()
{
    struct s_14270ee50_16 *v1;

    v1 = (struct s_14270ee50_16 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_14626c620 *)((struct class_14626c620 *)v1))->ctor();
        sub_140872380(((struct class_14625cbb0 *)(this)), ((struct class_14625c0a0 *)(v1)), 1);
        v1->f0x130_32 = this->f0x130_32;
        v1->f0x148_64 = this->f0x148_64;
        *(uint128_u *)(((char *)((void *)v1)) + 312) = *(uint128_u *)(((char *)((void *)this)) + 312);
        *(uint128_t *)(((char *)((void *)v1)) + 336) = *(uint128_t *)(((char *)((void *)this)) + 336);
        v1->f0x160_64 = this->f0x160_64;
        v1->f0x168_8 = this->f0x168_8;
        v1->f0x169_8 = this->f0x169_8;
        v1->f0x16a_8 = this->f0x16a_8;
    }
    return v1;
}

struct class_14626c620 *class_14626c620::ctor_2(struct s_14270d470_2 *a2)
{
    struct s_140872830_2 *v1;
    struct s_140872830_3 *v2;
    struct s_14270ef00_32 *v3;
    uint32_t v4;
    uint128_t local_28;

    ((struct class_14626bb40 *)((struct class_14626bb40 *)this))->ctor();
    this->vt = ((struct class_14626c620_vtbl *)((void *)&g_14626c620));
    this->f0x10_32 = 697;
    v1 = (struct s_140872830_2 *)a2->f0x0_64;
    v2 = (struct s_140872830_3 *)a2->f0x8_64;
    local_28 = *(uint128_t *)(((char *)((void *)a2)) + 48);
    sub_140872830(((struct class_14625c0a0 *)(this)), &local_28, v1, v2);
    v3 = (struct s_14270ef00_32 *)sub_144fa4cb0(((struct s_1401004e0_38 *)(*(uint64_u *)&g_14ab7f650)), ((struct s_1400016d0_33 *)(a2->f0x0_64)), 0);
    if (v3 == NULL) {
        v4 = 0xbf800000;
    } else {
        v4 = v3->f0xcc_32;
    }
    this->f0x160_32 = v4;
    this->f0x16a_8 = a2->f0x4a_8;
    return this;
}

int32_t sub_14270ef90(struct s_14270ef90_0 *a1, struct s_14270ef90_1 *a2, uint64_t a3, uint8_t a4)
{
    uint64_t v1, v8;
    struct class_1462095a0 *v2;
    struct s_14270ef90_32 *v3;
    struct s_14270ef90_33 *v4;
    uint8_t v5;
    struct s_14270ef90_34 *v6;
    struct class_1462ab1e0 *v7;
    struct s_1450cb0e0_0 *v9;
    uint32_t local_19c;
    uint64_t local_198;
    uint64_t local_98;

    local_19c = 0;
    v1 = sub_14270d470(0, a1, a2, &local_19c, a3, a4);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    ((struct class_14626c620 *)((struct class_14626c620 *)&local_198))->ctor_2(a2);
    v2 = ((struct class_1462095a0 *)(*(ptr_u *)&g_14a951458));
    v2->vt->vf1(v2, &local_198, 0);
    if (a1 != NULL && a2->f0x4a_8 != 0) {
        v3 = (struct s_14270ef90_32 *)sub_14504f500(a1->f0x9c_32);
        if (v3 != NULL) {
            v3->f0x30a_8 = 1;
        }
    }
    v4 = (struct s_14270ef90_33 *)a2->f0x8_64;
    if (v4 != NULL) {
        v5 = v4->f0x30_8;
        if (v5 != 3) {
            if (v5 != 4) goto L_b18;
            v4 = (struct s_14270ef90_33 *)sub_144de6230(v4->f0x9c_32);
            if (v4 == NULL || v4->f0x30_8 != 3) goto L_b18;
        }
        if ((uint8_t)sub_144e52850(v4->f0x9c_32) != 0) {
            v6 = (struct s_14270ef90_34 *)a2->f0x10_64;
            if (v6 != NULL && v6->f0x30_8 == 3) {
                if ((uint8_t)sub_14506d5a0(v6->f0x9c_32) != 0) {
                    v7 = (struct class_1462ab1e0 *)sub_140871a00();
                    if (v7 == NULL) {
                        v8 = v6->f0x9c_32;
                        v7 = NULL;
                    } else {
                        ((struct class_1462ab1e0 *)(v7))->ctor(v4, v6, a1, ((uint64_t)(((char *)((void *)a2)) + 48)), ((uint64_t)(((char *)((void *)a2)) + 32)), local_19c, a2->f0x40_32, 0);
                        v8 = v6->f0x9c_32;
                    }
                    sub_140871790(v8, v7);
                }
            }
        }
    }
L_b18:
    local_198 = (uint64_t)&g_1467149b0;
    v9 = (struct s_1450cb0e0_0 *)local_98;
    if (v9 != NULL) {
        sub_1450cb0e0(v9, &local_98);
    }
    local_98 = 0;
    ((struct class_146209880 *)((struct class_146209880 *)&local_198))->dtor();
    return (uint64_t)(uint32_t)v1;
}
