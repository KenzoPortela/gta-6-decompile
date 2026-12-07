#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142acaaa0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/physics/physics_1401807d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140203d10.h"
#include "americas/src/sub_story/game/peds/peds_140445590.h"
#include "americas/src/sub_story/game/script/script_14196f680.h"
#include "americas/src/sub_story/game/scene/scene_142acaa20.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144fdec90.h"
#include "americas/src/sub_story/game/peds/peds_145168730.h"
#include "americas/src/sub_story/game/network/network_145896df0.h"

int8_t class_1463271a0::vf6()
{
    uint64_t v1, v2;

    v1 = sub_142acaad0(this->f0x10_32);
    v2 = sub_142acab10((uint32_t)v1, this->f0x14_8, this->f0x15_8);
    return v2;
}

int32_t sub_142acaad0(uint32_t a1)
{
    struct s_142acaad0_32 *v1;
    struct s_142acaad0_33 *v2;

    v1 = (struct s_142acaad0_32 *)sub_145168730(a1);
    if (v1 != NULL) {
        v2 = (struct s_142acaad0_33 *)sub_144fdec90(((struct s_14012eab0_0 *)(v1->f0x38_64)));
        if (v2 != NULL) {
            return sub_144e23940(v2->f0x9c_32);
        }
    }
    return 6;
}

int8_t sub_142acab10(int32_t a1, int32_t a2, uint8_t a3)
{
    if (__builtin_expect(!!(a3 > 5), 0)) {
        return 0;
    }
    switch ((uint64_t)a3) {
    case 0:
        return a1 == a2;
    case 1:
        return a1 >= a2;
    case 2:
        return a1 > a2;
    case 3:
        return a1 <= a2;
    case 4:
        return a1 < a2;
    case 5:
        return a1 != a2;
    default:
        __unreachable();
    }
}

struct class_14659e650 *class_146326cf0__vf5(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14699a7d8));
}

void sub_142acab70(uint64_t a1, struct class_146327160 *a2)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        ((struct class_146327160 *)(a2))->ctor(); return;
    }
    return;
}

int8_t class_146327160::vf6()
{
    uint64_t v1, v2;

    v1 = sub_142acabb0(this->f0x10_32, this->f0x14_32);
    v2 = sub_142acab10((uint32_t)v1, this->f0x18_8, this->f0x19_8);
    return v2;
}

uint64_t sub_142acabb0(uint32_t a1, uint32_t a2)
{
    void *v1;
    uint8_t local_20[12];
    uint8_t local_14[12];

    sub_1401807d0(((struct s_1401807d0_0 *)(local_14)), 0x29bf0dee, a2, a1);
    v1 = *(ptr_u *)&g_14a922f98;
    *(uint64_u *)local_20 = *(uint64_u *)local_14;
    *(uint32_u *)&local_20[8] = *(uint32_u *)&local_14[8];
    return sub_14196f680(((struct s_14019bbb0_0 *)(((char *)(v1)) + 8)), ((struct s_14001b020_1 *)(local_20)));
}
