#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142064c80.h"
#include "americas/src/sub_story/game/physics/physics_14017df60.h"

uint64_t class_14651c7e0::vf10()
{
    uint64_t v1, v2, v3, v4, v5, v6, v7;
    uint8_t local_48[49];

    *(uint64_u *)&local_48[40] = 0xeb9e859d86808080;
    *(uint8_t *)&local_48[48] = 1;
    v1 = 0;
    do {
        v2 = (uint64_t)local_48 + v1;
        *(uint8_t *)(v2 + 49) = (uint8_t)(v1 - 28) ^ *(uint8_t *)(v2 + 40);
        v1 = v1 + 1;
    } while (v1 != 8);
    v3 = this->vt->vf6(this);
    v4 = v3 & this->f0x10_64;
    if (v4 >= this->f0x18_32) {
        v4 = 0;
    }
    v5 = this->f0x20_64;
    v6 = this->f0x1c_32;
    if (*(uint8_t *)&local_48[48] == 1) {
        v7 = 0;
        do {
            *(uint8_t *)(local_48 + v7 + 49) = 0;
            v7 = v7 + 1;
        } while (v7 != 8);
    }
    return v5 + v4 * v6;
}
