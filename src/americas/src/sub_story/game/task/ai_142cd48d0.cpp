#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142cd48d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_1408a0f70.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"
#include "americas/src/sub_story/game/system/system_142cd4870.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"

uint64_t class_146360370::vf19(struct s_140afadc0_1 *a2)
{
    return sub_142cd48f0(((struct s_1402112f0_0 *)(a2->f0x108_64)), this->f0x8_32);
}

uint64_t sub_142cd48f0(struct s_142cd48f0_0 *a1, uint32_t a2)
{
    struct s_142cd48f0_32 *v1;
    struct s_142cd48f0_33 *v2;
    uint64_t v3, v4;

    v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v2 = (struct s_142cd48f0_33 *)sub_144dd79f0(*(uint32_u *)(v1->f0x0_64 + (a1->f0x0_32 & 0x1ffff) * v1->f0x8_32 + 156));
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v2->f0x1610_32 = a2;
        v3 = (uint32_t)(a2 != 0) << 31;
    }
    v4 = (a1->f0x12d8_64 & 0xffffffff7fffffff) | v3;
    a1->f0x12d8_64 = v4;
    return v4;
}
