#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144418730.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/streaming/streaming_140ed2420.h"
#include "americas/src/sub_story/game/task/ai_143c8d430.h"
#include "americas/src/sub_story/game/audio/audio_1444186c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"

int8_t class_14660acd0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_144418730_32 *v1;
    uint64_t v2, v6, v7;
    struct s_144418730_33 *v3;
    uint16_t v4;
    void *v5;
    bool v8;

    v1 = (struct s_144418730_32 *)sub_144e6ea00(a2, this->f0x10_32);
    v2 = ((uint64_t)(sub_144e6ea00(a2, this->f0x14_32)));
    if (v1 == NULL || v2 == 0) {
        return 0;
    }
    v3 = (struct s_144418730_33 *)sub_144f3aef0(v1->f0x9c_32);
    if (v3 != NULL) {
        ((void (*)(FD_ANYARGS))sub_143c8d430)(v3->f0xa50_64,   &v3);
    }
    v4 = this->f0x20_16;
    if (v4 == 0) {
        v3 = NULL;
    } else {
        v5 = (void *)this->f0x18_64;
        v6 = (uint64_t)v4 - 1;
        v7 = 0;
        for (;;) {
            v8 = *(uint32_u *)(((char *)(v5)) + (v7 << 2)) == 0;
            v3 = (struct s_144418730_33 *)(((uint64_t)v3 & 0xffffffffffffff00) | (uint8_t)v8);
            if (v8) {
                return (uint64_t)v3;
            }
            if (v6 != v7) {
                v7 = v7 + 1;
            } else {
                break;
            }
        }
    }
    return (uint64_t)v3;
}
