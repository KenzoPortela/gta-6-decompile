#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1419c0e20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/task/ai_1403e3370.h"
#include "americas/src/sub_story/game/network/network_141667c00.h"
#include "americas/src/sub_story/game/peds/peds_1430a9dd0.h"

uint64_t class_1463cb678::vf1()
{
    return sub_1419c0e30(((struct s_141667fe0_0 *)(this->f0x20_64)));
}

uint64_t sub_1419c0e30(struct s_1419c0e30_0 *a1)
{
    uint32_t v1, v3, v4, v6, v9, v10;
    uint64_t v2, v7;
    float v5;
    struct s_1419c0e30_32 *v8;
    uint128_t local_48;
    uint128_t local_38;

    v1 = a1->f0x3bc_32;
    v2 = sub_1403e33e0(v1);
    if ((uint8_t)v2 == 0) {
        return v2;
    }
    v3 = *(uint32_u *)&g_14abbef40;
    v4 = a1->f0x3a8_32;
    if (v3 <= v4) {
        return v4;
    }
    v5 = (float)(int64_t)(uint64_t)v3 / ((float)(int64_t)(uint64_t)v4 + 250.0f);
    if (!(v5 >= 0.0f)) {
        return v4;
    }
    local_38 = v_shuffle32x4((uint128_t)as_u32(v5), (uint128_t)as_u32(v5), 0, 0, 0, 0);
    local_48 = *(uint128_t *)(((char *)((void *)a1)) + 624);
    v6 = a1->f0x378_32;
    if (v6 == 0x1ffff) {
        v7 = 0;
    } else {
        v8 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe2e8));
        v9 = v6 & 0x1ffff;
        v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
        if ((~v10 & v8->f0x30_32) != 0) {
            v7 = 0;
        } else if ((v10 & 0x7fe0000) != (v6 & 0xfffe0000)) {
            v7 = 0;
        } else {
            v7 = v9 * v8->f0x8_32 + v8->f0x0_64;
        }
    }
    v2 = sub_1430aed40(v7, v1, &local_48, &local_38);
    if (v5 >= 1.0f) {
        return sub_1430aeda0(a1);
    }
    return v2;
}
