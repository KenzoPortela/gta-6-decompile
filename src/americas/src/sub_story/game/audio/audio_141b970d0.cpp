#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141b970d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_14006be10.h"
#include "americas/src/sub_story/game/system/system_14006bfa0.h"
#include "americas/src/sub_story/game/system/system_14006c4f0.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/scene/scene_1401292b0.h"
#include "americas/src/sub_story/game/animation/animation_140303030.h"
#include "americas/src/sub_story/game/scene/scene_140743850.h"
#include "americas/src/sub_story/game/audio/audio_1409f0200.h"
#include "americas/src/sub_story/game/control/control_140c18ea0.h"
#include "americas/src/sub_story/game/scene/scene_141589d40.h"
#include "americas/src/sub_story/game/peds/peds_1419b72e0.h"
#include "americas/src/sub_story/game/audio/audio_141d0acd0.h"
#include "americas/src/sub_story/game/scene/scene_144a0e560.h"
#include "americas/src/sub_story/game/scene/scene_144a0f7e0.h"
#include "americas/src/sub_story/game/scene/scene_144a0f8c0.h"
#include "americas/src/sub_story/game/scene/scene_144a0f980.h"
#include "americas/src/sub_story/game/audio/audio_144a0fc00.h"
#include "americas/src/sub_story/game/scene/scene_144a0fea0.h"
#include "americas/src/sub_story/game/scene/scene_144a105f0.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144dd09f0.h"
#include "americas/src/sub_story/game/system/system_144decf20.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/system/system_144e9d8c0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/task/ai_145254e00.h"
#include "americas/src/sub_story/game/scene/scene_145299b70.h"
#include "americas/src/sub_story/game/physics/physics_1453e5ef0.h"
#include "americas/src/sub_story/game/streaming/streaming_145415650.h"
#include "americas/src/sub_story/game/audio/audio_145504340.h"

int32_t class_1466b34f0::vf27(int32_t a2, uint32_t a3)
{
    struct s_141b970d0_32 *v1;

    v1 = (struct s_141b970d0_32 *)this->f0x10_64;
    if (v1 == NULL) {
        return 1;
    }
    if (a2 >= 0) {
        if (__builtin_expect(!!(a2 == 0), 1)) {
            if (__builtin_expect(!!(a3 == 2), 1)) {
                sub_141b971a0(this->f0x260_32, v1);
                return 0;
            }
            if (a3 == 1) {
                return sub_141b97240(this, v1);
            }
            if (a3 != 0) {
                return 0;
            }
            sub_141b971e0(this, ((struct s_14003d350_38 *)(v1)));
            return 0;
        }
        if (a2 == 1) {
            if (a3 == 2) {
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return 0;
            }
            if (a3 == 1) {
                return sub_144a0e6c0(((struct class_1466c1a00 *)(this)), v1->f0x9c_32);
            }
            if (a3 != 0) {
                return 0;
            }
            sub_144a0f7e0(this, v1);
            return 0;
        }
        if (a2 != 2) {
            return 1;
        }
        if (a3 == 2) {
            this->f0xc4_8 = this->f0xc4_8 | 0x20;
            return 0;
        }
        if (a3 == 1) {
            return sub_144a0e6c0(((struct class_1466c1a00 *)(this)), v1->f0x9c_32);
        }
        if (a3 != 0) {
            return 0;
        }
        sub_144a0f8c0(this, v1->f0xfa_8);
        return 0;
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return 0;
}

void sub_141b971a0(uint32_t a1, struct s_141b971a0_1 *a2)
{
    struct s_141b971a0_32 *v1;

    if (__builtin_expect(!!(((a1 == 0) & (a2->f0xfa_8 == 7)) == 1), 0)) {
        v1 = (struct s_141b971a0_32 *)sub_145504340(a2->f0x9c_32);
        if (v1 != NULL) {
            v1->f0xbf_8 = 0;
        }
    }
    return;
}

void sub_141b971e0(struct class_1466b34f0 *a1, struct s_140c18ea0_0 *a2)
{
    uint128_t local_38;
    uint128_t local_28;

    sub_1453e5ef0(a1, 0.0);
    a1->f0x269_8 = a1->f0x269_8 & 0xfc;
    sub_140c18ea0(a2);
    local_38 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_38, &local_28);
    *(uint128_t *)(((char *)((void *)a1)) + 688) = local_28;
    return;
}

