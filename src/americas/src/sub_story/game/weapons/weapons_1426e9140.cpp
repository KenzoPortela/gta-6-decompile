#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1426e9140.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/frontend/frontend_141694e30.h"
#include "americas/src/sub_story/game/weapons/weapons_141d1b060.h"

struct class_146212630 *class_146212630::vf1()
{
    struct s_1426e9140_16 *v1;
    uint32_t v2, v4;
    uint64_t v3;
    uint32_t local_3c;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (struct s_1426e9140_16 *)sub_140871a00();
    if (v1 != NULL) {
        v2 = this->f0xe0_32;
        v3 = this->f0xa0_64;
        v4 = this->f0xac_32;
        local_28 = *(uint128_t *)(((char *)((void *)this)) + 208);
        local_38 = *(uint128_t *)(((char *)((void *)this)) + 192);
        local_3c = this->f0xb0_32;
        ((struct class_146212630 *)((struct class_146212630 *)v1))->ctor(&local_3c, &local_38, &local_28, v4, v3, v2);
        if (this->f0xe9_8 == 1) {
            v1->f0xe9_8 = 1;
        }
        v1->f0xe8_8 = this->f0xe8_8;
        v1->f0xea_8 = this->f0xea_8;
        v1->f0xe4_32 = this->f0xe4_32;
    }
    return v1;
}
