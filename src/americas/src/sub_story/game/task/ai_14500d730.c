#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14500d730.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"
#include "americas/src/sub_story/game/peds/peds_144e3f9a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/task/ai_14500d7f0.h"

int32_t sub_14500d730(struct s_14500d730_0 *a1, struct s_14500d730_1 *a2)
{
    uint32_t v1, v2, v5, v6, v8;
    struct s_14500d730_32 *v3;
    uint8_t v4;
    void *v7;

    v1 = a2->f0x98_32;
    v2 = v1 & 0xfffffbff;
    if (a1 == NULL) {
        return v2;
    }
    v3 = (struct s_14500d730_32 *)a1->f0xe8_64;
    if (v3 == NULL) {
        return v2;
    }
    v4 = v3->f0x30_8;
    v5 = ((uint32_t)(v4 == 2) << 3) | v2;
    if (v4 != 4) {
        v6 = v5;
        return v6;
    }
    if ((v1 & 0x40000) == 0 || (a2->f0xf0_32 & 0x100000) != 0) {
        v6 = v5;
    } else {
        v7 = (void *)a2->f0x40_64;
        if ((uint8_t)sub_144da4370(*(uint8_t *)(v7 + 32)) != 0) {
            v6 = v5;
        } else if ((uint8_t)sub_144e7f7e0(*(uint8_t *)(v7 + 33)) != 0) {
            v6 = v5;
        } else {
            v8 = v3->f0x9c_32;
            if ((uint8_t)sub_14500d7f0(v8) != 0) {
                v6 = v5 & 0xfffbfbff;
            } else if ((uint8_t)sub_144e3f9a0(v8) != 0) {
                v6 = v5 & 0xfffbfbff;
            } else {
                v6 = v5;
            }
        }
    }
    if (sub_144eaa5a0(v3->f0x9c_32) != 0) {
        v6 = v6 | 0x400;
    }
    return v6;
}
