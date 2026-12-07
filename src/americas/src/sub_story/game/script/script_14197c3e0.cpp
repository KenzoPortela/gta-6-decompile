#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14197c3e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/audio/audio_1401a32b0.h"
#include "americas/src/sub_story/game/script/script_14044a6e0.h"
#include "americas/src/sub_story/game/audio/audio_140869e30.h"
#include "americas/src/sub_story/game/audio/audio_1409b2fc0.h"
#include "americas/src/sub_story/game/network/network_140d3b8e0.h"
#include "americas/src/sub_story/game/network/network_1417fca80.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"

struct class_1463094e0 *class_1463094e0::ctor(uint16_t a2, struct s_1401a3360_32 *a3, uint32_t a4)
{
    uint32_t v1;
    uint32_t local_30;
    uint32_t local_2c;

    ((struct class_146309480 *)((struct class_146309480 *)this))->ctor(a2, 0xffffffff);
    v1 = a4 & 0x3fffff;
    this->vt = ((struct class_1463094e0_vtbl *)((void *)&g_1463094e0));
    if (v1 != 0x3fffff) {
        if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_14197c480)(a4, a3->f0xc_32, 255)   != 0) {
            sub_144d9edb0(a3->f0x8_32, &local_2c, a4);
            sub_14044a6e0(local_2c, (__clobbered_rdx & 0xffffffffffff0000) | 40, 16);
            sub_144d9edb0(a3->f0x8_32, &local_30, a4);
            sub_1400b86a0(local_30, 16);
            this->f0x10_32 = v1;
        }
    }
    return this;
}

int32_t sub_14197c480(uint32_t a1, uint32_t a2)
{
    uint32_t local_c;

    sub_144d9edb0(*(uint32_u *)(*(uint64_u *)(*(uint64_u *)&g_14abcd210 + ((uint64_t)a2 << 3)) + 8), &local_c, a1);
    return sub_1400497f0(*(uint32_u *)&g_14abcc594, local_c);
}
