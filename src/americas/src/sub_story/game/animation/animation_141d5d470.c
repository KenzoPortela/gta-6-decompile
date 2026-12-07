#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141d5d470.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/animation/animation_1411c7bc0.h"

struct s_141d5d470_0 *sub_141d5d470(struct s_141d5d470_0 *a1, uint8_t a2)
{
    uint64_t v1;
    uint8_t v2;

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (*(uint8_t *)(v1 + 48) != 2) {
        return a1;
    }
    a1->f0x2a8_32 = *(uint32_u *)&g_14abbef40;
    if (__builtin_expect(!!(a2 != 0), 0)) {
        v2 = (*(uint8_t *)(v1 + 236) << 2) & 0x80;
    } else {
        v2 = 0;
    }
    a1->f0x2b0_8 = (a1->f0x2b0_8 & 0x7f) | v2;
    return sub_1411c7bc0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 2200), a1);
}
