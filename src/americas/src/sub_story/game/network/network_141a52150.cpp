#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a52150.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140013e80.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/script/script_14006bf90.h"
#include "americas/src/sub_story/game/system/system_14006cf70.h"
#include "americas/src/sub_story/game/control/control_14006e940.h"
#include "americas/src/sub_story/game/audio/audio_1400804c0.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/audio/audio_1400856c0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/system/system_14011d5f0.h"
#include "americas/src/sub_story/game/task/ai_14014a8e0.h"
#include "americas/src/sub_story/game/system/system_1401f5b00.h"
#include "americas/src/sub_story/game/peds/peds_140225b60.h"
#include "americas/src/sub_story/game/task/ai_1402529b0.h"
#include "americas/src/sub_story/game/task/ai_1402b1d20.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/network/network_140421850.h"
#include "americas/src/sub_story/game/peds/peds_14053f600.h"
#include "americas/src/sub_story/game/control/control_14053f9c0.h"
#include "americas/src/sub_story/game/frontend/frontend_14061bec0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/scene/scene_14095e9b0.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/system/system_140ca2fb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cd7670.h"
#include "americas/src/sub_story/game/network/network_140d651f0.h"
#include "americas/src/sub_story/game/peds/peds_140dbb4f0.h"
#include "americas/src/sub_story/game/animation/animation_140e6cf60.h"
#include "americas/src/sub_story/game/text/text_140e9e6b0.h"
#include "americas/src/sub_story/game/audio/audio_1411d6270.h"
#include "americas/src/sub_story/game/peds/peds_1415156b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417bd720.h"
#include "americas/src/sub_story/game/scene/scene_1424cd320.h"
#include "americas/src/sub_story/game/renderer/renderer_1424cec10.h"
#include "americas/src/sub_story/game/camera/camera_1433945e0.h"
#include "americas/src/sub_story/game/physics/physics_143d40290.h"
#include "americas/src/sub_story/game/animation/animation_1447a2f80.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/system/system_144e9d8c0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/audio/audio_144f857b0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb4f10.h"
#include "americas/src/sub_story/game/task/ai_14500dc40.h"
#include "americas/src/sub_story/game/network/network_14502f880.h"
#include "americas/src/sub_story/game/task/ai_145042d30.h"
#include "americas/src/sub_story/game/scene/scene_1450467f0.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"
#include "americas/src/sub_story/game/physics/physics_14509f480.h"
#include "americas/src/sub_story/game/scene/scene_14509fb10.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/audio/audio_145104ea0.h"
#include "americas/src/sub_story/game/peds/peds_145162130.h"
#include "americas/src/sub_story/game/task/ai_145226dc0.h"
#include "americas/src/sub_story/game/vfx/vfx_14525a2b0.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/network/network_1452c8460.h"
#include "americas/src/sub_story/game/network/network_1452d02b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452f6e20.h"
#include "americas/src/sub_story/game/network/network_1452f6e80.h"
#include "americas/src/sub_story/game/task/ai_1452f70d0.h"
#include "americas/src/sub_story/game/system/system_1454f4db0.h"
#include "americas/src/sub_story/game/network/network_145811c60.h"

