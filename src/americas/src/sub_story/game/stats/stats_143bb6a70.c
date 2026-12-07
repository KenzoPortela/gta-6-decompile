#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_143bb6a70.h"
#include "americas/src/sub_story/game/renderer/renderer_14019c160.h"
#include "americas/src/sub_story/game/script/script_14196a530.h"
#include "americas/src/sub_story/game/network/network_141a61a00.h"
#include "americas/src/sub_story/game/peds/peds_143b98cb0.h"
#include "americas/src/sub_story/game/stats/stats_143bb6a50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143bb6a70(void)
{
    struct s_143bb6a70_32 *v1;

    v1 = *(ptr_u *)&g_14929bbc0;
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x28_16 != 0) {
        sub_143bb6ac0((void *)v1 + 32);
        v1 = *(ptr_u *)&g_14929bbc0;
    }
    if (v1->f0x38_16 != 0) {
        sub_143bb6b90((void *)v1 + 48); return;
    }
    return;
}

void sub_143bb6ac0(struct s_143bb6ac0_0 *a1)
{
    uint16_t v1, v6;
    bool v2;
    void *v3;
    uint64_t v4, v5, v7, v8, v9, v10;

    v1 = a1->f0x8_16;
    v2 = v1 == 0;
    if (v2) {
        v3 = (void *)a1->f0x0_64;
        v4 = 0;
        v5 = 0;
    } else {
        v4 = sub_144d9c140(8, (uint32_t)v1 << 4);
        v6 = a1->f0x8_16;
        v3 = (void *)a1->f0x0_64;
        if (v6 == 0) {
            v5 = 0;
        } else {
            v7 = (uint32_t)v6 << 4;
            v8 = 0;
            v5 = 0;
            do {
                v5 = v5 + 1;
                *(uint128_u *)(v4 + v8) = *(uint128_u *)(v3 + v8);
                v8 = v8 + 16;
            } while (v7 != v8);
            v3 = (void *)a1->f0x0_64;
        }
    }
    if (v3 != NULL) {
        sub_144d9c130(v3);
    }
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    if ((uint16_t)v5 != 0) {
        v9 = ((uint32_t)(uint16_t)v5 << 4) + v4;
        v10 = v4;
        do {
            sub_143b98cb0(*(uint64_u *)v10, *(uint64_u *)(v10 + 8));
            v10 = v10 + 16;
        } while (v10 != v9);
    }
    if (((v4 == 0) | v2) == 0) {
        sub_144d9c130(v4); return;
    }
    return;
}

void sub_143bb6b90(struct s_143bb6b90_0 *a1)
{
    uint16_t v1, v6;
    bool v2;
    void *v3;
    uint64_t v4, v5, v7, v8, v9, v10;

    v1 = a1->f0x8_16;
    v2 = v1 == 0;
    if (v2) {
        v3 = (void *)a1->f0x0_64;
        v4 = 0;
        v5 = 0;
    } else {
        v4 = sub_144d9c140(8, (uint32_t)v1 << 4);
        v6 = a1->f0x8_16;
        v3 = (void *)a1->f0x0_64;
        if (v6 == 0) {
            v5 = 0;
        } else {
            v7 = (uint32_t)v6 << 4;
            v8 = 0;
            v5 = 0;
            do {
                v5 = v5 + 1;
                *(uint128_u *)(v4 + v8) = *(uint128_u *)(v3 + v8);
                v8 = v8 + 16;
            } while (v7 != v8);
            v3 = (void *)a1->f0x0_64;
        }
    }
    if (v3 != NULL) {
        sub_144d9c130(v3);
    }
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    if ((uint16_t)v5 != 0) {
        v9 = ((uint32_t)(uint16_t)v5 << 4) + v4;
        v10 = v4;
        do {
            sub_141a61a00(*(uint64_u *)v10, *(uint64_u *)(v10 + 8));
            v10 = v10 + 16;
        } while (v10 != v9);
    }
    if (((v4 == 0) | v2) == 0) {
        sub_144d9c130(v4); return;
    }
    return;
}
