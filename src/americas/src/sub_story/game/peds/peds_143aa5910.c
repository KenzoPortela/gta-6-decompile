#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143aa5910.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"

int8_t sub_143aa5910(struct s_143aa5910_0 *a1)
{
    void *v1;
    uint128_t v2, v5, v6;
    uint32_t v3;
    uint8_t v4;

    if (a1->f0xf8_32 != 4) {
        v1 = (void *)a1 + 112;
        sub_140066dc0(v1);
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)v1 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
            return 0;
        }
        sub_140066dc0(v1);
        v2 = *(uint128_t *)v1;
    } else {
        if (a1->f0xf6_16 == 0) {
            return 0;
        }
        v2 = *(uint128_t *)a1->f0xd8_64;
        v3 = movemask32x4(v_fcmp_olt32x4(v2 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
        v4 = ~(uint8_t)v3;
        if ((v4 & 7) != 0) {
            return 0;
        }
    }
    v5 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    return as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))) > 1.1920929e-7f;
}
