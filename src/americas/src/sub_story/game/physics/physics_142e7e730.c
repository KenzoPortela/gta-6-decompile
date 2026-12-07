#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142e7e730.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_140158c60.h"
#include "americas/src/sub_story/game/vfx/vfx_14066e510.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/network/network_14190f810.h"
#include "americas/src/sub_story/game/scene/scene_142e7bef0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_14573c0e0.h"
#include "americas/src/sub_story/game/physics/physics_1459fba10.h"

uint64_t sub_142e7e730(struct s_142e7e730_0 *a1, uint32_t a2, struct s_142e7c210_1 *a3)
{
    struct s_142e7e730_33 *v1;
    struct s_142e7e730_34 *v2;
    void *v3, *v8, *v10;
    uint8_t v4;
    struct s_142e7e730_35 *v5;
    uint64_t v6, v7, v11, v15;
    uint32_t v9, v12, v13, v14, v17, v18, v19;
    struct s_142e7e730_36 *v16;
    uint128_t local_48;

    v1 = (struct s_142e7e730_33 *)a1->f0x0_64;
    v2 = *(ptr_u *)(a1->f0x8_64 + 176);
    v3 = (void *)v1 + 16;
    v2->f0x48_64 = (uint64_t)a3;
    v4 = (v2->f0x154_8 & 0xfe) | (a3 != NULL);
    v2->f0x154_8 = v4;
    ((void * (*)(FD_ANYARGS))sub_140004b40)(v3, v4);
    sub_14190f810(*(uint64_u *)&g_149e44ec8, a1->f0x8_64);
    sub_144d9dab0(v3);
    sub_142e7c210(v1, a3, a1->f0x8_64);
    v5 = *(ptr_u *)(a1->f0x8_64 + 544);
    if (v5 != NULL) {
        v5->f0x28_32 = 0xffffffff;
    }
    v6 = a1->f0x30_64;
    v7 = a1->f0x10_64;
    if (((v7 == 0) | (v6 == 0)) == 0) {
        local_48 = *(uint128_t *)((void *)a1 + 32);
        ((fn_t)v6)(v1, a3, v7, a1->f0x18_64, &local_48);
    }
    v8 = (void *)v1 + 1424;
    sub_140004b40(v8);
    v9 = v1->f0x580_32;
    v10 = (void *)v1->f0x588_64;
    v11 = sub_14573c0e0(v9, v10, a2);
    v12 = v9 << 4;
    if ((uint32_t)v11 == -1) {
        v11 = v12;
        v13 = v12;
    } else if ((uint32_t)v11 != v12) {
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v10 + (uint64_t)((uint32_t)v11 >> 4) * 272 + ((uint32_t)v11 & 0xf)))) {
                v13 = v12;
                break;
            }
            v14 = (uint32_t)v11 + 1;
            if (v12 == v14) {
                v11 = v12;
                v13 = v12;
                break;
            }
            v11 = v14;
        }
    } else {
        v13 = v11;
    }
    v15 = (uint64_t)((uint32_t)v11 >> 4) * 272 + (uint8_t)((uint32_t)v11 << 4);
    if (v15 == (uint64_t)(v9 & 0xfffffff) * 272) {
        return sub_144d9dab0(v8);
    }
    v16 = *(ptr_u *)(v10 + (v15 + 16) + 8);
    ((fn_t)v16->f0x150_64)(((uint64_t)v16 + 15) & 0xfffffffffffffff0, a2, a3);
    if ((uint32_t)v11 == v13) {
        sub_1459fba10((void *)v1 + 1408, v13);
    } else {
        v17 = v11;
        do {
            if (sub_overflow_s8(0, *(uint8_t *)(v10 + (uint64_t)(v17 >> 4) * 272 + (v17 & 0xf)))) goto continue_142e7e8e3;
            v18 = v17;
            sub_1459fba10((void *)v1 + 1408, v18);
            return sub_144d9dab0(v8);
        continue_142e7e8e3:
            v19 = v17 + 1;
            v17 = v19;
        } while (v13 != v17);
        sub_1459fba10((void *)v1 + 1408, v13);
    }
    return sub_144d9dab0(v8);
}
