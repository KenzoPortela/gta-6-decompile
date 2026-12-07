#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14212bb90.h"
#include "americas/src/sub_story/game/task/ai_1404c2f00.h"
#include "americas/src/sub_story/game/animation/animation_141371a30.h"
#include "americas/src/sub_story/game/scene/scene_1415a3df0.h"
#include "americas/src/sub_story/game/network/network_1419518a0.h"
#include "americas/src/sub_story/game/animation/animation_1448eceb0.h"
#include "americas/src/sub_story/game/script/script_144f62370.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145b11850.h"

int32_t sub_14212bb90(struct class_1466988f0 *a1, struct s_14212bb90_1 *a2)
{
    uint64_t v1, v6, v8, v11, v15;
    uint32_t v2, v7, v10, v13;
    struct s_14212bb90_33 *v3;
    struct s_14212bb90_35 *v4;
    uint8_t v5, v9;
    void *v12, *v14;
    uint8_t local_35;
    uint8_t local_34[4];

    if ((a1->f0x1e8_8 & 1) != 0) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v2 = a1->f0x1ec_32;
    if (((uint8_t)v2 & 8) != 0) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v3 = (struct s_14212bb90_33 *)a1->f0x20_64;
    v4 = *(ptr_u *)(sub_144f62370(*(uint64_u *)(a2->f0x3b30_64 + 8)) + 144);
    v5 = v4->f0x911_8;
    if (v5 != 255) {
        ((void (*)(FD_ANYARGS))sub_1448ef610)(a2, (void *)v4 + (uint64_t)v5 * 112 + 896, (void *)v3 + 44, local_34,   &v6);
        v7 = v5;
    } else {
        if (((uint8_t)v2 & 1) != 0 || v3->f0x190_8 == 0) {
            v1 = v2;
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
        }
        v8 = sub_1448f02d0(a2, (void *)v3 + 44, &local_35);
        if ((int32_t)v8 <= -1) {
            v1 = 0;
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
        }
        v9 = local_35;
        if (v9 != 1) {
            v1 = 0;
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
        }
        v6 = (v8 & 0xffffffffffffff00) | v9;
        v7 = v8;
    }
    a1->f0x1e8_8 = a1->f0x1e8_8 | 0x40;
    v10 = a1->f0x1ec_32;
    a1->f0x1ec_32 = ((-(uint32_t)(uint8_t)v6 ^ v10) & 2) ^ (v10 | 1);
    v11 = *(uint64_u *)(sub_144f62370(*(uint64_u *)(a2->f0x3b30_64 + 8)) + 144) + (uint64_t)v7 * 112;
    v12 = (void *)a1 + 144;
    if (v11 + 896 != (uint64_t)v12) {
        a1->f0x94_32 = 0;
        v13 = *(uint32_u *)(v11 + 900);
        if (v13 != 0) {
            v14 = *(ptr_u *)(v11 + 904);
            v15 = (uint64_t)v13 << 2;
            sub_145b11850(v12, v13);
            memcpy(a1->f0x98_64, v14, v15);
            a1->f0x94_32 = v13;
        }
    }
    a1->f0xf0_64 = *(uint64_u *)(v11 + 992);
    *(v256_u *)((void *)a1 + 208) = *(v256_u *)(v11 + 960);
    sub_141372fb0(a1, 0, 0);
    v1 = ((uint64_t)v2 & 0xffffffffffffff00) | 1;
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}
