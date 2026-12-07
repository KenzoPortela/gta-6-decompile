#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14212ab90.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/system/system_1401ef610.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144e3b430.h"

void sub_14212ab90(struct s_14212ab90_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2, *v6;
    uint32_t v3, v4, v5, v7;
    uint64_t v8, v9;

    v1 = (void *)a5;
    v2 = (void *)a6;
    v3 = a1->f0x4_32;
    if (v3 == a1->f0x0_32) {
        v4 = v3 >> 1;
        v5 = (v3 > 1 ? v4 : 1) + v3;
        v6 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c140)(8, ((uint64_t)v5 << 3) + ((uint64_t)v5 << 5), (uint8_t)v4);
        v7 = a1->f0x4_32;
        if (v7 != 0) {
            memcpy(v6, a1->f0x8_64, ((uint64_t)v7 << 3) + ((uint64_t)v7 << 5));
        }
        v8 = a1->f0x8_64;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
        a1->f0x8_64 = (uint64_t)v6;
        a1->f0x0_32 = v5;
        v9 = a1->f0x4_32;
    } else {
        v9 = v3;
        v6 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = v9 + 1;
    if (v6 != NULL) {
        sub_144e3b980(v6 + (uint64_t)(uint32_t)v9 * 40, a2, *(uint32_u *)a3, *(uint32_u *)a4, *(uint32_u *)v1, *(uint64_u *)v2);
    }
    return;
}
