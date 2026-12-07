#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1407391f0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/weapons/weapons_14006f6c0.h"
#include "americas/src/sub_story/game/system/system_1400708e0.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/scene/scene_140739230.h"
#include "americas/src/sub_story/game/scene/scene_1451f20f0.h"

void class_1465adf70::dtor()
{
    uint32_t v1;
    struct s_1407391f0_33 *v2;

    this->vt = ((struct class_1465adf70_vtbl *)((void *)&g_1465adf70));
    v1 = *(uint32_u *)(this->f0x10_64 + 12);
    if (v1 != 0) {
        v2 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14ab5d090));
        sub_140739230(v2->f0x4_32, ((void *)(v2->f0x8_64)), v1);
    }
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->dtor(); return;
}
