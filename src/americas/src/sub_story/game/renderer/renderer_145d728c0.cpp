#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145d728c0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_1400beae0.h"
#include "americas/src/sub_story/game/audio/audio_1403d4210.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/camera/camera_141a289f0.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"

struct class_1464c0ad0 *class_1464c0ad0::ctor(struct s_1400beae0_2 *a2, struct s_1404e9720_34 *a3)
{
    ((struct class_146488ca0 *)((struct class_146488ca0 *)this))->ctor(0x47008ed, a2, a3);
    this->vt = ((struct class_1464c0ad0_vtbl *)((void *)&g_1464c0ad0));
    this->f0x980_8 = this->f0x980_8 & 0xfe;
    this->f0x981_16 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 2448) = 0;
    this->f0x9a0_32 = 0;
    return this;
}
