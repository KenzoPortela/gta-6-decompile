#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1420c07a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1404f6d30.h"
#include "americas/src/sub_story/game/audio/audio_1404f6e60.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"

uint64_t class_1465cf0a0::vf13(uint8_t a2)
{
    struct s_1420c07a0_32 *v1;
    struct s_1420c07a0_33 *v2;
    struct s_1404f6e60_2 *v3;

    v1 = (struct s_1420c07a0_32 *)sub_144db7a60(((struct s_140214df0_32 *)(this->f0x10_64)));
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = (struct s_1420c07a0_33 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = (struct s_1404f6e60_2 *)v2->f0x1eb0_64;
    if (v3 != NULL) {
        if (a2 == 0) {
            return sub_1404f6e60(this, v1, v3);
        }
        return ((uint64_t)(sub_1404f6fc0(this, v1, v3)));
    }
    return (uint64_t)v2;
}
