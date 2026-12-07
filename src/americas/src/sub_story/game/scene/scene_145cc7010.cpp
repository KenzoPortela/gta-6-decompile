#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145cc7010.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140e68dc0.h"

struct class_14620bbf0 *class_14620bbf0::vf140()
{
    struct s_145cc7010_16 *v1;
    uint32_t v2, v3, v4, v7, v8;
    struct s_140e69be0_2 *v5;
    struct s_145cc7010_32 *v6;
    uint128_t local_28;

    v1 = (struct s_145cc7010_16 *)sub_140871a00();
    if (v1 == NULL) {
        return v1;
    }
    v2 = this->f0xd4_32;
    v3 = this->f0xd0_32;
    local_28 = *(uint128_t *)(((char *)((void *)this)) + 192);
    v4 = this->f0xb8_32;
    if (v4 == 0x1ffff) {
        v5 = NULL;
    } else {
        v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v7 = v4 & 0x1ffff;
        v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
        if ((~v8 & v6->f0x30_32) != 0) {
            v5 = NULL;
        } else if ((v8 & 0x7fe0000) != (v4 & 0xfffe0000)) {
            v5 = NULL;
        } else {
            v5 = (struct s_140e69be0_2 *)(v7 * v6->f0x8_32 + v6->f0x0_64);
        }
    }
    ((struct class_14620bbf0 *)((struct class_14620bbf0 *)v1))->ctor(0, v5, &local_28, v3, v2);
    v1->f0xd8_32 = this->f0xd8_32;
    v1->f0xdc_8 = this->f0xdc_8;
    return v1;
}
