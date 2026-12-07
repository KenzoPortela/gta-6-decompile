#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141f6b360.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140087040.h"
#include "americas/src/sub_story/game/physics/physics_140293fd0.h"
#include "americas/src/sub_story/game/audio/audio_140974e70.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/system/system_1422f47d0.h"

int32_t sub_141f6b360(struct s_141f6b360_0 *a1, uint64_t a2, void *a3)
{
    void *v1;
    uint64_t v2;
    uint32_t local_88;
    uint32_t local_84;
    uint8_t local_80[8];
    uint64_t local_78;
    uint64_t local_70;
    uint8_t local_68[24];
    uint8_t local_50[32];

    local_70 = (uint64_t)a3;
    local_84 = 0;
    local_88 = 0xffffffff;
    v1 = (void *)(a2 - *(uint64_u *)(a1->f0x8_64 + 16));
    local_78 = 0;
    sub_140293fd0(a1, v1, local_80, &local_78);
    v2 = local_78;
    *(ptr_u *)local_50 = local_68;
    *(ptr_u *)&local_50[8] = (void *)sub_1422f58a0;
    *(ptr_u *)&local_50[16] = (void *)sub_141b7b630;
    *(ptr_u *)local_68 = &local_88;
    *(ptr_u *)&local_68[8] = &local_70;
    *(ptr_u *)&local_68[16] = &local_84;
    *(ptr_u *)&local_50[24] = (void *)sub_140004380;
    sub_140974e70(a1, a2, local_50, v2, 0);
    return local_88;
}
