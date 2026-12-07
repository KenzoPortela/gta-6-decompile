#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145380940.h"
#include "americas/src/sub_story/game/peds/peds_145031160.h"

uint64_t sub_145380940(void *a1, uint32_t a2)
{
    uint64_t v1;
    uint128_t local_28;

    v1 = sub_145031360(&local_28, a2);
    *(uint128_t *)a1 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), local_28);
    return v1;
}