void class_146336f90::vf6(struct s_1402529b0_3 *a2, struct s_141a52150_2 *a3)
{
    uint64_t v1, v2, v3, v8, v12, v14, v17, v20, v23, v29, v30, v31, v37, v38, v39, v40, v41, v45, v58,
        v60, v68, v70, v75, v76;
    struct s_1450467f0_0 *v4, *v32, *v42;
    struct s_141a52150_33 *v5;
    float v6, v10, v19, v21, v24, v27, v28, v46, v53, v54, v55;
    struct s_141a52150_34 *v7;
    uint128_t v9, v34, v35, v43, v49, v50, v51, v52, v61;
    struct s_141a52150_36 *v11;
    struct s_141a52150_42 *v13;
    uint8_t v15, v18, v66;
    struct s_141a52150_38 *v16;
    struct s_141a52150_40 *v22;
    bool v25;
    struct s_141a52150_44 *v26;
    struct s_141a52150_32 *v33, *v44;
    struct s_141a52150_45 *v36;
    int32_t v47;
    int16_t v48, v59;
    uint32_t v56, v62, v69, v73, v74;
    void *v57, *v63;
    struct s_141a52150_47 *v64;
    struct s_141a52150_49 *v65;
    struct s_144fb4f10_0 *v67;
    struct s_141a52150_50 *v71;
    struct s_141a52fe0_3 *v72;
    uint8_t local_158[24];
    uint8_t local_138[64];
    uint8_t local_f8[64];
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = a2->f0x0_64;
    v2 = a2->f0x8_64;
    v3 = a2->f0x28_64;
    v4 = (struct s_1450467f0_0 *)a2->f0x20_64;
    *(uint128_t *)local_138 = 0;
    *(uint32_u *)&local_138[16] = 0;
    *(uint128_u *)&local_138[24] = 0;
    *(uint64_u *)&local_138[40] = 0;
    sub_1452f6e20(((struct s_1452f6e20_0 *)(local_138)), v1, v4, ((void *)(v3)), v2);
    if (*(uint8_t *)sub_14502f880(&g_149e482b0, ((struct s_140252dd0_1 *)(local_138))) != 1 || a3->f0x0_8 != 1) {
        return;
    }
    v5 = (struct s_141a52150_33 *)sub_144e9dbe0(*(uint32_u *)(a2->f0x18_64 + 156));
    v6 = a3->f0x4_f32;
    v7 = (struct s_141a52150_34 *)sub_145105480(a2);
    v8 = v7->f0x8_64;
    if (v8 == 0) {
        v8 = *(uint64_u *)(v7->f0x0_64 + 16) + 8;
    }
    v10 = a3->f0x8_f32;
    v9 = *(uint32_u *)v8;
    v11 = (struct s_141a52150_36 *)sub_145105480(a2);
    v12 = v11->f0x8_64;
    if (v12 == 0) {
        v12 = *(uint64_u *)(v11->f0x0_64 + 16) + 8;
    }
    if (__builtin_expect(!!(*(float_u *)v12 > v6), 0)) {
        v13 = (struct s_141a52150_42 *)sub_145105480(a2);
        v14 = v13->f0x8_64;
        if (v14 == 0) {
            v14 = *(uint64_u *)(v13->f0x0_64 + 16) + 8;
        }
        v15 = v10 >= *(float_u *)v14;
    } else {
        v15 = 0;
    }
    v16 = (struct s_141a52150_38 *)sub_145105480(a2);
    v17 = v16->f0x8_64;
    if (v17 == 0) {
        v17 = *(uint64_u *)(v16->f0x0_64 + 16) + 8;
    }
    v18 = (uint32_t)v_fcmp_olt32x4((uint128_t)as_u32(v6), v9) & (uint32_t)v_fcmp_olt32x4((uint128_t)as_u32(v6), (uint128_t)as_u32(v10));
    v19 = *(float_u *)v17;
    sub_14053f600(((struct s_140013e80_0 *)(a2->f0x20_64)), ((struct class_146334668 *)(local_138)));
    v20 = ((uint64_t)(sub_145105480(a2)));
    sub_14006e940(*(uint64_u *)&local_138[16], ((struct s_1400262f0_0 *)(*(uint64_u *)&local_138[24])), ((struct class_146334660 *)(local_158)), ((struct s_14061c510_32 *)(*(uint64_u *)v20)), 0);
    v21 = a3->f0x8_f32;
    v22 = (struct s_141a52150_40 *)sub_145105480(a2);
    v23 = v22->f0x8_64;
    if (v23 == 0) {
        v23 = *(uint64_u *)(v22->f0x0_64 + 16) + 8;
    }
    v24 = v21 / *(float_u *)v23;
    this->f0x18_8 = this->f0x18_8 | v15;
    v25 = v5 == NULL;
    if ((v25 | (v15 ^ 1)) == 0) {
        v5->f0x62_8 = v5->f0x62_8 | 8;
    }
    if (__builtin_expect(!!((v18 & 1) != 0 && !v25), 1)) {
        v26 = ((struct s_140001550_33 *)(*(ptr_u *)&local_158[8]));
        if (v26 != NULL && *(uint64_u *)&local_158[16] != 0) {
            v27 = a3->f0x8_f32;
            if (v27 > 0.0f) {
                v28 = a3->f0x4_f32;
                if (v27 != v28) {
                    sub_141a529f0(v5, v26->f0x4_32, ~(uint128_t)(uint32_t)-(int32_t)(v24 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v24)), 0, 32));
                }
            }
        }
    }
    if (__builtin_expect(!!(v15 == 0), 1)) {
        return;
    }
    if (*(uint64_u *)&local_158[8] == 0 || *(uint64_u *)&local_158[16] == 0) {
        return;
    }
    v29 = a2->f0x0_64;
    v30 = a2->f0x8_64;
    v31 = a2->f0x28_64;
    v32 = (struct s_1450467f0_0 *)a2->f0x20_64;
    v33 = (struct s_141a52150_32 *)a2->f0x18_64;
    *(uint128_t *)local_138 = 0;
    *(uint32_u *)&local_138[16] = 0;
    *(uint128_u *)&local_138[24] = 0;
    *(uint64_u *)&local_138[40] = 0;
    sub_1452f6e20(((struct s_1452f6e20_0 *)(local_138)), v29, v32, ((void *)(v31)), v30);
    if (*(uint8_t *)sub_14502f880(&g_149e482b0, ((struct s_140252dd0_1 *)(local_138))) == 1) {
        sub_1452f6e80(((struct s_1404184a0_37 *)(local_158)), ((struct s_140118050_0 *)(local_138)));
        v34 = *(uint128_t *)&local_138[48];
        v35 = *(uint128_t *)&local_138[16];
        *(uint64_u *)local_f8 = a2->f0x18_64;
        *(uint128_t *)&local_f8[16] = v34;
        *(uint128_t *)&local_f8[32] = v35;
        *(uint64_u *)&local_f8[48] = 0x3f8000003f800000;
        *(uint64_u *)&local_f8[56] = 0x3f8000003f800000;
        sub_141a52d90(local_f8);
        v36 = ((struct class_1463e5de0 *)(*(ptr_u *)(a2->f0x18_64 + 32)));
        v37 = sub_1452c8460(((struct s_1404184a0_37 *)(local_158)));
        v38 = (uint32_t)sub_141a528a0(((void *)(v36->f0xf8_64)), (uint32_t)v37, 131, 151);
        local_98 = *(uint128_t *)&local_138[48];
        sub_141a52b80(((struct s_1400016d0_33 *)(a2->f0x18_64)), v38, ((struct s_140005a50_0 *)(&local_98)), a3);
    }
    v39 = a2->f0x0_64;
    v40 = a2->f0x8_64;
    v41 = a2->f0x28_64;
    v42 = (struct s_1450467f0_0 *)a2->f0x20_64;
    *(uint128_t *)local_138 = 0;
    *(uint32_u *)&local_138[16] = 0;
    *(uint128_u *)&local_138[24] = 0;
    *(uint64_u *)&local_138[40] = 0;
    sub_1452f6e20(((struct s_1452f6e20_0 *)(local_138)), v39, v42, ((void *)(v41)), v40);
    if (__builtin_expect(!!(*(uint8_t *)sub_14502f880(&g_149e48c38, ((struct s_140252dd0_1 *)(local_138))) == 1), 0)) {
        sub_14053fbe0(((struct s_1404184a0_37 *)(local_158)), local_138);
        v43 = *(uint128_t *)&local_138[48];
        v44 = (struct s_141a52150_32 *)a2->f0x18_64;
        v45 = 181;
        v46 = 3.4028235e38f;
        v47 = 181;
        do {
            v48 = *(uint16_u *)(*(uint64_u *)*(uint64_u *)(v44->f0x20_64 + 248) + (v45 << 1));
            if (v48 != -1) {
                v49 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v43, v43, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                VCALL(v44, 29)(v44, (uint32_t)v48, local_f8);
                v50 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v49, v49, 1, 3)), 0x4200000042000000, v_fneg32x4(v43)), *(uint128_u *)&local_f8[48]);
                v51 = v_shuffle32x4(v_fmul32x4(v50, v50), 0, 0, 1, 2, 7);
                v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
                v53 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7)));
                v54 = as_f32(rsqrtss(as_u32(v53)));
                v55 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v53) & as_u32(f32_fma(f32_fma(v54 * v54 * v53, -0.5f, 0.5f), v54, v54) * v53));
                v47 = v46 > v55 ? (uint32_t)v45 : (uint32_t)v47;
                v46 = f32_min_x86(v55, v46);
            }
            v45 = v45 + 1;
        } while (v45 != 201);
        v56 = a3->f0x1c_32;
        if (__builtin_expect(!!(v56 == 0), 0)) {
            *(uint64_u *)local_f8 = 0;
            sub_1450e1440(((struct s_1408f7fa0_0 *)(&local_f8[8])), 0);
        } else {
            v57 = ((char *)((void *)a3)) + (uint64_t)(v56 - 1) * 120;
            *(uint64_u *)&local_f8[16] = *(uint64_u *)(((char *)(v57)) + 72);
            *(uint128_t *)local_f8 = *(uint128_u *)(((char *)(v57)) + 56);
        }
        v58 = sub_1452f70d0(*(uint32_u *)local_f8, *(uint32_u *)&local_f8[4], 0, 0);
        if (__builtin_expect(!!((uint8_t)sub_140dbc1b0((uint32_t)v58, 0) == 0), 0)) {
            v59 = *(uint16_u *)(*(uint64_u *)*(uint64_u *)(v44->f0x20_64 + 248) + ((int64_t)v47 << 1));
            v60 = sub_144e25cf0(((struct class_146208640 *)(*(uint64_u *)(((char *)(sub_144e25990(v44->f0x9c_32))) + 24))), (uint32_t)v59);
            if ((uint16_t)v60 != 0xffff) {
                v61 = *(uint32_u *)&g_14aaec044;
                local_a8 = u128(0x3f800000, 0x0);
                sub_1411d6270(v44, (uint32_t)v60, v61, &local_a8, 0, 0, 0);
            }
        }
        sub_145811c60(((struct s_1400016d0_33 *)(a2->f0x18_64)));
    }
    if (v6 >= v19) {
        return;
    }
    v62 = a3->f0x1c_32;
    v63 = (void *)(v62 != 0 ? (uint64_t)a3 + (uint64_t)(v62 - 1) * 120 + 32 : 0);
    if ((uint8_t)sub_141a528d0(((struct s_141a528d0_0 *)(v63)), v33, *(uint32_u *)(*(uint64_u *)&local_158[8] + 4)) == 0) {
        return;
    }
    v64 = (struct s_141a52150_47 *)sub_145162130(v33->f0x9c_32);
    if (v64 != NULL) {
        v65 = (struct s_141a52150_49 *)sub_141a529a0(v64->f0x2c_32, ((void *)(v64->f0x30_64)), *(uint32_u *)(*(uint64_u *)&local_158[8] + 4));
        if (__builtin_expect(!!(v65 != NULL), 0)) {
            local_b8 = *(uint128_t *)(((char *)((void *)v65)) + 112);
            sub_144dc3790(&local_b8, local_138);
            v66 = 0;
            goto L_b37;
        }
    }
    v67 = (struct s_144fb4f10_0 *)VCALL(v33, 21)(v33);
    v68 = sub_1452c8460(((struct s_1404184a0_37 *)(local_158)));
    sub_144fb4f10(v67, local_138, (uint32_t)v68);
    v66 = 1;
    v65 = NULL;
