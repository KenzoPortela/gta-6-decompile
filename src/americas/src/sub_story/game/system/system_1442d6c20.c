#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1442d6c20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/peds/peds_140437800.h"
#include "americas/src/sub_story/game/system/system_1442d4520.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

void sub_1442d6c20(uint64_t a1, struct s_1442d6c20_1 *a2)
{
    void *v1;

    if (a2->f0x4_32 != 0) {
        v1 = (void *)a2->f0x8_64;
        do {
            sub_1442d6c60(*(uint64_u *)v1);
            v1 = v1 + 8;
        } while ((uint64_t)v1 != ((uint64_t)a2->f0x4_32 << 3) + a2->f0x8_64);
    }
    return;
}

void sub_1442d6c60(struct s_1442d6c60_0 *a1)
{
    struct s_144db7a60_0 *v1;
    uint8_t v2, v3;
    struct s_1442d6c60_32 *v4;
    uint64_t v5;
    struct s_1442d6c60_33 *v6;
    struct s_140264ac0_0 *v7;
    uint8_t local_21;

    v1 = (struct s_144db7a60_0 *)a1->f0x10_64;
    v2 = a1->f0x60_8;
    v3 = (uint8_t)sub_1442d4840(v1);
    a1->f0x60_8 = (v2 & 0xfe) | v3;
    if (v3 != (v2 & 1)) {
        v4 = (struct s_1442d6c60_32 *)sub_144db7a60(v1);
        if (v4 != NULL) {
            v5 = sub_144e6ea40(v4->f0x9c_32);
            if (v5 != 0) {
                v6 = (struct s_1442d6c60_33 *)a1->f0x8_64;
                v7 = (struct s_140264ac0_0 *)sub_144e6e9f0(v5);
                sub_140437e10(v7, (uint64_t)v6->f0x10_32 | 0x300000000, 0);
                local_21 = a1->f0x60_8 & 1;
                sub_140264ac0(v7, 0x3abb3332e, &local_21, 1);
                *(uint8_t *)(sub_144e371c0(v4->f0x9c_32) + 98) = 1;
            }
        }
    }
    return;
}
