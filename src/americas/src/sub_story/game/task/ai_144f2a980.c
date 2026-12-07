#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144f2a980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_140096510.h"
#include "americas/src/sub_story/game/control/control_1406f9820.h"
#include "americas/src/sub_story/game/task/ai_144f2aa40.h"
#include "americas/src/sub_story/game/animation/animation_14503f490.h"

uint64_t sub_144f2a980(struct s_144f2a980_0 *a1)
{
    uint64_t v1, v6;
    uint32_t v2, v5, v10;
    struct s_144f2a980_32 *v3;
    int8_t v4, v9;
    void *v7;
    struct s_144f2a980_33 *v8;
    uint8_t local_9;

    v1 = sub_144f2aa40(a1->f0xc0_64);
    if ((uint8_t)v1 == 0) {
        v2 = (uint32_t)a1->f0xc8_64 & 0x1010;
        if (v2 != 0) {
            v1 = v2;
        } else {
            v3 = (struct s_144f2a980_32 *)sub_140096510(a1);
            v4 = v3->f0xf_8;
            v5 = v4 < 0 ? (uint32_t)(uint8_t)v4 & 0x7f : (uint32_t)v3->f0x8_16;
            if (v5 == 0) {
                v6 = 0;
                return (v6 & 0xffffffffffffff00) | ((uint8_t)v6 & 1);
            }
            v1 = v5;
        }
    }
    v7 = (void *)a1->f0x50_64;
    if (v7 != NULL) {
        local_9 = 0;
        v1 = *(uint64_u *)(*(uint64_u *)v7 + 40);
        if (v1 != (uint64_t)sub_14503f490) {
            v1 = ((fn_t)v1)(v7, &local_9);
            if ((uint8_t)v1 != 0) {
                v6 = (v1 & 0xffffffffffffff00) | local_9;
                return (v6 & 0xffffffffffffff00) | ((uint8_t)v6 & 1);
            }
        }
    }
    if ((a1->f0x124_8 & 1) != 0) {
        v6 = (v1 & 0xffffffffffffff00) | 1;
        return (v6 & 0xffffffffffffff00) | ((uint8_t)v6 & 1);
    }
    if ((a1->f0xc4_8 & 8) != 0 && (a1->f0xc7d_8 & 0x10) != 0) {
        v8 = (struct s_144f2a980_33 *)sub_140096510(a1);
        v9 = v8->f0xf_8;
        v10 = v9 < 0 ? (uint32_t)(uint8_t)v9 & 0x7f : (uint32_t)v8->f0x8_16;
        v6 = ((uint64_t)v10 & 0xffffffffffffff00) | (uint8_t)(v10 != 0);
        return (v6 & 0xffffffffffffff00) | ((uint8_t)v6 & 1);
    }
    v6 = 0;
    return (v6 & 0xffffffffffffff00) | ((uint8_t)v6 & 1);
}
