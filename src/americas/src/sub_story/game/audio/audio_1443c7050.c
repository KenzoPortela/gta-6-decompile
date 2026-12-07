#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443c7050.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"

int8_t sub_1443c7050(void *a1, uint16_t a2, uint32_t a3)
{
    uint8_t v1;
    uint64_t v2, v3, v4;
    bool v5;

    if (a2 == 0) {
        v1 = 0;
    } else {
        v2 = (uint64_t)a2 - 1;
        v3 = 0;
        for (;;) {
            v4 = sub_144f42210(*(uint64_u *)(*(uint64_u *)*(uint64_u *)(a1 + (v3 << 3)) + 3224) + 8, 0xc04e83e5, 0xffffffff);
            v5 = (uint32_t)v4 == a3;
            v1 = v5;
            if (v5) {
                return v1;
            }
            if (v2 != v3) {
                v3 = v3 + 1;
            } else {
                break;
            }
        }
    }
    return v1;
}
