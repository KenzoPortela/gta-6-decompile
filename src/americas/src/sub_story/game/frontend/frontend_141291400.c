#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141291400.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/peds/peds_1407c7bb0.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141140fe0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/camera/camera_1452be290.h"

int8_t sub_141291400(struct s_141291400_0 *a1, void *a2)
{
    struct s_141291400_32 *v1;
    uint64_t v2, v4, v11;
    uint32_t v3;
    bool v5;
    uint8_t v6, v12;
    struct s_141291400_34 *v7;
    struct s_141291400_35 *v8;
    struct s_141291400_36 *v9;
    struct s_141291400_37 *v10;

    *(uint8_t *)a2 = 0;
    v1 = (struct s_141291400_32 *)a1->f0x8_64;
    v2 = sub_144da10f0(v1->f0x9c_32) + 1616;
    if (sub_144f3ea40(*(uint64_u *)v2, 13) != 0) {
        *(uint8_t *)a2 = 1;
        return 0;
    }
    if ((uint8_t)sub_141291560(v1) != 0) {
        *(uint8_t *)a2 = 1;
        return 0;
    }
    v3 = v1->f0x9c_32;
    v4 = sub_144ef6280(v3);
    v5 = v4 == 0;
    if (v5) {
        v6 = 0;
    } else if ((*(uint8_t *)(v4 + 64) & 1) != 0) {
        v6 = 1;
    } else {
        v6 = *(uint8_t *)(v4 + 204) & 1;
    }
    v7 = (struct s_141291400_34 *)sub_144fa1860(v3);
    if (v7 != NULL && (((v7->f0xe59_8 & 0x40) == 0) | v6) == 0) {
        *(uint8_t *)a2 = 1;
        return 0;
    }
    v8 = (struct s_141291400_35 *)sub_144e23bb0(v3);
    if (v8 != NULL && (v8->f0x10_8 & (v6 ^ 1)) != 0) {
        return 0;
    }
    v9 = (struct s_141291400_36 *)sub_144dd7540(v3);
    if (v9 != NULL && (((v9->f0x10_8 & 0x20) != 0 && v9->f0x898_64 != 0) || (v9->f0x39_8 & 2) != 0)) {
        return 0;
    }
    if (a1->f0x6f0_8 != 1 || a1->f0x6f1_8 != 0) {
        return 0;
    }
    v10 = (struct s_141291400_37 *)sub_144f3ea40(*(uint64_u *)v2, 114);
    if (v10 != NULL) {
        v11 = sub_140e23980(v10->f0x10_64, v10->f0xd0_32);
        v12 = (uint8_t)v11 ^ 1;
        if ((v6 | v12) != 1) {
            return 0;
        }
        v10 = (struct s_141291400_37 *)((v11 & 0xffffffffffffff00) | v12);
    }
    if (!v5) {
        if ((*(uint8_t *)(v4 + 38) & 2) != 0 || (*(uint8_t *)(v4 + 178) & 2) != 0) {
            return 0;
        }
    }
    return 1;
}

int8_t sub_141291560(struct s_1452c44c0_0 *a1)
{
    struct s_14004d4a0_0 *v1;
    uint8_t v2;
    uint8_t local_1a;
    uint8_t local_19;

    v1 = (struct s_14004d4a0_0 *)sub_1452c44c0(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        local_19 = 0;
        sub_14004d4a0(v1, 0x2669f81fa, &local_19);
        if (local_19 != 0) {
            v2 = 1;
        } else {
            local_1a = 0;
            sub_14004d4a0(v1, 0x2b5ba4ef4, &local_1a);
            v2 = local_1a;
        }
    }
    return v2;
}
