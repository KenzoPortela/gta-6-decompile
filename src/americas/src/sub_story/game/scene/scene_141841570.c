#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141841570.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_1450c0890.h"

void sub_141841570(uint32_t a1, struct s_1418415a0_1 *a2)
{
    struct s_1418415a0_0 *v1;

    v1 = (struct s_1418415a0_0 *)sub_1450c0890(a1);
    if (v1 == NULL) {
        return;
    }
    sub_1418415a0(v1, a2); return;
}

void sub_1418415a0(struct s_1418415a0_0 *a1, struct s_1418415a0_1 *a2)
{
    uint64_t v1, v4, v8;
    void *v2, *v5;
    uint32_t v3, v6, v7;

    if (a1->f0x18_32 == 0) {
        return;
    }
    v1 = 0;
    v2 = (void *)a1 + 32;
    do {
        v3 = a2->f0x4_32;
        if (v3 != a2->f0x0_32) {
            v4 = v3;
            v5 = (void *)a2->f0x8_64;
        } else {
            v6 = (v3 < 2 ? 1 : v3 >> 1) + v3;
            v5 = (void *)sub_144d9c140(4, (uint64_t)v6 << 3);
            v7 = a2->f0x4_32;
            if (v7 != 0) {
                memcpy(v5, a2->f0x8_64, (uint64_t)v7 << 3);
            }
            v8 = a2->f0x8_64;
            if (v8 != 0) {
                sub_144d9c130(v8);
            }
            a2->f0x8_64 = (uint64_t)v5;
            a2->f0x0_32 = v6;
            v4 = a2->f0x4_32;
        }
        v1 = v1 + 1;
        a2->f0x4_32 = v4 + 1;
        *(uint64_u *)(v5 + ((uint64_t)(uint32_t)v4 << 3)) = *(uint64_u *)v2;
        v2 = v2 + 16;
    } while (v1 < a1->f0x18_32);
    return;
}
