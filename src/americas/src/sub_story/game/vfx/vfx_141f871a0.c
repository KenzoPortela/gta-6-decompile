#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141f871a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1405ec360.h"
#include "americas/src/sub_story/game/network/network_141633230.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_145155340.h"

uint64_t sub_141f871a0(struct s_1405f0ff0_0 *a1)
{
    struct class_1461fc850 *v1;
    void *v2;

    v1 = (struct class_1461fc850 *)sub_144d9c140(8, 32);
    v2 = (void *)v1 + 16;
    sub_145155b10(v2);
    if (v1 != NULL) {
        v1->f0x8_64 = 0x100000001;
        v1->vt = (void *)&g_1461fc850;
    }
    return ((uint64_t (*)(FD_ANYARGS))sub_1405f0ff0)(a1, v2, v1);
}
