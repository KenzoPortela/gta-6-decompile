#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142074c90.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/task/ai_14045ca60.h"
#include "americas/src/sub_story/game/physics/physics_1407714f0.h"
#include "americas/src/sub_story/game/camera/camera_140b27da0.h"
#include "americas/src/sub_story/game/audio/audio_1411a5670.h"
#include "americas/src/sub_story/game/audio/audio_143bb9650.h"
#include "americas/src/sub_story/game/task/ai_143bb9670.h"

void sub_142074c90(struct s_142074c90_0 *a1, struct s_142074c90_1 *a2, struct s_142074c90_2 *a3)
{
    uint64_t v1, v5;
    uint32_t v2;
    uint8_t v3;
    void *v4, *v6, *v7, *v8;

    *(v256_u *)&a1->f0x10_64 = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    v1 = sub_1411a6110(a3->f0x4_32, a3->f0x8_64, 1);
    v2 = a3->f0xb4_32;
    if (a2 == NULL) {
        v3 = 1;
    } else {
        a2->f0x0_64 = (uint64_t)sub_1407714f0;
        v3 = a1->f0x28_8 | 1;
    }
    a1->f0x0_64 = (uint64_t)a2;
    a1->f0x28_8 = v3;
    a2->f0x8_64 = (uint64_t)sub_140b27da0;
    a1->f0x8_64 = (uint64_t)&a2->f0x8_64;
    a1->f0x28_8 = a1->f0x28_8 | 2;
    if (v1 != 0) {
        v4 = (void *)a2 + 16;
        sub_143bb9650(v4, v1, 1);
        a1->f0x10_64 = (uint64_t)v4;
        a1->f0x28_8 = a1->f0x28_8 | 4;
        v5 = 40;
    } else {
        v5 = 16;
    }
    if (v2 != 0) {
        v6 = (void *)a3 + 176;
        v7 = (void *)a2 + v5;
        sub_143bb9670(v7, 0, v6);
        a1->f0x18_64 = (uint64_t)v7;
        a1->f0x28_8 = a1->f0x28_8 | 8;
        v8 = v7 + 264;
        sub_143bb9670(v8, 1, v6);
        a1->f0x20_64 = (uint64_t)v8;
        a1->f0x28_8 = a1->f0x28_8 | 0x10;
    }
    return;
}