L_b37:
    v69 = *(uint32_u *)(((char *)(v63)) + 16);
    v70 = (uint64_t)v69 & 0x1ffff;
    if (v70 != 0x1ffff) {
        v71 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v69 >> 17) & 0x1f) << 3))));
        if (__builtin_expect(!!(v71 == NULL), 1)) {
            v72 = NULL;
        } else {
            v73 = v71->f0x30_32;
            v74 = *(uint32_u *)(v71->f0x28_64 + (v70 << 2));
            v72 = (struct s_141a52fe0_3 *)((((v69 >> 22) ^ ((v74 >> 17) & 0x3ff)) | ((v74 & v73) ^ v73)) == 0 ? v71->f0x8_32 * (uint32_t)v70 + v71->f0x0_64 : 0);
        }
    } else {
        v72 = NULL;
    }
    if (__builtin_expect(!!(v66 == 0), 0)) {
        v75 = sub_1452d02b0(v65);
        v76 = v65->f0xe0_64;
    } else {
        v75 = 0;
        v76 = 0;
    }
    sub_141a52fe0(local_138, ((struct s_141a52fe0_1 *)(v65)), ((void *)(v76)), v72, (uint8_t)v75);
    return;
}

uint64_t sub_141a528a0(void *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    void *v1;
    uint64_t v2;
    uint32_t v3;

    v1 = *(ptr_u *)a1;
    v2 = a3;
    v3 = a4 - a3 + 1;
    while ((uint32_t)*(int16_u *)(((char *)(v1)) + (v2 << 1)) != a2) {
        if (v3 == 1) {
            v2 = 0xffffffff;
            break;
        }
        v2 = v2 + 1;
        v3 = v3 - 1;
    }
    return v2;
}

