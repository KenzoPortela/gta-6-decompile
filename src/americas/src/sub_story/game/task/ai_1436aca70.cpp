#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436aca70.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_1400beae0.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/camera/camera_141a289f0.h"
#include "americas/src/sub_story/game/peds/peds_141b460c0.h"
#include "americas/src/sub_story/game/streaming/streaming_143696d70.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"

struct class_1464bd260 *class_1464bd260::ctor(struct s_1400beae0_2 *a2, struct s_1404e9720_34 *a3)
{
    ((struct class_1464b7f40 *)((struct class_1464b7f40 *)this))->ctor(0xedbabeb, a2, a3);
    this->vt = ((struct class_1464bd260_vtbl *)((void *)&g_1464bd260));
    this->f0xaa0_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 2728) = 0;
    return this;
}
