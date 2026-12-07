#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142985df0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118360.h"
#include "americas/src/sub_story/game/scene/scene_14231ecd0.h"

void class_146307100::vf1(uint64_t a2, struct s_1400065c0_32 *a3)
{
    void *v1;

    v1 = (void *)a3->f0x10_64;
    if (v1 != NULL) {
        if (VCALL(v1, 1)(v1, *(uint32_u *)&g_1498d5368)   != 0) {
            return;
        }
    }
    sub_140118360(this, ((void *)(a2)), ((struct class_14659e650 *)(a3))); return;
}
