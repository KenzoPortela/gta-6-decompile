#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1411d0d30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_1400668b0.h"
#include "americas/src/sub_story/game/audio/audio_1400720b0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7490.h"
#include "americas/src/sub_story/game/task/ai_14014bac0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/renderer/renderer_1402096b0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/network/network_140280e60.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/streaming/streaming_140315730.h"
#include "americas/src/sub_story/game/physics/physics_140341340.h"
#include "americas/src/sub_story/game/renderer/renderer_1404adea0.h"
#include "americas/src/sub_story/game/network/network_1404e0560.h"
#include "americas/src/sub_story/game/peds/peds_140544050.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/audio/audio_14062c2a0.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/peds/peds_1407fb110.h"
#include "americas/src/sub_story/game/peds/peds_140803d20.h"
#include "americas/src/sub_story/game/peds/peds_140803d40.h"
#include "americas/src/sub_story/game/script/script_14089b2f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e7310.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/audio/audio_14092db00.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/task/ai_140ac44d0.h"
#include "americas/src/sub_story/game/task/ai_140ac45a0.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/camera/camera_140b2e630.h"
#include "americas/src/sub_story/game/renderer/renderer_140c8dcd0.h"
#include "americas/src/sub_story/game/network/network_140d66160.h"
#include "americas/src/sub_story/game/frontend/frontend_140da58e0.h"
#include "americas/src/sub_story/game/camera/camera_140dd2f70.h"
#include "americas/src/sub_story/game/task/ai_140eccb60.h"
#include "americas/src/sub_story/game/scene/scene_141081720.h"
#include "americas/src/sub_story/game/frontend/frontend_1410ea7d0.h"
#include "americas/src/sub_story/game/frontend/frontend_1410eaa40.h"
#include "americas/src/sub_story/game/audio/audio_1411d2e40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141254790.h"
#include "americas/src/sub_story/game/renderer/renderer_141259440.h"
#include "americas/src/sub_story/game/renderer/renderer_141323450.h"
#include "americas/src/sub_story/game/renderer/renderer_141401180.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141495030.h"
#include "americas/src/sub_story/game/network/network_1414e3a90.h"
#include "americas/src/sub_story/game/scene/scene_141556c10.h"
#include "americas/src/sub_story/game/audio/audio_14157c310.h"
#include "americas/src/sub_story/game/renderer/renderer_1415a4d00.h"
#include "americas/src/sub_story/game/renderer/renderer_14164fb50.h"
#include "americas/src/sub_story/game/frontend/frontend_14167ccb0.h"
#include "americas/src/sub_story/game/frontend/frontend_1418f5950.h"
#include "americas/src/sub_story/game/network/network_141a6f2d0.h"
#include "americas/src/sub_story/game/frontend/frontend_141a91a00.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141bbacf0.h"
#include "americas/src/sub_story/game/audio/audio_14205f690.h"
#include "americas/src/sub_story/game/peds/peds_1420b1f70.h"
#include "americas/src/sub_story/game/renderer/renderer_14210da30.h"
#include "americas/src/sub_story/game/renderer/renderer_14210db20.h"
#include "americas/src/sub_story/game/renderer/renderer_14210dbd0.h"
#include "americas/src/sub_story/game/frontend/frontend_14210dcd0.h"
#include "americas/src/sub_story/game/peds/peds_142d46840.h"
#include "americas/src/sub_story/game/camera/camera_143854420.h"
#include "americas/src/sub_story/game/scene/scene_144119f80.h"
#include "americas/src/sub_story/game/peds/peds_1446b8020.h"
#include "americas/src/sub_story/game/peds/peds_1446d2be0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144e2e850.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/frontend/frontend_144ed5ad0.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/scene/scene_144f809d0.h"
#include "americas/src/sub_story/game/audio/audio_144f87000.h"
#include "americas/src/sub_story/game/camera/camera_1450e1860.h"
#include "americas/src/sub_story/game/peds/peds_1450ed6c0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/scene/scene_145109ec0.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/peds/peds_1451edd10.h"
#include "americas/src/sub_story/game/renderer/renderer_14528e1d0.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"
#include "americas/src/sub_story/game/renderer/renderer_145304df0.h"
#include "americas/src/sub_story/game/renderer/renderer_145305070.h"
#include "americas/src/sub_story/game/frontend/frontend_145430d20.h"
#include "americas/src/sub_story/game/audio/audio_145464d60.h"
#include "americas/src/sub_story/game/camera/camera_1457617d0.h"
#include "americas/src/sub_story/game/audio/audio_1457c2220.h"
#include "americas/src/sub_story/game/renderer/renderer_1458e3390.h"

