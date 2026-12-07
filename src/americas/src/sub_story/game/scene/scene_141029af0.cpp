#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141029af0.h"
#include "americas/src/sub_story/game/network/network_140004c60.h"
#include "americas/src/sub_story/game/audio/audio_14000c2b0.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/audio/audio_1400fef20.h"
#include "americas/src/sub_story/game/stats/stats_14026ba00.h"
#include "americas/src/sub_story/game/task/ai_140fe5620.h"

struct class_1465a3018 *class_1465a3018::ctor_2(struct s_14000c2f0_34 *a2)
{
    ((struct class_1465a28c8 *)((struct class_1465a28c8 *)this))->ctor_3(((struct s_140052c00_37 *)(a2)));
    this->vt = ((struct class_1465a3018_vtbl *)((void *)&g_1465a3018));
    this->f0x48_64 = a2->f0x38_64;
    return this;
}

struct class_1465a28c8 *class_1465a28c8::ctor_3(struct s_140052c00_37 *a2)
{
    ((struct class_1465a20d0 *)((struct class_1465a20d0 *)this))->ctor(((struct s_140fe5620_1 *)(a2)));
    this->vt = ((struct class_1465a28c8_vtbl *)((void *)&g_1465a28c8));
    this->f0x40_32 = a2->f0x30_32;
    return this;
}
