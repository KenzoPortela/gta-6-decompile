#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144897d80.h"

void sub_144897d80(struct s_144897d80_0 *a1)
{
    uint64_t v1, v2;
    uint128_t v3;

    if (__builtin_expect(!!((a1->f0x0_8 & 1) == 0), 1)) {
        *(uint128_t *)((void *)a1 + 160) = *(uint128_t *)a1->f0xb0_64;
        if (a1->f0xb8_8 == 2) {
            return;
        }
        v1 = 272;
        v2 = 224;
    } else {
        v1 = 224;
        v2 = 208;
    }
    v3 = *(uint32_u *)*(uint64_u *)((void *)a1 + v1);
    *(uint128_t *)((void *)a1 + v2) = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    return;
}
