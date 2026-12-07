#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140b27090.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_145476a30.h"

void sub_140b27090(uint64_t a1, struct s_140b27090_1 *a2)
{
    uint64_t v1;
    uint8_t local_40[16];
    uint8_t local_30[32];

    *(ptr_u *)&local_40[8] = local_30;
    *(uint64_u *)local_40 = 1;
    *(uint64_u *)&local_30[24] = 0x10001014d2b11e8;
    sub_145476a30((void *)a2 + 56, a2->f0x40_64, local_40);
    v1 = *(uint64_u *)&local_40[8];
    *(uint32_u *)&local_40[4] = 0;
    if (((v1 == 0) | ((uint64_t)local_30 == v1)) == 0) {
        sub_144d9c130(v1);
    }
    return;
}
