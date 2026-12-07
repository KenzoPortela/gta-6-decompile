#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143af9ef0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140073c90.h"
#include "americas/src/sub_story/game/scene/scene_1407393d0.h"
#include "americas/src/sub_story/game/audio/audio_140739650.h"
#include "americas/src/sub_story/game/control/control_140d0bf40.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"

void sub_143af9ef0(struct s_143af9ef0_0 *a1)
{
    struct s_143af9ef0_32 *v1;
    struct s_140739650_0 *v2;

    v1 = (struct s_143af9ef0_32 *)sub_145310cd0(a1->f0x8_64);
    sub_140d0edd0(a1, 19);
    sub_140d0f070(v1, 0, 0xffffffff);
    v2 = (struct s_140739650_0 *)sub_1450da490(v1->f0x9c_32);
    if (v2 != NULL) {
        sub_1407393d0(v2, 2, 0, 1);
        v1->f0x101_8 = v1->f0x101_8 & 0xfe;
    }
    return;
}
