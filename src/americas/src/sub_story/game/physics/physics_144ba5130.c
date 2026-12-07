#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144ba5130.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/physics/bgGlassShard.h"

int8_t sub_144ba5130(struct s_144ba5130_0 *a1, void *a2)
{
    uint16_t v1, v2;

    if ((uint8_t)sub_144b97f80(a1, a2) != 0) {
        v1 = a1->f0x88_16;
        v2 = *(uint16_u *)(sub_14073b020(a1) + 8);
        if (a1->f0x8_16 * (uint32_t)v2 == v1) {
            return 1;
        }
        if (a2 != NULL) {
            *(ptr_u *)a2 = "Crack types failed to load";
        }
    }
    return 0;
}
