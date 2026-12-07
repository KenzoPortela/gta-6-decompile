#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14436f9d0.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/network/network_14436fab0.h"

void *class_1465e85b0::vf1(void *a2, uint32_t a3)
{
    uint32_t local_c;

    *(uint8_t *)a2 = 1;
    local_c = a3;
    if (sub_14436fe90(&local_c, ((struct s_1401ef860_0 *)(this->f0x10_64)), ((struct s_1401ef860_0 *)(this->f0x18_64))) == 0) {
        *(uint8_t *)a2 = 0;
    }
    return a2;
}
