#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_140dab070.h"
#include "americas/src/sub_story/game/physics/physics_1408f7020.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140a1fec0.h"
#include "americas/src/sub_story/game/frontend/frontend_140dab060.h"
#include "americas/src/sub_story/game/scene/scene_141fe5280.h"
#include "americas/src/sub_story/game/stats/stats_1426332d0.h"
#include "americas/src/sub_story/game/stats/stats_144fc2ca0.h"

uint64_t class_146394710::vf5(void *a2)
{
    void *v1, *v7, *v10;
    uint64_t v2, v5, v8, v9;
    struct s_140dab070_32 *v3;
    v256_t v4;
    uint32_t v6;
    uint32_t local_3c;
    uint32_t local_38;
    uint32_t local_34;

    if ((uint8_t)sub_144fc2ca0(this->f0x8_32) != 0) {
        local_34 = *(uint32_u *)a2;
        ((struct class_146393bb0 *)((struct class_146393bb0 *)this))->vf5(&local_34);
        if (this->f0x16c_32 != 0) {
            v1 = ((char *)((void *)this)) + 264;
            v2 = 0;
            do {
                v3 = ((struct s_140dab070_32 *)(*(ptr_u *)(this->f0x170_64 + (v2 << 3))));
                v2 = v2 + 1;
                sub_140dab060(((struct s_1400bdeb0_32 *)(&local_38)), this->f0xa_16, (uint8_t)v2);
                local_3c = local_38;
                VCALL(v3, 5)(v3, &local_3c, (uint32_t)v2);
                v3->f0x148_32 = this->f0x148_32;
                v4 = *(v256_u *)v1;
                *(v256_u *)(((char *)((void *)v3)) + 296) = *(v256_u *)(((char *)((void *)this)) + 296);
                *(v256_u *)(((char *)((void *)v3)) + 264) = v4;
            } while (v2 < this->f0x16c_32);
        }
    }
    v5 = this->vt->vf14(this);
    if ((uint8_t)v5 != 0) {
        return v5;
    }
    v6 = this->f0x16c_32;
    if (v6 == 0) {
        return v5;
    }
    v7 = (void *)this->f0x170_64;
    v8 = (uint64_t)v6 << 3;
    v9 = 0;
    for (;;) {
        v10 = *(ptr_u *)(((char *)(v7)) + v9);
        v5 = VCALL(v10, 18)(v10, 0x1d458290);
        if ((uint8_t)v5 != 0) break;
        v5 = VCALL(v10, 18)(v10, 0xf42d568a);
        if ((uint8_t)v5 != 0) break;
        v5 = VCALL(v10, 18)(v10, 0x55565cd5);
        if ((uint8_t)v5 != 0) break;
        v9 = v9 + 8;
        if (v8 == v9) {
            return v5;
        }
    }
    this->f0x179_8 = 1;
    return v5;
}

uint64_t class_146393bb0::vf5(void *a2)
{
    void *v1;
    uint64_t v2;
    uint32_t local_40;
    uint32_t local_3c;
    uint8_t local_38[24];

    if ((uint8_t)sub_144fc2ca0(this->f0x8_32) != 0) {
        local_3c = *(uint32_u *)a2;
        sub_141fe5280(((struct s_141fe5280_0 *)(((char *)((void *)this)) + 8)), &local_3c);
        local_40 = this->f0x8_32;
        sub_141fe5280(((struct s_141fe5280_0 *)(((char *)((void *)this)) + 104)), &local_40);
    }
    v1 = ((char *)((void *)this)) + 288;
    this->f0x130_32 = 0;
    *(uint128_u *)v1 = 0;
    sub_1426332d0(v1, ((char *)((void *)this)) + 292);
    sub_140a1ff30(((struct s_140a1ff30_0 *)(local_38)));
    this->f0x108_64 = *(uint64_u *)local_38;
    this->f0x110_32 = *(uint32_u *)&local_38[8];
    v2 = *(uint64_u *)&local_38[16];
    this->f0x144_64 = v2;
    return v2;
}
