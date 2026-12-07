#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1418f75f0.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14011c030.h"
#include "americas/src/sub_story/game/peds/peds_1414a7eb0.h"

uint64_t class_146514960::vf28(struct s_1400535c0_34 *a2)
{
    int32_t v1, v2;
    uint64_t v3;
    uint8_t local_20[12];

    v2 = this->f0x48_32;
    v1 = this->f0x4c_32;
    v3 = sub_1418f7640(((struct s_1414a7eb0_1 *)(a2)), this->f0x44_32, v2, v1);
    if (__builtin_expect(!!((uint8_t)v3 != 0), 0)) {
        *(uint32_u *)&local_20[8] = this->f0x288_32;
        *(uint64_u *)local_20 = this->f0x280_64;
        v3 = VCALL(a2, 29)(a2, local_20, v2, v1);
    }
    return v3;
}

int32_t sub_1418f7640(struct s_1418f7640_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    uint32_t v1;

    if (a1->f0x44_32 != a2 || a1->f0x48_32 != a3) {
        v1 = 0;
    } else {
        v1 = a1->f0x4c_32 == a4;
    }
    return v1;
}
