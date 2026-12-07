#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141c08910.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/script/script_140c96050.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14551dd20.h"
#include "americas/src/sub_story/game/frontend/frontend_1457c2e00.h"

uint64_t sub_141c08910(struct s_141c08910_0 *a1, uint32_t a2)
{
    uint32_t v1, v9, v16, v19;
    struct s_141c08910_32 *v2;
    uint64_t v3, v7, v10, v11, v18, v21;
    struct s_141c08910_33 *v4;
    uint128_t v5, v8, v12, v13;
    struct s_141c08910_34 *v6;
    float v14, v15;
    struct s_141c08910_35 *v17;
    bool v20, v22;
    uint32_t local_11c;
    uint128_t local_118;
    uint8_t local_100[16];
    uint64_t local_f0;
    uint8_t local_e8[83];
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = a1->f0x9c_32;
    v2 = (struct s_141c08910_32 *)sub_144d9f7c0(v1);
    if (v2 == NULL) {
        v3 = 0xee717723;
    } else {
        local_11c = 0;
        *(uint64_u *)local_100 = v2->f0x1490_64;
        *(uint64_u *)&local_100[8] = v2->f0x1498_64;
        v4 = (struct s_141c08910_33 *)sub_144e63d10(v1);
        if (v4 == NULL) {
            v5 = 0;
        } else {
            v6 = (struct s_141c08910_34 *)v4->f0x860_64;
            if (__builtin_expect(!!(v6 == NULL), 1)) {
                sub_144e40a00(v4, local_e8);
                v5 = v_fsub32x4(*(uint128_t *)local_e8, *(uint128_u *)(((char *)((void *)v4)) + 2096));
            } else if ((v6->f0x1d_8 & 2) != 0) {
                v7 = v4->f0x688_64;
                local_f0 = 0xffffffff00000000;
                *(uint64_u *)local_e8 = v7;
                __unknown("unlifted vcvtps2ph",   -1.0f,   &v8);
                v9 = (uint32_t)(uint16_t)v8 | 0x10000;
                if ((uint8_t)((struct class_14653e240 *)((struct class_14653e240 *)v4))->vf47(local_e8, &local_f0, v9) == 0) {
                    sub_144e40a00(v4, local_e8);
                    v5 = v_fsub32x4(*(uint128_t *)local_e8, *(uint128_u *)(((char *)((void *)v4)) + 2096));
                } else {
                    sub_144e40a00(v4, local_e8);
                    local_78 = *(uint128_t *)(((char *)((void *)a1)) + 112);
                    sub_144dc3790(&local_78, &local_68);
                    v10 = local_f0;
                    local_88 = local_68;
                    sub_14551dd20(v10, &local_118, &local_88, v9);
                    v5 = v_fsub32x4(*(uint128_t *)local_e8, local_118);
                }
            } else {
                sub_144e40a00(v4, local_e8);
                v5 = v_fsub32x4(*(uint128_t *)local_e8, *(uint128_u *)(((char *)((void *)v4)) + 2096));
            }
        }
        *(uint32_u *)&local_e8[16] = 4;
        *(uint32_u *)&local_e8[36] = 4;
        *(uint32_u *)&local_e8[56] = 4;
        *(uint32_u *)&local_e8[76] = 4;
        *(uint128_t *)local_e8 = 0;
        *(uint128_u *)&local_e8[20] = 0;
        *(uint128_u *)&local_e8[40] = 0;
        *(uint128_u *)&local_e8[60] = 0;
        *(uint16_u *)&local_e8[80] = 0;
        *(uint8_t *)&local_e8[82] = 1;
        sub_140030310(a1, ((struct s_14002ff10_1 *)(local_e8)));
        if (!(as_f32(*(uint32_u *)&local_e8[28] & 0x7fffffff) > 1.1920929e-7f) && !(as_f32(*(uint32_u *)&local_e8[20] & 0x7fffffff) > 1.1920929e-7f)) {
            v11 = 0;
        } else {
            v12 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
            v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
            v14 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)));
            v15 = as_f32(rsqrtss(as_u32(v14)));
            v11 = sub_141c08c70(((struct s_141c08c70_0 *)(local_e8)), insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v14), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v15 * v15 * v14, -0.5f, 0.5f), v15, v15) * v14), 0, 32));
        }
        sub_140919f40(((struct s_140341340_1 *)(local_100)), (uint32_t)v11);
        v16 = *(uint32_u *)&local_100[12];
        v17 = (struct s_141c08910_35 *)sub_144edcaf0(v2);
        *(uint64_u *)local_e8 = v17->f0x0_64;
        *(uint64_u *)&local_e8[8] = v17->f0x8_64;
        if (__builtin_expect(!!(v16 != 0), 0)) {
            sub_1457c2e00(((struct s_140341340_1 *)(&local_118)), a1, 0.75f, ((struct s_140341340_1 *)(local_e8)), ((uint64_t)(local_100)));
        } else {
            local_118 = *(uint128_u *)local_100;
        }
        sub_144e2d5a0(((struct s_140341340_1 *)(&local_118)), a1, &local_11c, 1, 0);
        v18 = sub_144f14c70(v2->f0x14_32, 1);
        v19 = local_11c - 1;
        if (__builtin_expect(!!((uint8_t)a2 != 0), 0)) {
            v20 = (uint8_t)v18 != 0;
            v3 = v20 ? (uint32_t)0x69a366d3 : 0xda40a0dc;
            if (__builtin_expect(!!(v19 >= 4), 0)) {
                return v3;
            }
            v21 = v20 ? (uint64_t)&g_14665a460 : (uint64_t)&g_14665a470;
        } else {
            v22 = (uint8_t)v18 != 0;
            if (v19 > 3) {
                return v22 ? (uint32_t)0x43fb099e : 0x9072a713;
            }
            v21 = v22 ? (uint64_t)&g_14665a480 : (uint64_t)&g_14665a490;
        }
        v3 = *(uint32_u *)(v21 + ((int64_t)(int32_t)v19 << 2));
    }
    return v3;
}

