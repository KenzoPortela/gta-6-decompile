#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140b7aae0.h"
#include "americas/src/sub_story/game/physics/physics_140051f40.h"
#include "americas/src/sub_story/game/renderer/renderer_14010ae60.h"
#include "americas/src/sub_story/game/scene/scene_14542c600.h"

void sub_140b7aae0(void *a1)
{
    uint8_t v1;
    void *v2;

    v1 = *(uint8_t *)(a1 + (uint64_t)*(uint8_t *)&g_149e40e88 * 6 + 25);
    if (v1 != 30) {
        v2 = *(ptr_u *)(a1 + ((uint64_t)v1 << 3) + 160);
        if (v2 != NULL) {
            sub_14542c600(*(uint64_u *)&g_147c17a00, v2 + 56, 0); return;
        }
    }
    return;
}
