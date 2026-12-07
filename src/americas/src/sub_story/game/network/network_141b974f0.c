#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141b974f0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_1403db4c0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/network_145088850.h"

uint64_t sub_141b974f0(struct s_141b974f0_0 *a1)
{
    void *v1;

    v1 = (void *)a1 + 152;
    sub_140004b40(v1);
    if ((uint8_t)sub_1450903f0(a1->f0x4_32) == 0) {
        *(uint128_u *)((void *)a1 + 29) = 0;
        *(uint128_u *)((void *)a1 + 15) = 0;
        a1->f0xe_8 = 1;
    }
    return sub_144d9dab0(v1);
}
