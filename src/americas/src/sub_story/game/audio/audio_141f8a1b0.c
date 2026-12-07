#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141f8a1b0.h"
#include "americas/src/sub_story/game/audio/audio_1401784d0.h"
#include "americas/src/sub_story/game/system/system_1409d9030.h"

void sub_141f8a1b0(void)
{
    uint64_t v1, v4;
    uint32_t v2, v5;
    bool v3;

    for (;;) {
        if (*(uint32_u *)&g_147649a88 == 0) break;
        v1 = *(uint32_u *)&g_147649a88;
        for (;;) {
            v2 = atomic_cas32((uint64_t)&g_147649a88, (uint32_t)v1, (uint32_t)v1 | 0x80000000);
            v3 = (uint32_t)v1 == v2;
            v4 = v3 ? v1 : (uint64_t)v2;
            if ((uint32_t)v1 != v2) {
                v1 = v4;
            } else {
                break;
            }
        }
        if ((uint32_t)v4 != 0) {
            sub_1401784d0(*(uint64_u *)&g_1468af580);
        }
        v5 = atomic_and32((uint64_t)&g_147649a88, 0x7fffffff);
    }
    return;
}
