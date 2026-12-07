#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141ab4670.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1406768f0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

int32_t sub_141ab4670(struct s_141ab4670_0 *a1, uint32_t a2)
{
    uint64_t rbp;
    void *v1, *v3;
    int32_t v2;
    uint64_t v4, v5;
    struct s_141ab4670_32 *v6;

    v1 = (void *)a1 + 336;
    sub_140004b40(v1);
    v2 = a1->f0x14c_32;
    if (v2 >= 1) {
        v3 = (void *)a1 + 8;
        v4 = 0;
        v5 = (rbp & 0xffffffffffffff00) | 1;
        for (;;) {
            v6 = *(ptr_u *)(v3 + ((uint32_t)*(uint16_u *)((void *)a1 + (v4 << 1) + 300) << 4) + 8);
            if (v6 != NULL && v6->f0x10_32 == a2) {
                sub_144d9dab0(v1);
                return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
            }
            v4 = v4 + 1;
            v5 = (v5 & 0xffffffffffffff00) | (uint8_t)(v4 < (uint64_t)v2);
            if (v4 == (uint64_t)v2) {
                sub_144d9dab0(v1);
                return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
            }
        }
    }
    v5 = 0;
    sub_144d9dab0(v1);
    return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
}
