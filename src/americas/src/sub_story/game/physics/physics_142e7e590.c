#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142e7e590.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_14058f250.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_14573c0e0.h"
#include "americas/src/sub_story/game/physics/physics_1459fba10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d15e10.h"

uint64_t sub_142e7e590(struct s_142e7e590_0 *a1, uint32_t a2)
{
    struct s_142e7e590_32 *v1;
    struct s_142e7e590_33 *v2, *v4;
    struct s_142e7e590_34 *v3;
    uint64_t v5, v6, v7, v12, v16, v17;
    bool v8;
    void *v9, *v11;
    uint32_t v10, v13, v14, v15, v19, v20;
    struct s_142e7e590_35 *v18;

    v1 = (struct s_142e7e590_32 *)a1->f0x0_64;
    v2 = (struct s_142e7e590_33 *)a1->f0x8_64;
    v3 = (struct s_142e7e590_34 *)v2->f0x220_64;
    if (v3 != NULL) {
        v3->f0x28_32 = 0xffffffff;
    }
    sub_145d15e10(v2);
    v4 = (struct s_142e7e590_33 *)a1->f0x8_64;
    if (v4 != NULL) {
        VCALL(v4, 0)(v4, 0);
        v5 = (uint64_t)(uint16_t)(((uint32_t)(uint64_t)v4 - v1->f0x58_32) / v1->f0x64_32) << 32;
        v6 = v1->f0x50_64;
        for (;;) {
            v4->f0x0_16 = (uint16_t)(v6 >> 32);
            v7 = atomic_cas64((uint64_t)&v1->f0x50_64, v6, (uint32_t)(v6 + 1) | (((v6 & 0xffff000000000000) | v5) + 0x1000000000000));
            v8 = v6 == v7;
            if (v6 != v7) {
                v6 = v8 ? v6 : v7;
            } else {
                break;
            }
        }
    }
    v9 = (void *)v1 + 1424;
    sub_140004b40(v9);
    v10 = v1->f0x580_32;
    v11 = (void *)v1->f0x588_64;
    v12 = sub_14573c0e0(v10, v11, a2);
    v13 = v10 << 4;
    if ((uint32_t)v12 == -1) {
        v12 = v13;
        v14 = v13;
    } else if ((uint32_t)v12 != v13) {
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v11 + (uint64_t)((uint32_t)v12 >> 4) * 272 + ((uint32_t)v12 & 0xf)))) {
                v14 = v13;
                break;
            }
            v15 = (uint32_t)v12 + 1;
            if (v13 == v15) {
                v12 = v13;
                v14 = v13;
                break;
            }
            v12 = v15;
        }
    } else {
        v14 = v12;
    }
    v16 = (uint64_t)(v10 & 0xfffffff) * 272;
    v17 = (uint64_t)((uint32_t)v12 >> 4) * 272 + (uint8_t)((uint32_t)v12 << 4);
    if (v17 == v16) {
        return sub_144d9dab0(v9);
    }
    v18 = *(ptr_u *)(v11 + (v17 + 16) + 8);
    ((fn_t)v18->f0x2b8_64)(((uint64_t)v18 + 375) & 0xfffffffffffffff0, a2, v18, v16);
    if ((uint32_t)v12 == v14) {
        sub_1459fba10((void *)v1 + 1408, v14);
        return sub_144d9dab0(v9);
    }
    v19 = v12;
    do {
        if (!sub_overflow_s8(0, *(uint8_t *)(v11 + (uint64_t)(v19 >> 4) * 272 + (v19 & 0xf)))) {
            v14 = v19;
            sub_1459fba10((void *)v1 + 1408, v14);
            return sub_144d9dab0(v9);
        }
        v20 = v19 + 1;
        v19 = v20;
    } while (v14 != v19);
    sub_1459fba10((void *)v1 + 1408, v14);
    return sub_144d9dab0(v9);
}
