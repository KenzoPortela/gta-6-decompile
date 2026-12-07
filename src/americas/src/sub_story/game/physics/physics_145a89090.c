#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145a89090.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/network/network_140006410.h"
#include "americas/src/sub_story/game/physics/physics_1451d2260.h"

int32_t sub_145a89090(struct s_145a890a0_0 *a1, struct s_1451d2260_0 *a2)
{
    return sub_145a890a0(a1, a2);
}

int32_t sub_145a890a0(struct s_145a890a0_0 *a1, struct s_1451d2260_0 *a2)
{
    uint64_t v1;

    v1 = sub_1451d2260(a2, (void *)a1 + 8, 4);
    if ((a1->f0x8_8 & 3) == 0) {
        return v1;
    }
    return sub_1451d2260(a2, (void *)a1 + 12, 4);
}
