#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142dbebc0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/task/ai_1452fb8a0.h"

int32_t sub_142dbebc0(struct s_142dbebc0_0 *a1)
{
    uint32_t v1;
    uint64_t v2;

    v1 = *(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156);
    if (__builtin_expect(!!((uint8_t)sub_144e52850(v1) != 0), 1)) {
        return 0;
    }
    if ((uint8_t)sub_144e725b0(v1) != 0) {
        return 0;
    }
    if (sub_1452fb8a0(a1->f0x56f0_32, 0) != 0) {
        return 0;
    }
    if (a1->f0x58c4_32 != 0) {
        return 0;
    }
    if (sub_1452fb8a0(a1->f0x58d0_32, 0) != 0 || a1->f0x5aa4_32 != 0) {
        return 0;
    }
    v2 = sub_1452fb8a0(a1->f0x5ab0_32, 0);
    return (uint32_t)((a1->f0x5c84_32 == 0) & (v2 == 0));
}
