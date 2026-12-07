#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141f6a390.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/network/network_1407befa0.h"
#include "americas/src/sub_story/game/task/ai_140fde840.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461a7f60 *sub_141f6a390(void)
{
    struct class_1461a7f60 *v1;

    v1 = (struct class_1461a7f60 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(392, 8);
    if (v1 != NULL) {
        ((struct class_1461a2120 *)((struct class_1461a2120 *)v1))->deleting_dtor();
        v1->vt = ((struct class_1461a7f60_vtbl *)((void *)&g_1461a7f60));
        v1->f0x8_64 = (uint64_t)&g_1461a8160;
        v1->f0x10_64 = (uint64_t)&g_1461a8170;
        v1->f0x18_64 = (uint64_t)&g_1461a8180;
        v1->f0x20_64 = (uint64_t)&g_1461a8190;
        v1->f0x28_64 = (uint64_t)&g_1461a81a0;
        v1->f0x178_64 = 0;
    }
    return v1;
}
