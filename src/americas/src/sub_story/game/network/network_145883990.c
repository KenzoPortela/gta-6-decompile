#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145883990.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/peds/peds_14017c310.h"
#include "americas/src/sub_story/game/camera/camera_1410bee90.h"
#include "americas/src/sub_story/game/peds/peds_142c3f490.h"
#include "americas/src/sub_story/game/camera/camera_142fc37b0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/network/network_145883b50.h"

void sub_145883990(struct class_1463b0070 *a1, struct s_145883990_1 *a2)
{
    struct s_145883990_32 *v1;
    struct s_145883990_33 *v2;
    uint32_t v3;
    void *v4;
    uint128_t v5, v6, v7, v8, v9, v10, v12;
    float v11;
    uint64_t v13, v15;
    struct s_14017c310_0 *v14;
    uint32_t local_3c;

    if ((a1->f0x153_8 & 0x10) != 0) {
        return;
    }
    v1 = (struct s_145883990_32 *)sub_144da10f0(a2->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_145883990_33 *)sub_145883b50(v1->f0x668_64);
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0xd0_32;
    if ((v3 & 0x7ff) != 280) {
        return;
    }
    if ((v3 & 0x1fc0000) == 0) {
        return;
    }
    if ((a1->f0x153_8 & 1) != 0) {
        v4 = (void *)v2 + 2096;
        sub_140066dc0(v4);
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)v4 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
            sub_140066dc0(v4);
            v5 = *(uint128_t *)v4;
            v6 = *(uint128_t *)((void *)a1 + 2448);
            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v5, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), v6) & v_fcmp_ole32x4(v6, v_fadd32x4(v5, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & 3) != 0) {
                return;
            }
        }
    }
    ((void (*)(FD_ANYARGS))sub_142fc9bd0)(a1,   &v7);
    if (as_f32((uint32_t)v7) > 0.0f) {
        v8 = *(uint128_t *)((void *)a2 + 112);
        v9 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v8, v8, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v10 = v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v9, v9, 1, 3), 0x4200000042000000, v8), *(uint128_u *)((void *)a1 + 2448));
        v11 = *(float_u *)&g_1499f74ac;
        v12 = v_fmul32x4(v10, v10);
        if (v11 * v11 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)))) {
            v13 = sub_144e6ea40(a2->f0x9c_32);
            if (v13 != 0) {
                v14 = (struct s_14017c310_0 *)sub_144e6e9f0(v13);
                local_3c = as_u32(as_f32((uint32_t)v7) + -1.0f);
                sub_14017c310(v14, 0x22a10524, &local_3c, 0x8000);
            }
        }
    }
    v15 = a1->f0x150_64;
    if (!((v15 >> 28) & 1)) {
        a1->f0x150_64 = v15 | 0x10000000;
    }
    return;
}
