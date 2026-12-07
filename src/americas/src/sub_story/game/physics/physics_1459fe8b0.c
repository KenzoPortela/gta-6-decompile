#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1459fe8b0.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_1459fe8b0(struct class_1465f7140 *a1, float a2)
{
    uint128_t v1, v2, v3, v4, v5, v6;
    int64_t v7;
    uint64_t v8, v9;

    if ((int32_t)a1->f0x128_32 < 1) {
        return;
    }
    v1 = (uint128_t)as_u32(a2 * -0.00018884832f);
    v2 = v_fmax_x86_32x4(v_fmin_x86_32x4(v_shuffle32x4(v1, v1, 0, 0, 0, 0), u128(0x4301000043010000, 0x4301000043010000)), u128(0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff));
    v3 = v_ftosi_rne32x4(v_fadd32x4(v2, u128(0xbf000000bf000000, 0xbf000000bf000000)));
    v4 = v_add32x4(v_shl32x4(v3, 23), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v5 = v_fsub32x4(v2, v_sitof32x4(v3));
    v6 = v_fmuladd32x4(v5, v_fmuladd32x4(v5, v_fmuladd32x4(v5, v_fmuladd32x4(v5, u128(0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69), u128(0x3d5509f93d5509f9, 0x3d5509f93d5509f9)), u128(0x3e773cc53e773cc5, 0x3e773cc53e773cc5)), u128(0x3f3168b33f3168b3, 0x3f3168b33f3168b3)), u128(0x3f8000163f800016, 0x3f8000163f800016));
    v7 = 0;
    do {
        v8 = (uint64_t)a1 + (v7 << 3) + 168;
        v9 = *(uint64_u *)v8;
        if (v9 != 0) goto continue_b6;
        v9 = sub_144f97130(48);
        if (v9 != 0) {
            *(v256_u *)(v9 + 16) = v256(0, 0, 0, 0);
            *(v256_u *)v9 = v256(0, 0, 0, 0);
        }
        *(uint64_u *)v8 = v9;
    continue_b6:
        *(uint128_t *)v9 = v_fmuladd32x4(v_fneg32x4(v6), v4, u128(0x3f8000003f800000, 0x3f8000003f800000));
        *(uint128_t *)(v9 + 16) = v_fmuladd32x4(v_fneg32x4(v4), v6, u128(0x8000000080000000, 0x8000000080000000));
        v7 = v7 + 1;
    } while (v7 < (int32_t)a1->f0x128_32);
    return;
}
