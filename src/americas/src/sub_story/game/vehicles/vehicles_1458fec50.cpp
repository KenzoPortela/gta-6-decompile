#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1458fec50.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/audio/audio_140e07810.h"
#include "americas/src/sub_story/game/scene/scene_141c170c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c17100.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c171b0.h"
#include "americas/src/sub_story/game/system/system_141c7b5f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct s_1458fec50_0 *sub_1458fec50(struct s_1458fec50_0 *a1, struct s_141c17100_3 *a2, struct class_146723b00 *a3)
{
    struct class_1465e9160 *v1;
    uint64_t v2;

    v1 = (struct class_1465e9160 *)sub_144f97130(368);
    if (v1 == NULL) {
        v2 = 4;
        v1 = NULL;
    } else {
        ((struct class_1465e78a0 *)((struct class_1465e78a0 *)((uint64_t)v1 + 8)))->ctor();
        v1->vt = ((struct class_1465e9160_vtbl *)((void *)&g_1465e9160));
        v1->f0x50_64 = (uint64_t)&g_146723b00;
        v1->f0x60_64 = 8;
        v2 = 4;
    }
    sub_141c17100(a1, v2, ((struct class_1465eaa20 *)(v1)), a2);
    sub_141c171b0(((struct s_140005030_32 *)(a1->f0x20_64 + 96)), ((struct s_140001550_33 *)(((char *)((void *)a3)) + 16)));
    return a1;
}