int8_t sub_141b97240(struct class_1466b34f0 *a1, struct s_141b97240_1 *a2)
{
    uint8_t v1, v2, v5;
    uint64_t v3, v4, v20, v22;
    uint32_t v6, v7;
    struct s_144e40a00_0 *v8;
    uint128_t v9, v10, v11, v13, v14, v15, v17, v19, v21;
    struct s_145299b70_0 *v12;
    struct s_145254e00_0 *v16;
    struct s_14006c4f0_0 *v18;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[104];
    uint8_t local_a0[104];

    sub_140743850(((struct s_1402895d0_0 *)(sub_144da0df0(a2->f0x9c_32))));
    sub_14158b360(a2, 0);
    if ((uint8_t)sub_144dd09f0(a2->f0x9c_32) == 0) {
        v1 = a2->f0xfa_8;
        v2 = 1;
        if (v1 > 11) {
            return v2;
        }
        switch ((uint64_t)v1) {
        case 0: case 2: case 4:
            v3 = sub_141d0acd0(a1, a2);
            v4 = (uint32_t)v3;
            v5 = a1->f0x268_8;
            if ((v5 & 0x10) == 0) {
                return v4;
            }
            v6 = a2->f0x9c_32;
            if ((v5 & 8) != 0) {
                v7 = v6;
            } else {
                v8 = (struct s_144e40a00_0 *)sub_1450bb780(v6);
                if (v8 == NULL) {
                    v7 = v6;
                } else {
                    sub_144e40a00(v8, &local_118);
                    v9 = local_118;
                    v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
                    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
                    v7 = a2->f0x9c_32;
                    v4 = (v4 & 0xffffffffffffff00) | ((uint8_t)v3 | (0.5f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)))));
                }
            }
            v12 = (struct s_145299b70_0 *)sub_144ec2d10(v7);
            if (v12 == NULL) {
                return v4;
            }
            if ((uint8_t)v4 == 0) {
                v13 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                local_138 = v13;
                sub_144dc3790(&local_138, &local_128);
                v14 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 688), local_128);
                v15 = v_fmul32x4(v14, v14);
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7))) > 14400.0f) {
                    v16 = (struct s_145254e00_0 *)sub_144ded1e0(&g_14a024230);
                    v17 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v13, v13, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    local_148 = v_fmuladd32x4(v_shuffle64x2(v17, v17, 1, 3), 0x4200000042000000, v13);
                    if ((uint8_t)sub_145254e00(v16, &local_148, (__clobbered_r8 & 0xffffffffffff0000) | 24, 1) == 0) {
                        v18 = (struct s_14006c4f0_0 *)sub_144e9dbe0(a2->f0x9c_32);
                        if (v18 == NULL) goto L_b28;
                        v19 = 0;
                        v20 = (uint64_t)local_a0;
                        goto L_b27;
                    }
                }
                if (!(a1->f0xd8_f32 >= 10.0f)) {
                    return 0;
                }
                v18 = (struct s_14006c4f0_0 *)sub_144e9dbe0(a2->f0x9c_32);
                if (v18 != NULL) {
                    v19 = 0;
                    v20 = (uint64_t)local_108;
                L_b27:
                    *(uint128_u *)(v20 + 80) = v19;
                    *(uint64_u *)(v20 + 96) = 0;
                    sub_14006be10(v18, ((void *)(&g_146700b7c)), 5, 0, 0, 0, v20);
                }
            L_b28:
                v21 = 0x3f800000;
                v2 = 0;
            } else {
                v21 = 0;
            }
            sub_145299b70(v12, v21, 0);
            sub_145415650(v12, 0.0f, 0);
            a1->f0x268_8 = a1->f0x268_8 & 0xf7;
            return v2;
        case 1:
            v22 = sub_144a10740(a1, a2);
            break;
        case 3:
            v22 = sub_144a0fc00(a1, a2);
            break;
        case 5: case 6:
            v22 = sub_144a105f0(a1, a2);
            break;
        case 7: case 8:
            v22 = sub_144a10b10(a1, a2);
            break;
        case 9: case 10: case 11:
            v22 = sub_144a0fea0(a1, a2);
            break;
        default:
            __unreachable();
        }
    } else {
        v22 = sub_144a0f980(a1, a2);
    }
    return v22;
}
