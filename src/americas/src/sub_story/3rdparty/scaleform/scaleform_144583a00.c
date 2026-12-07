#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144583a00.h"
#include "americas/src/sub_story/game/audio/audio_1400f62e0.h"

void sub_144583a00(void *a1, void *a2, uint64_t a3, struct s_144583a00_3 *a4)
{
    uint64_t v1;
    uint32_t v2;
    uint8_t v3;

    if (a3 == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = *(uint32_u *)((void *)a4 + ((uint64_t)*(uint8_t *)(a2 + v1) << 2) + 8);
        if (a4->f0x6_8 == 0) {
            v3 = (((uint8_t)v2 + (uint32_t)(uint8_t)(v2 >> 8) + ((v2 >> 16) & 0xff)) * 0x5556) >> 16;
        } else {
            v3 = v2 >> 24;
        }
        *(uint8_t *)(a1 + v1) = v3;
        v1 = v1 + 1;
    } while (a3 != v1);
    return;
}
