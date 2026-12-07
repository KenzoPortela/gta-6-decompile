#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144a19e30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/audio/audio_1402713e0.h"
#include "americas/src/sub_story/game/scene/scene_143121660.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143126580.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143126660.h"
#include "americas/src/sub_story/game/audio/audio_14396dd40.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144e24640.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb6c10.h"

int32_t sub_144a19e30(struct s_143121660_0 *a1, struct s_143121660_1 *a2)
{
    uint64_t v1;

    v1 = sub_1431217c0(a1, a2);
    if ((uint8_t)v1 == 0) {
        return sub_144a19e60(a1, a2);
    }
    return (v1 & 0xffffffffffffff00) | 1;
}

int32_t sub_144a19e60(struct s_144a19e60_0 *a1, struct s_144a19e60_1 *a2)
{
    void *v1, *v2;
    struct s_144a19e60_32 *v3;
    uint32_t v4, v10, v12, v15, v21;
    uint8_t v5, v18;
    bool v6;
    struct s_144a19e60_34 *v7;
    struct s_144a19e60_35 *v8;
    uint64_t v9, v11, v14, v19, v20;
    struct s_144a19e60_0 *v13;
    struct s_144a19e60_36 *v16;
    struct s_144a19e60_37 *v17;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (void *)a1 + 112;
    local_88 = *(uint128_t *)v1;
    sub_144dc3790(&local_88, &local_c8);
    v2 = (void *)a2 + 112;
    local_98 = *(uint128_t *)v2;
    sub_144dc3790(&local_98, &local_d8);
    v3 = (struct s_144a19e60_32 *)sub_144eb3780(a1->f0x9c_32);
    v4 = a2->f0x9c_32;
    v5 = v3->f0x41_8;
    v6 = (v5 | *(uint8_t *)(sub_144eb3780(v4) + 65)) == 0;
    v7 = (struct s_144a19e60_34 *)sub_144e24640(v4);
    if (v7 == NULL) {
        return 0;
    }
    v8 = (struct s_144a19e60_35 *)v7->f0x780_64;
    if (((v8 == NULL) | ((v7->f0x7c0_8 & 2) == 0)) == 0) {
        v9 = ((uint64_t)v4 & 0xffffffffffffff00) | (uint8_t)((int32_t)v8->f0x15f0_32 > 0);
    } else {
        v9 = 0;
    }
    v10 = *(uint32_u *)(g_146174e18 + ((uint64_t)v6 << 2));
    v11 = sub_144eb6c10((void *)v7 + 1616);
    v12 = a1->f0x9c_32;
    if ((uint8_t)v9 != 0 || (int32_t)v11 > 0) {
        v13 = (struct s_144a19e60_0 *)(uint64_t)v12;
    } else {
        local_48 = local_d8;
        v14 = sub_143126580(v12, &local_48, v10);
        v9 = (v9 & 0xffffffffffffff00) | 1;
        if ((uint8_t)v14 != 0) {
            return v9;
        }
        local_58 = local_d8;
        v15 = a1->f0x9c_32;
        local_a8 = *(uint128_t *)v1;
        if ((uint8_t)sub_143126660(&local_a8, v15, &local_58, v10) != 0) {
            return v9;
        }
        v13 = (struct s_144a19e60_0 *)(uint64_t)v15;
        a1 = (struct s_144a19e60_0 *)(uint64_t)v15;
    }
    v16 = (struct s_144a19e60_36 *)sub_144e24640(v13);
    if (v16 == NULL) {
        return 0;
    }
    v17 = (struct s_144a19e60_37 *)v16->f0x780_64;
    if (((v17 == NULL) | ((v16->f0x7c0_8 & 2) == 0)) == 0) {
        v18 = (int32_t)v17->f0x15f0_32 > 0;
    } else {
        v18 = 0;
    }
    v19 = sub_144eb6c10((void *)v16 + 1616);
    if (v18 == 0 && (int32_t)v19 <= 0) {
        local_68 = local_c8;
        v20 = sub_143126580(a2->f0x9c_32, &local_68, v10);
        v9 = (v9 & 0xffffffffffffff00) | 1;
        if ((uint8_t)v20 != 0) {
            return v9;
        }
        local_78 = local_c8;
        v21 = a2->f0x9c_32;
        local_b8 = *(uint128_t *)v2;
        if ((uint8_t)sub_143126660(&local_b8, v21, &local_78, v10) != 0) {
            return v9;
        }
    }
    return 0;
}
