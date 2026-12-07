#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14363dd60.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/task/ai_1402b5680.h"
#include "americas/src/sub_story/game/peds/peds_1402d6a30.h"
#include "americas/src/sub_story/game/physics/physics_14363dd30.h"
#include "americas/src/sub_story/game/peds/peds_14363df50.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

uint64_t class_1464841c0::vf1(struct s_1400704c0_1 *a2, uint64_t a3, struct s_1400535c0_34 *a4, uint32_t a5, uint32_t a6, uint64_t a7)
{
    uint32_t v1, v2, v5;
    void *v3, *v7, *v8;
    struct s_14363df50_2 *v4;
    struct s_14363dd60_3 *v6;
    uint64_t v9, v10, v11;

    v1 = a5;
    v2 = a6;
    v3 = (void *)a7;
    if (this->f0xc_32 == 0) {
        return sub_1402b5680(((struct s_1401a3360_32 *)(((char *)(v3)) + (uint64_t)*(uint32_u *)v3 * 2520 + 16)), 0);
    }
    v4 = (struct s_14363df50_2 *)VCALL(a4, 5)(a4, 0xcb4d43a7);
    v5 = this->f0xc_32;
    v6 = (uint8_t)(uint64_t)v4 != 0 ? a4 : NULL;
    if (v5 == 0) {
        return (uint64_t)v4;
    }
    v7 = (void *)this->f0x10_64;
    if (v1 == v2) {
        v8 = ((char *)(v3)) + 16;
        v9 = (uint64_t)v5 << 2;
        for (;;) {
            v4 = (struct s_14363df50_2 *)sub_1402d7320(((struct s_1402d7320_0 *)(v6)), v7);
            if (v4 == NULL) goto continue_b13;
            v10 = sub_14363df50(a2, v6, v4, v1, v2, ((uint64_t)(v3)));
            if ((uint8_t)v10 != 0) {
                v4 = (struct s_14363df50_2 *)v10;
            } else {
                v4 = (struct s_14363df50_2 *)sub_1402b5680(((struct s_1401a3360_32 *)(((char *)(v8)) + (uint64_t)*(uint32_u *)v3 * 2520)), *(uint32_u *)(((char *)((void *)v4)) + 16));
            }
        continue_b13:
            if (v9 == 4) {
                return (uint64_t)v4;
            }
            v7 = ((char *)(v7)) + 4;
            v9 = v9 - 4;
        }
    }
    v11 = (uint64_t)v5 << 2;
    do {
        v4 = (struct s_14363df50_2 *)sub_1402d7320(((struct s_1402d7320_0 *)(v6)), v7);
        if (v4 != NULL) {
            v4 = (struct s_14363df50_2 *)sub_14363df50(a2, v6, v4, v1, v2, ((uint64_t)(v3)));
        }
        v7 = ((char *)(v7)) + 4;
        v11 = v11 - 4;
    } while (v11 != 0);
    return (uint64_t)v4;
}