int32_t class_146663950::vf21()
{
    uint32_t v1, v5, v6, v10, v15, v22, v24, v25, v26, v33, v34, v39, v47;
    uint64_t v2, v3, v7, v9, v12, v14, v17, v20, v32, v35, v38, v46;
    struct s_1411d0d30_32 *v4;
    struct s_1411d0d30_33 *v8;
    struct s_1411d0d30_34 *v11;
    uint8_t v13, v16, v37;
    struct s_1411d0d30_37 *v18;
    struct s_1411d0d30_38 *v19;
    int32_t v21;
    struct s_1411d0d30_35 *v23;
    struct s_14529f360_0 *v27;
    uint128_t v28, v29, v30, v40, v41, v42, v43;
    float v31, v44;
    struct s_1411d0d30_36 *v36;
    struct s_14529f360_0 *v45;
    uint64_t local_a0;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = this->f0x140_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (__builtin_expect(!!(v2 == 0x1ffff), 1)) {
        v3 = 0;
        sub_144ecf9b0();
        return v3;
    }
    v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (__builtin_expect(!!(v4 == NULL), 1)) {
        v3 = 0;
        sub_144ecf9b0();
        return v3;
    }
    v5 = *(uint32_u *)(v4->f0x28_64 + (v2 << 2));
    if (((v5 >> 17) & 0x3ff) != v1 >> 22) {
        v3 = 0;
        sub_144ecf9b0();
        return v3;
    }
    v6 = v4->f0x30_32;
    if ((v5 & v6) != v6) {
        v3 = 0;
        sub_144ecf9b0();
        return v3;
    }
    v7 = v4->f0x0_64;
    if (v7 == 0) {
        v3 = 0;
        sub_144ecf9b0();
        return v3;
    }
    v8 = (struct s_1411d0d30_33 *)this->f0x10_64;
    v9 = (uint32_t)v2 * v4->f0x8_32;
    v10 = v8->f0x9c_32;
    if ((uint8_t)sub_144da28f0(v10) != 0) {
        v3 = 0;
        sub_144ecf9b0();
        return v3;
    }
    v11 = (struct s_1411d0d30_34 *)sub_144dd7540(v10);
    if (v11 == NULL) {
        v3 = 0;
        sub_144ecf9b0();
        return v3;
    }
    if (sub_144eb3780(*(uint32_u *)(v7 + v9 + 156)) == 0) {
        v3 = ((uint64_t)v10 & 0xffffffffffffff00) | 1;
        sub_144ecf9b0();
        return v3;
    }
    v12 = ((uint64_t)(sub_144e371c0(v10)));
    v13 = *(uint8_t *)(v12 + 99);
    if (__builtin_expect(!!((v11->f0x3b_8 & 2) != 0), 0)) {
        v14 = (v7 & 0xffffffffffffff00) | 1;
        if ((this->f0x1b8_8 & 8) == 0) goto L_b11;
    }
    if (__builtin_expect(!!(v11->f0x4dc_32 == 1), 0)) {
        v15 = v11->f0x4e4_32;
        local_a0 = v12;
        v16 = (v13 & 2) >> 1;
        v17 = sub_144e2e850(v15);
        if ((v16 | (uint8_t)v17) != 0) {
            v12 = local_a0;
            v14 = (uint32_t)v17;
        } else {
            v18 = (struct s_1411d0d30_37 *)sub_144d9f7c0(v10);
            v12 = local_a0;
            if (v18 == NULL) {
                v14 = 0;
            } else {
                v19 = (struct s_1411d0d30_38 *)v18->f0x6e70_64;
                if (v19 == NULL) {
                    v14 = 0;
                } else {
                    v20 = sub_1411d1320(((void *)(v19->f0x48_64)));
                    v14 = (uint32_t)v20;
                }
            }
        }
    } else {
        v14 = 0;
    }
L_b11:
    v3 = ((uint64_t)v10 & 0xffffffffffffff00) | 1;
    v21 = (int32_t)(this->f0xd0_32 << 7) >> 25;
    if (__builtin_expect(!!(v21 == 3), 1)) {
        v22 = this->f0x140_32;
        v23 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v22 >> 17) & 0x1f) << 3))));
        v24 = v22 & 0x1ffff;
        v25 = v23->f0x30_32;
        v26 = *(uint32_u *)(v23->f0x28_64 + ((uint64_t)v24 << 2));
        local_88 = *(uint128_t *)(((((v22 >> 22) ^ ((v26 >> 17) & 0x3ff)) | ((v26 & v25) ^ v25)) == 0 ? v24 * v23->f0x8_32 + v23->f0x0_64 : 0) + 112);
        sub_144dc3790(&local_88, &local_68);
        v27 = (struct s_14529f360_0 *)sub_144dd79f0(v8->f0x9c_32);
        local_98 = *(uint128_t *)(((char *)((void *)v8)) + 112);
        sub_144dc3790(&local_98, &local_78);
        v28 = v_fsub32x4(local_78, local_68);
        v29 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
        v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
        v31 = as_f32((uint32_t)sub_1411d1260(this));
        if (__builtin_expect(!!(v31 * v31 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7)))), 0)) {
            *(uint8_t *)(v12 + 98) = 1;
            sub_144ecf9b0();
            return v3;
        }
        if (v27 != NULL) {
            if ((uint8_t)sub_1451565c0(this->f0x548_32, this->f0x560_32) != 0) {
                v32 = sub_1407fb410(v27, ((struct class_1461bf888 *)(((char *)((void *)this)) + 1288)));
                goto L_b16;
            }
        }
        goto L_b46;
    }
    if (v21 > 44) {
        if (v21 != 46) {
            if (v21 == 45) goto L_b42;
            if (v21 != 56) {
                v33 = 0;
                goto L_b45;
            }
        }
        if ((v13 & 2) != 0) {
            v33 = 1;
            goto L_b45;
        }
        v32 = sub_1411d2580(this);
        goto L_b16;
    }
    v34 = v21 - 1;
    if (v34 > 37) {
        v33 = 0;
    } else {
        v35 = *(int32_u *)(g_14676bdc4 + ((uint64_t)v34 << 2)) + (uint64_t)g_14676bdc4;
        switch ((uint64_t)v34) {
        case 0:
            *(uint8_t *)(v12 + 98) = 1;
            sub_144ecf9b0();
            return v3;
        case 1: case 2: case 5: case 8: case 9: case 11: case 12: case 14: case 17: case 18: case 19: case 20: case 21: case 23: case 24: case 27: case 29: case 32: case 33: case 34: case 35: case 36:
            v33 = 0;
            goto L_b45;
        case 3:
            v32 = sub_1411d2d10(this);
            goto L_b16;
        case 4:
            sub_141254850(((struct s_14096a6c0_0 *)(this->f0x6d8_64)));
            v36 = (struct s_1411d0d30_36 *)this->f0x6d8_64;
            v32 = ((uint64_t)v36 & 0xffffffffffffff00) | (uint8_t)(v36->f0xb0_32 != 3);
            goto L_b16;
        case 6:
            if (__builtin_expect(!!((uint8_t)sub_1411d1230(*(uint32_u *)(this->f0x10_64 + 156)) != 0), 0)) {
                v37 = 1;
            } else {
                v38 = sub_1411d2930(this);
                v39 = (v14 & 0xffffffffffffff00) | ((uint8_t)v14 | ((uint8_t)sub_1411d2660(this, (uint32_t)v38, 0, 0) ^ 1));
                sub_1411d1990(((struct s_1400016d0_33 *)(this->f0x10_64)), (uint32_t)v38);
                v37 = v39;
            }
            sub_141254850(((struct s_14096a6c0_0 *)(this->f0x6d8_64)));
            if (*(uint32_u *)(this->f0x6d8_64 + 176) - 1 < 2) {
                *(uint8_t *)(v12 + 98) = 1;
                sub_144ecf9b0();
                return v3;
            }
            if (v37 == 0) goto L_b17;
            *(uint8_t *)(v12 + 98) = 1;
            sub_144ecf9b0();
            return v3;
        case 7:
            if ((uint8_t)sub_1458e3390(v8) == 0) {
                v3 = (uint32_t)v14;
            } else {
                v40 = *(uint128_t *)(((char *)((void *)v8)) + 112);
                v41 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v40, v40, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v42 = v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v41, v41, 1, 3), 0x4200000042000000, v40), *(uint128_u *)(((char *)((void *)this)) + 1904));
                v43 = v_fmul32x4(v42, v42);
                v44 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7)));
                if (!(0.64000005f > v44)) {
                    v3 = ((uint64_t)v10 & 0xffffffffffffff00) | (((2.25f > v44) & ((this->f0x4c3_8 & 2) == 0)) | (uint8_t)v14);
                }
            }
            v45 = (struct s_14529f360_0 *)sub_144dd79f0(v8->f0x9c_32);
            if (v45 != NULL) {
                if ((uint8_t)sub_1451565c0(this->f0x548_32, this->f0x560_32) != 0) {
                    v46 = sub_1407fb410(v45, ((struct class_1461bf888 *)(((char *)((void *)this)) + 1288)));
                    v47 = (v3 & 0xffffffffffffff00) | 1;
                    if ((((uint8_t)v46 | (uint8_t)v3) & 1) == 0) {
                        v3 = v47;
                        goto L_b17;
                    }
                    *(uint8_t *)(v12 + 98) = 1;
                    v3 = v47;
                    sub_144ecf9b0();
                    return v3;
                }
            }
            v33 = 1;
            v14 = (uint32_t)v3;
            goto L_b45;
        case 10:
            v32 = (v35 & 0xffffffffffffff00) | (uint8_t)(this->f0x700_32 == 4);
            goto L_b16;
        case 13:
            if (__builtin_expect(!!((v13 & 2) != 0), 0)) {
                v33 = 1;
                goto L_b45;
            }
            v32 = (v35 & 0xffffffffffffff00) | ((this->f0x1b8_8 & 8) >> 3);
            goto L_b16;
        case 15: case 16: case 22: case 25: case 26: case 31: case 37:
            break;
        case 28: case 30:
            v32 = sub_1458e3390(v8);
            goto L_b16;
        default:
            __unreachable();
        }
    L_b42:
        if (__builtin_expect(!!((v13 & 2) == 0), 1)) {
            v32 = sub_1411d25d0(this);
            goto L_b16;
        }
        v33 = 1;
    }
L_b45:
    v3 = v33;
    goto L_b46;
L_b16:
    if (((uint8_t)v32 | (uint8_t)v14) != 0) {
        *(uint8_t *)(v12 + 98) = 1;
        sub_144ecf9b0();
        return v3;
    L_b46:
        if ((uint8_t)v14 != 0) {
            *(uint8_t *)(v12 + 98) = 1;
            sub_144ecf9b0();
            return v3;
        }
    }
L_b17:
    sub_1411d1b00(this);
    sub_1411d1340(this);
    sub_144ecf9b0();
    return v3;
}

int8_t sub_1411d1230(uint32_t a1)
{
    struct s_1411d1230_32 *v1;
    uint8_t v2;
    uint64_t v3;

    v1 = (struct s_1411d1230_32 *)sub_144dd7540(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v3 = sub_1411d19f0(v1->f0x4e4_32);
        v2 = (uint32_t)v3 != -1;
    }
    return v2;
}

