#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_14435b4b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140552280.h"
#include "americas/src/sub_story/game/stats/stats_14435b3d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_1465eadb0 *class_1465eadb0::vf3()
{
    struct class_1465eadb0 *v1;
    uint16_t v2;
    uint64_t v3, v5, v7, v9, v10;
    void *v4, *v6, *v8, *v11, *v12;
    v256_t v13, v14, v15;

    v1 = (struct class_1465eadb0 *)sub_144f97130(24);
    if (v1 == NULL) {
        return v1;
    }
    v1->vt = ((struct class_1465eadb0_vtbl *)((void *)&g_1465eadb0));
    v1->f0x8_64 = 0;
    v1->f0x10_32 = 0;
    v2 = this->f0x10_16;
    if (v2 == 0) {
        return v1;
    }
    v1->f0x10_16 = v2;
    v1->f0x12_16 = v2;
    v3 = (uint32_t)v2 << 7;
    v4 = (void *)sub_144d9c140(16, v3);
    v5 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v6 = v4;
    v7 = v3;
    do {
        if (v6 == NULL) goto continue_b9;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)v5 == 0) {
            *(uint32_u *)v6 = 0;
        }
        sub_140553550(((char *)(v6)) + 16);
    continue_b9:
        v6 = ((char *)(v6)) + 128;
        v7 = v7 - 128;
    } while (v7 != 0);
    v1->f0x8_64 = (uint64_t)v4;
    v8 = (void *)this->f0x8_64;
    v9 = v3 + (uint64_t)v8;
    v10 = 0;
    do {
        v11 = ((char *)(v8)) + v10;
        v12 = ((char *)(v4)) + v10;
        *(uint32_u *)v12 = *(uint32_u *)v11;
        v13 = *(v256_u *)(((char *)(v11)) + 16);
        v14 = *(v256_u *)(((char *)(v11)) + 48);
        v15 = *(v256_u *)(((char *)(v11)) + 96);
        *(v256_u *)(((char *)(v12)) + 80) = *(v256_u *)(((char *)(v11)) + 80);
        *(v256_u *)(((char *)(v12)) + 16) = v13;
        *(v256_u *)(((char *)(v12)) + 48) = v14;
        *(v256_u *)(((char *)(v12)) + 96) = v15;
        v10 = v10 + 128;
    } while ((uint64_t)v11 + 128 != v9);
    return v1;
}
