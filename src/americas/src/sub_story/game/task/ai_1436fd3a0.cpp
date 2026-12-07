#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436fd3a0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_1400beae0.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/camera/camera_141a289f0.h"
#include "americas/src/sub_story/game/stats/stats_142950c50.h"
#include "americas/src/sub_story/game/task/ai_1436fd3f0.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"

struct class_1464d1090 *class_1464d1090::ctor(struct s_1400beae0_2 *a2, struct s_1404e9720_34 *a3)
{
    ((struct class_146488ca0 *)((struct class_146488ca0 *)this))->ctor(0xc05293df, a2, a3);
    this->vt = ((struct class_1464d1090_vtbl *)((void *)&g_1464d1090));
    this->f0x984_32 = 0x40a00000;
    sub_1436fd3f0(this, 5.0f);
    return this;
}
