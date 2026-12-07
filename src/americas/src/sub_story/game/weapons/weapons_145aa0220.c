#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145aa0220.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_145aa0220_0 *sub_145aa0220(struct s_145aa0220_0 *a1, struct s_145aa0220_1 *a2)
{
    uint32_t v1;
    void *v2, *v3, *v5, *v6, *v8, *v9;
    uint64_t v4, v7, v10;

    *(uint128_u *)a1 = 0;
    v1 = a2->f0x4_32;
    if (v1 == 0) {
        return a1;
    }
    v2 = (void *)a2->f0x8_64;
    sub_145aa02d0(a1, v1);
    v3 = (void *)a1->f0x8_64;
    v4 = (uint64_t)v1 * 104;
    v5 = v2 + 15;
    v6 = v3 + 15;
    v7 = 0;
    do {
        v8 = v3 + v7;
        if (v8 == NULL) goto continue_b6;
        v9 = v2 + v7;
        v10 = *(uint64_u *)(v9 + 88);
        if (v10 != 0) {
            ((fn_t)v10)(((uint64_t)v6 + v7) & 0xfffffffffffffff0, ((uint64_t)v5 + v7) & 0xfffffffffffffff0);
        }
        *(uint64_u *)(v8 + 80) = *(uint64_u *)(v9 + 80);
        *(uint64_u *)(v8 + 88) = v10;
        *(uint64_u *)(v8 + 96) = *(uint64_u *)(v9 + 96);
    continue_b6:
        v7 = v7 + 104;
    } while (v4 != v7);
    a1->f0x4_32 = v1;
    return a1;
}

void sub_145aa02d0(struct s_145aa02d0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2;

    if (a1->f0x0_32 >= a2) {
        return;
    }
    v1 = a1->f0x8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    v2 = sub_144d9c140(8, (uint64_t)a2 * 104);
    a1->f0x8_64 = v2;
    if (v2 == 0) {
        __trap("bp");
    }
    a1->f0x0_32 = a2;
    return;
}
