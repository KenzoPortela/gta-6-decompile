#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436ffce0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_1400beae0.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/camera/camera_141a289f0.h"
#include "americas/src/sub_story/game/task/ai_142239c30.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"

struct class_1464d67f0 *class_1464d67f0::ctor(struct s_1400beae0_2 *a2, struct s_1404e9720_34 *a3, uint8_t a4, uint8_t a5)
{
    uint8_t v1;

    v1 = a5;
    ((struct class_146488ca0 *)((struct class_146488ca0 *)this))->ctor(0x2a05fb7d, a2, a3);
    this->vt = ((struct class_1464d67f0_vtbl *)((void *)&g_1464d67f0));
    this->f0x980_8 = 0;
    this->f0x981_8 = a4;
    this->f0x982_8 = v1;
    this->f0x984_64 = 0;
    return this;
}
