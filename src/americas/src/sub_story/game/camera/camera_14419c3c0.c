#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14419c3c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/scene/scene_145109ec0.h"

uint64_t sub_14419c3c0(void)
{
    struct s_14419c3c0_33 *v1;
    uint32_t v2, v4, v5;
    struct s_14419c3c0_34 *v3;

    v1 = *(ptr_u *)(sub_14510c5f0() + 64);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x90_32;
    if (v2 != 0x1ffff) {
        v3 = *(ptr_u *)&g_14abbe2e8;
        v4 = v2 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) == 0 && (v5 & 0x7fe0000) == (v2 & 0xfffe0000)) {
            return v4 * v3->f0x8_32 + v3->f0x0_64;
        }
    }
    return 0;
}
