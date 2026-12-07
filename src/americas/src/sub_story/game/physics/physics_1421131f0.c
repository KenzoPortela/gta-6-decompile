#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1421131f0.h"
#include "americas/src/sub_story/game/physics/physics_140057af0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_145476a30.h"

void sub_1421131f0(uint64_t a1, struct s_1421131f0_1 *a2)
{
    uint64_t v1;
    uint8_t local_40[16];
    uint8_t local_30[32];

    *(ptr_u *)&local_40[8] = local_30;
    *(uint64_u *)local_40 = 1;
    *(uint64_u *)&local_30[24] = 0x1000101e5c99b11;
    sub_145476a30((void *)a2 + 56, (uint64_t)a2->f0x3c_32 * 48 + a2->f0x40_64, local_40);
    v1 = *(uint64_u *)&local_40[8];
    *(uint32_u *)&local_40[4] = 0;
    if (((v1 == 0) | ((uint64_t)local_30 == v1)) == 0) {
        sub_144d9c130(v1);
    }
    return;
}
