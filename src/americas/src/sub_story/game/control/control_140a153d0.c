#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_140a153d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140072ed0.h"
#include "americas/src/sub_story/game/control/control_140a156e0.h"
#include "americas/src/sub_story/game/control/control_140a15b00.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144e24560.h"
#include "americas/src/sub_story/game/camera/camera_144e24640.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/animation/animation_144e4f2a0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/network/network_14502f040.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"

void sub_140a153d0(struct s_140a153d0_0 *a1, struct s_140a153d0_1 *a2)
{
    struct s_140a153d0_32 *v1;
    uint128_t v2, v5, v6, v7, v8, v12;
    uint32_t v3, v4, v10;
    struct s_140a153d0_34 *v9;
    float v11;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[48];

    local_88 = *(uint128_t *)((void *)a2 + 112);
    sub_144dc3790(&local_88, &local_98);
    v1 = (struct s_140a153d0_32 *)a1->f0x10_64;
    if (v1->f0x2a50_32 == 5) {
        v2 = local_98;
        v3 = a1->f0x60_32;
        if (v3 != a2->f0x9c_32) {
            v4 = 0;
        } else {
            v5 = v1->f0x30_64;
            v6 = (uint64_t)v2;
            v7 = v1->f0x80_64;
            v8 = v_fmul32x4(v_fsub32x4(v_shuffle64x2(v6, v6, 0, 0), v_shuffle64x2(v5, v5, 0, 0)), v_shuffle64x2(v7, v7, 0, 0));
            if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)), 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                a1->f0x60_32 = v3 | 0x1ffff;
                v4 = 0;
            } else {
                v9 = (struct s_140a153d0_34 *)sub_144e24670(*(uint32_u *)(a1->f0x8_64 + 156));
                if (v9 == NULL || (v9->f0x10_8 & 0x40) != 0) {
                    v4 = 0;
                } else {
                    v10 = *(uint32_u *)&g_14abbef40 - a1->f0x5c_32;
                    if (v10 < 3001) {
                        v4 = 0;
                    } else {
                        v11 = f32_fma((float)(int64_t)(uint64_t)v10, 0.0005f, -1.5000001f);
                        v4 = (uint32_t)~(int32_t)-(int32_t)(v11 < 0.0f) & as_u32(f32_min_x86(1.0f, v11));
                    }
                }
            }
        }
    } else {
        v2 = local_98;
        v4 = 0;
    }
    v12 = sub_140a15550(a1->f0x8_64, a2);
    local_78 = v_fsub32x4(v2, *(uint128_u *)(a1->f0x10_64 + 48));
    sub_140a156e0(a2, &local_78, v12, local_68, v4);
    sub_140a15b00(a1, a2, local_68, 0);
    return;
}

float sub_140a15550(struct s_140a15550_0 *a1, struct s_140a15550_1 *a2)
{
    uint64_t r15;
    uint32_t v1, v4;
    struct s_140a15550_32 *v2;
    struct s_144e24560_0 *v3;
    uint8_t v5;
    struct s_140a15550_33 *v6;
    struct s_144e40a00_0 *v7;
    uint128_t v8, v9;
    float v10, v11;
    uint128_t local_58;

    v1 = a2->f0x9c_32;
    v2 = (struct s_140a15550_32 *)sub_144eb34d0(v1);
    v3 = (struct s_144e24560_0 *)a2->f0x20_64;
    if ((uint8_t)sub_14506c670(v3, v1) != 0) {
        v4 = 0x3e800000;
    } else if ((uint8_t)sub_144ec4150(v1) != 0) {
        v4 = 0x3e800000;
    } else {
        v5 = a1->f0xfa_8;
        if ((uint8_t)(((r15 & 0xffffffffffffff00) | v5) - 7) < 2) {
            v4 = 0x3e800000;
        } else if (sub_144e4f2a0(a1->f0x9c_32) != 0) {
            v4 = 0x3e000000;
        } else if (v2 != NULL && (v2->f0x10_8 & 2) != 0) {
            v4 = 0x3dcccccd;
        } else if ((uint8_t)sub_144e24560(a1->f0x20_64, v5) == 0) {
            v4 = 0x3e000000;
        } else if ((uint8_t)sub_144e24560(v3, a2->f0xfa_8) != 0) {
            v4 = 0x3f000000;
        } else {
            v4 = 0x3e000000;
        }
    }
    if ((uint8_t)sub_14502f040(a2, 0) != 0) {
        v4 = as_u32(f32_max_x86(0.375f, as_f32(v4)));
    }
    v6 = (struct s_140a15550_33 *)sub_144e24640(a1->f0x9c_32);
    if (v6 != NULL && (v6->f0x78e_8 & 2) != 0) {
        v7 = (struct s_144e40a00_0 *)sub_1450bb780(a2->f0x9c_32);
        if (v7 != NULL) {
            sub_144e40a00(v7, &local_58);
            v8 = local_58;
            v9 = v_fmul32x4(v8, v8);
            v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
            v11 = as_f32(rsqrtss(as_u32(v10)));
            if (0.1f > as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v10) & as_u32(f32_fma(f32_fma(v11 * v11 * v10, -0.5f, 0.5f), v11, v11) * v10))) {
                v4 = 0;
            }
        }
    }
    return as_f32(v4);
}
