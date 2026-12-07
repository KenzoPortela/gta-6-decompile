#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144c32ee0.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/audio/audio_140397460.h"
#include "americas/src/sub_story/game/streaming/streaming_140a1abb0.h"
#include "americas/src/sub_story/game/system/system_1417b83b0.h"
#include "americas/src/sub_story/game/peds/peds_144e40400.h"

uint64_t class_146718720::vf42(uint64_t a2, uint32_t a3)
{
    struct s_144c32ee0_32 *v1;
    uint32_t v2;

    v1 = (struct s_144c32ee0_32 *)this->f0x8_64;
    if (v1->f0x92_8 == 1) {
        v2 = (uint32_t)((uint8_t)sub_140a1aea0() ^ 1) << 3;
        if (v2 != a3) {
            v1 = (struct s_144c32ee0_32 *)(uint64_t)v2;
        } else {
            v1 = (struct s_144c32ee0_32 *)sub_144e40400(this->f0xa4_32);
            if (v1 != NULL) {
                return sub_140397460(((struct s_140070be0_32 *)(v1)));
            }
        }
    }
    return (uint64_t)v1;
}
