#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144be0e50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"

void sub_144be0e50(struct s_144be0e50_0 *a1, uint8_t a2)
{
    struct s_144be0e50_32 *v1;
    uint32_t v2;

    if (a1 != NULL) {
        v1 = (struct s_144be0e50_32 *)sub_144eda820(a1->f0x9c_32);
        if (v1 != NULL) {
            v2 = v1->f0x14_32;
            v1->f0x14_32 = ((uint32_t)(a2 ^ (uint8_t)v2) & 1) ^ v2;
        }
    }
    return;
}
