#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14363e1c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/task/ai_1402b5680.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/physics/physics_14363dd60.h"
#include "americas/src/sub_story/game/peds/peds_14363df50.h"
#include "americas/src/sub_story/game/renderer/renderer_14363e110.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

uint64_t class_1464841a0::vf1(struct s_1400704c0_1 *a2, struct s_1403c3260_34 *a3, void *a4, uint32_t a5, uint32_t a6, uint64_t a7)
{
    uint32_t v1, v2, v6;
    void *v3, *v7, *v8;
    uint64_t v4, v9, v10, v13, v14;
    struct s_14363e1c0_2 *v5;
    struct s_14363e1c0_32 *v11;
    uint8_t v12;

    v1 = a6;
    v2 = a5;
    v3 = (void *)a7;
    v4 = VCALL(a3, 5)(a3, 0x4f210523);
    v5 = (uint8_t)v4 != 0 ? a3 : NULL;
    if ((uint8_t)v4 == 0) {
        return v4;
    }
    v6 = this->f0xc_32;
    if (v6 == 0) {
        return v4;
    }
    v7 = (void *)this->f0x10_64;
    if (v2 == v1) {
        v8 = ((char *)(v3)) + 16;
        v9 = (uint64_t)v6 << 3;
        v10 = 0;
        for (;;) {
            v4 = ((uint64_t)(sub_14363e370(v5->f0x124_32, ((void *)(v5->f0x128_64)), *(uint64_u *)(((char *)(v7)) + v10))));
            if (v4 == 0) goto continue_b14;
            v11 = (struct s_14363e1c0_32 *)VCALL(v4, 4)(v4, a2);
            v12 = v11 == NULL;
            if (((v11 == a4) | v12) != 0) {
                v4 = ((uint64_t)v11 & 0xffffffffffffff00) | v12;
                goto continue_b14;
            }
            v4 = sub_14363df50(a2, a3, v11, v2, v1, ((uint64_t)(v3)));
            if ((uint8_t)v4 == 0) {
                v4 = sub_1402b5680(((struct s_1401a3360_32 *)(((char *)(v8)) + (uint64_t)*(uint32_u *)v3 * 2520)), v11->f0x10_32);
            }
        continue_b14:
            v10 = v10 + 8;
            if (v9 == v10) {
                return v4;
            }
        }
    }
    v13 = (uint64_t)v6 << 3;
    v14 = 0;
    do {
        v4 = ((uint64_t)(sub_14363e370(v5->f0x124_32, ((void *)(v5->f0x128_64)), *(uint64_u *)(((char *)(v7)) + v14))));
        if (v4 == 0) goto continue_b7;
        v4 = VCALL(v4, 4)(v4, a2);
        if (((v4 == (uint64_t)a4) | (v4 == 0)) == 0) {
            v4 = sub_14363df50(a2, a3, ((struct s_14363dd60_32 *)(v4)), v2, v1, ((uint64_t)(v3)));
        }
    continue_b7:
        v14 = v14 + 8;
    } while (v13 != v14);
    return v4;
}

struct class_14659e650 *class_1464841a0__vf3(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b701e8));
}

void *sub_14363e370(uint32_t a1, void *a2, uint64_t a3)
{
    uint64_t v1, v2;
    struct s_14363e370_32 *v3;

    if (a1 == 0) {
        return NULL;
    }
    v1 = (uint64_t)a1 << 3;
    v2 = 0;
    do {
        v3 = ((struct s_140007210_32 *)(*(ptr_u *)(((char *)(a2)) + v2)));
        if (v3 != NULL && v3->f0x8_64 == a3) {
            return (void *)v3;
        }
        v2 = v2 + 8;
    } while (v1 != v2);
    return NULL;
}
