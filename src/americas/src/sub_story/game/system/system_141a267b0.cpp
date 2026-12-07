#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141a267b0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/system/system_141e964a0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11e0.h"

int32_t class_1462e6510::class_14633e180__vf124_off1(uint128_t a2, uint8_t a3, uint128_t a4, uint8_t a5, uint8_t a6, uint64_t a7, uint8_t a8, uint8_t a9, uint8_t a10)
{
    uint8_t v1, v2, v3, v4, v6;
    uint64_t v5;
    struct class_146528920 *v7, *v8;

    v1 = a5;
    v2 = a6;
    v3 = a8;
    v4 = a10;
    v5 = a7;
    v6 = a9;
    v7 = (struct class_146528920 *)sub_144dd11e0(this->f0x9c_32);
    if (v7 == NULL) {
        v8 = v7;
    } else {
        v8 = (struct class_146528920 *)((struct class_146528920 *)(v7))->vf60(a2, a3, a4, v1, v2, v5, v3, v6, v4);
    }
    return (__clobbered_rcx & 0xffffffffffffff00) | ((v7 != NULL) & (uint8_t)(uint64_t)v8);
}

int32_t class_146528920::vf60(uint128_t a2, uint8_t a3, uint128_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10)
{
    return sub_141e964a0(((struct s_1400016d0_33 *)(this->f0x8_64 & 0xfffffffffffffff0)), a2, a3, a4, a5, a6, a7, a8, a9, a10);
}
