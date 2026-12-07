#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1442ba840.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_1404b8950.h"
#include "americas/src/sub_story/game/peds/peds_140a35900.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

uint64_t sub_1442ba840(struct s_1442ba840_0 *a1)
{
    return sub_1442ba860(a1->f0x10_64, a1->f0x149_8);
}

uint64_t sub_1442ba860(struct s_144db7a60_0 *a1, uint8_t a2)
{
    struct s_1442ba860_32 *v1;
    uint32_t v2, v4;
    struct s_1442ba860_33 *v3;
    struct s_1442ba860_34 *v5;

    v1 = (struct s_1442ba860_32 *)sub_144db7a60(a1);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_1442ba860_33 *)sub_144d9f7c0(v2);
    if (v3 == NULL) {
        v4 = v2;
    } else {
        v5 = (struct s_1442ba860_34 *)v3->f0x1eb0_64;
        if (v5 == NULL) {
            v4 = v2;
        } else {
            v5->f0x495_16 = 257;
            v4 = v1->f0x9c_32;
        }
    }
    v1 = (struct s_1442ba860_32 *)sub_144e6ea40(v4);
    if (v1 != NULL) {
        return sub_1404b8950(sub_144e6e9f0(v1), 0xa68cadc3, (a2 & 1) != 0 ? (uint64_t)&g_1465cf1a4 : (uint64_t)&g_1465cf1a8, 1);
    }
    return (uint64_t)v1;
}
