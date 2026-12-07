#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145037a50.h"
#include "americas/src/sub_story/game/audio/audio_140058310.h"
#include "americas/src/sub_story/game/audio/audio_144acf8d0.h"
#include "americas/src/sub_story/game/audio/audio_144ad1150.h"
#include "americas/src/sub_story/game/renderer/renderer_145037ab0.h"

void *sub_145037a50(void)
{
    uint64_t v1, v4;
    uint32_t v2, v5, v6;
    int32_t v3;

    v1 = sub_145037ab0();
    v2 = *(uint32_u *)&g_14a9246f0;
    if (__builtin_expect(!!(v2 == (uint32_t)v1 + 1), 0)) {
        v3 = *(uint32_u *)&g_14a924824;
    } else {
        v4 = v2;
        for (;;) {
            if ((int32_t)v4 > 0) goto continue_145037a9c;
            v5 = atomic_cas32((uint64_t)&g_14a9246f0, (uint32_t)v4, (uint32_t)(v4 - 1));
            if (__builtin_expect(!!((uint32_t)v4 == v5), 1)) {
                v3 = *(uint32_u *)&g_14a924824;
                v6 = atomic_add32((uint64_t)&g_14a9246f0, 1);
                break;
            }
        continue_145037a9c:
            pause();
            v4 = *(uint32_u *)&g_14a9246f0;
        }
    }
    return (void *)&g_14a9246f8 + (int64_t)v3 * 12;
}
