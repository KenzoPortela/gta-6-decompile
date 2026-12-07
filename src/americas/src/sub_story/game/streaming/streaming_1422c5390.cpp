#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1422c5390.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/network/network_1407befa0.h"
#include "americas/src/sub_story/game/task/ai_140fde840.h"
#include "americas/src/sub_story/game/weapons/weapons_141f6a390.h"

void sub_1422c5390(uint64_t a1, struct class_1461a7f60 *a2)
{
    if (a2 != NULL) {
        ((struct class_1461a2120 *)((struct class_1461a2120 *)a2))->deleting_dtor();
        a2->vt = ((struct class_1461a7f60_vtbl *)((void *)&g_1461a7f60));
        a2->f0x8_64 = (uint64_t)&g_1461a8160;
        a2->f0x10_64 = (uint64_t)&g_1461a8170;
        a2->f0x18_64 = (uint64_t)&g_1461a8180;
        a2->f0x20_64 = (uint64_t)&g_1461a8190;
        a2->f0x28_64 = (uint64_t)&g_1461a81a0;
        a2->f0x178_64 = 0;
    }
    return;
}