int8_t sub_141a528d0(struct s_141a528d0_0 *a1, struct s_141a528d0_1 *a2, uint32_t a3)
{
    struct s_141a528d0_32 *v1;
    uint64_t v2;
    struct s_141a528d0_33 *v3;
    uint32_t local_40;
    uint32_t local_3c;
    uint8_t local_38[16];
    uint8_t local_28[32];

    local_40 = a3;
    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_141a528d0_32 *)a1->f0x38_64;
    v2 = sub_1401f5c50(*(uint32_u *)((v1 == NULL ? (uint64_t)&g_14a9b1b90 : ((a1->f0x70_8 & 1) != 0 ? (uint64_t)v1 : (uint64_t)&g_14a9b1b90)) + 6156));
    if (a2 == NULL || (uint8_t)v2 == 0) {
        return 0;
    }
    v3 = (struct s_141a528d0_33 *)((void * (*)(FD_ANYARGS))sub_144e9dbe0)(a2->f0x9c_32, 144);
    if (v3 != NULL) {
        *(ptr_u *)local_38 = &local_40;
        *(ptr_u *)local_28 = local_38;
        *(ptr_u *)&local_38[8] = &local_3c;
        *(ptr_u *)&local_28[8] = (void *)sub_1447a2f80;
        local_3c = 6;
        *(ptr_u *)&local_28[16] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_28[24] = (void *)sub_140004380;
        sub_14500e4a0(v3->f0x88_32, ((void *)(v3->f0x90_64)), ((struct s_140007b80_0 *)(local_28)));
        return (local_3c & 0xfffffffa) == 0;
    }
    return 0;
}

