#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1405e6f70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/peds/peds_140005d90.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_14003b570.h"
#include "americas/src/sub_story/game/audio/audio_140047dc0.h"
#include "americas/src/sub_story/game/physics/physics_140057af0.h"
#include "americas/src/sub_story/game/renderer/renderer_140162ff0.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/system/system_140489030.h"
#include "americas/src/sub_story/game/stats/stats_1404e2ae0.h"
#include "americas/src/sub_story/game/stats/stats_1404e2b20.h"
#include "americas/src/sub_story/game/audio/audio_1405e6330.h"
#include "americas/src/sub_story/game/task/ai_1405e6ae0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c6cd70.h"
#include "americas/src/sub_story/game/frontend/frontend_14102e100.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/streaming/streaming_142ef8fc0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ef9010.h"
#include "americas/src/sub_story/game/streaming/streaming_142ef9060.h"
#include "americas/src/sub_story/game/streaming/streaming_142ef9170.h"
#include "americas/src/sub_story/game/system/system_1438fdb70.h"
#include "americas/src/sub_story/game/system/system_1438fdea0.h"
#include "americas/src/sub_story/game/system/system_1438fe590.h"
#include "americas/src/sub_story/game/renderer/renderer_144db8ed0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/camera/camera_144e26e60.h"
#include "americas/src/sub_story/game/audio/audio_144e4c850.h"
#include "americas/src/sub_story/game/frontend/frontend_145218a50.h"
#include "americas/src/sub_story/game/frontend/frontend_145218ac0.h"
#include "americas/src/sub_story/game/renderer/renderer_145218b70.h"
#include "americas/src/sub_story/game/animation/animation_145218c40.h"
#include "americas/src/sub_story/game/task/ai_14532b190.h"
#include "americas/src/sub_story/game/task/ai_14532bc80.h"
#include "americas/src/sub_story/game/task/ai_14532bc90.h"

