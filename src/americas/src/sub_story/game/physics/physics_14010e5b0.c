#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14010e5b0.h"
#include "americas/src/sub_story/game/camera/camera_142c88470.h"

void sub_14010e5b0(uint32_t a1)
{
    void *v1, *v2;

    v1 = (void *)g_149999c80 + ((uint64_t)a1 << 3);
    v2 = *(ptr_u *)v1;
    if (v2 != NULL) {
        VCALL(v2, 8)(v2, g_149999c80);
        sub_142c88470(v1);
        *(uint8_t *)&g_149999ff8 = *(uint8_t *)&g_149999ff8 - 1;
    }
    return;
}
