#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14363e520.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/task/ai_1402b5680.h"
#include "americas/src/sub_story/game/peds/peds_1402d6a30.h"
#include "americas/src/sub_story/game/physics/physics_14363dd60.h"
#include "americas/src/sub_story/game/peds/peds_14363df50.h"
#include "americas/src/sub_story/game/physics/physics_14363e470.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

void class_146484160::vf1(struct s_1400704c0_1 *a2, struct s_1402d7320_0 *a3, void *a4, uint32_t a5, uint32_t a6, uint64_t a7)
{
    uint32_t v1, v2, v4;
    void *v3, *v5, *v6;
    uint64_t v7, v9;
    struct s_14363e520_32 *v8;
    struct s_14363df50_2 *v10;

    v1 = a6;
    v2 = a5;
    v3 = (void *)a7;
    v4 = this->f0xc_32;
    if (v4 == 0) {
        return;
    }
    v5 = (void *)this->f0x10_64;
    if (v2 == v1) {
        v6 = ((char *)(v3)) + 16;
        v7 = (uint64_t)v4 << 2;
        for (;;) {
            v8 = (struct s_14363e520_32 *)sub_1402d7320(a3, v5);
            if (((v8 == a4) | (v8 == NULL)) != 0) goto continue_b11;
            if ((uint8_t)sub_14363df50(a2, a3, v8, v2, v1, ((uint64_t)(v3))) == 0) {
                sub_1402b5680(((struct s_1401a3360_32 *)(((char *)(v6)) + (uint64_t)*(uint32_u *)v3 * 2520)), v8->f0x10_32);
            }
        continue_b11:
            if (v7 == 4) {
                return;
            }
            v5 = ((char *)(v5)) + 4;
            v7 = v7 - 4;
        }
    }
    v9 = (uint64_t)v4 << 2;
    do {
        v10 = (struct s_14363df50_2 *)sub_1402d7320(a3, v5);
        if (((v10 == a4) | (v10 == NULL)) == 0) {
            sub_14363df50(a2, a3, v10, v2, v1, ((uint64_t)(v3)));
        }
        v5 = ((char *)(v5)) + 4;
        v9 = v9 - 4;
    } while (v9 != 0);
    return;
}
