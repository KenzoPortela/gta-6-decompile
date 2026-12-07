#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141cbb980.h"
#include "americas/src/sub_story/game/system/system_14193b8b0.h"
#include "americas/src/sub_story/game/audio/audio_14580ffc0.h"
#include "americas/src/sub_story/game/script/script_1458e20f0.h"

int8_t sub_141cbb980(uint32_t a1)
{
    uint64_t v1, v3;
    void *v2;
    uint8_t v4;

    v1 = sub_14193b8b0(a1);
    if (__builtin_expect(!!((uint32_t)v1 <= 1), 0)) {
        v2 = ((uint8_t)v1 & 1) != 0 ? (void *)&g_1478b2718 : (void *)&g_1478b2700;
        if (*(uint32_u *)(v2 + 8) != 1) {
            sub_145810100(v2, (uint32_t)v1);
            v3 = sub_1458e20f0(v2);
            v4 = 1;
            if ((uint8_t)v3 != 0) {
                return v4;
            }
        }
    }
    return 0;
}
