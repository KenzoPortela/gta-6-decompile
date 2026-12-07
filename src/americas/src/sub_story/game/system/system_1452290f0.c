#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1452290f0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/peds/peds_141c96c90.h"
#include "americas/src/sub_story/game/peds/peds_144da1090.h"
#include "americas/src/sub_story/game/system/system_1452291b0.h"
#include "americas/src/sub_story/game/peds/peds_1453b2ce0.h"

struct s_1452290f0_0 *sub_1452290f0(struct s_1452290f0_0 *a1, void *a2, struct s_1452290f0_2 *a3, uint32_t a4)
{
    v256_t v1, v2;
    uint64_t v3;
    uint32_t v4;
    uint8_t local_1c[4];

    v1 = *(v256_u *)a2;
    v2 = *(v256_u *)(a2 + 16);
    *(v256_u *)((void *)a1 + 16) = v2;
    *(v256_u *)a1 = v1;
    *(uint128_t *)((void *)a1 + 48) = 0;
    a1->f0x40_32 = 0x1ffff;
    a1->f0x44_64 = 0;
    a1->f0x4c_16 = 255;
    a1->f0x4e_8 = 0;
    if (a3 != NULL && ((uint32_t)28 >> (a3->f0x30_32 & 0x1f)) & 1) {
        v3 = VCALL(a3, 81)(a3, trunc128_256(v2));
        if (a4 == -1 || (uint8_t)v3 == 0) {
            v4 = 0;
        } else {
            v4 = *(uint32_u *)(sub_144da1090(VCALL(a3, 21)(a3), a4, local_1c) + 28);
        }
        a1->f0x48_32 = v4;
    }
    sub_1452291b0(a1, a3);
    sub_1453b2ce0(a1);
    return a1;
}
