#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141884c70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140645740.h"
#include "americas/src/sub_story/game/physics/physics_144ee3000.h"

void sub_141884c70(struct s_141884c70_0 *a1)
{
    uint16_t v1;
    uint128_t v2, v3, v10, v11, v12, v13, v14, v15;
    void *v4, *v5, *v9;
    uint64_t v6, v7;
    struct s_141884c70_32 *v8;
    uint128_t local_28;

    v1 = a1->f0x9a_16;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = 0;
        v3 = 0;
    } else {
        v4 = (void *)a1->f0x70_64;
        v5 = (void *)a1->f0x78_64;
        v6 = (uint32_t)v1 << 3;
        v7 = 0;
        v2 = 0;
        v3 = 0;
        do {
            v8 = *(ptr_u *)(v4 + v7);
            if (v8 != NULL) {
                v9 = v5 + (v7 << 3);
                v10 = v8->f0x50_32;
                v11 = v8->f0x54_32;
                v12 = v8->f0x58_32;
                v13 = v8->f0x6c_32;
                v14 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
                v2 = v_fadd32x4(v14, v2);
                v3 = v_fmuladd32x4(v14, v_fmuladd32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), *(uint128_u *)(v9 + 32), v_fmuladd32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), *(uint128_u *)(v9 + 16), v_fmuladd32x4(*(uint128_t *)v9, v_shuffle32x4(v10, v10, 0, 0, 0, 0), *(uint128_u *)(v9 + 48)))), v3);
            }
            v7 = v7 + 8;
        } while (v6 != v7);
    }
    if ((v_fcmp_uge32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v2) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v15 = rcpps(v2);
        v3 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v15, v2, u128(0xbf800000bf800000, 0xbf800000bf800000))), v15, v15), v3);
    }
    local_28 = v3;
    sub_144ee47b0(a1, &local_28);
    return;
}
