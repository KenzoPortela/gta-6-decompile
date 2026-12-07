#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140a7b480.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/camera/camera_140117a30.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/renderer/renderer_140ca90e0.h"
#include "americas/src/sub_story/game/audio/audio_140e0f680.h"
#include "americas/src/sub_story/game/streaming/streaming_14149e6e0.h"
#include "americas/src/sub_story/game/animation/animation_141c46c60.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/audio/audio_144ead250.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"

int32_t sub_140a7b480(struct class_1461da2d0 *a1)
{
    uint32_t v1, v2, v8;
    uint128_t v3, v4;
    struct s_140a7b480_35 *v5;
    void *v6;
    struct s_1408404b0_0 *v7;
    uint8_t local_3e8[48];
    uint8_t local_3b8[732];
    uint8_t local_6e[29];

    v1 = (uint32_t)sub_144e66270(*(uint32_u *)(a1->f0xa8_64 + 8));
    if (v1 == 0xe38fcf16 || v1 == 0) {
        return 1;
    }
    v2 = *(uint32_u *)(*(uint64_u *)a1->f0x78_64 + 1564);
    if (v2 == -1) {
        ((struct class_1461da2d0 *)(a1))->vf15();
        return 2;
    }
    v3 = sub_140e0fe70(a1);
    v4 = sub_140e0fad0(a1);
    if (!(as_f64((uint64_t)v3) > as_f64((uint64_t)v4))) {
        ((struct class_1461da2d0 *)(a1))->vf15();
        return 2;
    }
    sub_141c46c60(a1);
    v5 = (struct s_140a7b480_35 *)a1->f0xc8_64;
    if (v5 == NULL) {
        ((struct class_1461da2d0 *)(a1))->vf15();
        return 2;
    }
    if (v5->f0x48_64 == 0) {
        ((struct class_1461da2d0 *)(a1))->vf15();
        return 2;
    }
    v6 = ((char *)((void *)a1)) + 192;
    if (sub_144da31b0(((struct s_140837590_37 *)(v6))) == 0) {
        sub_1452b3070(((struct s_1402232b0_2 *)(local_3e8)));
        *(uint32_u *)&local_3b8[728] = 2;
        *(uint8_t *)&local_6e[28] = *(uint8_t *)&local_6e[28] | 0x28;
        *(uint8_t *)&local_6e[26] = v2 + 91;
        *(uint16_u *)&local_6e[10] = *(uint16_u *)(a1->f0x78_64 + 8);
        sub_144ead250(((struct s_140091650_0 *)(local_3b8)), v4);
        sub_14149e6e0(((struct class_146627820 *)(*(uint64_u *)&g_14ab5cdf8 + 2952)), *(uint32_u *)(a1->f0xa8_64 + 8), ((struct s_1409d8bb0_32 *)(v6)), ((uint64_t)(local_3e8)));
        if (sub_144da31b0(((struct s_140837590_37 *)(v6))) != 0) {
            a1->f0x9c_32 = v2;
        }
        sub_144de1380(local_6e);
    }
    v7 = (struct s_1408404b0_0 *)sub_144da31b0(((struct s_140837590_37 *)(v6)));
    if (v7 != NULL) {
        v8 = (uint32_t)sub_1408404b0(v7, ((struct class_1465f4550 *)(*(uint64_u *)(a1->f0xc8_64 + 72))), (__clobbered_r8 & 0xffffffffffffff00) | 1, 0);
        if (v8 == 2) {
            ((struct class_1461da2d0 *)(a1))->vf15();
            return 2;
        }
        if (v8 == 1) {
            a1->f0x94_32 = 2;
            return 1;
        }
    }
    a1->f0x94_32 = 1;
    return 0;
}
