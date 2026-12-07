#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145429a70.h"
#include "americas/src/sub_story/game/peds/peds_140003c00.h"
#include "americas/src/sub_story/game/peds/peds_140003c80.h"
#include "americas/src/sub_story/game/task/ai_14014ed40.h"
#include "americas/src/sub_story/game/peds/peds_14046ac80.h"
#include "americas/src/sub_story/game/peds/peds_140997a10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144ea5460.h"
#include "americas/src/sub_story/game/audio/audio_144ea5480.h"

uint64_t sub_145429a70(struct s_145429a70_0 *a1)
{
    void *v1, *v10;
    struct s_144d9c190_0 *v2;
    struct s_140003c80_0 *v3;
    uint32_t v4, v7;
    struct s_144d9c190_0 *v5;
    uint64_t v6, v9;
    struct s_140003c80_0 *v8;

    v1 = (void *)a1 + 48;
    sub_144ea5480(v1);
    v2 = (struct s_144d9c190_0 *)a1->f0x38_64;
    if (v2 != NULL) {
        sub_144d9c180(v2);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 24);
        a1->f0x38_64 = 0;
    }
    v3 = (struct s_140003c80_0 *)a1->f0x40_64;
    if (v3 != NULL) {
        sub_140003c00(v3);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 24);
        a1->f0x40_64 = 0;
    }
    sub_1409980c0((void *)a1 + 208);
    sub_14014ed40((void *)a1 + 144);
    a1->f0x54_32 = 0;
    sub_1409980c0((void *)a1 + 208);
    v4 = a1->f0xe4_32;
    if (v4 != 0) {
        v5 = (void *)a1 + 232;
        v6 = (uint64_t)v4 << 4;
        do {
            sub_144d9c180(v5);
            v5 = (void *)v5 + 16;
            v6 = v6 - 16;
        } while (v6 != 0);
    }
    a1->f0xe0_64 = 2;
    a1->f0xd0_64 = 2;
    sub_14014ed40((void *)a1 + 144);
    v7 = a1->f0xa4_32;
    if (v7 != 0) {
        v8 = (void *)a1 + 168;
        v9 = (uint64_t)v7 << 4;
        do {
            sub_140003c00(v8);
            v8 = (void *)v8 + 16;
            v9 = v9 - 16;
        } while (v9 != 0);
    }
    a1->f0xa0_64 = 2;
    a1->f0x90_64 = 2;
    a1->f0x54_32 = 0;
    v10 = (void *)a1->f0x58_64;
    if ((uint64_t)a1 + 96 != (uint64_t)v10 && v10 != NULL) {
        sub_144d9c130(v10);
    }
    a1->f0x50_32 = 2;
    a1->f0x58_64 = 0;
    return sub_144ea5460(v1);
}
