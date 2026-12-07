#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145b32810.h"
#include "americas/src/sub_story/game/audio/audio_140be9480.h"
#include "americas/src/sub_story/game/scene/scene_145309ff0.h"

void sub_145b32810(struct class_146398560 *a1, uint32_t a2)
{
    a1->f0x288_32 = a2;
    if (a2 != 2) {
        *(uint128_t *)((void *)a1 + 512) = 0;
    } else {
        *(uint128_t *)((void *)a1 + 512) = *(uint128_t *)((void *)a1 + 528);
    }
    sub_145309ff0(a1, 0); return;
}
