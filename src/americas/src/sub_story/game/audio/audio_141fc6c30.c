#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141fc6c30.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/streaming/streaming_1404610e0.h"
#include "americas/src/sub_story/game/audio/audio_141fc6bf0.h"

int8_t sub_141fc6c30(struct s_141fc6c30_0 *a1, void *a2)
{
    uint32_t v1, v2, v3, v4;
    uint8_t v5;

    v1 = a1->f0x4_32;
    if (__builtin_expect(!!(((uint8_t)v1 & 0xf) == 0), 0)) {
        v2 = v1 | 3;
        a1->f0x4_32 = v2;
        v3 = v2;
    } else {
        v3 = v1;
    }
    v4 = v3 & 0xf;
    if (v4 == 3) {
        v5 = a1->f0x8_8;
        if ((v5 & 2) == 0) {
            a1->f0x8_8 = v5 & 0xfc;
            sub_1404610e0(a1, *(uint32_u *)a2);
            return 1;
        }
    }
    return 0;
}