int32_t sub_141c08c70(struct s_141c08c70_0 *a1, float a2)
{
    uint8_t v1, v16;
    bool v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v14, v15;
    float v11, v12, v17, v18, v20;
    uint32_t v13, v19;

    v1 = a1->f0x50_8;
    v2 = v1 != 0;
    if (v2) {
        v3 = a1->f0x0_32;
    } else {
        v3 = 0;
    }
    if (as_f32((uint32_t)v3) > a2) {
        return 0;
    }
    v4 = a1->f0x14_64;
    if (v2) {
        v5 = a1->f0x4_32;
    } else {
        v5 = v4;
    }
    v6 = (uint128_t)as_u32(a2);
    v7 = a1->f0x1c_64;
    v8 = v_fneg32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0));
    v9 = v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v_shuffle32x4(v3, v5, 0, 4, 2, 3), v4), v8);
    v10 = v_fmax_x86_32x4(v9 ^ u128(0x8000000080000000, 0x8000000080000000), v9);
    v11 = as_f32((uint32_t)v_shuffle32x4(v10, v10, 1, 1, 3, 3));
    v12 = f32_min_x86(v11, as_f32((uint32_t)v10));
    v13 = (uint32_t)(as_f32((uint32_t)v10) > v11) + 1;
    v14 = v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v_select32x4(v_shl32x4(v_shuffle8x16((uint128_t)v1, (uint128_t)v1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), 31), (uint128_t)a1->f0x8_64, v_shuffle32x4(v_shuffle32x4(v4, v4, 1, 1, 3, 3), v7, 0, 4, -1, -1)), v7), v8);
    v15 = v_fcmp_olt32x4(v14, 0);
    v16 = movemask64x2(v_shuffle32x4(v15, v15, 0, 0, 5, 5));
    if ((v16 & 1) != 0) {
        v17 = as_f32((uint32_t)v14 ^ 0x80000000);
    } else {
        v17 = as_f32((uint32_t)v14);
    }
    v18 = f32_min_x86(v17, v12);
    v19 = v12 > v17 ? 3 : v13;
    v20 = as_f32((uint32_t)v_shuffle32x4(v14, v14, 1, 1, 3, 3));
    if ((v16 & 2) != 0) {
        v20 = as_f32(as_u32(v20) ^ 0x80000000);
    }
    return v18 > v20 ? 4 : v19;
}
