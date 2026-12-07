#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141d57ec0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_1400beae0.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/camera/camera_141a289f0.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/peds/peds_1452f06f0.h"

struct class_1464e7ef0 *class_1464e7ef0::ctor(struct s_1400beae0_2 *a2, struct s_1404e9720_34 *a3)
{
    ((struct class_146488ca0 *)((struct class_146488ca0 *)this))->ctor(0xc37d2f36, a2, a3);
    this->vt = ((struct class_1464e7ef0_vtbl *)((void *)&g_1464e7ef0));
    sub_1452f06f0(((struct s_140003c80_0 *)(((char *)((void *)this)) + 2432)));
    this->f0x990_32 = 0;
    return this;
}
