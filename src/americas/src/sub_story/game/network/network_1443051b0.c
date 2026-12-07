#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1443051b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/network/network_14498f030.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"

uint64_t sub_1443051b0(struct s_1443051b0_0 *a1)
{
    struct s_1443051b0_32 *v1;
    void *v2;
    struct s_1443051b0_34 *v3;

    v1 = (struct s_1443051b0_32 *)a1->f0x0_64;
    if (v1 == NULL) {
        return   (uint64_t)v1;
    }
    v1 = (struct s_1443051b0_32 *)sub_144dd7540(v1->f0x9c_32);
    if (v1 != NULL) {
        *(uint32_u *)((void *)v1 + 2116) = 2;
        v2 = (void *)v1 + 1232;
        *(uint32_u *)((void *)v1 + 2128) = a1->f0x10_32;
        *(uint32_u *)((void *)v1 + 2140) = a1->f0xc_32;
        *(uint8_t *)((void *)v1 + 2144) = a1->f0x14_8;
        v3 = (struct s_1443051b0_34 *)sub_144e371c0(*(uint32_u *)(a1->f0x0_64 + 156));
        if (v3 != NULL) {
            v3->f0x62_8 = 1;
        }
        return ((uint64_t (*)(FD_ANYARGS))sub_14498f030)(v2, a1->f0x8_32);
    }
    return   (uint64_t)v1;
}
