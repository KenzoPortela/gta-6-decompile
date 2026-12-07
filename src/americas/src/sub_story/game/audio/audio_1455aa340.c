#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1455aa340.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f340.h"

int8_t sub_1455aa340(struct s_1455aa340_0 *a1, uint64_t a2)
{
    uint64_t rax;
    uint64_t r9;
    uint64_t v1, v4, v5, v8;
    uint8_t v2, v6;
    uint32_t v3, v7, v9;
    uint16_t v10;
    bool v11;

    v1 = (a2 & 0xffffffffffff0000) | a1->f0x478_16;
    for (;;) {
        v2 = 255;
        v3 = (uint32_t)v1 & 0x7f;
        if ((uint16_t)v3 == 127) {
            v4 = (r9 & 0xffffffffffffff00) | 255;
        } else {
            v4 = v3;
        }
        v5 = (uint64_t)a1 + (uint8_t)v4 + 1016;
        v6 = *(uint8_t *)v5 & 0x7f;
        v7 = (v4 & 0xffffffffffffff00) | v6;
        if (v6 != 127) {
            v2 = v7;
        }
        v8 = (uint32_t)v1;
        v9 = (uint32_t)(v1 + 128) & 0x7f80;
        v10 = atomic_cas16((uint64_t)&a1->f0x478_16, (uint16_t)v1, (uint16_t)(v2 | v9));
        v11 = (uint16_t)v1 == v10;
        rax = v11 ? v8 : (v8 & 0xffffffffffff0000) | v10;
        if ((uint16_t)v1 != (uint16_t)rax) {
            v1 = rax;
            r9 = v9;
        } else {
            break;
        }
    }
    *(uint8_t *)v5 = 1;
    return v4;
}
