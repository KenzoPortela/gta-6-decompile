#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_142efef70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"

int8_t sub_142efef70(struct s_142efef70_0 *a1, struct s_142efef70_1 *a2)
{
    struct s_142efef70_32 *v1;
    uint8_t v2;
    uint32_t v3;

    v1 = (struct s_142efef70_32 *)a2->f0x10_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = v1->f0x18_32;
        v2 = v3 == a1->f0x8_32;
    }
    *(uint8_t *)a1->f0x0_64 = v2;
    return v2 ^ 1;
}
