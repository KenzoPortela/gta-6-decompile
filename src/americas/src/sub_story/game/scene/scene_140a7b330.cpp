#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140a7b330.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/camera/camera_140117a30.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/system/system_14032a8a0.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/scene/scene_140a7b480.h"
#include "americas/src/sub_story/game/audio/audio_140c40cf0.h"
#include "americas/src/sub_story/game/audio/audio_140c40d90.h"
#include "americas/src/sub_story/game/audio/audio_140e0f680.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/audio/audio_1451d3c40.h"

uint64_t class_1461da2d0::vf9()
{
    return sub_140a7b340(this);
}

uint64_t sub_140a7b340(struct class_1461da2d0 *a1)
{
    struct s_140a7b340_34 *v1;
    void *v2;
    uint64_t v3, v6;
    uint32_t v4;
    uint16_t v5;
    uint128_t v7;
    struct s_140a7b340_35 *v8;

    v1 = (struct s_140a7b340_34 *)sub_144e66270(*(uint32_u *)(a1->f0xa8_64 + 8));
    if ((uint32_t)(uint64_t)v1 == 0xe38fcf16 || (uint32_t)(uint64_t)v1 == 0) {
        return (uint64_t)v1;
    }
    v1 = (struct s_140a7b340_34 *)sub_144ddb170(a1->f0x1b0_16);
    if ((uint8_t)(uint64_t)v1 != 0) {
        return (uint64_t)v1;
    }
    v1 = (struct s_140a7b340_34 *)sub_140a7b480(a1);
    if ((uint32_t)(uint64_t)v1 != 1) {
        return (uint64_t)v1;
    }
    v2 = ((char *)((void *)a1)) + 192;
    v1 = (struct s_140a7b340_34 *)sub_144da31b0(((struct s_140837590_37 *)(v2)));
    if (v1 != NULL) {
        v1 = (struct s_140a7b340_34 *)sub_1451d3c40(*(uint16_u *)(a1->f0x78_64 + 8));
        if (v1 != NULL) {
            v3 = a1->f0x3d0_64;
            v4 = *(uint32_u *)(a1->f0xa8_64 + 12);
            sub_140c40cf0(((char *)((void *)a1)) + 432);
            v5 = a1->f0x1b0_16;
            v6 = sub_144ddb170(v5);
            if ((uint8_t)v6 != 0) {
                v7 = sub_140e0f8e0(v4, v3);
                sub_140c40d90(v1->f0x45e_16, v5, v7);
                v8 = (struct s_140a7b340_35 *)sub_144da31b0(((struct s_140837590_37 *)(v2)));
                sub_144ddb0e0(((void *)(*(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v8->f0x7e_8 * 0x8ad0 + 0x8ac0) + v8->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + 1578)), a1->f0x1b0_16);
                return sub_1404a7a60(((struct class_1465f7e20 *)(sub_144da31b0(((struct s_140837590_37 *)(v2))))));
            }
            v1 = (struct s_140a7b340_34 *)v6;
        }
    }
    return (uint64_t)v1;
}
