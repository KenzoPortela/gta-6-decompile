#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143714f70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_14092db00.h"
#include "americas/src/sub_story/game/system/system_14193e720.h"
#include "americas/src/sub_story/game/audio/audio_143714f00.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

uint64_t class_1464fa6d0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14092e560_0 *v1;
    uint64_t v2, v5;
    struct s_143714f70_32 *v3;
    uint32_t v4;

    v1 = (struct s_14092e560_0 *)sub_14193e720(a2, this->f0x14_32);
    if (v1 != NULL) {
        v2 = ((uint64_t)(sub_144e6ea00(a2, this->f0x10_32)));
        if (v2 != 0) {
            v3 = (struct s_143714f70_32 *)sub_14092e560(v1, ((void *)(v2)));
            if (v3 != NULL) {
                v4 = (v3->f0x58_32 >> 18) & 1;
                v5 = ((uint64_t)v4 & 0xffffffffffffff00) | ((uint8_t)v4 | *(uint8_t *)(v3->f0x8_64 + 24));
                return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
            }
        }
    }
    v5 = 0;
    return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
}
