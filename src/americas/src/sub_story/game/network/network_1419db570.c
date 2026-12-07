#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1419db570.h"
#include "americas/src/sub_story/game/audio/audio_14439df40.h"

int8_t sub_1419db570(uint32_t a1, void *a2)
{
    uint8_t v1;
    uint64_t v2, v3, v4;

    if (a1 == 0) {
        v1 = 1;
    } else {
        v2 = ((uint64_t)a1 << 2) - 4;
        v3 = 0;
        for (;;) {
            v4 = sub_14439df40(*(uint32_u *)(a2 + v3));
            v1 = v4 != 0;
            if (v4 == 0) {
                return v1;
            }
            if (v2 != v3) {
                v3 = v3 + 4;
            } else {
                break;
            }
        }
    }
    return v1;
}
