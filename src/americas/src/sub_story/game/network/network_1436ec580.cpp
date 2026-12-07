#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1436ec580.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_1400beae0.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/camera/camera_141a289f0.h"
#include "americas/src/sub_story/game/task/ai_142dddbe0.h"
#include "americas/src/sub_story/game/network/network_1436ddf40.h"
#include "americas/src/sub_story/game/network/network_1436ec5e0.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"

struct class_1464a8b10 *class_1464a8b10::ctor(struct s_1400beae0_2 *a2, struct s_1404e9720_34 *a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1;

    v1 = a5;
    ((struct class_1464a7070 *)((struct class_1464a7070 *)this))->ctor(0xcbea2bf0, a2, a3, a4);
    this->vt = ((struct class_1464a8b10_vtbl *)((void *)&g_1464a8b10));
    this->f0xee0_64 = v1;
    this->f0xee8_32 = 0;
    sub_1436ec5e0(this);
    return this;
}
