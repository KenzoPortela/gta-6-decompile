#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1419a9090.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/frontend/frontend_140067900.h"
#include "americas/src/sub_story/game/physics/physics_1400f1800.h"
#include "americas/src/sub_story/game/frontend/frontend_140113f10.h"
#include "americas/src/sub_story/game/stats/stats_140f7f0f0.h"
#include "americas/src/sub_story/game/script/script_142b010a0.h"
#include "americas/src/sub_story/game/script/script_142b011e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/network/network_145118ec0.h"

int8_t class_14660d730::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1419a9090_32 *v1;
    struct s_1419a9090_33 *v2;
    struct s_1419a91c0_0 *v3;
    struct s_1419a9090_34 *v4;
    uint64_t v5, v6, v7, v8, v9, v10;
    uint32_t local_38;
    uint32_t local_34;

    v1 = (struct s_1419a9090_32 *)sub_144e6ea00(a2, this->f0x10_32);
    v2 = (struct s_1419a9090_33 *)sub_144e6ea00(a2, this->f0x14_32);
    if (v1 == NULL || v2 == NULL) {
        return 0;
    }
    v3 = (struct s_1419a91c0_0 *)sub_144ef6110(v1->f0x9c_32);
    v4 = (struct s_1419a9090_34 *)sub_144ef6110(v2->f0x9c_32);
    if (v3 == NULL || v4 == NULL) {
        return 0;
    }
    sub_1400f1800(v4->f0x128_32, &local_34);
    sub_1400f1800(v4->f0x128_32, &local_38);
    if (local_34 != local_38) {
        return 0;
    }
    if (this->f0x1c_8 == 1) {
        v5 = sub_1419a91c0(v3, this->f0x18_32);
        v6 = sub_1419a91c0(v4, this->f0x18_32);
        if ((uint8_t)v5 == (uint8_t)v6) {
            return 1;
        }
    }
    if (this->f0x1d_8 == 1) {
        v7 = sub_1419a91c0(v3, this->f0x18_32);
        v8 = sub_1419a91c0(v4, this->f0x18_32);
        if ((int8_t)v7 > (int8_t)v8) {
            return 1;
        }
    }
    if (this->f0x1e_8 == 1) {
        v9 = sub_1419a91c0(v3, this->f0x18_32);
        v10 = sub_1419a91c0(v4, this->f0x18_32);
        if ((int8_t)v9 < (int8_t)v10) {
            return 1;
        }
    }
    return 0;
}

int32_t sub_1419a91c0(struct s_1419a91c0_0 *a1, uint32_t a2)
{
    struct s_1419a91c0_32 *v1;
    struct s_142b010a0_0 *v2;
    uint32_t local_1c;

    if (a2 != 0) {
        return sub_142b011e0(a1->f0x158_32, a2);
    }
    v1 = (struct s_1419a91c0_32 *)sub_14511b7d0(a1->f0x128_32);
    if (v1 != NULL) {
        v2 = (struct s_142b010a0_0 *)sub_144f93d60(v1->f0x24_32, ((void *)(v1->f0x28_64)), 120);
        if (v2 != NULL) {
            sub_140113f10(a1->f0x8_64, &local_1c);
            return sub_142b01110(v2, a1->f0x158_32, local_1c);
        }
    }
    return 0;
}
