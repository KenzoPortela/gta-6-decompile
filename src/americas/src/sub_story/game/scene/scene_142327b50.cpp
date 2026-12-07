#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142327b50.h"
#include "americas/src/sub_story/game/scene/scene_142327110.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461bf220 *sub_142327b50(void)
{
    struct class_1461bf220 *v1;

    v1 = (struct class_1461bf220 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(112, 8);
    if (v1 != NULL) {
        ((struct class_1461ba970 *)((struct class_1461ba970 *)v1))->ctor();
        v1->vt = ((struct class_1461bf220_vtbl *)((void *)&g_1461bf220));
        v1->f0x8_64 = (uint64_t)&g_1461bf2b8;
        v1->f0x10_64 = (uint64_t)&g_1461bf2c8;
        v1->f0x18_64 = (uint64_t)&g_1461bf2d8;
        v1->f0x20_64 = (uint64_t)&g_1461bf2e8;
        v1->f0x28_64 = (uint64_t)&g_1461bf2f8;
        v1->f0x60_64 = 0;
        v1->f0x68_32 = 0;
    }
    return v1;
}
