#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1427fb850.h"
#include "americas/src/sub_story/game/network/network_140283720.h"

void *class_1462f76c0::vf33(void *a2)
{
    uint32_t v1, v2;

    v1 = this->f0xd4_32;
    if (v1 != 0) {
        v2 = v1;
    } else {
        v2 = *(uint32_u *)(this->f0x60_64 + 4);
    }
    *(uint32_u *)a2 = v2;
    return a2;
}
