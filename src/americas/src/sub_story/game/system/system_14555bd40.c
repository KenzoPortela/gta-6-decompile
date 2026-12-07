#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14555bd40.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/peds/peds_1404246d0.h"
#include "americas/src/sub_story/game/peds/peds_1404b80a0.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"

uint64_t sub_14555bd40(uint32_t a1, uint32_t a2, void *a3)
{
    uint32_t v1;

    if (__builtin_expect(!!((~a2 & 0x3fffff) == 0), 0)) {
        *(uint32_u *)a3 = 0xfffffff;
        return   (uint64_t)a3;
    }
    v1 = (a1 >> 28) & 3;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return ((uint64_t (*)(FD_ANYARGS))sub_144d9edb0)(*(uint32_u *)&g_14ab3ce00, a3, a2);
    }
    if (v1 == 1) {
        return ((uint64_t (*)(FD_ANYARGS))sub_144d9edb0)(*(uint32_u *)&g_14a955180, a3, a2);
    }
    if (v1 == 2) {
        return ((uint64_t (*)(FD_ANYARGS))sub_144d9edb0)(*(uint32_u *)&g_1493f3670, a3, a2);
    }
    *(uint32_u *)a3 = 0xfffffff;
    return   (uint64_t)a3;
}
