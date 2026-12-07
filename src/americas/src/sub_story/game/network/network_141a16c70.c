#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a16c70.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"

void sub_141a16c70(struct s_141a16c70_0 *a1, void *a2, float a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8;
    uint64_t v9, v12;
    uint8_t v10;
    uint32_t v11, v13;
    uint32_t local_8c;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)a2 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        return;
    }
    sub_144e40a00(a1, &local_68);
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(local_68 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        return;
    }
    sub_144e40a00(a1, &local_78);
    v1 = v_fsub32x4(*(uint128_t *)a2, local_78);
    if (a3 > 0.0f) {
        v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
        v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
        v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        if (as_f32((uint32_t)v4) > a3 * a3) {
            v5 = rsqrtps(v4);
            v6 = (uint128_t)as_u32(a3);
            v7 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v4) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v5, v5), v4), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v5, v5), v4);
            v8 = rcpps(v7);
            v1 = v_fmul32x4(v_fmul32x4(v1, v_shuffle32x4(v6, v6, 0, 0, 0, 0)), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v8, v7, u128(0xbf800000bf800000, 0xbf800000bf800000))), v8, v8));
        }
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v1 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
        sub_144e40a00(a1, &local_88);
        *(uint128_t *)((void *)a1 + 1568) = v_fadd32x4(v1, local_88);
        if ((int8_t)a1->f0x234_8 < 0) {
            v9 = a1->f0x8_64 & 0xfffffffffffffff0;
            v10 = *(uint8_t *)(v9 + 48);
            if ((uint8_t)sub_144dd12a0(v10, *(uint32_u *)(v9 + 156), &local_8c) != 0) {
                v11 = local_8c;
                v12 = *(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v10 << 3)) + 16) + ((uint64_t)(v11 >> 5) << 2);
                v13 = atomic_or32(v12, (uint32_t)1 << ((uint8_t)v11 & 0x1f));
            }
        }
    }
    return;
}
