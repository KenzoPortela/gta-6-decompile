#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140997580.h"
#include "americas/src/sub_story/game/peds/peds_1401bd0b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144ea5460.h"
#include "americas/src/sub_story/game/audio/audio_144ea5550.h"

void sub_140997580(struct s_140997580_0 *a1)
{
    struct s_144ea5550_0 *v1;
    uint32_t v2, v5, v8;
    uint64_t v3, v6, v9;
    struct s_144ea5550_0 *v4;
    struct s_144ea5550_0 *v7;

    v1 = (struct s_144ea5550_0 *)a1->f0x118_64;
    v2 = a1->f0x114_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 2;
        do {
            sub_144ea5460(v1);
            v1 = (void *)v1 + 4;
            v3 = v3 - 4;
        } while (v3 != 0);
        v1 = (struct s_144ea5550_0 *)a1->f0x118_64;
    }
    a1->f0x114_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x118_64 = 0;
    a1->f0x110_32 = 0;
    v4 = (struct s_144ea5550_0 *)a1->f0x148_64;
    v5 = a1->f0x144_32;
    if (v5 != 0) {
        v6 = (uint64_t)v5 << 2;
        do {
            sub_144ea5460(v4);
            v4 = (void *)v4 + 4;
            v6 = v6 - 4;
        } while (v6 != 0);
        v4 = (struct s_144ea5550_0 *)a1->f0x148_64;
    }
    a1->f0x144_32 = 0;
    if (v4 != NULL) {
        sub_144d9c130(v4);
    }
    a1->f0x148_64 = 0;
    a1->f0x140_32 = 0;
    v7 = (struct s_144ea5550_0 *)a1->f0x198_64;
    v8 = a1->f0x194_32;
    if (v8 != 0) {
        v9 = (uint64_t)v8 << 2;
        do {
            sub_144ea5460(v7);
            v7 = (void *)v7 + 4;
            v9 = v9 - 4;
        } while (v9 != 0);
        v7 = (struct s_144ea5550_0 *)a1->f0x198_64;
    }
    a1->f0x194_32 = 0;
    if (v7 != NULL) {
        sub_144d9c130(v7);
    }
    a1->f0x198_64 = 0;
    a1->f0x190_32 = 0;
    return;
}