uint64_t sub_1405e6f70(struct s_1405e6f70_0 *a1, void *a2, float a3, float a4, uint8_t a5, uint8_t a6)
{
    struct s_140047dc0_0 *v1;
    uint32_t v2, v10;
    uint8_t v3, v6;
    uint64_t v4, v7, v8, v9;
    uint128_t v5;
    uint32_t local_74;
    uint8_t local_70[20];
    uint8_t local_58[16];

    v1 = (struct s_140047dc0_0 *)VCALL(a1, 82)(a1);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    local_74 = 0;
    v1 = (struct s_140047dc0_0 *)sub_140047dc0(v1, *(uint32_u *)a2, &local_74);
    if ((uint8_t)(uint64_t)v1 == 0) {
        return (uint64_t)v1;
    }
    if (a5 == 0) {
        v2 = local_74;
        v3 = a6;
        v4 = ((uint64_t (*)(FD_ANYARGS))sub_144e25fc0)(a1, v2,   &v5);
        v6 = !(as_f32((uint32_t)(insert128(v5, as_u32(as_f32((uint32_t)v5) - a3), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) >= 1.1920929e-7f);
        if (__builtin_expect(!!((v6 & (v3 ^ 1)) != 0), 0)) {
            return (v4 & 0xffffffffffffff00) | v6;
        }
        *(ptr_u *)local_70 = a1;
        *(uint32_u *)&local_70[8] = v2;
        *(float_u *)&local_70[12] = a4;
        *(ptr_u *)local_58 = local_70;
        *(float_u *)&local_70[16] = a3;
        *(ptr_u *)&local_58[8] = (void *)sub_142ef9010;
        v7 = (uint64_t)sub_141b7b630;
        v8 = (uint64_t)local_58;
        v9 = (uint64_t)sub_140004380;
    } else {
        v10 = local_74;
        *(ptr_u *)local_70 = a1;
        *(ptr_u *)local_58 = local_70;
        *(ptr_u *)&local_58[8] = (void *)sub_142ef8fc0;
        *(uint32_u *)&local_70[8] = v10;
        *(float_u *)&local_70[12] = a3;
        v7 = (uint64_t)sub_1408d04c0;
        v8 = (uint64_t)local_58;
        v9 = (uint64_t)sub_140004380;
    }
    *(uint64_u *)(v8 + 16) = v7;
    *(uint64_u *)(v8 + 24) = v9;
    v1 = (struct s_140047dc0_0 *)sub_1402e5b80(4, ((struct s_140007b80_0 *)(v8)));
    return (uint64_t)v1;
}

void sub_1405e70a0(struct s_1405e70a0_0 *a1)
{
    a1->f0x1dc_32 = 0;
    return;
}

uint64_t class_1463a25f0::sub_1405e70b0(struct s_1405e70b0_1 *a2, struct s_1400016d0_33 *a3, uint32_t a4, uint8_t a5)
{
    struct s_140047dc0_0 *v1;
    uint32_t v2, v7, v9, v11, v16, v17, v49;
    uint8_t v3, v6, v51, v53, v54, v55, v72;
    struct s_1405e70b0_33 *v4;
    uint64_t v5, v10, v15, v18, v29;
    struct s_1405e70b0_34 *v8;
    struct s_1405e70b0_35 *v12;
    uint128_t v13, v21, v22, v24, v25, v28, v30, v33, v38, v40, v42, v44, v45, v48, v52, v56, v59, v60,
        v61, v68, v69;
    struct s_1405e70b0_36 *v14;
    float v19, v20, v23, v27, v31, v32, v34, v36, v37, v39, v41, v43, v46, v47, v50, v62, v63, v64, v65,
        v66, v67, v70, v71;
    struct s_1405e70b0_38 *v26;
    bool v35;
    struct s_1405e70b0_39 *v57;
    struct s_1405e70b0_41 *v58;
    uint8_t local_121;
    uint64_t local_120;
    uint32_t local_118;
    uint8_t local_114[12];
    uint8_t local_108[16];
    uint32_t local_ec;
    uint8_t local_e8[32];

    v1 = (struct s_140047dc0_0 *)VCALL(a3, 82)(a3);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return (uint64_t)v1;
    }
    *(uint32_u *)local_114 = 0;
    v1 = (struct s_140047dc0_0 *)sub_140047dc0(v1, a4, local_114);
    if ((uint8_t)(uint64_t)v1 == 0) {
        return (uint64_t)v1;
    }
    v2 = *(uint32_u *)local_114;
    v1 = (struct s_140047dc0_0 *)sub_140c6dfb0(a3, v2);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v3 = *(uint8_t *)(((char *)((void *)v1)) + 140);
    if ((v3 & 0xfd) != 0) {
        return v3;
    }
    v4 = (struct s_1405e70b0_33 *)a3->f0x20_64;
    v5 = ((uint64_t)(sub_144e4c850(v4->f0x58_32, v4->f0x84_8)));
    if (v5 == 0) {
        return v5;
    }
    v6 = a3->f0x30_8;
    *(uint64_u *)&local_114[4] = v5;
    v7 = *(uint32_u *)&g_14abbef40;
    v8 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v6 << 3))));
    v9 = (uint32_t)(((uint64_t)a3 - v8->f0x0_64) / v8->f0x8_32) & 0x1ffff;
    v10 = ((uint64_t)(sub_142ef9060(((struct s_140163360_0 *)(a2->f0x0_64)), (((uint32_t)v6 & 0x1f) << 17) | v9 | ((*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) << 5) & 0xffc00000), a4)));
    v11 = *(uint32_u *)v10;
    local_120 = v10;
    if (v11 == 0) {
        v12 = (struct s_1405e70b0_35 *)local_120;
        v12->f0x0_32 = v7;
        v12->f0x4_32 = (uint32_t)f32_to_i64_trunc(this->f0x2c_f32 * 1000.0f) + v7;
        v12->f0x8_32 = (uint32_t)sub_144e26e60(a3, v2, 1);
        v12->f0xc_32 = ((uint32_t (*)(FD_ANYARGS))this->vt->vf27__purecall)(this, a2);
        v12->f0x14_8 = 0;
    }
    if ((uint8_t)sub_144e25430(a3, v2) == 0) {
        ((void (*)(FD_ANYARGS))sub_145219530)(a3, v2,   &v13);
        v14 = (struct s_1405e70b0_36 *)local_120;
        *(ptr_u *)local_e8 = local_108;
        v14->f0x10_32 = v13;
        *(ptr_u *)&local_e8[8] = (void *)sub_142ef9170;
        *(ptr_u *)local_108 = a3;
        *(ptr_u *)&local_e8[16] = (void *)sub_1408d04c0;
        *(uint32_u *)&local_108[8] = v2;
        *(ptr_u *)&local_e8[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_e8)));
        a2->f0x14_8 = 0;
        v14->f0x14_8 = 0;
        v1 = NULL;
    } else {
        if ((uint8_t)sub_1405e65f0(this, ((struct s_140163360_0 *)(a2->f0x0_64))) == 0) {
            v15 = 0;
        } else {
            v16 = this->f0x30_32;
            v17 = v16 & 4;
            v15 = ((uint64_t)(v17 >> 2) & 0xffffffffffffff00) | ((uint8_t)(v17 >> 2) | (v16 == 0));
        }
        v18 = local_120 + 4;
        if (v7 >= *(uint32_u *)v18) {
            v19 = this->f0x2c_f32;
            local_121 = 1;
            *(uint32_u *)v18 = v7 + (uint32_t)f32_to_i64_trunc(v19 * 1000.0f);
        } else {
            local_121 = a5;
        }
        sub_145218ac0(&local_ec, a3, v2);
        v20 = as_f32(local_ec);
        v21 = (uint128_t)as_u32(v20) ^ u128(0x8000000080000000, 0x8000000080000000);
        v22 = (uint128_t)as_u32(f32_max_x86(v20, as_f32((uint32_t)v21)));
        v23 = as_f32((uint32_t)(insert128(v21, (uint32_t)-(int32_t)!(as_f32((uint32_t)v21) <= v20), 0, 32) & v22));
        v24 = this->vt->vf28__purecall(this, a2, v22);
        if (this->f0x42_8 != 0) {
            v25 = 0x3c8efa35;
        } else {
            v25 = 0x3f800000;
        }
        v26 = (struct s_1405e70b0_38 *)local_120;
        v27 = as_f32((uint32_t)v25) * as_f32((uint32_t)v24);
        v28 = insert128(v25, as_u32(v27), 0, 32);
        v29 = this->vt->vf27__purecall(this, a2,   &v30);
        v26->f0xc_32 = v30;
        v31 = v26->f0x8_f32;
        v32 = as_f32((uint32_t)v30) - v31;
        v33 = insert128(v30, as_u32(v32), 0, 32);
        if (*(uint8_t *)(((char *)((void *)v1)) + 140) != 2) {
            *(uint32_u *)local_108 = 0;
            local_118 = 0;
            v1 = (struct s_140047dc0_0 *)sub_1438fdb70(((struct s_14002cb00_34 *)(*(uint64_u *)(*(uint64_u *)&local_114[4] + 24))), a4, local_e8, local_108, ((uint64_t)(&local_118)));
            if ((uint8_t)(uint64_t)v1 == 0) {
                return (uint64_t)v1;
            }
            v34 = as_f32((uint32_t)((uint128_t)as_u32(as_f32(local_118) - *(float_u *)local_108) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
            v35 = !(v34 >= 6.2517695f);
            if (!v35) {
                if (as_f32(as_u32(v32) & 0x7fffffff) > 0.25f) {
                    v36 = v26->f0x8_f32;
                    v37 = v26->f0xc_f32;
                    v1 = NULL;
                    do {
                        v38 = v_select32x4(insert128(v33, (uint32_t)-(int32_t)(as_f32((uint32_t)v33) < 0.0f), 0, 32), u128(0x3f0000003f000000, 0x3f0000003f000000), u128(0xbf000000bf000000, 0xbf000000bf000000));
                        v37 = as_f32((uint32_t)v38) + v37;
                        v39 = v37 - v36;
                        v33 = insert128(v38, as_u32(v39), 0, 32);
                        if ((uint32_t)(uint64_t)v1 > 1) break;
                        v1 = (struct s_140047dc0_0 *)(uint64_t)((uint32_t)(uint64_t)v1 + 1);
                    } while (as_f32(as_u32(v39) & 0x7fffffff) > 0.25f);
                    v26->f0xc_f32 = v37;
                }
            }
            if (!(v34 > 1.1920929e-7f)) {
                return (uint64_t)v1;
            }
            v40 = v33 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            if (!(as_f32((uint32_t)v40) > 1.1920929e-7f)) {
                v26->f0x10_32 = 0;
                v26->f0x14_8 = 1;
                return (uint64_t)v1;
            }
            if ((uint8_t)v15 == 0) {
                v41 = *(float_u *)&g_14abbef4c;
                if (!(v23 > 0.0f)) {
                    v42 = v_select32x4(insert128(v33, (uint32_t)-(int32_t)(as_f32((uint32_t)v33) < 0.0f), 0, 32), v28 ^ u128(0x8000000080000000, 0x8000000080000000), v28);
                } else {
                    v43 = v26->f0x10_f32;
                    v44 = v28 ^ u128(0x8000000080000000, 0x8000000080000000);
                    v45 = v_select32x4(insert128(v33, (uint32_t)-(int32_t)(as_f32((uint32_t)v33) < 0.0f), 0, 32), v44, v28);
                    v46 = f32_fma(as_f32((uint32_t)v_select32x4(insert128(v40, (uint32_t)-(int32_t)(as_f32((uint32_t)v40) * v34 <= v43 * v43 * 0.5f / v23), 0, 32), u128(0x3e8000003e800000, 0x3e8000003e800000), u128(0x3f8000003f800000, 0x3f8000003f800000))), as_f32((uint32_t)v45), -v43);
                    v42 = (uint128_t)as_u32(f32_min_x86(f32_max_x86(f32_fma(as_f32((uint32_t)v_select32x4(insert128(v45, (uint32_t)-(int32_t)(v46 < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v45, (uint32_t)-(int32_t)(v46 == 0.0f), 0, 32) & 0x3f800000)), v41 * v23, v43), as_f32((uint32_t)v44)), v27));
                }
                v26->f0x10_32 = v42;
                v47 = as_f32((uint32_t)v42) * v41 / v34;
                v48 = insert128(v42, as_u32(v47), 0, 32);
                v49 = (uint32_t)v_fcmp_ole32x4(v48, v40 ^ u128(0x8000000080000000, 0x8000000080000000)) | (uint32_t)v_fcmp_ole32x4(v40, v48);
                if (((uint8_t)v49 & 1) == 0) {
                    v50 = v47 + v26->f0x8_f32;
                    if (v35) {
                        v51 = 0;
                        v52 = insert128(v42, as_u32(f32_min_x86(f32_max_x86(v50, 0.0f), 1.0f)), 0, 32);
                        goto L_b59;
                    }
                    v52 = insert128(v42, as_u32(v50), 0, 32);
                } else {
                    v52 = v26->f0xc_32;
                    v51 = 1;
                    if (!(v34 >= 6.2517695f)) goto L_b59;
                }
                if (!(as_f32((uint32_t)v52) > 0.75f)) {
                    v52 = v_select32x4(insert128(v52, (uint32_t)-(int32_t)(as_f32((uint32_t)v52) < 0.25f), 0, 32), insert128(v52, as_u32(as_f32((uint32_t)v52) + 0.5f), 0, 32), v52);
                } else {
                    v52 = insert128(v52, as_u32(as_f32((uint32_t)v52) + -0.5f), 0, 32);
                }
                v51 = v49;
            } else {
                v52 = v26->f0xc_32;
                v26->f0x10_32 = 0;
                v51 = 1;
            }
        L_b59:
            v53 = local_121;
            v1 = (struct s_140047dc0_0 *)sub_1438fdea0(a3, a4, v52, (uint32_t)((v15 & 0xffffffffffffff00) | ((~(((uint8_t)v15 & ((uint8_t)(this->f0x1c_32 & 8) >> 3)) | (~v51 | v53)) | v53) & 1)));
            v26->f0x8_32 = v52;
            v54 = v51 & 1;
            if (!(v54 == 0)) {
                v26->f0x10_32 = 0;
            } else {
                a2->f0x14_8 = 0;
            }
            v55 = v54;
        } else {
            v56 = v33 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            if (1.1920929e-7f >= as_f32((uint32_t)v56)) {
                v26->f0x14_8 = 1;
                return v29;
            }
            v57 = ((struct s_1405e70b0_39 *)(*(ptr_u *)&local_114[4]));
            *(uint128_t *)local_e8 = 0;
            *(uint128_t *)local_108 = 0;
            v58 = ((struct s_140057af0_32 *)(*(ptr_u *)(v57->f0x18_64 + 144)));
            v1 = (struct s_140047dc0_0 *)sub_140489b50(v58->f0x3c_32, ((void *)(v58->f0x40_64)), a4, local_e8, ((uint64_t)(local_108)));
            if ((uint8_t)(uint64_t)v1 == 0) {
                return (uint64_t)v1;
            }
            v59 = v_fsub32x4(*(uint128_t *)local_e8, *(uint128_u *)local_108);
            v60 = v_shuffle32x4(v_fmul32x4(v59, v59), 0, 0, 1, 2, 7);
            v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
            v62 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7)));
            v63 = as_f32(rsqrtss(as_u32(v62)));
            v64 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v62), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v63 * v63 * v62, -0.5f, 0.5f), v63, v63) * v62), 0, 32)));
            if (!(v64 > 1.1920929e-7f)) {
                return (uint64_t)v1;
            }
            if ((uint8_t)v15 == 0) {
                v65 = *(float_u *)&g_14abbef4c;
                if (!(v23 > 0.0f)) {
                    v66 = as_f32((uint32_t)v_select32x4(insert128(v30, (uint32_t)-(int32_t)(v32 < 0.0f), 0, 32), v28 ^ u128(0x8000000080000000, 0x8000000080000000), v28));
                } else {
                    v67 = v26->f0x10_f32;
                    v68 = v28 ^ u128(0x8000000080000000, 0x8000000080000000);
                    v69 = v_select32x4(insert128(v30, (uint32_t)-(int32_t)(v32 < 0.0f), 0, 32), v68, v28);
                    v70 = f32_fma(as_f32((uint32_t)v_select32x4(insert128(v56, (uint32_t)-(int32_t)(as_f32((uint32_t)v56) * v64 <= v67 * v67 * 0.5f / v23), 0, 32), u128(0x3e8000003e800000, 0x3e8000003e800000), u128(0x3f8000003f800000, 0x3f8000003f800000))), as_f32((uint32_t)v69), -v67);
                    v66 = f32_min_x86(f32_max_x86(f32_fma(as_f32((uint32_t)v_select32x4(insert128(v69, (uint32_t)-(int32_t)(v70 < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v69, (uint32_t)-(int32_t)(v70 == 0.0f), 0, 32) & 0x3f800000)), v65 * v23, v67), as_f32((uint32_t)v68)), v27);
                }
                v55 = 1;
                v26->f0x10_f32 = v66;
                v71 = v66 * v65 / v64;
                if (!(as_f32((uint32_t)(v56 ^ u128(0x8000000080000000, 0x8000000080000000))) >= v71) && !(v71 >= as_f32((uint32_t)v56))) {
                    v55 = 0;
                    v30 = (uint128_t)as_u32(f32_min_x86(f32_max_x86(v31 + v71, 0.0f), 1.0f));
                }
            } else {
                v26->f0x10_32 = 0;
                v55 = 1;
            }
            v72 = local_121;
            v1 = (struct s_140047dc0_0 *)sub_1438fe590(a3, a4, v30, (uint32_t)((v15 & 0xffffffffffffff00) | (((((uint8_t)v15 & (uint8_t)((this->f0x1c_32 & 8) >> 3)) | ((v55 ^ 1) | v72)) ^ 1) | v72)));
            v26->f0x8_32 = v30;
            if (v55 == 0) {
                a2->f0x14_8 = 0;
            } else {
                v26->f0x10_32 = 0;
            }
        }
        v26->f0x14_8 = v55;
    }
    return (uint64_t)v1;
}

