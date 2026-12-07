#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145413350.h"
#include "americas/src/sub_story/game/audio/audio_140013900.h"
#include "americas/src/sub_story/game/physics/physics_140051bc0.h"
#include "americas/src/sub_story/game/peds/peds_1408de3e0.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"

int32_t class_14646d6d0::vf50(uint64_t a2)
{
    uint64_t rsi;
    uint64_t v1;
    struct s_145413350_32 *v2;
    uint32_t v3;

    if ((this->f0x33d_8 & 2) != 0) {
        return 0;
    }
    if ((this->f0x33c_8 & 0x40) == 0) {
        if ((uint32_t)a2 == 86 || (uint32_t)a2 == 18) {
            rsi = (uint32_t)a2;
            v1 = sub_1450e52e0(((void *)(*(uint64_u *)(*(uint64_u *)&g_149c3b740 + 1312))), (uint32_t)a2);
            if (((uint8_t)~(((uint32_t)this->f0x14_16 & 0x7fff) >> ((uint8_t)v1 & 0x1f)) & 7) == 0) {
                return 0;
            }
            a2 = rsi;
        }
    }
    v2 = (struct s_145413350_32 *)this->f0x300_64;
    v3 = (rsi & 0xffffffffffffff00) | 1;
    if (v2 == NULL || v2->f0x8_64 == 0 || v2->f0x2a_16 == 0) {
        return v3;
    }
    if ((uint8_t)sub_1408de3e0((uint32_t)a2) == 0) {
        return v3;
    }
    return (rsi & 0xffffffffffffff00) | (((v2->f0x40_8 & 0x10) == 0) ^ 3);
}
