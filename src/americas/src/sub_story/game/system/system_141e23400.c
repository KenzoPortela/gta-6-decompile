#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141e23400.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/renderer/renderer_140096250.h"
#include "americas/src/sub_story/game/system/system_14028caa0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/frontend/frontend_14047dee0.h"
#include "americas/src/sub_story/game/physics/physics_1408ec6a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141046f40.h"
#include "americas/src/sub_story/game/system/system_141510c10.h"
#include "americas/src/sub_story/game/renderer/renderer_1425239b0.h"
#include "americas/src/sub_story/game/task/ai_144997250.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/system/system_144e4f330.h"
#include "americas/src/sub_story/game/peds/peds_144edc640.h"
#include "americas/src/sub_story/game/peds/peds_144edc6b0.h"
#include "americas/src/sub_story/game/task/ai_144fe3370.h"

int32_t sub_141e23400(struct class_1466a92e0 *a1, struct s_141e23400_1 *a2)
{
    struct s_141e23400_32 *v1;
    void *v2;
    uint128_t v3, v4, v5, v9, v10, v11, v12, v13, v14, v15, v16, v17;
    float v6, v7, v8;
    struct s_141e23400_33 *v18;
    uint64_t v19;
    uint32_t local_fc;
    uint128_t local_f8;
    uint32_t local_e0;
    uint8_t local_dc[4];
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[16];
    uint8_t local_78[64];

    if (15.0f > a1->f0xd8_f32 && *(uint32_u *)&g_14abbef40 - a1->f0x2ac_32 <= 7499) {
        return 0;
    }
    v1 = (struct s_141e23400_32 *)sub_144edc640(a2->f0x9c_32);
    if (v1 != NULL) {
        if ((uint32_t)sub_144edc6b0(v1->f0x1c_32, v1->f0x20_32) < 3000) {
            return 0;
        }
    }
    sub_141e23760(a1, a2, &local_f8, &local_fc);
    v2 = (void *)a2 + 112;
    local_c8 = *(uint128_t *)v2;
    sub_144dc3790(&local_c8, local_78);
    v3 = v_fsub32x4(*(uint128_t *)local_78, local_f8);
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))) > 100.0f) {
        return 0;
    }
    sub_144fe3370(a2, local_dc, &local_e0, 1);
    v6 = as_f32(local_e0);
    v7 = v6 + 10.0f;
    v8 = v6 * 0.5f;
    local_d8 = *(uint128_t *)v2;
    sub_144dc3790(&local_d8, local_88);
    if ((uint8_t)sub_1410479a0(local_88, v8, v7, v7) == 0) {
        local_98 = local_f8;
        if ((uint8_t)sub_1410479a0(&local_98, v8, v7, v7) == 0) {
            sub_140291040(&local_a8, local_fc);
            v9 = local_a8;
            v10 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v9, v9, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v9, v9, 1, 2, 4, 7), 0x3f800000));
            v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
            v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
            v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
            v14 = rsqrtps(v13);
            v15 = local_a8;
            v16 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v10);
            *(uint128_t *)local_78 = v16;
            *(uint128_t *)&local_78[16] = v15;
            v17 = *(uint128_t *)&local_78[16];
            *(uint128_t *)&local_78[32] = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v16, v16, 2, 0, 5, 7)), v_shuffle32x4(v17, v17, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v16, v16, 1, 2, 4, 7), v_shuffle32x4(v17, v17, 2, 0, 5, 7)));
            *(uint128_t *)&local_78[48] = local_f8;
            v18 = (struct s_141e23400_33 *)a2->f0x20_64;
            if ((uint8_t)sub_141510c10(v18->f0x58_32, v18->f0x84_8, local_78, a2) == 0) {
                local_b8 = local_f8;
                v19 = sub_141e23680(a2, &local_b8, __noarg, __noarg);
                return v19;
            }
        }
    }
    return 0;
}

int8_t sub_141e23680(void *a1, void *a2, uint64_t a3, uint64_t a4)
{
    uint128_t xmm2;
    struct s_141e23680_32 *v1;
    uint32_t v2;
    uint128_t v3;
    uint8_t local_68[32];
    uint8_t local_48[32];

    if ((uint16_t)_fdtest(local_68, a2, a3, a4, (uint32_t)xmm2)   != 2) {
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)a2 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
            v1 = *(ptr_u *)&g_14abbe8c8;
            v2 = (uint32_t)(((uint64_t)a1 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
            *(uint32_u *)local_48 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
            *(uint32_u *)&local_48[4] = xmm2;
            v3 = *(uint128_t *)a2;
            *(ptr_u *)local_68 = local_48;
            *(ptr_u *)&local_68[8] = (void *)sub_14499a510;
            *(uint128_t *)&local_48[16] = v3;
            *(ptr_u *)&local_68[16] = (void *)sub_142523d00;
            *(ptr_u *)&local_68[24] = (void *)sub_140004380;
            sub_1402e5b80(4, local_68);
            return 1;
        }
    }
    return 0;
}

void sub_141e23760(struct class_1466a92e0 *a1, struct s_141e23760_1 *a2, void *a3, void *a4)
{
    struct s_141e23760_32 *v1;
    struct s_141e23760_33 *v2;
    v256_t v3, v4, v5;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v13;
    uint32_t local_10c;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[112];

    v1 = (struct s_141e23760_32 *)sub_144e24670(a2->f0x9c_32);
    if (v1 == NULL) {
        sub_144e4f330(a2, &local_10c);
    } else {
        v2 = (struct s_141e23760_33 *)v1->f0x700_64;
        sub_144e4f330(a2, &local_10c);
        if (v2 != NULL) {
            if ((int32_t)v2->f0x15f0_32 >= 1 && (int32_t)v2->f0x15f4_32 >= 1 && (v1->f0x19_8 & 2) == 0) {
                v3 = *(v256_u *)((void *)v2 + 5712);
                v4 = *(v256_u *)((void *)v2 + 5744);
                v5 = *(v256_u *)((void *)v2 + 5776);
                *(v256_u *)&local_c8[80] = *(v256_u *)((void *)v2 + 5792);
                *(v256_u *)&local_c8[64] = v5;
                *(v256_u *)&local_c8[32] = v4;
                *(v256_u *)local_c8 = v3;
                sub_14000bae0(v2, &local_d8, local_c8);
                v6 = local_d8;
                v7 = *(uint128_t *)((void *)a1 + 528);
                goto L_b6;
            }
        }
    }
    v8 = *(uint128_t *)((void *)a2 + 80);
    v7 = *(uint128_t *)((void *)a1 + 528);
    local_f8 = *(uint128_t *)((void *)a2 + 112);
    sub_144dc3790(&local_f8, &local_e8);
    v9 = v_fsub32x4(v7, local_e8);
    v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v6 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v12), v_fmul32x4(rsqrtps(v12), v9), v8);
L_b6:
    v13 = (uint128_t)as_u32(as_f32(local_10c) + 0.1f);
    *(uint128_t *)a3 = v_fmuladd32x4(v_fneg32x4(v6), v_shuffle32x4(v13, v13, 0, 0, 0, 0), v7);
    if ((a1->f0x140_32 >> 10) & 1) {
        v6 = v6 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    local_108 = v6;
    *(uint32_u *)a4 = (uint32_t)sub_14047dee0(&local_108);
    return;
}
