#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14296c4a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/renderer/renderer_141fb7fb0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"

void sub_14296c4a0(struct s_14296c4a0_0 *a1)
{
    struct class_1462b03e0 *v1;
    uint64_t v2;
    uint32_t v3, v4, v6;
    struct s_14296c4a0_32 *v5;
    uint8_t local_e0[188];

    v1 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    v2 = a1->f0x8_64;
    v3 = a1->f0x0_32;
    ((struct class_146209880 *)((struct class_146209880 *)local_e0))->ctor();
    *(uint128_u *)&local_e0[164] = 0;
    *(uint32_u *)&local_e0[16] = 360;
    *(ptr_u *)local_e0 = (void *)&g_146305980;
    *(uint32_u *)&local_e0[184] = 0x1ffff;
    if (v2 == 0) {
        v4 = 0x1ffff;
    } else {
        v5 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v6 = (uint32_t)((v2 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
        v4 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
    }
    *(uint32_u *)&local_e0[184] = v4;
    *(uint32_u *)&local_e0[160] = v3;
    *(uint8_t *)&local_e0[180] = 0;
    v1->vt->vf1(v1, local_e0, 0);
    ((struct class_146209880 *)((struct class_146209880 *)local_e0))->dtor();
    return;
}
