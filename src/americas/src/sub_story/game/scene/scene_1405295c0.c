#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1405295c0.h"
#include "americas/src/sub_story/game/scene/scene_1420c6540.h"
#include "americas/src/sub_story/game/network/network_145908ca0.h"

uint64_t sub_1405295c0(struct s_1405295c0_0 *a1)
{
    uint32_t v1;

    if ((uint8_t)sub_1420c6540(a1->f0x450_64) != 0) {
        if ((uint8_t)sub_14590dc70(a1->f0x450_64) == 0) {
            v1 = a1->f0x400_32 & 2;
            return ((uint64_t)(v1 >> 1) & 0xffffffffffffff00) | ((uint8_t)(v1 >> 1) | ((a1->f0x410_8 & 2) >> 1));
        }
    }
    return 0;
}