uint64_t sub_1405e78f0(struct s_1405e78f0_0 *a1, struct s_1405e78f0_1 *a2)
{
    struct s_1405e78f0_33 *v1;
    struct s_1405e78f0_34 *v2;
    uint32_t v3, v4;
    struct s_144db9200_0 *v5;
    uint64_t v6;
    struct s_1405e78f0_32 *v7;

    v1 = ((struct s_140005d90_32 *)(*(ptr_u *)(a2->f0x0_64 + 16)));
    v2 = (struct s_1405e78f0_34 *)sub_1405e63c0(v1->f0x8_32, ((void *)(v1->f0x10_64)), a1->f0x20_32);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = v2->f0x4_32;
    if (v3 == 0) {
        return (uint64_t)v2;
    }
    v4 = 0;
    v5 = (struct s_144db9200_0 *)v2->f0x8_64;
    v6 = ((uint64_t)v3 << 4) + ((uint64_t)v3 << 5);
    do {
        a2->f0x8_32 = v4;
        v2 = (struct s_1405e78f0_34 *)VCALL(a1, 17)(a1, a2, v5);
        if ((uint8_t)(uint64_t)v2 != 0) goto continue_b6;
        v7 = (struct s_1405e78f0_32 *)a2->f0x0_64;
        v2 = (struct s_1405e78f0_34 *)sub_14532b9f0(v7->f0x18_32, ((void *)(v7->f0x20_64)), v5);
        if (__builtin_expect(!!(v2 != NULL), 1)) {
            v2 = (struct s_1405e78f0_34 *)VCALL(a1, 18)(a1, a2, v2);
        }
    continue_b6:
        v4 = v4 + 1;
        v5 = ((struct s_140008d40_0 *)(((char *)((void *)v5)) + 48));
        v6 = v6 - 48;
    } while (v6 != 0);
    return (uint64_t)v2;
}

