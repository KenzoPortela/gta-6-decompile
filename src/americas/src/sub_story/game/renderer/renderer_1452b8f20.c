#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1452b8f20.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_1404ae8f0.h"

void sub_1452b8f20(struct s_1452b8f20_0 *a1)
{
    struct s_1404ae940_0 *v1;
    float v2;

    v1 = (struct s_1404ae940_0 *)a1->f0xe28_64;
    if (v1 == NULL) {
        return;
    }
    v2 = a1->f0x470_f32;
    if (!(1e-5f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v2) ^ u128(0x8000000080000000, 0x8000000080000000))), v2))) {
        if ((a1->f0x495_8 & 2) == 0 && a1->f0xb19_8 == 0) {
            sub_1404ae8f0(a1, v1); return;
        }
    }
    return;
}
