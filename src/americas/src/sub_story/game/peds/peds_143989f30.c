#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143989f30.h"
#include "americas/src/sub_story/game/audio/audio_140088aa0.h"
#include "americas/src/sub_story/game/camera/camera_140b9a830.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"

uint64_t sub_143989f30(struct s_143989f30_0 *a1, struct s_143989f30_1 *a2)
{
    uint8_t v1;
    uint32_t v2;
    uint64_t v3;

    if ((uint8_t)sub_144ead9f0(a1->f0x264_32) == 0) {
        return 0xefea2be9;
    }
    if (a2 == NULL) {
        return 0;
    }
    v1 = a2->f0xc_8;
    if (__builtin_expect(!!(v1 == 2), 1)) {
        return 0x3dd6477a;
    }
    if (v1 == 4) {
        v2 = a1->f0x1c8_32;
        v3 = v2 - 5 < 0xfffffffe ? (uint32_t)0x8969fe06 : 0xdd01e97e;
        if (__builtin_expect(!!(v2 <= 4 && v2 != 2), 1)) {
            return v3;
        }
    }
    return 0;
}
