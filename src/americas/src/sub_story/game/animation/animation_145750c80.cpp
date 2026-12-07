#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145750c80.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/task/ai_1403e37c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ad1980.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/network_145492b70.h"

int32_t class_146309280::vf20(uint16_t a2, void *a3, uint8_t a4)
{
    uint8_t local_8;

    local_8 = 0;
    return ((struct class_14618c2a0 *)((struct class_14618c2a0 *)this))->vf20(a2, a3, a4);
}

int32_t class_14618c2a0::vf20(uint16_t a2, void *a3, uint8_t a4)
{
    void *v1;
    struct s_145750ca0_32 *v2;
    uint32_t v3;

    v1 = ((char *)((void *)this)) + 120;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = (struct s_145750ca0_32 *)sub_145492b70(this, a2, a3);
    if (v2 == NULL) {
        v3 = ((uint64_t)this & 0xffffffffffffff00) | (uint8_t)(v2 != NULL);
        sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
        return v3;
    }
    sub_141ad1980(((struct s_141ad1980_0 *)(((char *)((void *)this)) + 48)), ((struct s_141ad1980_1 *)(v2)));
    if (a4 != 0) {
        VCALL(v2, 7)(v2);
    } else {
        this->vt->vf34(this, v2);
    }
    VCALL(v2, 0)(v2, 1);
    v3 = ((uint64_t)this & 0xffffffffffffff00) | (uint8_t)(v2 != NULL);
    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    return v3;
}
