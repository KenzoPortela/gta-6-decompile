#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145d72f50.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_1400beae0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/renderer/renderer_1417ad2b0.h"
#include "americas/src/sub_story/game/camera/camera_141a289f0.h"
#include "americas/src/sub_story/game/peds/peds_141baf940.h"
#include "americas/src/sub_story/game/scene/scene_1436927c0.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/audio/audio_1455060a0.h"

struct class_146490500 *class_146490500::ctor(struct s_1400beae0_2 *a2, struct s_1404e9720_34 *a3)
{
    ((struct class_14648ffe0 *)((struct class_14648ffe0 *)this))->ctor(0xbd4a4d8d, a2, a3);
    this->vt = ((struct class_146490500_vtbl *)((void *)&g_146490500));
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)this)) + 2432)), 0, 0);
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)this)) + 2448)), 0, 0);
    this->f0x9a0_8 = 1;
    return this;
}

struct class_146490500 *class_146490500::deleting_dtor(uint32_t a2)
{
    struct s_145d72fb0_32 *v1;

    this->vt = ((struct class_146490500_vtbl *)((void *)&g_146490500));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 2448)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 2432)));
    ((struct class_146488ca0 *)((struct class_146488ca0 *)this))->dtor();
    if (a2 != 0) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9b3f48));
        sub_1455060a0(v1, this);
        if (v1->f0x18_64 != 0) {
            sub_140189080(v1, this);
        }
    }
    return this;
}
