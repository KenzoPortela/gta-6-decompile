#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14124ea00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14124ea50.h"
#include "americas/src/sub_story/game/camera/camera_142f828a0.h"

void *sub_14124ea00(struct s_14124ea00_0 *a1)
{
    uint64_t local_20;
    uint8_t local_14[9];

    *(uint8_t *)&local_14[8] = 0;
    if ((uint8_t)sub_14124ea50(a1->f0x9c_32, local_14) != 0 && (*(uint8_t *)&local_14[8] & 1) != 0) {
        local_20 = 0;
        if ((uint8_t)sub_142f8d740(a1, &local_20) != 0) {
            return (void *)local_20;
        }
    }
    return NULL;
}