uint128_t sub_1411d1260(struct class_146663950 *a1)
{
    uint32_t v1, v3, v4, v5;
    struct s_1411d1260_32 *v2;
    float v6;

    if ((a1->f0x1bc_8 & 8) != 0 || (a1->f0x1bb_8 & 0x10) != 0) {
        return *(uint32_u *)&g_14a951798;
    }
    v1 = a1->f0x140_32;
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    v3 = v1 & 0x1ffff;
    v4 = v2->f0x30_32;
    v5 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    v6 = f32_fma(*(float_u *)&g_14a951794, 0.5f, *(float_u *)(*(uint64_u *)(((((v1 >> 22) ^ ((v5 >> 17) & 0x3ff)) | ((v5 & v4) ^ v4)) == 0 ? v3 * v2->f0x8_32 + v2->f0x0_64 : 0) + 32) + 44));
    return v_select32x4(insert128(0x3f000000, (uint32_t)-(int32_t)(v6 < 0.01f), 0, 32), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a), insert128(0x41f00000, as_u32(f32_min_x86(30.0f, v6)), 0, 32));
}

uint64_t sub_1411d1320(void *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return VCALL(a1, 27)(a1);
}

void sub_1411d1340(struct class_146663950 *a1)
{
    struct s_1411d1340_32 *v1;
    uint8_t v2;
    uint64_t v3, v7, v8, v9;
    uint32_t v4;
    struct s_1411d1340_33 *v5;
    struct s_1411d1340_34 *v6;
    uint8_t local_28[16];

    v1 = (struct s_1411d1340_32 *)sub_1411d14d0(a1->f0x140_32);
    if ((uint8_t)sub_1411d1550(a1, v1) != 0) {
        *(uint32_u *)local_28 = 1;
        v2 = v1->f0xfa_8;
        *(uint32_u *)&local_28[4] = v2 == 5 ? (uint32_t)4000 : 1000;
        *(uint64_u *)&local_28[8] = 0;
        sub_1457617d0(v1, ((struct s_1457617d0_1 *)(local_28)));
        v3 = a1->f0x4c0_64;
        if (!((v3 >> 28) & 1)) {
            a1->f0x4c0_64 = v3 | 0x10000000;
        }
        v4 = v1->f0x9c_32;
        v5 = (struct s_1411d1340_33 *)sub_144eb3750(v4);
        if (v5 != NULL) {
            sub_140dd3000(v5->f0x9c_32, 67); return;
        }
        if ((uint8_t)sub_1411d1950(v1->f0x30_8, v4) == 0) {
            return;
        }
        v6 = (struct s_1411d1340_34 *)sub_144f80af0(v4);
        if (v6 == NULL) {
            return;
        }
        if ((v6->f0x7e8_8 & 1) != 0) {
            return;
        }
        sub_141bbacf0(v1, 0, 1, -1.0f, 0, 1);
        v7 = a1->f0x4c0_64;
        if ((v7 >> 29) & 1) {
            return;
        }
        v8 = v7 | 0x20000000;
    } else {
        v9 = a1->f0x4c0_64;
        if (__builtin_expect(!!(((v1 == NULL) | !((v9 >> 29) & 1)) == 0), 1)) {
            sub_141bbacf0(v1, 0, 0, -1.0f, 0, 1);
            v9 = a1->f0x4c0_64;
            if ((v9 >> 29) & 1) {
                v9 = v9 & 0xffffffffdfffffff;
                a1->f0x4c0_64 = v9;
            }
        }
        if (!((v9 >> 28) & 1)) {
            return;
        }
        v8 = v9 & 0xffffffffefffffff;
    }
    a1->f0x4c0_64 = v8;
    return;
}

void *sub_1411d14d0(uint32_t a1)
{
    uint32_t v1, v3, v4;
    struct s_1411d14d0_32 *v2;
    void *v5, *v6;

    v1 = a1 & 0x1ffff;
    if (v1 == 0x1ffff) {
        return NULL;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a1 >> 17) & 0x1f) << 3))));
    if (v2 == NULL) {
        return NULL;
    }
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v1 << 2));
    if (((v3 >> 17) & 0x3ff) != a1 >> 22) {
        return NULL;
    }
    v4 = v2->f0x30_32;
    if ((v3 & v4) != v4) {
        v5 = NULL;
    } else {
        v6 = (void *)v2->f0x0_64;
        if (v6 == NULL) {
            v5 = NULL;
        } else {
            if (__builtin_expect(!!(*(uint8_t *)(((char *)(v6)) + v2->f0x8_32 * v1 + 48) != 2), 1)) {
                return NULL;
            }
            v5 = ((char *)(v6)) + v1 * v2->f0x8_32;
        }
    }
    return v5;
}

int32_t sub_1411d1550(struct class_146663950 *a1, struct s_1411d1550_1 *a2)
{
    struct s_1411d1550_32 *v1;
    uint32_t v2, v5, v11, v13;
    struct s_1411d1550_33 *v3;
    uint8_t v4, v10;
    uint128_t v6;
    float v7;
    struct s_1411d1550_34 *v8;
    struct s_1411d1550_35 *v9;
    uint64_t v12;

    if (a2 == NULL) {
        return 0;
    }
    v1 = (struct s_1411d1550_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_1411d1550_33 *)sub_1450ed6c0(v2);
    if (__builtin_expect(!!(v3 != NULL && v3->f0x14c_8 != 0), 0)) {
        v4 = v3->f0x10_64 == (uint64_t)a2;
    } else {
        v4 = 0;
    }
    if (v4 != 0 || ((uint32_t)a1->f0x4c0_64 & 0x10000000) != 0) {
        v5 = v2;
    } else {
        v6 = sub_1411d1700(a1, 0);
        v7 = *(float_u *)&g_14a9518e4;
        if (as_f32((uint32_t)v6) > v7 * v7) {
            return 0;
        }
        v5 = v1->f0x9c_32;
    }
    v8 = (struct s_1411d1550_34 *)sub_144dd7540(v5);
    if (v8 == NULL) {
        if (__builtin_expect(!!((int32_t)a1->f0x1c4_32 <= -1), 1)) {
            return 0;
        }
    } else if ((v8->f0x54c_8 & 1) != 0 || (int32_t)a1->f0x1c4_32 < 0) {
        return 0;
    }
    v9 = (struct s_1411d1550_35 *)sub_144eb3750(a2->f0x9c_32);
    if (__builtin_expect(!!(v9 != NULL), 0)) {
        if ((uint8_t)sub_144e238f0(v9->f0x9c_32) != 0) {
            if ((((void *)v9 != v1) & (uint8_t)sub_140b2f3d0(v5)) != 0) {
                v10 = 1;
                goto L_b15;
            }
            return 0;
        }
    }
    if (__builtin_expect(!!((void *)v9 == v1), 1)) {
        return 0;
    }
    v9 = NULL;
    v10 = 0;
L_b15:
    if ((uint8_t)sub_1411d20e0(a1) != 0) {
        return 0;
    }
    v11 = ((uint64_t)v9 & 0xffffffffffffff00) | 1;
    if ((a1->f0x1cb_8 & 2) != 0) {
        return v11;
    }
    if ((uint8_t)sub_1411d1950(a2->f0x30_8, a2->f0x9c_32) != 0) {
        if (__builtin_expect(!!((v4 | v10) != 0), 1)) {
            return 0;
        }
        v12 = sub_14062d540(v1->f0x9c_32, a2, (__clobbered_r8 & 0xffffffffffffff00) | 1, 0);
    } else {
        v13 = a1->f0x310_32;
        if (v13 == -1 || (a1->f0x1bc_8 & 0x10) == 0) {
            return 0;
        }
        if ((uint8_t)sub_14092e500(a2, v13, 11) != 0) {
            return v11;
        }
        v12 = sub_140c8dcd0(((struct s_1400016d0_33 *)(a1->f0x10_64)), a2, 0x47bf9de2);
    }
    if ((uint8_t)v12 == 0) {
        return v11;
    }
    return 0;
}

