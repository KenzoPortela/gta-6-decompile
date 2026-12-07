#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1402e9380.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_1402e9cc0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/scene/scene_144131270.h"

void sub_1402e9380(struct s_1402e9380_0 *a1, uint64_t a2, uint8_t a3, uint8_t a4)
{
    uint8_t v1;
    struct s_1402e9380_32 *v2;
    uint32_t v3, v4, v5;
    uint32_t local_44;
    uint8_t local_40[20];
    uint8_t local_28[32];

    v1 = a1->f0x30_8;
    v2 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3));
    v3 = (uint32_t)(((uint64_t)a1 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    *(uint64_u *)local_40 = a2;
    *(uint8_t *)&local_40[8] = a3;
    *(uint8_t *)&local_40[9] = a4;
    *(ptr_u *)local_28 = local_40;
    *(ptr_u *)&local_28[8] = (void *)sub_144135730;
    *(ptr_u *)&local_28[16] = (void *)sub_141b7b630;
    *(ptr_u *)&local_28[24] = (void *)sub_140004380;
    v5 = (((uint32_t)v1 & 0x1f) << 17) | v3 | ((v4 << 5) & 0xffc00000);
    local_44 = v5;
    *(uint32_u *)&local_40[16] = v5;
    sub_1402e9cc0(&local_44, local_28);
    return;
}
