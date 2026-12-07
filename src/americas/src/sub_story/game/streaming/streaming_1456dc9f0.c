#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1456dc9f0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/script/script_14084e5a0.h"

void sub_1456dc9f0(struct s_1456dc9f0_0 *a1)
{
    struct s_1456dc9f0_32 *v1;
    uint32_t v2;
    uint128_t v3;

    a1->f0x18_64 = 0x100000001;
    a1->f0x20_32 = 1;
    v1 = (struct s_1456dc9f0_32 *)a1->f0x0_64;
    v2 = v1->f0x14_32;
    v3 = v_fsub32x4(*(uint128_t *)((void *)v1 + 32), *(uint128_u *)((void *)v1 + 48));
    a1->f0x24_32 = v2;
    a1->f0x28_32 = v2;
    a1->f0x2c_32 = v2;
    *(uint128_t *)((void *)a1 + 48) = 0;
    *(uint128_t *)((void *)a1 + 64) = v3;
    return;
}
