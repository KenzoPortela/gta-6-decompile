#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1442ed730.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"

int32_t sub_1442ed730(struct s_1442ed730_0 *a1, struct s_1442ed730_1 *a2)
{
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 3))(a2, 0x162ecd9d)   != 0) {
        if (a2->f0x8_32 == *(uint32_u *)a1->f0x0_64) {
            *(uint32_u *)a1->f0x8_64 = a2->f0xc_32;
            *(uint8_t *)a1->f0x10_64 = 1;
        }
    }
    return 0;
}
