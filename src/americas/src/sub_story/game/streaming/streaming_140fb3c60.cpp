#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140fb3c60.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_1400beae0.h"
#include "americas/src/sub_story/game/renderer/renderer_140101150.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/renderer/renderer_1418343e0.h"
#include "americas/src/sub_story/game/camera/camera_141a289f0.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"

struct class_1464d5d70 *class_1464d5d70::ctor(uint32_t a2, struct s_1400beae0_2 *a3, struct s_1404e9720_34 *a4)
{
    ((struct class_146488ca0 *)((struct class_146488ca0 *)this))->ctor(a2, a3, a4);
    this->vt = ((struct class_1464d5d70_vtbl *)((void *)&g_1464d5d70));
    *(uint128_t *)(((char *)((void *)this)) + 2432) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 2448) = 0xffffffff;
    *(uint64_u *)(((char *)((void *)this)) + 2456) = 0x1ffff;
    this->f0x9a0_32 = 0;
    this->f0x9a4_8 = this->f0x9a4_8 & 0xc0;
    sub_141834470(((char *)((void *)this)) + 2472);
    return this;
}
