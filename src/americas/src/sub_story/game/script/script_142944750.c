#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142944750.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"

struct s_142944750_1 *class_1461a4b20__vf3(uint64_t a1, struct s_142944750_1 *a2, struct s_142944750_2 *a3)
{
    struct s_142944750_2 *v1;
    uint128_t v2, v3, v4, v5, v6;

    *(uint128_t *)a2 = 0;
    if (a3 != NULL) {
        if (a3->f0x30_8 == 3) {
            v1 = (struct s_142944750_2 *)sub_144dd7510(a3->f0x9c_32);
            a3 = v1 != NULL ? v1 : a3;
        }
        *(uint128_t *)a2 = *(uint128_t *)((void *)a3 + 80);
        a2->f0x8_32 = 0;
        v2 = *(uint128_t *)a2;
        v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = rsqrtps(v5);
        *(uint128_t *)a2 = v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v5) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6), v2);
    }
    return a2;
}
