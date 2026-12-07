#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143cb1750.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_141235fd0.h"
#include "americas/src/sub_story/game/renderer/renderer_145274e70.h"

void sub_143cb1750(struct s_143cb1750_0 *a1, uint8_t a2, uint64_t a3)
{
    uint32_t v1, v2, v3, v4;
    uint8_t v5;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[104];

    v1 = a1->f0x220_32;
    v2 = a1->f0x234_32;
    if (a2 == 0) {
        if (((v1 & 0x20) | (v2 & 0x200)) != 0) {
            v3 = v1 | 0x20;
            a1->f0x220_32 = v3;
            return;
        }
        v4 = 32;
    } else {
        if (((v1 & 0x10) | (v2 & 0x100)) != 0) {
            v3 = v1 | 0x10;
            a1->f0x220_32 = v3;
            return;
        }
        v4 = 16;
    }
    a1->f0x220_32 = v1 | v4;
    v5 = a1->f0x699_8;
    local_88 = *(uint128_t *)((void *)a1 + 1632);
    local_98 = *(uint128_t *)((void *)a1 + 1600);
    sub_1452790b0(local_78, a1, a1->f0x688_64, &local_98, &local_88, a3, v5, 0);
    sub_1412367c0(a1, 0, local_78);
    return;
}
