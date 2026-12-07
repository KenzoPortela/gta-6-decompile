#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142404d70.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142404d70(struct s_142404d70_0 *a1)
{
    void *v1;

    a1->f0x4_32 = 0;
    v1 = (void *)a1->f0x8_64;
    if (((v1 == NULL) | ((uint64_t)a1 + 16 == (uint64_t)v1)) == 0) {
        sub_144d9c130(v1);
    }
    a1->f0x0_32 = 128;
    a1->f0x8_64 = 0;
    return;
}
