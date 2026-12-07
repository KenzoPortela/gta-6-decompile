#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145b862c0.h"
#include "americas/src/sub_story/game/audio/audio_1406b7c10.h"
#include "americas/src/sub_story/game/system/system_140f23000.h"
#include "americas/src/sub_story/game/network/network_141843e90.h"
#include "americas/src/sub_story/game/frontend/frontend_141c9cb00.h"
#include "americas/src/sub_story/game/network/network_141d26ed0.h"
#include "americas/src/sub_story/game/peds/peds_14302de90.h"
#include "americas/src/sub_story/game/peds/peds_14302ded0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_1459bc3a0.h"

void sub_145b862c0(struct s_145b862c0_0 *a1)
{
    sub_141843e90(a1);
    sub_141843e90((void *)a1 + 24);
    sub_141843e90((void *)a1 + 48);
    sub_141d26ed0((void *)a1 + 72);
    sub_141d26ed0((void *)a1 + 96);
    sub_141c9cb00((void *)a1 + 120);
    a1->f0x130_8 = 0;
    sub_140f23000((void *)a1 + 144);
    sub_141c9cb00((void *)a1 + 168);
    sub_141d26ed0((void *)a1 + 192);
    sub_140f23000((void *)a1 + 232);
    sub_145b86370((void *)a1 + 216);
    sub_145b863e0((void *)a1 + 256);
    sub_1459bc3a0((void *)a1 + 312);
    a1->f0x148_32 = 0;
    return;
}

void sub_145b86370(struct s_145b86370_0 *a1)
{
    uint64_t v1, v2, v3;

    if (a1->f0x8_16 != 0) {
        v1 = 0;
        v2 = 0;
        for (;;) {
            sub_14302de90(a1->f0x0_64 + v1);
            v2 = v2 + 1;
            v1 = v1 + 8;
            if (v2 >= a1->f0x8_16) break;
        }
    }
    v3 = a1->f0x0_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    return;
}

void sub_145b863e0(struct s_145b863e0_0 *a1)
{
    uint64_t v1, v2, v3;

    if (a1->f0x8_16 != 0) {
        v1 = 0;
        v2 = 0;
        for (;;) {
            sub_14302ded0(a1->f0x0_64 + v1);
            v2 = v2 + 1;
            v1 = v1 + 8;
            if (v2 >= a1->f0x8_16) break;
        }
    }
    v3 = a1->f0x0_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    return;
}