uint64_t class_1463a2390::vf7(void *a2)
{
    uint64_t v1;

    v1 = ((uint64_t)(sub_1404e2b20(this, ((void *)(*(uint64_u *)a2)))));
    if (v1 == 0) {
        return (v1 & 0xffffffffffffff00) | 1;
    }
    return VCALL(v1, 7)(v1, a2);
}

uint64_t sub_1405e79d0(struct s_1405e79d0_0 *a1, struct s_1405e79d0_1 *a2, void *a3)
{
    struct s_1405e79d0_33 *v1;
    struct s_1405e79d0_34 *v2;
    uint32_t v3, v5, v7;
    struct s_1405e79d0_35 *v4;
    uint64_t v6;
    struct s_1405e79d0_32 *v8;

    v1 = ((struct s_140005d90_32 *)(*(ptr_u *)(a2->f0x0_64 + 16)));
    v2 = (struct s_1405e79d0_34 *)sub_1405e63c0(v1->f0x8_32, ((void *)(v1->f0x10_64)), a1->f0x20_32);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = v2->f0x4_32;
    if (v3 == 0) {
        return (uint64_t)v2;
    }
    v4 = (struct s_1405e79d0_35 *)v2->f0x8_64;
    v5 = 0;
    v6 = ((uint64_t)v3 << 4) + ((uint64_t)v3 << 5);
    do {
        v7 = v4->f0x20_32;
        if (v7 > 63 || !((*(uint64_u *)a3 >> ((uint64_t)v7 & 0x3f)) & 1)) {
            v2 = (struct s_1405e79d0_34 *)(uint64_t)v7;
            goto continue_b7;
        }
        a2->f0x8_32 = v5;
        v8 = (struct s_1405e79d0_32 *)a2->f0x0_64;
        v2 = (struct s_1405e79d0_34 *)sub_14532b9f0(v8->f0x18_32, ((void *)(v8->f0x20_64)), ((struct s_140008d40_0 *)(v4)));
        if (__builtin_expect(!!(v2 != NULL), 1)) {
            v2 = (struct s_1405e79d0_34 *)VCALL(a1, 25)(a1, a2, v2);
        }
    continue_b7:
        v4 = ((struct s_14003aff0_32 *)(((char *)((void *)v4)) + 48));
        v5 = v5 + 1;
        v6 = v6 - 48;
    } while (v6 != 0);
    return (uint64_t)v2;
}

