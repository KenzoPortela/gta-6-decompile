#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1427efd10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_140164010.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"

void sub_1427efd10(struct s_1427efd10_0 *a1)
{
    void *v1, *v4, *v6, *v7, *v9;
    uint32_t v2;
    uint64_t v3, v5, v10, v11;
    uint16_t v8;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    if (v2 != 0) {
        local_50 = (uint64_t)a1;
        v3 = (uint64_t)v2 * 528 + (uint64_t)v1;
        do {
            v4 = v1 + 16;
            v5 = 0;
            do {
                v6 = v1 + v5;
                if (sub_overflow_s8(0, *(uint8_t *)v6)) goto continue_b9;
                *(uint8_t *)v6 = 128;
                v7 = v4 + (v5 << 5);
                v8 = *(uint16_u *)(v7 + 26);
                if (v8 == 0) goto continue_b9;
                v9 = *(ptr_u *)(v7 + 16);
                v10 = (uint64_t)((uint32_t)v8 << 3) * 3;
                v11 = 0;
                do {
                    sub_140164010(*(uint64_u *)(v9 + v11 + 8));
                    v11 = v11 + 24;
                } while (v10 != v11);
                if (v9 != NULL) {
                    sub_144d9c130(v9);
                }
            continue_b9:
                v5 = v5 + 1;
            } while (v5 != 16);
            v1 = v1 + 528;
        } while ((uint64_t)v1 != v3);
        a1 = (struct s_1427efd10_0 *)local_50;
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    sub_144fc9930(&local_48, 0);
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    sub_144fd9d80(local_48);
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    return;
}

struct s_1427efe00_0 *sub_1427efe00(struct s_1427efe00_0 *a1, uint32_t a2)
{
    uint64_t v1;
    uint64_t local_20;

    sub_1427efd10((void *)a1 + 8);
    v1 = a1->f0x10_64;
    sub_144fc9930(&local_20, 0);
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    sub_144fd9d80(local_20);
    a1->f0x10_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 24);
    }
    return a1;
}
