#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142626730.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"

uint64_t sub_142626730(struct s_142626730_0 *a1)
{
    void *v1, *v5, *v7;
    uint16_t v2;
    uint64_t v3, v4, v6;
    uint32_t v8;
    uint8_t v9;

    v1 = (void *)a1 + ((uint32_t)a1->f0xb8_8 << 4);
    v2 = *(uint16_u *)(v1 + 144);
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = (uint32_t)v2 << 6;
        v5 = *(ptr_u *)(v1 + 136);
        v6 = 0;
        v3 = 0;
        do {
            v7 = v5 + v6;
            v8 = ~*(uint32_u *)v7;
            if ((v8 & 0x3fffff) != 0) {
                v9 = (*(uint8_t *)(v7 + 55) & 0x40) >> 6;
            } else {
                v9 = 0;
            }
            v3 = (v3 & 0xffffffffffffff00) | ((uint8_t)v3 | v9);
            v6 = v6 + 64;
        } while (v4 != v6);
    }
    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
}
