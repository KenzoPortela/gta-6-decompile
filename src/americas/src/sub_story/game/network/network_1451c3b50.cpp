#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1451c3b50.h"
#include "americas/src/sub_story/game/physics/physics_140055d70.h"
#include "americas/src/sub_story/game/audio/audio_1401cb460.h"
#include "americas/src/sub_story/game/animation/animation_14503f490.h"
#include "americas/src/sub_story/game/audio/audio_1451c3bb0.h"

int32_t class_1461d8dd0::vf3(struct s_1451c3b50_1 *a2)
{
    uint64_t rsi;
    struct s_1451c3b50_32 *v1;
    uint32_t v2, v3;
    uint64_t v4;

    if (a2 == NULL) {
        return 0;
    }
    v1 = (struct s_1451c3b50_32 *)a2->f0x360_64;
    v2 = (rsi & 0xffffffffffffff00) | 1;
    v3 = v1->f0x1_32;
    if ((v3 & 0xc) == 4) {
        return v2;
    }
    if ((v3 & 0x30) != 16) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_1451c3bb0(((struct s_140014c20_0 *)(v1))) == 0), 1)) {
        v4 = (uint64_t)this->vt->vf4;
        if (__builtin_expect(!!(v4 != (uint64_t)sub_14503f490), 0)) {
            if (((uint8_t (*)(FD_ANYARGS))((fn_t)v4))(this)   != 0) {
                return v2;
            }
        }
    }
    return 0;
}
