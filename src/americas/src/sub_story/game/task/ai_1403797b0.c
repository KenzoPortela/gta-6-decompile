#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1403797b0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/scene/scene_140637e40.h"
#include "americas/src/sub_story/game/audio/audio_141157e90.h"

void sub_1403797b0(struct s_1403797b0_0 *a1)
{
    struct s_140379800_0 *v1;

    if ((a1->f0x8_8 & 1) == 0) {
        v1 = (struct s_140379800_0 *)a1->f0x90_64;
        if (sub_140379800(v1) != 0) {
            sub_140637e40(v1);
            sub_141157e90(a1->f0x8_64); return;
        }
    }
    return;
}

void *sub_140379800(struct s_140379800_0 *a1)
{
    int32_t v1;

    v1 = a1->f0x10_32;
    if (v1 < 0) {
        return NULL;
    }
    return *(ptr_u *)((void *)a1 + ((int64_t)v1 << 3) + 32);
}
