#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1448a3250.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/peds/peds_1456ade00.h"

void *sub_1448a3250(struct s_1448a3250_0 *a1, void *a2)
{
    uint64_t v1, v3, v5, v6, v8, v10;
    uint32_t v2, v4;
    void *v7, *v9, *v11;

    v1 = a1->f0x8_64;
    v2 = a1->f0x4_32;
    v3 = (uint64_t)a2 - v1;
    if (v2 == a1->f0x0_32) {
        v4 = v2 >> 1;
        ((void (*)(FD_ANYARGS))sub_1456ade00)(a1, (v2 > 1 ? v4 : 1) + v2, v4);
        v5 = a1->f0x4_32;
        v1 = a1->f0x8_64;
    } else {
        v5 = v2;
    }
    v6 = (uint64_t)(uint32_t)(v3 >> 1) << 1;
    v7 = (void *)(v1 + v6);
    v8 = (uint64_t)(uint32_t)v5 << 1;
    v9 = (void *)(v1 + v8);
    if (v1 != 0) {
        *(uint16_u *)v9 = *(uint16_u *)(v1 + ((uint64_t)(uint32_t)(v5 - 1) << 1));
    }
    if ((uint64_t)v9 - 2 != (uint64_t)v7) {
        v10 = v8 - 2;
        do {
            v11 = (void *)(v1 + v10);
            *(uint16_u *)v11 = *(uint16_u *)(v11 - 2);
            v10 = v10 - 2;
        } while (v6 != v10);
        v5 = a1->f0x4_32;
    }
    a1->f0x4_32 = (uint32_t)v5 + 1;
    return v7;
}
