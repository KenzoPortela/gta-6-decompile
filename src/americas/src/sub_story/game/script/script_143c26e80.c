#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c26e80.h"
#include "americas/src/sub_story/game/scene/scene_1407393d0.h"
#include "americas/src/sub_story/game/audio/audio_140739650.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"

void sub_143c26e80(struct s_143c26e80_0 *a1)
{
    struct s_140739650_0 *v1;

    v1 = (struct s_140739650_0 *)sub_1450da490(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 == NULL) {
        return;
    }
    sub_1407393d0(v1, a1->f0x0_32, 1, 2); return;
}
