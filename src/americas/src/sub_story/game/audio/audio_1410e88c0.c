#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1410e88c0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/audio/audio_140869e30.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"

float sub_1410e88c0(struct s_1410e88c0_0 *a1)
{
    float v1;
    uint32_t v2;
    uint32_t local_14;

    v1 = a1->f0xcc_f32;
    if (__builtin_expect(!!(v1 > 0.0f), 0)) {
        v2 = a1->f0xc4_32;
        if ((~v2 & 0x3fffff) != 0) {
            sub_144d9edb0(*(uint32_u *)&g_14a92e7d8, &local_14, v2);
            if ((uint8_t)sub_1400497f0(*(uint32_u *)&g_14abcc594, local_14) != 0) {
                return v1;
            }
        }
    }
    a1->f0xcc_32 = 0xbf800000;
    return v1;
}
