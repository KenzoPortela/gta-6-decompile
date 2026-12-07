#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1414ab1c0.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/renderer/renderer_140c39770.h"
#include "americas/src/sub_story/game/animation/animation_143150970.h"
#include "americas/src/sub_story/game/script/script_14487b590.h"
#include "americas/src/sub_story/game/physics/physics_14488a3c0.h"

void class_1466845e0::vf43(struct s_14487c880_1 *a2)
{
    void *v1;
    uint8_t v2, v3;

    if ((uint8_t)sub_1414ab240(this) != 0) {
        sub_14488a3c0(a2, ((struct class_146687200 *)(this)));
    }
    if (__builtin_expect(!!(this->f0x118_32 == 0), 0)) {
        v1 = ((char *)((void *)this)) + 276;
        v2 = (uint8_t)sub_1414ab290(this, v1);
        v3 = v2 ^ 1;
        this->f0x112_8 = v3;
        sub_140249260(((struct s_140049600_0 *)(this)), *(uint32_u *)(v2 != 0 ? (uint64_t)v1 : this->f0x8_64 + 56), v3);
        this->f0x10c_32 = this->f0x108_32;
    }
    return;
}

int8_t sub_1414ab240(struct class_1466845e0 *a1)
{
    struct s_1414ab240_33 *v1;
    uint64_t v2;
    struct s_1414ab240_32 *v3;

    v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)(a1->f0x8_64 + 64)));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = VCALL(v1, 1)(v1);
        if (v2 == *(uint64_u *)&g_146dea750) {
            v3 = (struct s_1414ab240_32 *)a1->f0x8_64;
            if (*(uint32_u *)(v3->f0x40_64 + 8) != 0) {
                return 1;
            }
        }
    }
    return 0;
}

int8_t sub_1414ab290(struct class_1466845e0 *a1, void *a2)
{
    struct s_1414ab290_33 *v1;
    uint64_t v2, v4;
    uint32_t v3;
    uint8_t v5;
    uint8_t local_11[1];

    v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)(a1->f0x8_64 + 64)));
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    v2 = VCALL(v1, 1)(v1);
    if (v2 == *(uint64_u *)&g_146dea750) {
        v3 = *(uint32_u *)(*(uint64_u *)(a1->f0x8_64 + 64) + 8);
        if (v3 != 0) {
            v4 = sub_143150970(((struct s_1401167c0_32 *)(*(uint64_u *)&g_14ab5ce10)), v3, a2, local_11);
            v5 = 1;
            if ((uint8_t)v4 != 0) {
                return v5;
            }
        }
    }
    return 0;
}