uint128_t sub_1411d1700(struct class_146663950 *a1, uint8_t a2)
{
    uint128_t v1, v2, v3, v4;
    uint128_t local_68;
    uint8_t local_58[64];

    if (__builtin_expect(!!((a1->f0x1c9_8 & 0x40) != 0), 0)) {
        v1 = *(uint128_t *)(((char *)((void *)a1)) + 1040);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v1, 0)) & 7) != 0) {
            local_68 = *(uint128_t *)(a1->f0x10_64 + 112);
            sub_144dc3790(&local_68, local_58);
            v2 = v_fsub32x4(*(uint128_t *)local_58, v1);
            v3 = v_fmul32x4(v2, v2);
            return v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        }
    }
    *(v256_u *)local_58 = v256(0, 0, 0, 0);
    *(v256_u *)&local_58[32] = v256(0, 0, 0, 0);
    *(uint32_u *)local_58 = 0x3f800000;
    *(uint32_u *)&local_58[20] = 0x3f800000;
    *(uint32_u *)&local_58[40] = 0x3f800000;
    v4 = sub_1411d17a0(a1, local_58, a2);
    return v4;
}

uint128_t sub_1411d17a0(struct class_146663950 *a1, void *a2, uint8_t a3)
{
    int32_t v1, v4, v5, v7, v12;
    uint64_t v2, v15;
    struct s_1411d17a0_32 *v3;
    void *v6, *v8;
    v256_t v9;
    uint128_t v10, v11, v16;
    struct s_1411d17a0_33 *v13;
    struct s_1411d17a0_34 *v14;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[64];

    v1 = a1->f0x140_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return 0x7f7fffff;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return 0x7f7fffff;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return 0x7f7fffff;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return 0x7f7fffff;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return 0x7f7fffff;
    }
    v7 = a1->f0x310_32;
    if (v7 == -1) {
        return 0x7f7fffff;
    }
    v8 = ((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32;
    local_88 = *(uint128_t *)(a1->f0x10_64 + 112);
    sub_144dc3790(&local_88, &local_a8);
    sub_14096c770(local_78, ((struct s_1400016d0_33 *)(v8)), v7, 0, 0);
    v9 = *(v256_u *)local_78;
    *(v256_u *)(((char *)(a2)) + 32) = *(v256_u *)&local_78[32];
    *(v256_u *)a2 = v9;
    if (__builtin_expect(!!(a3 == 0), 1)) {
        v10 = v_fsub32x4(local_a8, *(uint128_u *)(((char *)(a2)) + 48));
        v11 = v_fmul32x4(v10, v10);
        return v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    }
    v12 = a1->f0x310_32;
    v13 = (struct s_1411d17a0_33 *)sub_14096f800(((struct s_1400016d0_33 *)(v8)), v12);
    if (v13 == NULL) {
        v10 = v_fsub32x4(local_a8, *(uint128_u *)(((char *)(a2)) + 48));
        v11 = v_fmul32x4(v10, v10);
        return v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    }
    v14 = ((struct s_14000b830_32 *)(*(ptr_u *)(((char *)(v8)) + 32)));
    if (__builtin_expect(!!(v14 == NULL), 0)) {
        v15 = 0;
    } else {
        v15 = v14->f0x60_64;
    }
    ((void (*)(FD_ANYARGS))sub_14096f760)(v13->f0x10_64, v15,   &v16);
    if (as_f32((uint32_t)v16) > 0.0f) {
        local_98 = local_a8;
        sub_1414e3a90(local_78, a2, ((struct s_1400016d0_33 *)(v8)), v12, ((uint64_t)(&local_98)));
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)local_78)) & 7) != 0) {
            *(uint128_t *)(((char *)(a2)) + 48) = *(uint128_t *)local_78;
        }
    }
    v10 = v_fsub32x4(local_a8, *(uint128_u *)(((char *)(a2)) + 48));
    v11 = v_fmul32x4(v10, v10);
    return v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
}

int8_t sub_1411d1950(uint8_t a1, uint32_t a2)
{
    struct s_1411d1950_32 *v1;

    if (a1 == 2) {
        if (__builtin_expect(!!((uint8_t)sub_14510e7b0(a2) != 0), 0)) {
            v1 = (struct s_1411d1950_32 *)sub_144f80af0(a2);
            return v1->f0x688_f32 > 0.0f;
        }
    }
    return 0;
}

void sub_1411d1990(struct s_1411d1990_0 *a1, uint32_t a2)
{
    uint64_t v1;
    struct s_140264ac0_0 *v2;
    uint8_t local_1;

    if (((a1 != NULL) & *(uint8_t *)(g_14666d4d0 + a2)) == 1) {
        v1 = ((uint64_t (*)(FD_ANYARGS))sub_144e6ea40)(a1->f0x9c_32, 208);
        if (v1 != 0) {
            v2 = (struct s_140264ac0_0 *)((void * (*)(FD_ANYARGS))sub_144e6e9f0)(v1, 208);
            local_1 = 1;
            sub_140264ac0(v2, 0xccf4083d, &local_1, 3);
        }
    }
    return;
}

int32_t sub_1411d19f0(int32_t a1)
{
    if (__builtin_expect(!!(a1 > -293963102), 1)) {
        if (a1 <= 61579964) {
            if (a1 == 44210105) {
                return 15;
            }
            if (a1 == -293963101) {
                return 19;
            }
            if (a1 != -124255571) {
                return 0xffffffff;
            }
            return 27;
        }
        if (a1 <= 1259392519) {
            if (__builtin_expect(!!(a1 > 811469808), 0)) {
                if (a1 == 811469809) {
                    return 33;
                }
                if (a1 != 1007996981) {
                    return 0xffffffff;
                }
                return 26;
            }
            if (a1 == 61579965) {
                return 18;
            }
            if (a1 != 532750420) {
                return 0xffffffff;
            }
            return 55;
        }
        if (a1 <= 1643448260) {
            if (a1 == 1259392520) {
                return 17;
            }
            if (a1 != 1259919053) {
                return 0xffffffff;
            }
            return 43;
        }
        if (a1 == 1643448261 || a1 == 1790933046) {
            return 33;
        }
        if (a1 != 1796745652) {
            return 0xffffffff;
        }
    } else {
        if (__builtin_expect(!!(a1 >= -500299630), 0)) {
            if (a1 != -500299630) {
                return 0xffffffff;
            }
            return 15;
        }
        if (a1 == -1131150392) {
            return 32;
        }
        if (a1 == -1023576859) {
            return 33;
        }
        if (a1 != -643926581) {
            return 0xffffffff;
        }
    }
    return 44;
}

