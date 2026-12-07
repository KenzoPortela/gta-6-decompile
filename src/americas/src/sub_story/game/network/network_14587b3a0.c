#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14587b3a0.h"
#include "americas/src/sub_story/game/network/network_1406891d0.h"
#include "americas/src/sub_story/game/system/system_14146ee00.h"
#include "americas/src/sub_story/game/network/network_14587b3f0.h"

void sub_14587b3a0(struct s_14587b3a0_0 *a1)
{
    uint32_t v1;
    uint64_t v2;
    uint8_t local_14[4];

    v1 = a1->f0x0_32;
    a1->f0x0_8 = (uint8_t)v1 != 0 ? v1 : 21;
    if ((uint8_t)sub_140689220(a1->f0x4_32) != 0) {
        v2 = (uint64_t)&a1->f0x4_32;
    } else {
        sub_14587b3f0(local_14);
        v2 = (uint64_t)local_14;
    }
    a1->f0x4_32 = *(uint32_u *)v2;
    return;
}
