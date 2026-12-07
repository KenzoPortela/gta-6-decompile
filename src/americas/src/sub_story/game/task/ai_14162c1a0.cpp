#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14162c1a0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/renderer/renderer_1403495d0.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"
#include "americas/src/sub_story/game/task/ai_1411e2ba0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413ef620.h"
#include "americas/src/sub_story/game/task/ai_14162c450.h"
#include "americas/src/sub_story/game/physics/physics_143162c20.h"
#include "americas/src/sub_story/game/script/script_143c2c0f0.h"
#include "americas/src/sub_story/game/script/script_143c2c1b0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/physics/physics_14525fbb0.h"

int8_t sub_14162c1a0(struct s_14162c1a0_0 *a1, uint8_t a2, void *a3)
{
    uint64_t v1, v2, v4;
    struct s_14162c200_0 *v3;
    uint8_t local_38[16];
    uint128_t local_28;

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_38 = v1;
    *(uint64_u *)&local_38[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_14162c200_0 *)sub_140350170(((struct s_1404372d0_0 *)(local_38)));
        if (v3 != NULL) {
            local_28 = *(uint128_u *)a3;
            v4 = sub_14162c200(v3, a2, &local_28);
            if ((uint8_t)v4 != 0) {
                return 1;
            }
        }
    }
    return 0;
}

uint64_t sub_14162c200(struct s_14162c200_0 *a1, uint8_t a2, void *a3)
{
    uint8_t v1;
    uint64_t v2;
    uint32_t v3, v4, v5;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    v1 = a1->f0x30_8;
    if (v1 != 3) {
        if (v1 != 2) {
            if (v1 != 4) {
                v2 = 0;
            } else {
                v3 = a1->f0x9c_32;
                local_18 = *(uint128_u *)a3;
                v2 = sub_143c2c1b0(v3, a2, &local_18);
            }
        } else {
            v4 = a1->f0x9c_32;
            local_28 = *(uint128_u *)a3;
            v2 = sub_143c2c0f0(v4, a2, &local_28);
        }
    } else {
        v5 = a1->f0x9c_32;
        local_38 = *(uint128_u *)a3;
        v2 = sub_14162c280(v5, a2, &local_38);
    }
    return v2;
}

int8_t sub_14162c280(uint32_t a1, uint8_t a2, void *a3)
{
    uint128_t v1;
    struct s_14162c280_32 *v2;
    struct s_14162c280_33 *v3;
    uint64_t v4;
    struct s_14162c280_34 *v5;
    struct s_14162c280_35 *v6;
    struct s_14162c280_36 *v7;
    struct s_14162c280_37 *v8;
    uint64_t local_58;
    uint8_t local_50[16];
    uint8_t local_40[16];

    v1 = *(uint128_t *)a3;
    v2 = (struct s_14162c280_32 *)sub_144da10f0(a1);
    if (v2 == NULL) {
        return 0;
    }
    sub_14525fbb0(&local_58);
    if (v1 != 0) {
        *(uint64_u *)local_50 = v1;
        *(uint64_u *)&local_50[8] = (uint64_t)(v1 >> 64);
        ((struct class_1463cdd30 *)((struct class_1463cdd30 *)local_40))->ctor_3(((struct s_140007b80_0 *)(local_50)));
        local_58 = *(uint64_u *)&local_40[8];
    }
    if ((a2 & 1) != 0) {
        v3 = (struct s_14162c280_33 *)sub_144f3ea40(((struct class_146628a10 *)(v2->f0x650_64)), 1);
        if (v3 != NULL) {
            v4 = sub_14162c450(local_58, v3->f0xa70_64);
            if ((uint8_t)v4 != 0) {
                return 1;
            }
        }
    }
    if ((a2 & 2) != 0) {
        v5 = (struct s_14162c280_34 *)sub_144f3ea40(((struct class_146628a10 *)(v2->f0x650_64)), 141);
        if (v5 != NULL) {
            v4 = sub_14162c450(local_58, v5->f0x190_64);
            if ((uint8_t)v4 != 0) {
                return 1;
            }
        }
    }
    if ((a2 & 4) != 0) {
        v6 = (struct s_14162c280_35 *)sub_144f3ea40(((struct class_146628a10 *)(v2->f0x650_64)), 447);
        if (v6 != NULL) {
            v4 = sub_14162c450(local_58, v6->f0x3fc_64);
            if ((uint8_t)v4 != 0) {
                return 1;
            }
        }
    }
    if ((a2 & 8) != 0) {
        v7 = (struct s_14162c280_36 *)sub_144f3ea60(((void *)(v2->f0x658_64)), 1, 1);
        if (v7 != NULL) {
            v4 = sub_14162c450(local_58, v7->f0xa70_64);
            if ((uint8_t)v4 != 0) {
                return 1;
            }
        }
    }
    if ((a2 & 0x10) != 0) {
        v8 = (struct s_14162c280_37 *)sub_144f3ea40(((struct class_146628a10 *)(v2->f0x650_64)), 114);
        if (v8 != NULL) {
            v4 = sub_14162c450(local_58, v8->f0x9c0_64);
            if ((uint8_t)v4 != 0) {
                return 1;
            }
        }
    }
    return 0;
}
