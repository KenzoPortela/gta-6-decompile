#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1453b7da0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/audio/audio_140077240.h"
#include "americas/src/sub_story/game/task/ai_1453b7e10.h"

int8_t class_14652c420::vf24()
{
    uint32_t v1, v4, v5, v6, v8;
    uint64_t v2, v9;
    struct s_1453b7da0_32 *v3;
    uint8_t v7;

    v1 = this->f0x80_32;
    if (v1 == 0x1ffff) {
        v2 = v1;
        return 0 & (uint8_t)v2;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f648));
    v4 = v1 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    v6 = v1 ^ v5;
    if (v6 > 0x1ffff) {
        v7 = 0;
        return v7 & (uint8_t)(uint64_t)v6;
    }
    v8 = v3->f0x30_32;
    if ((v5 & v8) != v8) {
        v7 = 0;
        return v7 & (uint8_t)(uint64_t)v6;
    }
    v2 = v3->f0x0_64;
    if (v2 != 0) {
        v9 = sub_1453b7e10(((struct s_140090fb0_0 *)(v2 + v4 * v3->f0x8_32)));
        v7 = 1;
        return v7 & (uint8_t)(uint64_t)(uint32_t)v9;
    }
    return 0 & (uint8_t)v2;
}
