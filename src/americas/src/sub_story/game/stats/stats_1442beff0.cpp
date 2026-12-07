#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1442beff0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/stats/stats_1404f18e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140da97f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c129c0.h"
#include "americas/src/sub_story/game/stats/stats_1442bef90.h"
#include "americas/src/sub_story/game/camera/camera_144ef6800.h"
#include "americas/src/sub_story/game/text/text_1458a6da0.h"

uint64_t class_1465cd8d0::vf6(struct s_140212470_32 *a2)
{
    struct s_1442beff0_32 *v1;
    struct s_1442beff0_33 *v2;
    struct s_1442beff0_34 *v3;
    struct s_1442beff0_35 *v4;
    uint32_t v5, v6, v7, v8, v10, v11;
    struct s_1442beff0_36 *v9;
    void *v12, *v13;
    uint128_t v14, v15;
    uint8_t v16;
    uint64_t v17;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_1442beff0_32 *)sub_14020cc20(((struct s_1400016d0_33 *)(a2->f0x10_64)));
    v2 = (struct s_1442beff0_33 *)sub_1404f18e0(v1);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = (struct s_1442beff0_34 *)v2->f0x38_64;
    v4 = (struct s_1442beff0_35 *)v2->f0x40_64;
    if (v4 != NULL) {
        v5 = atomic_add32((uint64_t)&v4->f0x8_32, 1);
        v6 = atomic_add32((uint64_t)&v4->f0x8_32, 0xffffffff);
        if (v6 == 1) {
            v2 = (struct s_1442beff0_33 *)VCALL(v4, 1)(v4);
            v7 = atomic_add32((uint64_t)&v4->f0xc_32, 0xffffffff);
            if (v7 == 1) {
                v2 = (struct s_1442beff0_33 *)VCALL(v4, 2)(v4);
            }
        }
    }
    if (v3 == NULL) {
        return (uint64_t)v2;
    }
    v8 = v3->f0x328_32;
    v2 = (struct s_1442beff0_33 *)((uint64_t)v8 & 0x1ffff);
    if ((uint64_t)v2 == 0x1ffff) {
        return (uint64_t)v2;
    }
    v9 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3))));
    if (v9 == NULL) {
        return (uint64_t)v2;
    }
    v10 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v2 << 2));
    if (((v10 >> 17) & 0x3ff) != v8 >> 22) {
        return (uint64_t)v2;
    }
    v11 = v9->f0x30_32;
    if ((v10 & v11) != v11) {
        return (uint64_t)v2;
    }
    v12 = (void *)v9->f0x0_64;
    if (v12 == NULL) {
        return (uint64_t)v2;
    }
    v2 = (struct s_1442beff0_33 *)(uint64_t)((uint32_t)(uint64_t)v2 * v9->f0x8_32);
    v13 = ((char *)(v12)) + (uint64_t)v2;
    if (*(uint8_t *)(((char *)(v13)) + 48) != 2) {
        return (uint64_t)v2;
    }
    v14 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    v15 = *(uint128_t *)(((char *)(v13)) + 112);
    local_48 = *(uint64_u *)(((char *)(v13)) + 80);
    local_38 = v14;
    local_58 = v15;
    v16 = (uint8_t)sub_140da97f0(&local_38, &local_48, &local_58);
    v17 = (uint64_t)v16 + 1;
    if (v16 == 0 && this->f0x8_8 != 0) {
        if ((uint8_t)sub_144ef6800(v1->f0x9c_32, 0) != 0) {
            sub_141c129c0(v1, 1);
        }
    }
    v2 = (struct s_1442beff0_33 *)sub_1458a6da0(((struct class_1462e6510 *)(v1)), 27, v17, 0, 0);
    return (uint64_t)v2;
}
