#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142bc3150.h"
#include "americas/src/sub_story/game/camera/camera_140a0e7c0.h"
#include "americas/src/sub_story/game/camera/camera_140a0e7e0.h"
#include "americas/src/sub_story/game/animation/animation_142b93a00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142bc3150(uint32_t a1)
{
    void *v1, *v3;
    uint64_t v2, v4;

    if (*(uint32_u *)&g_147bde6b0 != 0) {
        v1 = (void *)&g_147bde630;
        v2 = 0;
        do {
            v3 = *(ptr_u *)v1;
            VCALL(v3, 2)(v3, a1, &g_14800a1a0);
            v2 = v2 + 1;
            v1 = v1 + 8;
        } while (v2 < *(uint32_u *)&g_147bde6b0);
    }
    if (a1 == 1) {
        *(uint32_u *)&g_14800a1d4 = 0;
        v4 = *(uint64_u *)&g_14800a1d8;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
        *(uint64_u *)&g_14800a1d8 = 0;
        *(uint32_u *)&g_14800a1d0 = 0;
    }
    return;
}