void sub_1411d1b00(struct class_146663950 *a1)
{
    uint32_t v1, v5, v6, v9, v10, v11, v16, v17, v19, v24, v28;
    uint64_t v2, v20, v22, v23, v29, v31, v32, v36;
    struct s_1411d1b00_33 *v3, *v35;
    struct s_1411d1b00_32 *v4;
    struct s_1411d1b00_34 *v7;
    struct s_1411d1b00_35 *v8;
    uint8_t v12, v25;
    uint128_t v13, v33;
    float v14, v34;
    void *v15;
    struct s_141a6fd30_1 *v18;
    struct s_141a6fd30_1 *v21;
    struct s_1411d1b00_36 *v26;
    int32_t v27;
    struct s_1411d1b00_37 *v30;

    v1 = a1->f0x140_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (__builtin_expect(!!(v2 == 0x1ffff), 0)) {
        v3 = NULL;
    } else {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v4 == NULL) {
            v3 = NULL;
        } else {
            v5 = v4->f0x30_32;
            v6 = *(uint32_u *)(v4->f0x28_64 + (v2 << 2));
            v3 = (struct s_1411d1b00_33 *)((((v1 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v4->f0x8_32 * (uint32_t)v2 + v4->f0x0_64 : 0);
        }
    }
    v7 = (struct s_1411d1b00_34 *)a1->f0x10_64;
    v8 = (struct s_1411d1b00_35 *)sub_1400f7490(v3->f0x9c_32);
    if (__builtin_expect(!!(v8 == NULL), 1)) {
        return;
    }
    if ((uint8_t)sub_14092e5c0(v8->f0x8_64, a1->f0x310_32) == 0) {
        return;
    }
    v9 = a1->f0xd0_32;
    v10 = (int32_t)(v9 << 7) >> 25;
    if (__builtin_expect(!!(v10 == 10), 0)) {
        if ((v9 & 0x1fc0000) == 0x300000) {
            return;
        }
        if (((uint32_t)a1->f0x4c0_64 & 0x80000) != 0) {
            return;
        }
    } else if (v10 == 11 || (v9 & 0x1fc0000) == 0x300000) {
        return;
    }
    if (__builtin_expect(!!((a1->f0x1cb_8 & 4) != 0), 0)) {
        if ((uint8_t)sub_140d66160(v8, v7, 0, 1) == 0) {
            return;
        }
        v11 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
    } else {
        v11 = v10;
    }
    if (__builtin_expect(!!((v11 | 4) == 14), 1)) {
        v12 = (uint8_t)sub_1411d2e40(a1);
    } else {
        v12 = 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_1411d20e0(a1) == 0 && (((a1->f0xd0_32 & 0x1fc0000) == 0x380000) | v12) == 0), 1)) {
        v13 = sub_1411d1700(a1, 0);
        v14 = *(float_u *)&g_14a9518dc;
        if (as_f32((uint32_t)v13) > v14 * v14) {
            return;
        }
        if ((uint8_t)sub_1411d23f0(a1, v7->f0x9c_32) != 0) {
            return;
        }
    }
    v15 = ((char *)((void *)v8)) + 280;
    if (__builtin_expect(!!((uint8_t)sub_1411d2090(a1) == 0), 1)) {
        v16 = a1->f0xd0_32;
        if (__builtin_expect(!!((int8_t)a1->f0x1c2_8 < 0), 0)) {
            v17 = *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)((v16 & 0x1fc0000) == 0xac0000) << 3) + 792);
            v18 = (struct s_141a6fd30_1 *)sub_14528e880(((struct class_1465a9410 *)(v15)), v17);
            if (v18 != NULL) {
                if ((a1->f0xd0_32 & 0x1fc0000) != 0xac0000) {
                    sub_1411d24c0(a1->f0x10_64, a1->f0x140_32, v18);
                } else if ((uint8_t)sub_144e2dfb0(v7->f0x9c_32) == 0) {
                    sub_1411d24c0(a1->f0x10_64, a1->f0x140_32, v18);
                } else {
                    sub_141a6fd20(((void *)(a1->f0x10_64)), v18);
                }
            }
            v19 = a1->f0x314_32;
            if (__builtin_expect(!!(v17 == v19), 1)) {
                return;
            }
            if (__builtin_expect(!!((int32_t)(a1->f0xd0_32 << 7) < 1107296256), 0)) {
                if ((uint8_t)sub_1418f5950(a1, 1) == 0) {
                    return;
                }
                v20 = a1->f0x314_32;
            } else {
                v20 = v19;
            }
            v21 = (struct s_141a6fd30_1 *)sub_14528e880(((struct class_1465a9410 *)(v15)), v20);
            if (v21 == NULL) {
                return;
            }
            v22 = a1->f0x10_64;
            v23 = a1->f0x140_32;
            sub_1411d24c0(v22, v23, v21); return;
        }
        if ((int32_t)(v16 << 7) > 1543503871) {
            v24 = a1->f0x314_32;
            if (a1->f0x318_32 == v24) {
                v25 = 0;
            } else if ((uint8_t)sub_1451edeb0(v8->f0x8_64, v24) == 0) {
                v25 = 0;
            } else {
                v26 = (struct s_1411d1b00_36 *)sub_14528e880(((struct class_1465a9410 *)(v15)), v24);
                if (v26 == NULL) {
                    v25 = 0;
                } else {
                    sub_1411d24c0(a1->f0x10_64, a1->f0x140_32, v26);
                    if ((uint8_t)sub_14020cf90(((void *)(v26->f0x10_64)), v7) == 0) {
                        v25 = 0;
                    } else {
                        v25 = sub_140565290(v3->f0x9c_32, a1->f0x318_32) == (uint64_t)v7;
                    }
                }
            }
        } else {
            v25 = 0;
        }
        v27 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
        if (v27 < 7) {
            if (v27 != 1) {
                return;
            }
            if ((uint8_t)sub_141557dc0(a1) != 0) {
                return;
            }
        }
        v28 = a1->f0x318_32;
        if ((v25 | ((uint8_t)sub_1451edeb0(v8->f0x8_64, v28) ^ 1)) == 0 && (a1->f0x1cb_8 & 0x40) == 0) {
            v29 = sub_14528e880(((struct class_1465a9410 *)(v15)), v28);
            if (v29 != 0) {
                sub_1411d24c0(a1->f0x10_64, a1->f0x140_32, ((void *)(v29)));
            }
        }
        if (__builtin_expect(!!((a1->f0xd0_32 & 0x1fc0000) == 0xc00000), 0)) {
            v30 = (struct s_1411d1b00_37 *)sub_144dd7540(v7->f0x9c_32);
            if (v30 != NULL) {
                if ((uint8_t)sub_140ac45a0(v30->f0x4e0_32) == 0) {
                    if ((uint8_t)sub_140ac45a0(v30->f0x4e4_32) == 0) {
                        v31 = sub_1408e7f90(v7);
                        v32 = sub_14528e880(((struct class_1465a9410 *)(v15)), (uint32_t)v31);
                        if (v32 != 0) {
                            sub_1411d24c0(a1->f0x10_64, a1->f0x140_32, ((void *)(v32)));
                        }
                    }
                }
            }
        }
        if (__builtin_expect(!!(a1->f0x33d_8 != 1), 1)) {
            return;
        }
        if (v12 == 0) {
            v33 = sub_1411d1700(a1, 1);
            v34 = *(float_u *)&g_14a951834;
            if (!(v34 * v34 > as_f32((uint32_t)v33))) {
                return;
            }
        }
        v21 = (struct s_141a6fd30_1 *)sub_14092e770(((struct class_1465a9410 *)(v15)), a1->f0x310_32);
        if (v21 == NULL) {
            return;
        }
        v35 = v3->f0x30_8 == 2 ? v3 : NULL;
        if ((int32_t)(a1->f0xd0_32 << 7) < 1543503872) {
            v22 = a1->f0x10_64;
            v23 = a1->f0x140_32;
            sub_1411d24c0(v22, v23, v21); return;
        }
        if (__builtin_expect(!!((uint8_t)sub_141401180(v7, 0.4f) == 0), 1)) {
            if (v35 == NULL) {
                v22 = a1->f0x10_64;
                v23 = a1->f0x140_32;
                sub_1411d24c0(v22, v23, v21); return;
            }
            if ((uint8_t)sub_14510e7b0(v35->f0x9c_32) != 0) {
                v22 = a1->f0x10_64;
                v23 = a1->f0x140_32;
                sub_1411d24c0(v22, v23, v21); return;
            }
        }
        sub_141a6fd20(((void *)(a1->f0x10_64)), v21); return;
    }
    v36 = sub_14528e880(((struct class_1465a9410 *)(v15)), a1->f0x318_32);
    v21 = (struct s_141a6fd30_1 *)sub_14528e880(((struct class_1465a9410 *)(v15)), a1->f0x314_32);
    if (__builtin_expect(!!(v36 == 0 || v21 == NULL), 0)) {
        return;
    }
    sub_1411d24c0(a1->f0x10_64, a1->f0x140_32, ((void *)(v36)));
    v22 = a1->f0x10_64;
    v23 = a1->f0x140_32;
    sub_1411d24c0(v22, v23, v21); return;
}

