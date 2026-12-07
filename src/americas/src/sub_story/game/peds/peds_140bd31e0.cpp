#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140bd31e0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/task/ai_1403e37c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140794690.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/control/control_14548f2d0.h"

int32_t class_146309280::vf21(uint16_t a2, uint32_t a3, uint8_t a4)
{
    uint8_t local_8;

    local_8 = 0;
    return ((struct class_14618c2a0 *)((struct class_14618c2a0 *)this))->vf21(a2, a3, a4);
}

int32_t class_14618c2a0::vf21(uint16_t a2, uint32_t a3, uint8_t a4)
{
    void *v1;
    struct s_140bd3200_32 *v2;
    bool v3;
    uint32_t v4;
    struct s_140bd3200_33 *v5, *v6;
    struct s_140bd3200_34 *v7, *v9;
    struct s_140bd3200_35 *v8;

    v1 = ((char *)((void *)this)) + 120;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = (struct s_140bd3200_32 *)sub_14548f2d0(this, a2, a3);
    v3 = v2 != NULL;
    if (!v3) {
        v4 = ((uint64_t)this & 0xffffffffffffff00) | (uint8_t)v3;
        sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
        return v4;
    }
    v5 = (struct s_140bd3200_33 *)this->f0x30_64;
    if ((void *)v5 == v2) {
        this->f0x30_64 = v5->f0x28_64;
        v2->f0x28_64 = 0;
        v6 = (struct s_140bd3200_33 *)this->f0x30_64;
        if (v6 == NULL) {
            this->f0x38_64 = 0;
        } else {
            v6->f0x30_64 = 0;
        }
    } else {
        v7 = (struct s_140bd3200_34 *)this->f0x38_64;
        if ((void *)v7 != v2) {
            v8 = (struct s_140bd3200_35 *)v2->f0x28_64;
            *(ptr_u *)(v2->f0x30_64 + 40) = v8;
            v8->f0x30_64 = v2->f0x30_64;
            *(uint128_u *)&v2->f0x28_64 = 0;
        } else {
            this->f0x38_64 = v7->f0x30_64;
            v2->f0x30_64 = 0;
            v9 = (struct s_140bd3200_34 *)this->f0x38_64;
            if (v9 != NULL) {
                v9->f0x28_64 = 0;
            }
        }
    }
    this->f0x40_64 = this->f0x40_64 - 1;
    if (a4 != 0) {
        VCALL(v2, 7)(v2);
    } else {
        this->vt->vf34(this, v2);
    }
    VCALL(v2, 0)(v2, 1);
    v4 = ((uint64_t)this & 0xffffffffffffff00) | (uint8_t)v3;
    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    return v4;
}
