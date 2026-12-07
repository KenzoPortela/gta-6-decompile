#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142054f20.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc40.h"

int8_t sub_142054f20(struct s_142054f20_0 *a1, uint8_t a2)
{
    uint32_t v1, v2;
    void *v3;
    uint64_t v4;

    v1 = a1->f0x20_32;
    a1->f0x20_16 = v1 + 1;
    if ((uint16_t)v1 == 0) {
        a1->f0x22_16 = (uint64_t)(a2 == 0) * 5 + 40;
        v2 = a1->f0x4_32;
        if (v2 != 0) {
            v3 = (void *)a1->f0x8_64;
            v4 = (uint64_t)v2 << 3;
            do {
                sub_144fefc40(v3, *(uint32_u *)(v3 + 4), a1->f0x22_16);
                v3 = v3 + 8;
                v4 = v4 - 8;
            } while (v4 != 0);
        }
    }
    return (uint16_t)v1 == 0;
}
