#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145ca2f60.h"
#include "americas/src/sub_story/game/streaming/streaming_141973020.h"
#include "americas/src/sub_story/game/streaming/streaming_141973050.h"
#include "americas/src/sub_story/game/renderer/renderer_1423430e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461bd9d0 *sub_145ca2f60(void)
{
    struct class_1461bd9d0 *v1;

    v1 = (struct class_1461bd9d0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(408, 8);
    if (v1 != NULL) {
        ((struct class_1461b3da0 *)((struct class_1461b3da0 *)v1))->ctor();
        v1->vt = ((struct class_1461bd9d0_vtbl *)((void *)&g_1461bd9d0));
        v1->f0x8_64 = (uint64_t)&g_1461b3e50;
        v1->f0x10_64 = (uint64_t)&g_1461b3e60;
        v1->f0x18_64 = (uint64_t)&g_1461b3e70;
        v1->f0x20_64 = (uint64_t)&g_1461b3e80;
        v1->f0x28_64 = (uint64_t)&g_1461b3e90;
    }
    return v1;
}
