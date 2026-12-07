#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1458abfe0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/frontend/frontend_1435ddc40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1458abfe0(struct s_1458abfe0_0 *a1, void *a2, struct s_1458abfe0_2 *a3)
{
    void *v1, *v6;
    uint32_t v2;
    struct s_1458abfe0_32 *v3;
    uint128_t v4;
    uint64_t v5;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if ((uint64_t)v1 + (uint64_t)v2 * 24 != (uint64_t)a2) {
        v3 = (struct s_1458abfe0_32 *)sub_1435df3b0(a1, a2);
        v4 = *(uint128_u *)a3;
        v3->f0x10_64 = a3->f0x10_64;
        *(uint128_u *)v3 = v4;
    } else {
        if (v2 != a1->f0x0_32) {
            v5 = v2;
        } else {
            sub_1458ac070(a1, (v2 > 1 ? v2 >> 1 : 1) + v2);
            v5 = a1->f0x4_32;
            v1 = (void *)a1->f0x8_64;
        }
        a1->f0x4_32 = (uint32_t)v5 + 1;
        v6 = v1 + v5 * 24;
        *(uint64_u *)(v6 + 16) = a3->f0x10_64;
        *(uint128_u *)v6 = *(uint128_u *)a3;
    }
    return;
}

void sub_1458ac070(struct s_1458ac070_0 *a1, uint32_t a2)
{
    uint64_t v1, v4;
    void *v2;
    uint32_t v3;

    v1 = a2;
    v2 = (void *)sub_144d9c140(8, (v1 << 3) + (v1 << 4));
    v3 = a1->f0x4_32;
    if (v3 != 0) {
        memcpy(v2, a1->f0x8_64, ((uint64_t)v3 << 3) + ((uint64_t)v3 << 4));
    }
    v4 = a1->f0x8_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    a1->f0x8_64 = (uint64_t)v2;
    a1->f0x0_32 = a2;
    return;
}
