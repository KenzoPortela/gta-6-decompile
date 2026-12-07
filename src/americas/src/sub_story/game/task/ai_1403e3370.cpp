#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1403e3370.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400fba90.h"
#include "americas/src/sub_story/game/scene/scene_1400fbb70.h"
#include "americas/src/sub_story/game/task/ai_1403e32e0.h"
#include "americas/src/sub_story/game/animation/animation_1403e34d0.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"

int8_t sub_1403e3370(struct s_1403e3370_0 *a1, struct s_1403e3370_1 *a2, struct s_1403e3370_2 *a3)
{
    uint64_t v1, v3;
    uint8_t v2;

    v1 = sub_1403e3410(a1->f0x10_32, a2->f0x9c_32, a3->f0x40_32);
    if ((uint8_t)v1 != 0) {
        v2 = 1;
    } else {
        v3 = sub_1403e33b0(((struct s_1403e33b0_0 *)(a1)));
        v2 = (int32_t)v3 >= (int32_t)a3->f0xd0_32;
    }
    return v2;
}

uint64_t sub_1403e33b0(struct s_1403e33b0_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0x3c_32;
    if ((uint8_t)sub_1403e33e0(v1) != 0) {
        return v1;
    }
    return VCALL(a1, 3)(a1);
}

int8_t sub_1403e33e0(uint32_t a1)
{
    return a1 != -1;
}

int32_t class_14626b050::vf3()
{
    return this->f0x154_32;
}

int32_t class_1462196e0__vf3(void)
{
    return 330;
}

int32_t sub_1403e3410(int32_t a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1;
    uint32_t v2, v3, v4;

    v1 = ((uint64_t)(sub_144fdf400(a2)));
    if (v1 == 0) {
        return 0;
    }
    if ((uint32_t)sub_1403e34d0(((void *)(v1 + 0x6860)), 7) + 1 <= 1) {
        return 0;
    }
    if (a3 != 32 && a3 != 59) {
        return 0;
    }
    if (a1 > 232) {
        v2 = a1 - 233;
        if (v2 > 28 || !(((uint32_t)0x1e004001 >> (v2 & 0x1f)) & 1)) {
            v3 = a1 - 482;
            if ((v3 > 44 || !(((uint64_t)0x100000400081 >> ((uint64_t)v3 & 0x3f)) & 1)) && a1 != 363) {
                return 0;
            }
        }
    } else {
        v4 = a1 - 165;
        if ((v4 > 62 || !(((uint64_t)0x6100001100000101 >> ((uint64_t)v4 & 0x3f)) & 1)) && a1 != 32 && a1 != 47) {
            return 0;
        }
    }
    return 1;
}
