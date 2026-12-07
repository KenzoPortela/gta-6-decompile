#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14302b880.h"
#include "americas/src/sub_story/game/scene/scene_1407393d0.h"
#include "americas/src/sub_story/game/audio/audio_140739650.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"

void sub_14302b880(struct s_14302b880_0 *a1)
{
    struct s_140739650_0 *v1;

    v1 = (struct s_140739650_0 *)sub_1450da490(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 == NULL) {
        return;
    }
    sub_1407393d0(v1, 1, 1, 1); return;
}
