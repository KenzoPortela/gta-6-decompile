#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142328310.h"
#include "americas/src/sub_story/game/scene/scene_142327110.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461befa0 *sub_142328310(void)
{
    struct class_1461befa0 *v1;

    v1 = (struct class_1461befa0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(96, 8);
    if (v1 != NULL) {
        ((struct class_1461ba970 *)((struct class_1461ba970 *)v1))->ctor();
        v1->vt = ((struct class_1461befa0_vtbl *)((void *)&g_1461befa0));
        v1->f0x8_64 = (uint64_t)&g_1461bf038;
        v1->f0x10_64 = (uint64_t)&g_1461bf048;
        v1->f0x18_64 = (uint64_t)&g_1461bf058;
        v1->f0x20_64 = (uint64_t)&g_1461bf068;
        v1->f0x28_64 = (uint64_t)&g_1461bf078;
    }
    return v1;
}

void sub_142328380(uint64_t a1, struct class_1461befa0 *a2)
{
    if (a2 != NULL) {
        ((struct class_1461ba970 *)((struct class_1461ba970 *)a2))->ctor();
        a2->vt = ((struct class_1461befa0_vtbl *)((void *)&g_1461befa0));
        a2->f0x8_64 = (uint64_t)&g_1461bf038;
        a2->f0x10_64 = (uint64_t)&g_1461bf048;
        a2->f0x18_64 = (uint64_t)&g_1461bf058;
        a2->f0x20_64 = (uint64_t)&g_1461bf068;
        a2->f0x28_64 = (uint64_t)&g_1461bf078;
    }
    return;
}
