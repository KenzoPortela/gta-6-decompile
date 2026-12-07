#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141a09da0.h"
#include "americas/src/sub_story/game/audio/audio_140739650.h"
#include "americas/src/sub_story/game/control/control_140d0bf40.h"

int32_t sub_141a09da0(struct s_141a09da0_0 *a1, struct s_141a09da0_1 *a2)
{
    uint8_t v1;
    uint32_t v2;

    v1 = a2->f0x40_8;
    if (__builtin_expect(!!(a1->f0xde8_8 != v1), 0)) {
        a1->f0xde8_8 = v1;
    }
    a1->f0xe04_32 = a2->f0x5c_32;
    a1->f0xe24_32 = a2->f0x7c_32;
    a1->f0xe44_32 = a2->f0x9c_32;
    a1->f0xe64_32 = a2->f0xbc_32;
    v2 = a2->f0xd8_32;
    if (__builtin_expect(!!(v2 != a1->f0xe80_32), 0)) {
        a1->f0xe80_32 = v2;
    }
    return v2;
}
