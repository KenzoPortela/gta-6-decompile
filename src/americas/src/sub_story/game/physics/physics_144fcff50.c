#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144fcff50.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/animation/animation_1418e6d10.h"

void *sub_144fcff50(uint32_t a1)
{
    uint16_t v1;
    struct s_144fcff50_32 *v2;

    if ((a1 & 0x3e0000) == 0x40000) {
        v1 = *(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbdfe4 + 31) << 1));
        if (__builtin_expect(!!(v1 != 0xffff), 0)) {
            v2 = *(ptr_u *)&g_14abbe000;
            return (void *)(v1 * v2->f0x1f8_64 + v2->f0x1f0_64);
        }
    }
    return NULL;
}
