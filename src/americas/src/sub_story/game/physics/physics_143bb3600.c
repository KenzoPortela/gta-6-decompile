#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_143bb3600.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

uint64_t sub_143bb3600(uint64_t a1)
{
    uint64_t v1, v6, v7;
    uint32_t v2;
    struct s_143bb3600_32 *v3;
    struct s_143bb3600_33 *v4;
    struct s_143bb3600_34 *v5;

    v1 = a1 & 0xfffffffffffffff0;
    v2 = *(uint32_u *)(v1 + 156);
    v3 = (struct s_143bb3600_32 *)sub_144e59150(v2);
    if ((v3->f0x2b_8 & 2) != 0) {
        return ((uint64_t)v3 & 0xffffffffffffff00) | 1;
    }
    v4 = *(ptr_u *)(v1 + 32);
    if (v4 == NULL || v4->f0x264_32 != 0xba773e4b) {
        v5 = (struct s_143bb3600_34 *)sub_144fa1860(v2);
        if (v5 != NULL) {
            v6 = VCALL(&v5->f0x40_64, 1)((void *)v5 + 64);
            v7 = VCALL(&v5->f0x40_64, 2)((void *)v5 + 64)   - v6;
            return ((v7 >> 2) & 0xffffffffffffff00) | (uint8_t)((int32_t)(uint32_t)(v7 >> 2) > 0);
        }
    }
    return 0;
}
