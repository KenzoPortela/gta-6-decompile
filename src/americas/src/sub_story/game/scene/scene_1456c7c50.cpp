#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1456c7c50.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#include "americas/src/sub_story/game/scene/scene_140529b10.h"
#include "americas/src/sub_story/game/script/script_141b45c40.h"
#include "americas/src/sub_story/game/system/system_141b6d930.h"
#include "americas/src/sub_story/game/camera/camera_144c61980.h"
#include "americas/src/sub_story/game/network/network_1456c7cf0.h"
#include "americas/src/sub_story/game/network/network_1456c7d30.h"

struct class_146712de0 *sub_1456c7c50(uint64_t a1, void *a2)
{
    struct class_146712de0 *v1;

    v1 = ((struct class_146712de0 *)(*(ptr_u *)a2));
    ((struct class_1466feb10 *)((struct class_1466feb10 *)v1))->ctor(a1);
    v1->vt = ((struct class_146712de0_vtbl *)((void *)&g_146712de0));
    v1->f0x108_16 = 0;
    ((struct class_146712d60 *)((struct class_146712d60 *)&v1->f0x110_64))->ctor(a1 + 288);
    v1->f0x110_64 = (uint64_t)&g_146712d10;
    v1->f0x160_64 = 0;
    v1->f0x168_32 = 0;
    v1->f0x16c_8 = 0;
    v1->f0x10_8 = v1->f0x10_8 | 2;
    *(uint64_u *)a2 = *(uint64_u *)a2 + 368;
    sub_1456c7ce0(v1);
    return v1;
}

void sub_1456c7ce0(struct class_146712de0 *a1)
{
    ((struct class_1466feb10 *)(a1))->sub_1456c7cf0(); return;
}