void *sub_141a529a0(uint32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1, v2;
    float v3, v7;
    void *v4;
    struct s_141a529a0_32 *v5;
    struct s_141a529a0_33 *v6;

    if (a1 == 0) {
        return NULL;
    }
    v1 = (uint64_t)a1 << 3;
    v2 = 0;
    v3 = 1.1754944e-38f;
    v4 = NULL;
    do {
        v5 = ((struct s_141a529a0_32 *)(*(ptr_u *)(((char *)(a2)) + v2)));
        v6 = (struct s_141a529a0_33 *)v5->f0xe0_64;
        if (v6->f0x110_32 != a3) goto continue_b5;
        v7 = v6->f0xc_f32;
        if (!(v3 >= v7)) {
            v3 = v7;
            v4 = (void *)v5;
        }
    continue_b5:
        v2 = v2 + 8;
    } while (v1 != v2);
    return v4;
}

void sub_141a529f0(struct s_141a529f0_0 *a1, uint32_t a2, uint128_t a3)
{
    bool v1;
    struct s_141a529f0_32 *v2;
    uint32_t v3;
    void *v4;
    uint64_t v5, v6, v8;
    struct s_141a529f0_33 *v7;
    struct s_141a529f0_35 *v9;
    struct s_141a529f0_34 *v10;
    struct s_141a529f0_36 *v11;
    uint32_t local_8c;
    uint8_t local_88[16];
    uint8_t local_78[32];

    local_8c = a2;
    v1 = !(as_f32((uint32_t)a3) >= 1.0f);
    if (!v1 && (a1->f0x62_8 & 8) == 0) {
        *(ptr_u *)local_78 = local_88;
        *(ptr_u *)&local_78[8] = (void *)sub_143d40810;
        *(ptr_u *)local_88 = &local_8c;
        *(ptr_u *)&local_88[8] = a1;
        *(ptr_u *)&local_78[16] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_78[24] = (void *)sub_140004380;
        sub_14500e4a0(a1->f0x88_32, ((void *)(a1->f0x90_64)), ((struct s_140007b80_0 *)(local_78)));
    }
    v2 = (struct s_141a529f0_32 *)sub_145162130(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x2c_32;
    if (v3 == 0) {
        return;
    }
    v4 = (void *)v2->f0x30_64;
    v5 = (uint64_t)v3 << 3;
    v6 = 0;
    do {
        v7 = ((struct s_140225b60_0 *)(*(ptr_u *)(((char *)(v4)) + v6)));
        if (*(uint32_u *)(v7->f0xe0_64 + 272) != local_8c) goto continue_b15;
        if (__builtin_expect(!!(v1), 1)) {
            v8 = sub_14509fb10(((struct s_14006aa70_0 *)(v7)));
            sub_14061c290(v7, 0);
            if ((uint8_t)v8 != 0) {
                sub_1450436f0(((struct s_1450436f0_0 *)(v7)), 1);
            }
        } else {
            sub_14061c290(v7, 1);
            a1->f0x62_8 = a1->f0x62_8 | 8;
        }
        if (!(1.0f > as_f32((uint32_t)a3))) goto continue_b15;
        v9 = (struct s_141a529f0_35 *)sub_14509f480(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
        if (v9 == NULL) goto continue_b15;
        v10 = (struct s_141a529f0_34 *)v7->f0xe0_64;
        v11 = (struct s_141a529f0_36 *)sub_144e9db80(v9->f0x14_32, ((struct s_140348d30_0 *)(v9->f0x18_64)), v10->f0xa0_32);
        if (v11 != NULL) {
            v11->f0x1e_16 = v10->f0x6e_16;
            sub_14061c450(((struct s_14061c460_0 *)(v11)), a3);
        }
    continue_b15:
        v6 = v6 + 8;
    } while (v5 != v6);
    return;
}

void sub_141a52b80(struct s_141a52b80_0 *a1, uint32_t a2, struct s_141a52b80_2 *a3, struct s_141a52b80_3 *a4)
{
    uint64_t v1, v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13;
    uint32_t v14;
    void *v15;
    struct s_141a52b80_32 *v16;
    uint32_t local_3cc;
    uint8_t local_3c8[680];
    uint8_t local_4e[38];

    if ((uint8_t)sub_144ec3620(a1, 25.0f) == 0) {
        return;
    }
    if ((uint8_t)sub_14006bf90() != 0) {
        return;
    }
    if ((uint8_t)sub_144f862d0() != 0) {
        return;
    }
    v1 = ((uint64_t)(sub_14006cf70(((void *)(sub_14506c3d0(a1->f0x9c_32))))));
    if (v1 == 0) {
        return;
    }
    v2 = *(uint64_u *)(v1 + ((uint64_t)(a2 - 131 > 1) << 3) + 28);
    sub_1452b3070(((struct s_1402232b0_2 *)(local_3c8)));
    v3 = a3->f0x0_32;
    v4 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    v5 = a3->f0x4_32;
    v6 = a3->f0x8_32;
    v7 = v_fmuladd32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a1)) + 96), v_fmuladd32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a1)) + 80), v_fmuladd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a1)) + 64), v4)));
    v8 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v9 = v_shuffle32x4(v7, v4, 0, 1, 2, 7);
    v10 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v8), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v8, v8), v9));
    v11 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v10));
    v12 = v_shuffle32x4(v_shuffle32x4(v7, v_fmuladd32x4(v_fneg32x4(v10), u128(0x4200000042000000, 0x4200000042000000), v9), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v11, v11, 0, 0, 0, 0), v4), 0, 1, 2, 7);
    v13 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v12, v12, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)local_3c8 = v_fmuladd32x4(v_shuffle64x2(v13, v13, 1, 3), 0x4200000042000000, v12);
    *(uint32_u *)&local_3c8[676] = 0xa478703e;
    if (a4 != NULL) {
        v14 = a4->f0x1c_32;
        if (v14 != 0) {
            v15 = ((char *)((void *)a4)) + (uint64_t)(v14 - 1) * 120;
            v16 = ((struct s_140422260_33 *)(*(ptr_u *)(((char *)(v15)) + 88)));
            sub_141a52d50(&local_3cc, *(uint32_u *)((v16 == NULL ? (uint64_t)&g_14a9b1b90 : ((*(uint8_t *)(((char *)(v15)) + 144) & 1) != 0 ? (uint64_t)v16 : (uint64_t)&g_14a9b1b90)) + 6156), 0);
            sub_140ca3230(((struct s_1402232b0_2 *)(local_3c8)), 0x46f11fde, local_3cc);
        }
    }
    sub_1415156b0(((void *)(sub_14506c3d0(a1->f0x9c_32))), v2, a1, local_3c8, 1, 1, 0);
    sub_144de1380(local_4e);
    return;
}

