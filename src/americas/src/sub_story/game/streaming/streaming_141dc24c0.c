#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141dc24c0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/system/system_140018ce0.h"

void sub_141dc24c0(struct s_141dc24c0_0 *a1)
{
    void *v1;

    a1->f0x4_32 = 0;
    v1 = (void *)a1->f0x8_64;
    if ((uint64_t)a1 + 16 != (uint64_t)v1) {
        sub_140018ce0(v1);
    }
    a1->f0x0_32 = 128;
    a1->f0x8_64 = 0;
    sub_140018ce0(0);
    a1->f0x8_64 = 0;
    return;
}
