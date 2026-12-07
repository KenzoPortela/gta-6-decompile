#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420f6380.h"
#include "americas/src/sub_story/game/audio/audio_140048780.h"
#include "americas/src/sub_story/game/audio/audio_140048f30.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/audio/audio_144fb97f0.h"
#include "americas/src/sub_story/game/audio/audio_1451ab760.h"

void sub_1420f6380(struct class_146627bd0 *a1)
{
    uint32_t v1, v6;
    void *v2, *v3;
    struct s_1420f6380_32 *v4;
    uint64_t v5;

    v1 = a1->f0x5d4_32;
    if (v1 != 3) {
        if (v1 > 1) {
            return;
        }
        v2 = (void *)a1 + 1480;
        v3 = (void *)a1 + 1488;
    } else {
        v4 = (struct s_1420f6380_32 *)a1->f0x5c8_64;
        if (v4->f0xa8_32 == a1->f0x5d0_32) {
            v5 = 0;
            a1->f0x5d4_32 = v5;
            return;
        }
        if ((uint32_t)sub_144fb9860(v4->f0xb4_16) != 0) {
            return;
        }
        a1->f0x5d4_32 = 2;
        v6 = *(uint32_u *)(*(uint64_u *)(a1->f0x5c8_64 + 8) + 32);
        if ((uint32_t)sub_140048780(a1->f0x5d0_32, 0, 0) > v6) {
            return;
        }
        if ((uint8_t)sub_1400491c0(a1->f0x5c8_64, a1->f0x5d0_32, 0) == 0) {
            return;
        }
        v2 = (void *)a1 + 1480;
        v3 = (void *)a1 + 1488;
    }
    v5 = sub_1451ab760(*(uint64_u *)v2, *(uint32_u *)v3);
    a1->f0x5d4_32 = v5;
    return;
}