void sub_141a52d50(void *a1, uint32_t a2, uint8_t a3)
{
    uint32_t v1, v2;

    *(uint32_u *)a1 = 0x1d632ba1;
    if (__builtin_expect(!!(a3 != 0), 0)) {
        v1 = 0x461e92af;
    } else {
        v2 = a2 - 2;
        if (v2 > 7) {
            return;
        }
        if (!(((uint32_t)207 >> (v2 & 0x1f)) & 1)) {
            return;
        }
        v1 = *(uint32_u *)(g_1465fc324 + ((uint64_t)v2 << 2));
    }
    *(uint32_u *)a1 = v1;
    return;
}

void sub_141a52d90(void *a1)
{
    struct s_141a52d90_32 *v1;
    uint8_t v2;
    struct s_141a52d90_33 *v3;
    int32_t v4, v16;
    uint128_t v5, v6, v9, v10, v11, v12, v13, v14, v15, v18, v20, v21;
    struct s_141a52d90_34 *v7;
    uint64_t v8;
    struct s_144e40a00_0 *v17;
    v256_t v19;
    uint8_t local_178[80];
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[16];
    uint8_t local_d8[32];
    uint8_t local_b8[128];

    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)a1));
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x30_8;
    v3 = ((struct s_14001b020_1 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v2 << 3))));
    v4 = (uint32_t)(((uint64_t)v1 - v3->f0x0_64) / v3->f0x8_32) << 2;
    if (!((*(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v2 << 4)) + ((uint64_t)(v4 >> 5) << 2)) >> (v4 & 0x1f)) & 1)) {
        return;
    }
    v5 = *(uint128_t *)(((char *)(a1)) + 16);
    v6 = *(uint128_t *)(((char *)(a1)) + 48);
    v7 = (struct s_141a52d90_34 *)sub_14525a3b0(v1);
    if (v7 == NULL) {
        return;
    }
    v8 = sub_1417bd720(v7->f0xc_32);
    if (v8 == 0 || *(uint32_u *)v8 == 0) {
        return;
    }
    local_118 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_118, local_e8);
    ((uint64_t (*)(FD_ANYARGS))sub_144e75ec0)(local_e8, 0,   &v9);
    if (as_f32((uint32_t)v9) > 400.0f) {
        return;
    }
    v10 = (uint64_t)v5;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v10, 0)) & 7) == 0) {
        v11 = u128(0x3f800000, 0x0);
    } else {
        v12 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v15 = rsqrtps(v14);
        v11 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), v10);
    }
    local_f8 = u128(0x3f800000, 0x0);
    local_108 = v5;
    local_128 = v11;
    sub_1454f4db0(local_178, &local_108, &local_128, &local_f8);
    v16 = *(uint32_u *)v8;
    v17 = (struct s_144e40a00_0 *)sub_144db7a10(v1->f0x9c_32);
    if (v17 == NULL) {
        *(uint128_t *)local_b8 = 0;
    } else {
        sub_144e40a00(v17, local_b8);
    }
    *(ptr_u *)local_b8 = (void *)&g_149e48c40;
    v18 = *(uint128_t *)local_b8;
    *(ptr_u *)local_d8 = local_b8;
    *(ptr_u *)&local_d8[8] = (void *)sub_1433945e0;
    *(ptr_u *)&local_d8[16] = (void *)sub_1424cd4b0;
    *(ptr_u *)&local_d8[24] = (void *)sub_140004380;
    *(uint128_t *)&local_178[64] = v18;
    v19 = *(v256_u *)local_178;
    *(v256_u *)&local_b8[48] = *(v256_u *)&local_178[32];
    v20 = *(uint128_u *)&local_178[48];
    v21 = *(uint128_u *)&local_178[64];
    *(v256_u *)&local_b8[16] = v19;
    *(uint128_u *)&local_b8[64] = v20;
    *(uint128_u *)&local_b8[80] = v21;
    *(uint128_t *)&local_b8[96] = v6;
    *(ptr_u *)&local_b8[112] = v1;
    *(uint32_u *)&local_b8[120] = v16;
    *(uint32_u *)&local_b8[124] = 0xffffffff;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_d8)));
    return;
}

