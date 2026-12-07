#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1425ad550.h"
#include "americas/src/sub_story/game/audio/audio_140ae9680.h"
#include "americas/src/sub_story/game/scene/scene_141bcd5a0.h"
#include "americas/src/sub_story/game/scene/scene_141f8bad0.h"
#include "americas/src/sub_story/game/audio/audio_141fbb710.h"
#include "americas/src/sub_story/game/audio/audio_1425a2010.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_145867c50.h"

struct s_1425ad550_0 *sub_1425ad550(struct s_1425ad550_0 *a1, struct s_1425ad550_1 *a2, uint32_t a3)
{
    v256_t v1;

    *(uint128_u *)a1 = 0;
    v1 = *(v256_t *)&g_14615ece0;
    *(v256_u *)((void *)a1 + 16) = v1;
    a1->f0x30_64 = 0x3f800000;
    a1->f0x38_32 = 0xffffffff;
    a1->f0x3c_32 = a3;
    a1->f0x40_8 = 0;
    sub_1425ad5a0(a1, a2->f0x0_64, a2->f0x8_16);
    return a1;
}

void sub_1425ad5a0(struct s_145867c60_0 *a1, struct s_145867d70_1 *a2, uint16_t a3)
{
    uint64_t v1;

    if (a3 != 0) {
        v1 = (uint32_t)a3 << 6;
        do {
            sub_145867c50(a1, a2);
            a2 = (void *)a2 + 64;
            v1 = v1 - 64;
        } while (v1 != 0);
    }
    return;
}

void sub_1425ad5e0(struct s_1425ad5e0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v3;

    if (a1->f0x0_32 >= a2) {
        return;
    }
    v1 = a1->f0x8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    v2 = a2;
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    v3 = sub_144d9c140(8, (v2 << 3) + (v2 << 4));
    a1->f0x8_64 = v3;
    if (v3 == 0) {
        __trap("bp");
    }
    a1->f0x0_32 = a2;
    return;
}

void *sub_1425ad640(uint32_t a1, void *a2, uint32_t a3)
{
    uint32_t v1, v2, v3, v4, v6, v7, v10, v12, v13, v14, v18;
    uint128_t v5, v9;
    void *v8, *v11;
    bool v15;
    uint64_t v16;
    struct s_1425ad550_0 *v17;

    if (__builtin_expect(!!(a1 == 0), 1)) {
        return NULL;
    }
    v1 = a1 - 1;
    v2 = ((a3 >> 16) ^ a3) * 0x85ebca6b;
    v3 = ((v2 >> 13) ^ v2) * 0xc2b2ae35;
    v4 = (v3 >> 16) ^ v3;
    v5 = (uint8_t)v4 & 0x7f;
    v6 = v4 >> 7;
    for (;;) {
        v7 = v6 & v1;
        v8 = a2 + (uint64_t)v7 * 400;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = v8 + 16;
            v12 = (uint16_t)v10;
            do {
                v13 = ctz32(v12);
                if (*(uint32_u *)(v11 + (uint64_t)v13 * 24) != a3) goto continue_1425ad6c7;
                v14 = (v7 << 4) | v13;
                v15 = v14 == -1;
                v16 = v15 ? 0 : (uint64_t)a2 + (uint64_t)(v14 >> 4) * 400 + (uint64_t)(v13 & 0xf) * 24 + 16;
                if (v15) {
                    return NULL;
                }
                v17 = (struct s_1425ad550_0 *)sub_1425a2010();
                if (v17 == NULL) {
                    return NULL;
                }
                sub_1425ad550(v17, v16 + 8, a3);
                sub_141bcd5a0(v17);
                return (void *)v17;
            continue_1425ad6c7:
                v18 = (v12 - 1) & v12;
                v12 = v18;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
        v6 = v7 + 1;
    }
    return NULL;
}
