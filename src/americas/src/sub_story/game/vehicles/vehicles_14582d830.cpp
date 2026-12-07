#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14582d830.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/task/ai_1403e37c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ad1930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ad1980.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

int32_t class_146309280::vf22(uint32_t a2, uint8_t a3)
{
    return ((struct class_14618c2a0 *)((struct class_14618c2a0 *)this))->vf22(a2, a3, (uint64_t)(0));
}

int32_t class_14618c2a0::vf22(uint32_t a2, uint8_t a3, uint64_t x1)
{
    void *v1;
    struct s_14582d850_32 *v2;
    uint32_t v3;

    v1 = ((char *)((void *)this)) + 120;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = (struct s_14582d850_32 *)sub_141ad1930(this, a2);
    if (v2 == NULL) {
        v3 = ((uint64_t)this & 0xffffffffffffff00) | (uint8_t)(v2 != NULL);
        sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
        return v3;
    }
    sub_141ad1980(((struct s_141ad1980_0 *)(((char *)((void *)this)) + 48)), ((struct s_141ad1980_1 *)(v2)));
    if (a3 != 0) {
        VCALL(v2, 7)(v2);
    } else {
        this->vt->vf34(this, v2);
    }
    VCALL(v2, 0)(v2, 1);
    v3 = ((uint64_t)this & 0xffffffffffffff00) | (uint8_t)(v2 != NULL);
    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    return v3;
}