int32_t sub_1411d2090(struct class_146663950 *a1)
{
    uint32_t v1, v2;
    struct s_1457c2220_1 *v3;

    v1 = a1->f0x314_32;
    if (v1 != -1) {
        v2 = a1->f0x318_32;
        if (v2 != -1 && v2 != v1) {
            v3 = (struct s_1457c2220_1 *)sub_1450fb340(a1->f0x140_32);
            return sub_1457c2220(((struct s_1400016d0_33 *)(a1->f0x10_64)), v3, v2);
        }
    }
    return 0;
}

int32_t sub_1411d20e0(struct class_146663950 *a1)
{
    uint64_t v1, v12;
    uint32_t v2, v3, v5, v6, v7, v8;
    struct s_1411d20e0_32 *v4;
    void *v9;
    struct s_1411d20e0_33 *v10;
    struct s_1411d20e0_34 *v11;

    if ((uint8_t)sub_1411d22a0(a1) == 0) {
        v1 = 0;
    } else {
        v2 = a1->f0x140_32;
        v3 = a1->f0x310_32;
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
        v5 = v2 & 0x1ffff;
        v6 = v4->f0x30_32;
        v7 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        v8 = v7 >> 17;
        v9 = (void *)((((v2 >> 22) ^ (v8 & 0x3ff)) | ((v7 & v6) ^ v6)) == 0 ? v5 * v4->f0x8_32 + v4->f0x0_64 : 0);
        v10 = (struct s_1411d20e0_33 *)((uint64_t (*)(FD_ANYARGS))sub_140803d20)(v9, v3, (uint8_t)v8, (uint8_t)v6);
        if (v10 == NULL || (v10->f0x58_8 & 8) == 0) {
            v11 = (struct s_1411d20e0_34 *)sub_144ed5ad0(((struct s_1400016d0_33 *)(v9)), v3);
            if (v11 == NULL) {
                v1 = ((uint64_t)v3 & 0xffffffffffffff00) | 1;
            } else {
                v1 = ((uint64_t)v3 & 0xffffffffffffff00) | (uint8_t)(v11->f0x34_32 != 8);
            }
            if ((uint8_t)sub_1411d21e0(((struct s_1400016d0_33 *)(a1->f0x10_64)), v2, __noarg) != 0) {
                return v1;
            }
            v12 = sub_145305070(((struct s_1400016d0_33 *)(v9)), a1->f0x318_32);
            if (v12 == 0 || ((*(uint8_t *)(v12 + 49) & 1) == 0 && (*(uint8_t *)(v12 + 53) & 0x40) == 0)) {
                v1 = (v1 & 0xffffffffffffff00) | ((a1->f0x1b8_8 & 8) >> 3);
            }
        } else {
            v1 = ((uint64_t)v3 & 0xffffffffffffff00) | 1;
        }
    }
    return v1;
}

int32_t sub_1411d21e0(struct s_1411d21e0_0 *a1, uint32_t a2, uint64_t a3)
{
    uint32_t v1, v4, v5, v6, v9;
    struct s_14062d540_1 *v2;
    struct s_1411d21e0_32 *v3;
    struct s_1411d21e0_33 *v7;
    uint16_t v8;

    v1 = a2 & 0x1ffff;
    if (__builtin_expect(!!(v1 == 0x1ffff), 0)) {
        v2 = NULL;
    } else {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a2 >> 17) & 0x1f) << 3))));
        if (__builtin_expect(!!(v3 == NULL), 0)) {
            a3 = (uint64_t)g_14abbe7c0;
            v2 = NULL;
        } else {
            v4 = v3->f0x30_32;
            v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v1 << 2));
            v6 = (v5 & v4) ^ v4;
            v2 = (struct s_14062d540_1 *)((((a2 >> 22) ^ ((v5 >> 17) & 0x3ff)) | v6) == 0 ? v1 * v3->f0x8_32 + v3->f0x0_64 : 0);
            a3 = v6;
        }
    }
    v7 = (struct s_1411d21e0_33 *)sub_145430d20(v2);
    if (v7 == NULL) {
        return 0;
    }
    v8 = v7->f0x48_32;
    if (__builtin_expect(!!(((uint8_t)v8 & 2) != 0), 1)) {
        return ((uint64_t)a1 & 0xffffffffffffff00) | 1;
    }
    if ((v8 >> 14) & 1) {
        v9 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
        if ((uint8_t)sub_14062d540(a1->f0x9c_32, v2, (a3 & 0xffffffffffffff00) | 1, 0) != 0) {
            return v9;
        }
    }
    return 0;
}

int32_t sub_1411d22a0(struct class_146663950 *a1)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v7;
    struct s_1411d22a0_32 *v3;
    void *v6, *v10;
    struct s_1411d22a0_33 *v8;
    struct s_1411d22a0_34 *v9;

    v1 = a1->f0x140_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return 0;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return 0;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return 0;
    }
    v5 = v3->f0x30_32;
    if (__builtin_expect(!!((v4 & v5) != v5), 1)) {
        return 0;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return 0;
    }
    v7 = (uint32_t)v2 * v3->f0x8_32;
    if ((uint8_t)sub_1411d23b0(a1) != 0) {
        return 0;
    }
    if ((uint8_t)sub_1450e1860(((struct s_1400016d0_33 *)(((char *)(v6)) + v7)), a1->f0x318_32) == 0 || (a1->f0x1ba_8 & 0x20) != 0) {
        return 0;
    }
    v8 = (struct s_1411d22a0_33 *)sub_1411d14d0(v1);
    if (v8 == NULL) {
        return 1;
    }
    v9 = (struct s_1411d22a0_34 *)a1->f0x10_64;
    if ((uint8_t)sub_14089b2f0(v9, v8->f0x9c_32, 1) == 0) {
        return 1;
    }
    v10 = (void *)sub_144eda820(v9->f0x9c_32);
    if (v10 == NULL) {
        return 1;
    }
    if ((uint8_t)sub_141323450(v10, 20) != 0) {
        return 1;
    }
    return 0;
}

int32_t sub_1411d23b0(struct class_146663950 *a1)
{
    uint64_t rax;
    uint32_t v1, v2;

    v1 = (rax & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(((uint32_t)a1->f0x1b8_16 & 0x802) == 0), 1)) {
        v2 = a1->f0x1c8_32;
        if (!((v2 >> 30) & 1) && (a1->f0x1c1_8 & 0x40) == 0) {
            v1 = (v2 >> 26) & 1;
        }
    }
    return v1;
}

int32_t sub_1411d23f0(struct class_146663950 *a1, uint32_t a2)
{
    uint64_t v1;
    struct s_1411d23f0_32 *v2;
    struct s_1411d23f0_33 *v3;
    uint128_t v4;
    float v5;

    v1 = a2;
    if (__builtin_expect(!!((uint8_t)sub_1411d2490(a2, 90) == 0 || (int32_t)(a1->f0xd0_32 << 7) > 469762047), 1)) {
        return 0;
    }
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_145464d60)(a2, 90)   != 0) {
        return 0;
    }
    v2 = (struct s_1411d23f0_32 *)((void * (*)(FD_ANYARGS))sub_144d9f7c0)(a2, 90);
    if (v2 != NULL) {
        v3 = (struct s_1411d23f0_33 *)v2->f0x6e68_64;
        if (v3 != NULL) {
            if ((uint8_t)sub_1406d3bd0(v3->f0x24_32, 0x1a10b2a1) != 0) {
                v4 = sub_1411d1700(a1, 0);
                v5 = *(float_u *)&g_14a9518e0;
                if (v5 * v5 > as_f32((uint32_t)v4)) {
                    return 0;
                }
                v1 = 0;
            }
        }
    }
    sub_1446df020(a1);
    sub_1446df140(a1);
    return (v1 & 0xffffffffffffff00) | 1;
}

