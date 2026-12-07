#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1412380e0.h"
#include "americas/src/sub_story/game/physics/physics_141238120.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463d3880 *sub_1412380e0(void)
{
    struct class_1463d3880 *v1;

    v1 = (struct class_1463d3880 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(3000, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1463d3880;
        v1->f0x8_64 = 0;
        sub_141238120((void *)v1 + 16);
    }
    return v1;
}
