#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1458adca0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_140058f30.h"
#include "americas/src/sub_story/game/animation/animation_1418d8b20.h"
#include "americas/src/sub_story/game/network/network_141a2ed80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_145743d80.h"
#include "americas/src/sub_story/game/frontend/frontend_14586fbf0.h"

void sub_1458adca0(struct s_1458adca0_0 *a1)
{
    uint32_t v1, v10, v17, v20;
    void *v2, *v5, *v6, *v8, *v11, *v15, *v16, *v18, *v21;
    uint64_t v3, v4, v7, v9, v12, v14, v19, v22;
    struct s_1458adca0_32 *v13;

    if ((void *)a1 == &g_14ab56848) {
        return;
    }
    v1 = *(uint32_u *)&g_14ab5684c;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = *(ptr_u *)&g_14ab56850;
        v3 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 5);
        v4 = 0;
        for (;;) {
            v5 = v2 + v4;
            *(uint32_u *)(v5 + 28) = 0;
            v6 = v5 + 32;
            v7 = *(uint64_u *)v6;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
            *(uint32_u *)(v5 + 24) = 0;
            *(uint64_u *)v6 = 0;
            *(uint32_u *)(v5 + 4) = 0;
            v8 = v5 + 8;
            v9 = *(uint64_u *)v8;
            if (v9 != 0) {
                sub_144d9c130(v9);
            }
            *(uint32_u *)v5 = 0;
            *(uint64_u *)v8 = 0;
            v4 = v4 + 40;
            if (v3 == v4) break;
        }
    }
    *(uint32_u *)&g_14ab5684c = 0;
    v10 = a1->f0x4_32;
    if (v10 == 0) {
        return;
    }
    v11 = (void *)a1->f0x8_64;
    sub_1458ade40(v10);
    v12 = ((uint64_t)v10 << 3) + ((uint64_t)v10 << 5);
    v13 = (struct s_1458adca0_32 *)(*(uint64_u *)&g_14ab56850 + 24);
    v14 = 24;
    for (;;) {
        v15 = (void *)v13 - 24;
        if ((uint64_t)v13 == 24) goto continue_b9;
        *(uint128_u *)v15 = 0;
        v16 = v11 + v14;
        v17 = *(uint32_u *)(v16 - 20);
        if (v17 != 0) {
            v18 = *(ptr_u *)(v16 - 16);
            v19 = (uint64_t)v17 << 2;
            sub_1418d8b20(v15, v17);
            memcpy(*(uint64_u *)((void *)v13 - 16), v18, v19);
            *(uint32_u *)((void *)v13 - 20) = v17;
        }
        *(uint64_u *)((void *)v13 - 8) = *(uint64_u *)(v16 - 8);
        *(uint128_u *)v13 = 0;
        v20 = *(uint32_u *)(v16 + 4);
        if (v20 != 0) {
            v21 = *(ptr_u *)(v16 + 8);
            v22 = (uint64_t)v20 << 4;
            sub_14586fd30(v13, v20);
            memcpy(v13->f0x8_64, v21, v22);
            v13->f0x4_32 = v20;
        }
    continue_b9:
        if (v14 - v12 != -16) {
            v13 = (void *)v13 + 40;
            v14 = v14 + 40;
        } else {
            break;
        }
    }
    *(uint32_u *)&g_14ab5684c = v10;
    return;
}

void sub_1458ade40(uint32_t a1)
{
    uint64_t v1, v2, v3;

    if (*(uint32_u *)&g_14ab56848 >= a1) {
        return;
    }
    v1 = *(uint64_u *)&g_14ab56850;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
    }
    v2 = a1;
    *(uint64_u *)&g_14ab56850 = 0;
    *(uint32_u *)&g_14ab56848 = 0;
    v3 = sub_144d9c140(8, (v2 << 3) + (v2 << 5));
    *(uint64_u *)&g_14ab56850 = v3;
    if (v3 == 0) {
        __trap("bp");
    }
    *(uint32_u *)&g_14ab56848 = a1;
    return;
}
