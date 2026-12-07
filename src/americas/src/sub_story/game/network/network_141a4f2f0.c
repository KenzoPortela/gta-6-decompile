#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a4f2f0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa950.h"

uint64_t sub_141a4f2f0(void *a1, struct s_144ffb1c0_3 *a2)
{
    uint8_t v1;
    struct s_141a4f2f0_32 *v2;
    struct s_141a4f2f0_33 *v3;

    v1 = *(uint8_t *)(a1 + (uint64_t)*(uint8_t *)&g_14abbe908 * 6 + 28);
    if (__builtin_expect(!!(v1 == 30), 0)) {
        v2 = (struct s_141a4f2f0_32 *)(uint64_t)v1;
    } else {
        v2 = *(ptr_u *)(a1 + ((uint64_t)v1 << 3) + 160);
        if (v2 != NULL) {
            v3 = (struct s_141a4f2f0_33 *)v2->f0x18_64;
            return sub_144ffb190((void *)v3 + (uint64_t)v3->f0x10_32 * 48 + 24, 0x4f2a5621, a2, 1);
        }
    }
    return (uint64_t)v2;
}
