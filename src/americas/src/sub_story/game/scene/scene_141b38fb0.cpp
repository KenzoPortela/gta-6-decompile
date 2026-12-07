#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141b38fb0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/audio/audio_140c92be0.h"
#include "americas/src/sub_story/game/audio/audio_141a44080.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/audio/audio_14544ed30.h"

uint64_t class_14670b970::vf44(struct s_14023cbc0_0 *a2)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v13;
    struct s_141b38fb0_32 *v11, *v14;
    uint8_t v12;

    v1 = sub_14544ed30(1, 2);
    v2 = sub_14544ed30((uint32_t)v1, 4);
    v3 = sub_14544ed30((uint32_t)v2, 8);
    v4 = sub_14544ed30((uint32_t)v3, 16);
    v5 = sub_14544ed30((uint32_t)v4, 32);
    v6 = sub_14544ed30((uint32_t)v5, 64);
    v7 = sub_14544ed30((uint32_t)v6, 256);
    v8 = sub_14544ed30((uint32_t)v7, 512);
    v9 = sub_14544ed30((uint32_t)v8, 1024);
    v10 = sub_14544ed30((uint32_t)v9, 2048);
    this->f0x80_32 = this->f0x80_32 | (uint32_t)v10;
    this->f0x98_32 = 0;
    this->f0xad_16 = 0;
    this->f0xa0_32 = (uint32_t)sub_141b390a0();
    this->f0xb3_8 = 0;
    if (a2 == NULL) {
        v11 = (struct s_141b38fb0_32 *)this->f0x8_64;
        v12 = v11->f0x5f_8;
    } else {
        v13 = ((int8_t (*)(FD_ANYARGS))sub_1450fe3e0)(a2, 0);
        if ((uint8_t)v13 != 0) {
            v12 = 1;
        } else {
            v14 = (struct s_141b38fb0_32 *)this->f0x8_64;
            v12 = v14->f0x5f_8;
        }
    }
    this->f0xb4_8 = v12;
    this->f0xb5_16 = 0;
    return sub_140c92be0(((struct class_146707380 *)(this)), 0);
}

int32_t sub_141b390a0(void)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_14ab56430 + 1;
    *(uint32_u *)&g_14ab56430 = v1;
    return v1;
}