int8_t sub_1411d2490(uint32_t a1, uint32_t a2)
{
    struct s_1411d2490_32 *v1;
    uint8_t v2;
    uint32_t v3;

    v1 = (struct s_1411d2490_32 *)sub_144dd7540(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v3 = v1->f0x554_32;
        v2 = (v3 >> (a2 & 0x1f)) & 1;
    }
    return v2;
}

uint64_t sub_1411d24c0(uint64_t a1, uint32_t a2, void *a3)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_1411d24c0_32 *v3;
    uint8_t local_40[24];
    uint8_t local_28[32];

    v1 = a2 & 0x1ffff;
    if (v1 == 0x1ffff) {
        v2 = 0;
    } else {
        v3 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a2 >> 17) & 0x1f) << 3))));
        if (v3 == NULL) {
            v2 = 0;
        } else {
            v4 = v3->f0x30_32;
            v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v1 << 2));
            v2 = (((a2 >> 22) ^ ((v5 >> 17) & 0x3ff)) | ((v5 & v4) ^ v4)) == 0 ? v1 * v3->f0x8_32 + v3->f0x0_64 : 0;
        }
    }
    *(ptr_u *)local_40 = a3;
    *(uint64_u *)&local_40[8] = a1;
    *(uint64_u *)&local_40[16] = v2;
    *(ptr_u *)local_28 = local_40;
    *(ptr_u *)&local_28[8] = (void *)sub_1446b8020;
    *(ptr_u *)&local_28[16] = (void *)sub_141b7b630;
    *(ptr_u *)&local_28[24] = (void *)sub_140004380;
    return ((uint64_t)(sub_1402e5b80(5, ((struct s_140007b80_0 *)(local_28)))));
}

int32_t sub_1411d2580(struct class_146663950 *a1)
{
    uint64_t rsi;
    uint64_t v1;
    uint32_t v2;
    struct s_1411d2580_33 *v3;

    v1 = sub_1411d25d0(a1);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        return v2;
    }
    v3 = (struct s_1411d2580_33 *)sub_144dd7540(*(uint32_u *)(a1->f0x10_64 + 156));
    if (__builtin_expect(!!(v3 == NULL || (v3->f0x54d_8 & 2) == 0 || (int32_t)v3->f0x38_32 > -1), 1)) {
        v2 = 0;
    } else {
        a1->f0x33e_8 = 1;
    }
    return v2;
}

int8_t sub_1411d25d0(struct class_146663950 *a1)
{
    struct s_1411d25d0_33 *v1;
    uint32_t v2, v4, v5;
    uint8_t v3;
    float v6;

    v1 = (struct s_1411d25d0_33 *)sub_144dd7540(*(uint32_u *)(a1->f0x10_64 + 156));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return 0;
    }
    v2 = v1->f0x4dc_32;
    v3 = 1;
    if (v2 == 3 || v2 == 0) {
        return v3;
    }
    v4 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
    v5 = v4 - 35;
    if (__builtin_expect(!!(v5 < 9), 0)) {
        switch ((uint64_t)v5) {
        case 0: case 8:
            break;
        case 1:
            return 0;
        case 2: case 3: case 4: case 7:
            v6 = 7.0f;
            return a1->f0xd4_f32 > v6;
        case 5: case 6:
            v6 = 1000.0f;
            return a1->f0xd4_f32 > v6;
        default:
            __unreachable();
        }
    } else if (v4 != 26) {
        v6 = 7.0f;
        return a1->f0xd4_f32 > v6;
    }
    v6 = 10.0f;
    return a1->f0xd4_f32 > v6;
}

int32_t sub_1411d2660(struct class_146663950 *a1, uint32_t a2, uint32_t a3, uint64_t a4)
{
    uint32_t v1, v8, v9, v10, v13, v22;
    struct s_1411d2660_32 *v2;
    uint64_t v3, v4, v5, v20, v29;
    struct s_1411d2660_33 *v6;
    struct s_1411d2660_1 *v7;
    struct s_1411d2660_34 *v11;
    int8_t v12, v21, v28, v31;
    uint128_t v14, v16, v17, v18, v23, v26;
    struct s_144e2d5a0_0 *v15;
    float v19, v24, v27;
    struct s_144119f80_0 *v25;
    struct s_142d4ac60_1 *v30;
    uint64_t local_60;
    uint128_t local_58;

    v1 = a1->f0x140_32;
    v2 = (struct s_1411d2660_32 *)a1->f0x10_64;
    v3 = a3;
    v4 = (uint64_t)v1 & 0x1ffff;
    if (v4 == 0x1ffff) {
        v5 = a4;
        v6 = NULL;
    } else {
        v7 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v7 == NULL) {
            v5 = a4;
            v6 = NULL;
        } else {
            v8 = v7->f0x30_32;
            v9 = *(uint32_u *)(v7->f0x28_64 + (v4 << 2));
            v10 = (v9 >> 17) & 0x3ff;
            v5 = v10;
            v6 = (struct s_1411d2660_33 *)((((v1 >> 22) ^ v10) | ((v9 & v8) ^ v8)) == 0 ? v7->f0x8_32 * (uint32_t)v4 + v7->f0x0_64 : 0);
        }
    }
    v11 = (struct s_1411d2660_34 *)sub_144d9f7c0(v2->f0x9c_32);
    if (v11 == NULL) {
        v12 = 0;
    } else {
        v13 = v11->f0x1550_32;
        local_58 = *(uint128_t *)(((char *)((void *)v11)) + 5440);
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_58, v13, 1,   &v14);
        v15 = (struct s_144e2d5a0_0 *)sub_144edcaf0(v11);
        sub_141083180(v11->f0x8_64, ((struct s_140008a30_3 *)(&local_60)), v15, v14);
        v16 = local_60;
        v17 = v_fmul32x4(v16, v16);
        v12 = f32_sqrt(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)))) > 1.5f;
        v5 = __clobbered_r9;
    }
    if (__builtin_expect(!!(a2 == 3), 1)) {
        v18 = sub_1411d1700(a1, 1);
        v19 = *(float_u *)&g_14a951834 + -1.0f;
    } else {
        if (a2 == 11) {
            if ((uint8_t)a4 == 0) {
                return 0;
            }
            v20 = 9;
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v20);
            return 0;
        }
        v21 = v12 | (uint8_t)a3;
        if ((a2 & 0xfffffffe) != 6) {
            v22 = (v3 & 0xffffffffffffff00) | 1;
            if (__builtin_expect(!!(a2 == 20), 0)) {
                v23 = sub_1411d1700(a1, 1);
                v24 = *(float_u *)&g_14a9518f8;
                if (!(v24 * v24 >= as_f32((uint32_t)v23))) {
                    return v22;
                }
                v25 = (struct s_144119f80_0 *)sub_1400f7490(v6->f0x9c_32);
                if (v25 == NULL) {
                    return v22;
                }
                sub_144119f80(v25, v2);
                return v22;
            }
            if (a2 != 5) {
                if (a2 != 4) {
                    return v22;
                }
                v26 = sub_1411d1700(a1, 1);
                v27 = *(float_u *)(g_14a95182c + ((uint64_t)v21 << 2));
                v28 = !(v27 * v27 >= as_f32((uint32_t)v26));
                if ((((uint8_t)a4 ^ 1) | v28) != 0) {
                    return (v3 & 0xffffffffffffff00) | v28;
                }
                v20 = 11;
                sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v20);
                return 0;
            }
            if (sub_1402096b0(v2, 0, 0, v5) != 0) {
                return v22;
            }
            v29 = ((uint64_t)(sub_1400f7490(v6->f0x9c_32)));
            if (v29 == 0) {
                return v22;
            }
            v30 = (struct s_142d4ac60_1 *)sub_144eb37f0(((void *)(v29 + 64)));
            if (v30 == NULL) {
                return v22;
            }
            sub_142d4ac60(v2, v30);
            return v22;
        }
        v18 = sub_1411d1700(a1, 1);
        v19 = *(float_u *)(g_14a95182c + ((uint64_t)v21 << 2));
    }
    v31 = !(v19 * v19 >= as_f32((uint32_t)v18));
    if ((((uint8_t)a4 ^ 1) | v31) != 0) {
        return (v3 & 0xffffffffffffff00) | v31;
    }
    v20 = 10;
    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v20);
    return 0;
}

