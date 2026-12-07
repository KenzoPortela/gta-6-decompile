#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_141896cb0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140013e80.h"
#include "americas/src/sub_story/game/control/control_14006e940.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/text/text_1403dd5e0.h"
#include "americas/src/sub_story/game/vfx/vfx_1404184a0.h"
#include "americas/src/sub_story/game/animation/animation_14479eb00.h"
#include "americas/src/sub_story/game/network/network_14502f880.h"
#include "americas/src/sub_story/game/audio/audio_145104ea0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452f6e20.h"

uint64_t class_1463367b0__vf7(uint64_t a1, struct s_141896cb0_1 *a2, uint64_t a3, struct s_145105fd0_1 *a4)
{
    uint64_t v1, v2, v3, v7;
    struct s_1452f6e20_2 *v4;
    void *v5, *v6;
    uint8_t local_98[48];
    uint8_t local_68[32];
    uint8_t local_48[32];

    v1 = a2->f0x0_64;
    v2 = a2->f0x8_64;
    v3 = a2->f0x28_64;
    v4 = (struct s_1452f6e20_2 *)a2->f0x20_64;
    *(uint128_t *)local_98 = 0;
    *(uint32_u *)&local_98[16] = 0;
    *(uint128_u *)&local_98[24] = 0;
    *(uint64_u *)&local_98[40] = 0;
    sub_1452f6e20(((struct s_1452f6e20_0 *)(local_98)), v1, v4, ((void *)(v3)), v2);
    v5 = (void *)sub_14502f880(&g_149e48bf8, ((struct s_140252dd0_1 *)(local_98)));
    if (*(uint8_t *)v5 != 1) {
        return (uint64_t)v5;
    }
    *(uint128_t *)local_98 = 0;
    *(uint32_u *)&local_98[16] = 0;
    *(uint128_u *)&local_98[24] = 0;
    *(uint64_u *)&local_98[40] = 0;
    v6 = (void *)a2->f0x28_64;
    if (v6 == NULL) {
        v7 = 0;
    } else {
        v7 = *(uint32_u *)*(uint64_u *)v6;
    }
    sub_1403dd990(((struct s_1403dd990_0 *)(local_98)), ((void *)(a2->f0x0_64)), ((struct s_1400016d0_33 *)(a2->f0x18_64)), v7);
    ((struct class_146334660 *)((struct class_146334660 *)local_68))->ctor_3(a4);
    *(ptr_u *)local_48 = local_98;
    *(ptr_u *)&local_48[8] = (void *)sub_1447a27c0;
    *(ptr_u *)&local_48[16] = (void *)sub_1447a2a00;
    *(ptr_u *)&local_48[24] = (void *)sub_140004380;
    v5 = (void *)sub_1402e5b80(7, ((struct s_140007b80_0 *)(local_48)));
    return (uint64_t)v5;
}
