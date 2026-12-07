#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145dabd00.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#include "americas/src/sub_story/game/scene/scene_140529b10.h"

struct class_146712d10 *sub_145dabd00(uint64_t a1, void *a2)
{
    struct class_146712d10 *v1;

    v1 = ((struct class_146712d10 *)(*(ptr_u *)a2));
    ((struct class_146712d60 *)((struct class_146712d60 *)v1))->ctor(a1);
    v1->vt = ((struct class_146712d10_vtbl *)((void *)&g_146712d10));
    v1->f0x50_64 = 0;
    v1->f0x58_32 = 0;
    v1->f0x5c_8 = 0;
    v1->f0x10_8 = v1->f0x10_8 | 2;
    *(uint64_u *)a2 = *(uint64_u *)a2 + 96;
    return v1;
}
