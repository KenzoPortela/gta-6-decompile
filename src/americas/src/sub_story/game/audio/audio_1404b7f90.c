#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1404b7f90.h"
#include "americas/src/sub_story/game/streaming/streaming_140006170.h"
#include "americas/src/sub_story/game/peds/peds_1404b7d40.h"

void *sub_1404b7f90(struct s_1404b7f90_0 *a1, uint32_t a2)
{
    void *v1;
    uint64_t v2;

    if (__builtin_expect(!!((uint8_t)sub_140006170(a1->f0x1c_32) == 0), 0)) {
        v1 = (void *)&g_149ab1c68;
    } else {
        v2 = sub_1404b7fd0(a1, a2);
        v1 = (void *)((uint64_t)(uint32_t)v2 * 12 + a1->f0x20_64);
    }
    return v1;
}

int32_t sub_1404b7fd0(struct s_1404b7fd0_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3;

    v1 = a1->f0x28_32;
    if (__builtin_expect(!!(v1 < a2), 0)) {
        v2 = a1->f0x18_32;
        v3 = v1 + v2 - (v2 > a2 ? a2 : v2 - 1);
    } else {
        v3 = v1 - a2;
    }
    return v3;
}
