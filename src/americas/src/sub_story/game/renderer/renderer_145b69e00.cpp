#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b69e00.h"
#include "americas/src/sub_story/game/audio/audio_140013e80.h"
#include "americas/src/sub_story/game/scene/scene_14095e9b0.h"
#include "americas/src/sub_story/game/animation/animation_140e6cf60.h"
#include "americas/src/sub_story/game/peds/peds_141306b20.h"
#include "americas/src/sub_story/game/system/system_144e9d8c0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452f6e20.h"

void class_146336f90::vf8(struct s_145b69e00_1 *a2)
{
    uint64_t v1, v2, v3;
    struct s_1452f6e20_2 *v4;
    void *v5;
    uint8_t local_48[48];

    v1 = a2->f0x0_64;
    v2 = a2->f0x8_64;
    v3 = a2->f0x28_64;
    v4 = (struct s_1452f6e20_2 *)a2->f0x20_64;
    *(uint128_t *)local_48 = 0;
    *(uint32_u *)&local_48[16] = 0;
    *(uint128_u *)&local_48[24] = 0;
    *(uint64_u *)&local_48[40] = 0;
    sub_1452f6e20(((struct s_1452f6e20_0 *)(local_48)), v1, v4, ((void *)(v3)), v2);
    if ((uint8_t)sub_141306b20(&g_149e482b0, ((struct s_1413476d0_1 *)(local_48)), 1) == 0) {
        return;
    }
    v5 = (void *)sub_144e9dbe0(*(uint32_u *)(a2->f0x18_64 + 156));
    if (v5 != NULL) {
        sub_145b69ea0(v5);
    }
    sub_144ec9730(((struct s_140013e80_0 *)(this->f0x10_64)), 1); return;
}

void sub_145b69ea0(void *a1)
{
    void *v1, *v2;

    v1 = ((char *)(a1)) + 96;
    *(uint8_t *)v1 = *(uint8_t *)v1 | 0x40;
    v2 = ((char *)(a1)) + 98;
    *(uint8_t *)v2 = *(uint8_t *)v2 & 0xf3;
    return;
}
