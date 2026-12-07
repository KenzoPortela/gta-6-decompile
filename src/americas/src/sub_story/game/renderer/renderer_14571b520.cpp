#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14571b520.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/peds/peds_140dbd340.h"
#include "americas/src/sub_story/game/streaming/streaming_140e4f0e0.h"
#include "americas/src/sub_story/game/animation/animation_1413753c0.h"
#include "americas/src/sub_story/game/vfx/vfx_1419847d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"

void sub_14571b520(struct s_14571b520_0 *a1)
{
    struct s_140872830_3 *v1;
    struct s_1450cb0e0_0 *v2;
    uint8_t local_180[56];
    uint64_t local_148;
    uint64_t local_48;

    v1 = (struct s_140872830_3 *)sub_144f3a220(a1->f0x5d50_32);
    ((struct class_14629bf60 *)((struct class_14629bf60 *)&local_148))->ctor_2(((struct s_1400016d0_33 *)(a1->f0x8_64 & 0xfffffffffffffff0)), v1);
    sub_1413753c0(((struct class_1467149b0 *)(&local_148)), 0);
    sub_140dbdf50(((struct s_140185da0_0 *)(local_180)));
    sub_140dbe000(((struct class_14625c0a0 *)(&local_148)), ((struct s_140057960_0 *)(local_180)));
    a1->f0x5dd1_8 = a1->f0x5dd1_8 + 1;
    local_148 = (uint64_t)&g_1467149b0;
    v2 = (struct s_1450cb0e0_0 *)local_48;
    if (v2 != NULL) {
        sub_1450cb0e0(v2, &local_48);
    }
    local_48 = 0;
    ((struct class_146209880 *)((struct class_146209880 *)&local_148))->dtor();
    return;
}

struct class_14629bf60 *class_14629bf60::ctor_2(struct s_1400016d0_33 *a2, struct s_1400016d0_33 *a3)
{
    uint128_t local_48;
    uint8_t local_38[24];

    ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->ctor();
    this->vt = ((struct class_14629bf60_vtbl *)((void *)&g_14629bf60));
    this->f0x10_32 = 437;
    local_48 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_48, local_38);
    sub_140872830(((struct class_14625c0a0 *)(this)), local_38, a2, a3);
    return this;
}
