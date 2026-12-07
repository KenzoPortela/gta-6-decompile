#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1422cb920.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/task/ai_140fde7d0.h"
#include "americas/src/sub_story/game/task/ai_140fde840.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461a78c0 *sub_1422cb920(void)
{
    struct class_1461a78c0 *v1;

    v1 = (struct class_1461a78c0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(376, 8);
    if (v1 != NULL) {
        ((struct class_1461a2120 *)((struct class_1461a2120 *)v1))->deleting_dtor();
        v1->vt = ((struct class_1461a78c0_vtbl *)((void *)&g_1461a78c0));
        v1->f0x8_64 = (uint64_t)&g_1461a7870;
        v1->f0x10_64 = (uint64_t)&g_1461a7880;
        v1->f0x18_64 = (uint64_t)&g_1461a7890;
        v1->f0x20_64 = (uint64_t)&g_1461a78a0;
        v1->f0x28_64 = (uint64_t)&g_1461a78b0;
    }
    return v1;
}

void sub_1422cb990(uint64_t a1, struct class_1461a78c0 *a2)
{
    if (a2 != NULL) {
        ((struct class_1461a2120 *)((struct class_1461a2120 *)a2))->deleting_dtor();
        a2->vt = ((struct class_1461a78c0_vtbl *)((void *)&g_1461a78c0));
        a2->f0x8_64 = (uint64_t)&g_1461a7870;
        a2->f0x10_64 = (uint64_t)&g_1461a7880;
        a2->f0x18_64 = (uint64_t)&g_1461a7890;
        a2->f0x20_64 = (uint64_t)&g_1461a78a0;
        a2->f0x28_64 = (uint64_t)&g_1461a78b0;
    }
    return;
}