uint64_t sub_1411d2930(struct class_146663950 *a1)
{
    struct s_1411d2930_32 *v1;
    uint32_t v2, v4, v8, v9, v11, v15, v16, v18;
    struct s_1411d2930_33 *v3;
    uint64_t v5, v20;
    struct s_1411d2930_35 *v6;
    struct s_1411d2930_34 *v7;
    bool v10;
    uint8_t v12;
    struct s_1411d2930_36 *v13;
    uint16_t v14;
    struct s_1411d2930_37 *v17;
    struct s_1411d2930_39 *v19;
    uint32_t local_3c;

    v1 = (struct s_1411d2930_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    if ((uint8_t)sub_1411d1230(v2) != 0) {
        return 1;
    }
    v3 = (struct s_1411d2930_33 *)sub_144d9f7c0(v2);
    v4 = a1->f0x140_32;
    v5 = (uint64_t)v4 & 0x1ffff;
    if (v5 == 0x1ffff) {
        v6 = NULL;
    } else {
        v7 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3))));
        if (v7 == NULL) {
            v6 = NULL;
        } else {
            v8 = v7->f0x30_32;
            v9 = *(uint32_u *)(v7->f0x28_64 + (v5 << 2));
            v6 = (struct s_1411d2930_35 *)((((v4 >> 22) ^ ((v9 >> 17) & 0x3ff)) | ((v9 & v8) ^ v8)) == 0 ? v7->f0x8_32 * (uint32_t)v5 + v7->f0x0_64 : 0);
        }
    }
    v10 = v3 == NULL;
    if (!v10) {
        if ((uint8_t)sub_144f14c70(v3->f0x14_32, 2) == 0) {
            v11 = v2;
        } else {
            sub_141262550(v3, 0, 0);
            v11 = v1->f0x9c_32;
        }
        if ((uint8_t)sub_14205f690(v11, ((struct class_1463e5de0 *)(v6->f0x20_64)), v6->f0x30_8) != 0) {
            sub_140da82e0(v3);
        }
    }
    if (*(uint8_t *)&g_149e412a8 == 1) {
        if ((a1->f0x1ce_8 & 0x10) != 0) {
            return 23;
        }
    }
    if ((uint8_t)sub_14157c310(a1) != 0) {
        return 11;
    }
    if ((uint8_t)sub_1410ea7d0(a1, 0) != 0) {
        return 7;
    }
    if ((uint8_t)sub_14167ccb0(a1) != 0) {
        return 6;
    }
    if ((uint8_t)sub_14210da30(a1) != 0) {
        return 14;
    }
    if ((uint8_t)sub_14164fb50(v1, v6) == 0) {
        return 5;
    }
    if ((uint8_t)sub_14210db20(((struct class_1462e6510 *)(a1->f0x10_64)), a1->f0x140_32) != 0) {
        return 5;
    }
    if ((uint8_t)sub_14210dbd0(a1) != 0) {
        return 2;
    }
    if (__builtin_expect(!!((uint8_t)sub_1411d2e40(a1) != 0), 0)) {
        return 3;
    }
    if ((uint8_t)sub_14210dcd0(a1) != 0) {
        return 22;
    }
    if ((uint8_t)sub_141556c10(a1) == 0) {
        return 12;
    }
    v12 = (uint8_t)sub_1415a4d00(a1);
    if ((v10 | v12) == 0) {
        v13 = (struct s_1411d2930_36 *)v3->f0x6e68_64;
        if (v13 == NULL) {
            return 8;
        }
        if ((uint8_t)sub_145304df0(v1, 0, 250) != 0) {
            return 9;
        }
        v14 = a1->f0x1c8_32;
        if (!((v14 >> 14) & 1)) {
            if ((uint8_t)sub_1406d3bd0(v13->f0x30_32, 0xb65cba9d) == 0) {
                return 8;
            }
            sub_140315730(v13, &local_3c);
            if (local_3c != 0) {
                v15 = v13->f0x24_32;
                if ((uint8_t)sub_1406d3bd0(v15, 0x20cda4a9) != 0) {
                    return 15;
                }
                if ((uint8_t)sub_1406d3bd0(v15, 0x2e90c5d5) != 0) {
                    return 15;
                }
            }
        }
        v16 = v3->f0x14_32;
        if ((uint8_t)sub_144f14c70(v16, 2) == 0) {
            if ((uint8_t)sub_144f87190(((uint64_t)v16 & 0xffffffffffffff00) | v3->f0xf45_8, 0) != 0) {
                return 10;
            }
            v17 = (struct s_1411d2930_37 *)((uint64_t (*)(FD_ANYARGS))sub_144eb3780)(v6->f0x9c_32, 0);
            if (__builtin_expect(!!(v17 != NULL), 0)) {
                if (v17->f0xf64_32 != 0) {
                    return 20;
                }
            }
            if (((uint8_t)v14 & 4) != 0) {
                if (a1->f0x3c4_32 == 0) {
                    return 16;
                }
                if ((uint8_t)sub_140971640(v6) != 0) {
                    return 17;
                }
                if ((v6->f0x36_8 & 2) != 0) {
                    return 18;
                }
                if ((uint8_t)sub_143854420(v6, a1->f0x310_32) == 0) {
                    return 19;
                }
            }
            if ((uint8_t)sub_141a91a00(a1) != 0) {
                v18 = *(uint32_u *)(((char *)(sub_1410eaa40(a1, 1))) + 156);
                v19 = (struct s_1411d2930_39 *)sub_144eda700(v18);
                if (v19 != NULL) {
                    if ((v19->f0x14_8 & 4) != 0) {
                        return 13;
                    }
                }
            }
            v20 = (a1->f0x4c3_8 & 0x40) == 0 ? (uint32_t)0 : 21;
        } else {
            v20 = 10;
        }
    } else {
        v20 = ((uint64_t)(v12 ^ 1) << 2) + 4;
    }
    return v20;
}

int32_t sub_1411d2d10(struct class_146663950 *a1)
{
    uint64_t rsi;
    struct s_1411d2d10_32 *v1;
    struct s_1411d2d10_33 *v2;
    uint64_t v3, v6;
    uint32_t v4;
    struct s_1409188a0_0 *v5;
    uint128_t v7, v8, v9, v10;
    uint8_t local_68[16];
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_1411d2d10_32 *)a1->f0x10_64;
    v2 = (struct s_1411d2d10_33 *)sub_144dd79f0(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_1451565c0(a1->f0x548_32, a1->f0x560_32) == 0) {
        return 0;
    }
    v3 = sub_1407fb410(v2, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 1288)));
    v4 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v3 != 0) {
        return v4;
    }
    v5 = (struct s_1409188a0_0 *)v2->f0x11e8_64;
    if (v5 != NULL) {
        sub_1409188a0(v5, local_68);
        if (1.0f > *(float_u *)local_68) {
            return v4;
        }
    }
    v6 = ((uint64_t)(sub_1411d14d0(a1->f0x140_32)));
    if (v6 != 0) {
        local_48 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_48, local_68);
        local_58 = *(uint128_t *)(v6 + 112);
        sub_144dc3790(&local_58, &local_38);
        v7 = v_fsub32x4(*(uint128_t *)local_68, local_38);
        v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        if (__builtin_expect(!!(100.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)))), 0)) {
            v10 = v_shuffle64x2(v7, v7, 1, 2);
            if (2.0f > f32_max_x86(as_f32((uint32_t)(v10 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v10))) {
                return v4;
            }
        }
    }
    return 0;
}
