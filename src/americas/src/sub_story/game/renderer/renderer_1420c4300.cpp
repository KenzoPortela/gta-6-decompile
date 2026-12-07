#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1420c4300.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b25e0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

uint64_t class_1465c7bd0::vf6()
{
    struct s_1420c4300_32 *v1;
    struct s_1400b25e0_0 *v2;

    v1 = (struct s_1420c4300_32 *)this->f0x10_64;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_1420c4300_32 *)v1->f0x10_64;
    if (v1 != NULL && *(uint8_t *)(((char *)((void *)v1)) + 48) == 3) {
        v1 = (struct s_1420c4300_32 *)sub_144e6ea40(*(uint32_u *)(((char *)((void *)v1)) + 156));
        if (v1 != NULL) {
            v2 = (struct s_1400b25e0_0 *)sub_144e6e9f0(v1);
            sub_1400b25e0(v2, 0x3675d22a0);
            return sub_1400b25e0(v2, 0x38e2e41f9);
        }
    }
    return (uint64_t)v1;
}
