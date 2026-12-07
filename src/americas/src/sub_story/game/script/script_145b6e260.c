#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_145b6e260.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/weapons/weapons_141d88ab0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_145b6e260(struct s_145b6e260_0 *a1, struct s_145b6e260_1 *a2, uint8_t a3)
{
    void *v1, *v2, *v5, *v6;
    uint32_t v3;
    uint64_t v4;

    ((fn_t)a1->f0x58_64)(((uint64_t)a1 + 23) & 0xfffffffffffffff0, a2->f0x18_32, ((uint64_t)a3 << 1) + 1);
    v1 = (void *)a1 + 128;
    sub_140004b40(v1);
    v2 = (void *)a1->f0x1c0_64;
    v3 = (uint32_t)sub_141d88ab0(a1->f0x1b0_32, v2, a2->f0x18_32);
    if (v3 != -1) {
        v4 = (v3 & 0xf) * 80 + ((uint64_t)v2 + (uint64_t)(v3 >> 4) * 1296);
        v5 = (void *)(v4 + 32);
        *(uint8_t *)(v4 + 93) = 2 - a3;
        *(uint32_u *)(v4 + 24) = a2->f0x20_32;
        sub_1403c9020(v5);
        v6 = (void *)a2 + 40;
        *(uint128_u *)v5 = *(uint128_u *)v6;
        *(uint128_u *)v6 = 0;
        *(uint64_u *)(v4 + 80) = a2->f0x58_64;
        *(v256_u *)(v4 + 48) = *(v256_u *)((void *)a2 + 56);
    }
    return sub_144d9dab0(v1);
}
