#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14576a040.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_14153df10.h"
#include "americas/src/sub_story/game/physics/physics_144fbd980.h"

void *class_14633fca0__vf28(uint64_t a1, void *a2, uint64_t a3, struct s_14576a040_3 *a4)
{
    struct s_14576a040_32 *v1;
    uint16_t v2, v3;
    uint64_t v4;
    uint128_t v5, v6, v7;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (struct s_14576a040_32 *)a4->f0x40_64;
    v2 = v1->f0xf0_16;
    v3 = v1->f0xe4_16;
    v4 = sub_144fbdf20(v1, a4->f0x50_64);
    if ((a4->f0x96_8 & 0x40) != 0) {
        sub_14153df10(a4, &local_58);
        local_68 = local_58 ^ u128(0x8000000080000000, 0x8000000080000000);
    } else {
        sub_14153df10(a4, &local_68);
    }
    __unknown("unlifted vcvtph2ps",   v3,   &v5);
    __unknown("unlifted vcvtph2ps",   v2,   &v6);
    if (as_f32((uint32_t)v6) > as_f32((uint32_t)v5)) {
        if ((uint8_t)v4 != 0) {
            v7 = local_68 ^ u128(0x8000000080000000, 0x8000000080000000);
            *(uint128_t *)a2 = v7;
            return a2;
        }
    } else if ((uint8_t)v4 == 0) {
        v7 = local_68 ^ u128(0x8000000080000000, 0x8000000080000000);
        *(uint128_t *)a2 = v7;
        return a2;
    }
    v7 = local_68;
    *(uint128_t *)a2 = v7;
    return a2;
}
