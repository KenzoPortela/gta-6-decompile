#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1458157b0.h"
#include "americas/src/sub_story/game/network/network_1400064b0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1409e9e00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1418b48c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141a290c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141a67490.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457bdfd0.h"

void class_1465d0de0::vf6()
{
    sub_1458157c0(this); return;
}

void sub_1458157c0(struct class_1465d0de0 *a1)
{
    uint32_t v1;
    struct s_141a290c0_0 *v2;
    struct class_1462fcaa0 *v3;
    void *v4;

    if (a1->f0x1a_8 == 1) {
        v1 = *(uint32_u *)(((char *)(sub_144db7a60(((struct s_140214df0_32 *)(a1->f0x10_64))))) + 156);
        v2 = (struct s_141a290c0_0 *)sub_144d9f7c0(v1);
        if (v2 != NULL) {
            v3 = (struct class_1462fcaa0 *)class_1462fcaa0__vf39((struct class_1462fcaa0 *)a1);
            sub_141a290c0(v2, 2, 0, (uint32_t)(uint64_t)v3);
            sub_141a290c0(v2, 3, 0, (uint32_t)(uint64_t)v3);
            sub_141a290c0(v2, 4, 0, (uint32_t)(uint64_t)v3);
            v4 = ((char *)((void *)v2)) + 8144;
            sub_1409e9e00(((struct s_140030170_0 *)(v4)), 55);
            sub_141a67490(((struct s_140030170_0 *)(v4)), a1);
            a1->f0x1a_8 = 0;
        }
    }
    return;
}