uint64_t sub_1405e7a70(void *a1)
{
    return VCALL(a1, 18)(a1);
}

uint64_t class_1463adb90::vf18(void *a2, struct s_1400016d0_33 *a3)
{
    struct s_140047dc0_0 *v1;
    uint32_t v2;
    struct s_1405e6470_0 *v3;
    uint128_t v4, v6, v7, v8, v9;
    uint8_t v5;
    uint32_t local_50;
    uint32_t local_4c;

    v1 = (struct s_140047dc0_0 *)sub_14532bc90(a3);
    if ((uint8_t)(uint64_t)v1 == 0) {
        return (uint64_t)v1;
    }
    v1 = (struct s_140047dc0_0 *)VCALL(a3, 82)(a3);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    local_50 = 0;
    sub_1405e6610(((struct s_140163360_0 *)(*(uint64_u *)a2)), &local_4c, ((char *)((void *)this)) + 44, ((char *)((void *)this)) + 40);
    v1 = (struct s_140047dc0_0 *)sub_140047dc0(v1, local_4c, &local_50);
    if ((uint8_t)(uint64_t)v1 == 0) {
        return (uint64_t)v1;
    }
    v2 = local_50;
    sub_14102e100(a3, v2, ((uint64_t)&local_50 & 0xffffffffffffff00) | 1);
    if (__builtin_expect(!!(this->f0x30_32 == 0), 0)) {
        v3 = ((struct s_140163360_0 *)(*(ptr_u *)a2));
        if (this->f0x34_32 == 0) {
            ((void (*)(FD_ANYARGS))sub_1405e6470)(v3, ((char *)((void *)this)) + 56,   &v4);
            v5 = (uint8_t)sub_1405e6ae0(((struct s_140163360_0 *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 60, 0);
        } else {
            ((void (*)(FD_ANYARGS))sub_1405e6470)(v3, ((char *)((void *)this)) + 52,   &v6);
            v7 = insert128(v6, as_u32(as_f32((uint32_t)v6) * 0.017453292f), 0, 32);
            v5 = (uint8_t)sub_1405e6ae0(((struct s_140163360_0 *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 60, 0);
            v4 = v7 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
    } else {
        ((void (*)(FD_ANYARGS))sub_1405e6470)(*(uint64_u *)a2, ((char *)((void *)this)) + 48,   &v8);
        v5 = (uint8_t)sub_1405e6ae0(((struct s_140163360_0 *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 60, 0);
        v4 = v8 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    sub_145218a50(a3, v2, (uint32_t)v4);
    if (v5 != 0) {
        v9 = 0x43480000;
    } else {
        v9 = 0x4cbebc20;
    }
    v1 = (struct s_140047dc0_0 *)sub_145218b70(a3, v2, v9);
    return (uint64_t)v1;
}

uint64_t class_1463a25f0::vf18(struct s_1405e70b0_1 *a2, struct s_1400016d0_33 *a3)
{
    uint64_t v1;
    uint32_t v2;
    uint8_t v3, v8;
    int32_t v4;
    uint128_t v5, v6, v7;
    uint32_t local_4c;

    v1 = sub_14532bc80(a3);
    if (__builtin_expect(!!((uint8_t)v1 == 0), 1)) {
        return v1;
    }
    v2 = this->f0x30_32;
    v3 = ((uint8_t)v2 & 1) == 0;
    if (__builtin_expect(!!(((v2 != 0) & v3) != 0), 1)) {
        return ((uint64_t)v2 & 0xffffffffffffff00) | v3;
    }
    sub_1405e6610(((struct s_140163360_0 *)(a2->f0x0_64)), &local_4c, ((char *)((void *)this)) + 56, ((char *)((void *)this)) + 52);
    v4 = this->f0x28_32;
    if (v4 > -1 && *(int32_u *)(a2->f0x0_64 + 560) >= v4) {
        v1 = this->sub_1405e70b0(a2, a3, local_4c, 1);
    } else {
        v5 = this->vt->vf27__purecall(this, a2);
        this->vt->vf28__purecall(this, a2,   &v6);
        if (this->f0x42_8 != 0) {
            v7 = 0x3c8efa35;
        } else {
            v7 = 0x3f800000;
        }
        v8 = (uint8_t)sub_1405e65f0(this, ((struct s_140163360_0 *)(a2->f0x0_64)));
        v1 = sub_1405e6f70(a3, &local_4c, v5, insert128(v7, as_u32(as_f32((uint32_t)v7) * as_f32((uint32_t)v6)), 0, 32), v8, (int32_t)this->f0x28_32 > -1);
    }
    return v1;
}
