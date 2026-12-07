#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144380370.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/scene/scene_141c170c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c17100.h"
#include "americas/src/sub_story/game/scene/scene_1443491d0.h"
#include "americas/src/sub_story/game/scene/scene_144349250.h"
#include "americas/src/sub_story/game/scene/scene_144349270.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct s_144380370_0 *sub_144380370(struct s_144380370_0 *a1, struct s_141c17100_3 *a2, struct s_144380370_2 *a3, struct s_144380370_3 *a4)
{
    struct class_1465e9140 *v1;
    uint64_t v2;
    struct s_144380370_32 *v3;

    v1 = (struct class_1465e9140 *)sub_144f97130(112);
    if (v1 == NULL) {
        v2 = 2;
        v1 = NULL;
    } else {
        ((struct class_1465e78a0 *)((struct class_1465e78a0 *)((uint64_t)v1 + 8)))->ctor();
        v1->vt = ((struct class_1465e9140_vtbl *)((void *)&g_1465e9140));
        ((struct class_1465e8500 *)((struct class_1465e8500 *)((uint64_t)v1 + 72)))->ctor();
        ((struct class_1465e8510 *)((struct class_1465e8510 *)((uint64_t)v1 + 88)))->ctor();
        v2 = 2;
    }
    sub_141c17100(a1, v2, ((struct class_1465eaa20 *)(v1)), a2);
    v3 = (struct s_144380370_32 *)a1->f0x20_64;
    v3->f0x50_64 = a3->f0x8_64;
    v3->f0x60_64 = a4->f0x8_64;
    v3->f0x68_32 = a4->f0x10_32;
    return a1;
}
