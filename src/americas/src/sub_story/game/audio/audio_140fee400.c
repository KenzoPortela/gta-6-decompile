#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140fee400.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/audio/audio_144e7e1b0.h"

uint64_t sub_140fee400(struct s_140fee400_0 *a1, uint32_t a2)
{
    uint32_t v1;

    v1 = a1->f0xd0_32;
    if (v1 == 3) {
        return sub_140fee420(a1, a2);
    }
    if (v1 == 0) {
        return sub_140fee420(a1, a2);
    }
    return 0;
}

uint64_t sub_140fee420(struct s_140fee420_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v6, v8, v9;
    uint64_t v3, v7, v10;
    uint16_t v4;
    void *v5;
    uint8_t local_20[5];

    v1 = a1->f0xd0_32;
    v2 = a2;
    if (v1 != 3 && v1 != 0) {
        v3 = 0;
    } else {
        sub_1400554e0(local_20, a1->f0xac_32);
        v4 = a1->f0x80_16;
        if (v4 == 0) {
            v3 = (uint64_t)"(Invalid NTO)";
            sub_144e7e320(*(uint32_u *)local_20, *(uint8_t *)&local_20[4]);
            return v3;
        }
        v5 = (void *)a1->f0x78_64;
        v6 = v2;
        v7 = v4;
        for (;;) {
            v8 = *(uint32_u *)(v5 + 4);
            v9 = v2 - v8;
            if (v2 < v8) break;
            if (v7 == 1) {
                v3 = (uint64_t)"(Invalid NTO)";
                sub_144e7e320(*(uint32_u *)local_20, *(uint8_t *)&local_20[4]);
                return v3;
            }
            v2 = v9;
            v5 = v5 + 8;
            v6 = v9;
            v7 = v7 - 1;
        }
        v10 = *(uint64_u *)(a1->f0x58_64 + (uint64_t)*(uint32_u *)v5 * 248 + 216);
        if (v10 == 0) {
            v3 = (uint64_t)"(unknown object name)";
        } else {
            v3 = v10 + v6;
        }
        sub_144e7e320(*(uint32_u *)local_20, *(uint8_t *)&local_20[4]);
    }
    return v3;
}