void sub_141a52fe0(void *a1, struct s_141a52fe0_1 *a2, void *a3, struct s_141a52fe0_3 *a4, uint8_t a5)
{
    uint32_t v1, v3, v5, v7, v10, v16;
    struct s_141a52fe0_32 *v2;
    struct s_141a52fe0_34 *v4;
    bool v6;
    uint8_t v8, v12;
    struct s_141a52fe0_33 *v9;
    struct s_141a52fe0_35 *v11;
    uint64_t v13, v14;
    struct s_141a52fe0_36 *v15;
    struct s_1424d2d80_0 *v17;
    uint8_t local_a8[111];

    if (a4 == NULL) {
        return;
    }
    if (a4->f0x30_8 != 3) {
        return;
    }
    v1 = a4->f0x9c_32;
    v2 = (struct s_141a52fe0_32 *)sub_145226dc0(v1);
    if ((uint8_t)sub_144e238f0(v1) == 0) {
        if (v2 == NULL) {
            return;
        }
        v3 = v2->f0x664_32;
        if (v3 == 0x1ffff) {
            return;
        }
        v4 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
        v5 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)(v3 & 0x1ffff) << 2));
        if ((~v5 & v4->f0x30_32) != 0) {
            return;
        }
        if ((v5 & 0x7fe0000) != (v3 & 0xfffe0000)) {
            return;
        }
        if (v4->f0x0_64 == 0) {
            return;
        }
    }
    *(uint32_u *)&local_a8[8] = 0x1ffff;
    *(v256_u *)&local_a8[48] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_a8[80] = 0;
    *(uint64_u *)&local_a8[96] = 0;
    *(uint64_u *)&local_a8[103] = 0;
    v6 = a2 == NULL;
    if (v6) {
        v7 = 0x1ffff;
    } else {
        v8 = a2->f0x30_8;
        v9 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v8 << 3))));
        v10 = (uint32_t)(((uint64_t)a2 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
        v7 = (((uint32_t)v8 & 0x1f) << 17) | v10 | ((*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) << 5) & 0xffc00000);
    }
    v11 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe7d8));
    *(uint32_u *)local_a8 = v7;
    v12 = a5;
    v13 = (uint32_t)(((uint64_t)a4 - v11->f0x0_64) / v11->f0x8_32) & 0x1ffff;
    *(uint32_u *)&local_a8[4] = v13 + ((*(uint32_u *)(v11->f0x28_64 + (v13 << 2)) << 5) & 0xffc00000) + 0x60000;
    *(ptr_u *)&local_a8[16] = a3;
    *(uint128_t *)&local_a8[32] = *(uint128_t *)a1;
    if (v6) {
        v14 = 0xb45fb232b3560102;
    } else {
        v15 = (struct s_141a52fe0_36 *)a2->f0x20_64;
        if (v15 == NULL) {
            v14 = 0;
        } else {
            v14 = v15->f0x60_64;
        }
    }
    v16 = *(uint32_u *)&g_14abbef40;
    *(uint64_u *)&local_a8[88] = v14;
    *(uint32_u *)&local_a8[96] = v16;
    v17 = ((struct s_140d65210_0 *)(*(ptr_u *)&g_14a9e9058));
    *(uint32_u *)&local_a8[104] = 3;
    *(uint8_t *)&local_a8[110] = v12;
    sub_1424d2d80(v17, ((struct s_141560de0_43 *)(local_a8)));
    return;
}
