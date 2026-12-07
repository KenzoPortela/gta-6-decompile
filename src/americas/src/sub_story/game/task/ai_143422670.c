#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143422670.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14005feb0.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"

int32_t sub_143422670(uint64_t a1, struct s_143422670_1 *a2, void *a3)
{
    struct s_143422670_32 *v1;
    struct s_143422670_33 *v2;
    uint32_t v3, v5, v6;
    struct s_143422670_34 *v4;

    v1 = (struct s_143422670_32 *)a2->f0x0_64;
    v2 = (struct s_143422670_33 *)a2->f0x128_64;
    if (v1 != NULL) {
        if (sub_144e58980(v1->f0x9c_32) == 0) {
            v3 = 1;
            goto L_b7;
        }
    }
    v4 = (struct s_143422670_34 *)v2->f0x48_64;
    if (v4 == NULL) {
        v3 = 0;
    } else if ((~v4->f0xa4_32 & 0x7ffe) == 0) {
        v3 = 0;
    } else {
        v5 = v4->f0xa0_32;
        if ((uint8_t)sub_144d9d7a0((uint16_t)v5, v5 >> 16) == 0) {
            v3 = 1;
        } else {
            v3 = 0;
        }
    }
L_b7:
    if (v2->f0x50_32 == v3) {
        v6 = 0x3f800000;
    } else {
        v6 = 0;
    }
    *(uint32_u *)a3 = v6;
    return 2;
}
