#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1440eca10.h"
#include "americas/src/sub_story/game/network/network_1404e12f0.h"
#include "americas/src/sub_story/game/camera/camera_140b271e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1440eca10(void)
{
    uint64_t v1;

    if (*(uint16_u *)&g_1499aa6e8 != 0) {
        v1 = *(uint64_u *)&g_1499aa6d8;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}
