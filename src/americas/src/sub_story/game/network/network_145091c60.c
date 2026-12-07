#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145091c60.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"

void *sub_145091c60(struct s_145091c60_0 *a1, struct s_145091c60_1 *a2)
{
    uint32_t v1;
    uint8_t v2;

    v1 = a2->f0x40_32;
    if (__builtin_expect(!!((uint8_t)sub_1451565c0(v1, a2->f0x58_32) == 0), 1)) {
        return NULL;
    }
    v2 = a2->f0x88_8;
    if ((v2 & 4) != 0 && a1->f0xd50_8 == 1 && v1 == a1->f0xcd8_32) {
        return (void *)a1 + 2312;
    }
    if ((v2 & 2) != 0) {
        if (__builtin_expect(!!(a1->f0x8e8_8 == 1 && v1 == a1->f0x870_32), 0)) {
            return (void *)a1 + 1184;
        }
    } else if (a1->f0x480_8 == 1 && v1 == a1->f0x408_32) {
        return (void *)a1 + 56;
    }
    return NULL;
}
