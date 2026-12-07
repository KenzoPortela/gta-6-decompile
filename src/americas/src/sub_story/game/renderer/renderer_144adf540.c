#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144adf540.h"
#include "americas/src/sub_story/game/audio/audio_140058310.h"
#include "americas/src/sub_story/game/audio/audio_144acf8d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145037ab0.h"

int8_t sub_144adf540(void)
{
    uint64_t v1, v3;
    uint32_t v2, v4, v7;
    bool v5;
    uint8_t v6;

    v1 = sub_145037ab0();
    v2 = *(uint32_u *)&g_14a9246f0;
    if (v2 != (uint32_t)v1 + 1) {
        v3 = v2;
        for (;;) {
            if ((int32_t)v3 > 0) goto continue_144adf570;
            v4 = atomic_cas32((uint64_t)&g_14a9246f0, (uint32_t)v3, (uint32_t)(v3 - 1));
            v5 = (uint32_t)v3 == v4;
            if (v5) {
                v6 = *(uint8_t *)&g_14a924820;
                v7 = atomic_add32((uint64_t)&g_14a9246f0, 1);
                break;
            }
        continue_144adf570:
            pause();
            v3 = *(uint32_u *)&g_14a9246f0;
        }
    } else {
        v6 = *(uint8_t *)&g_14a924820;
    }
    return v6;
}
