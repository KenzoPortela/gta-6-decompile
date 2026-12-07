#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14172c920.h"
#include "americas/src/sub_story/game/scene/scene_1407f2800.h"
#include "americas/src/sub_story/game/streaming/streaming_1410eb010.h"
#include "americas/src/sub_story/game/task/ai_1411e2ba0.h"
#include "americas/src/sub_story/game/vfx/vfx_14172c990.h"

void *sub_14172c920(uint32_t a1, void *a2, uint8_t a3)
{
    struct class_1466978a0 *v1;
    void *v2;
    uint32_t v3;
    uint64_t local_28;

    v1 = (struct class_1466978a0 *)sub_1407f2880(48);
    if (v1 != NULL) {
        ((struct class_1466950a0 *)((struct class_1466950a0 *)v1))->ctor();
        v1->vt = ((struct class_1466978a0_vtbl *)((void *)&g_1466978a0));
        v1->f0x18_32 = a1;
        v1->f0x20_64 = (uint64_t)a2;
        v1->f0x28_8 = a3;
    }
    local_28 = (uint64_t)v1;
    v2 = (void *)sub_14172c990(&local_28);
    v3 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    if (v3 == 1) {
        v1->vt->vf0_deleting_dtor(v1, 1);
    }
    return v2;
}
