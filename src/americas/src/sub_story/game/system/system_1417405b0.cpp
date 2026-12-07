#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1417405b0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/peds/peds_1401bcd70.h"
#include "americas/src/sub_story/game/physics/physics_1401e6ac0.h"
#include "americas/src/sub_story/game/system/system_140b60ab0.h"
#include "americas/src/sub_story/game/control/control_14112dc20.h"
#include "americas/src/sub_story/game/scene/scene_1415a3cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_145335670.h"

uint64_t class_1465d4440::vf1(void *a2)
{
    struct s_1417405b0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 0))(a2, 0x30141933)   != 0) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a945390));
        v2 = v1->f0x20_64;
        for (;;) {
            if ((uint32_t)v2 == 0x1fffe) break;
            v3 = (uint64_t)(uint32_t)v2 << 2;
            v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
            v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
            v6 = v2 == v5;
            if (v2 == v5) {
                v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
                v8 = v1->f0x28_64 + v3;
                *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
                v9 = (void *)v1->f0x0_64;
                if (v9 == NULL) break;
                v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
                if (v1->f0x18_64 != 0) {
                    sub_14004c030(v1, v10);
                }
                ((struct class_1465c7a10 *)((struct class_1465c7a10 *)v10))->ctor_2(this, a2);
                return (uint64_t)v10;
            }
            v2 = v6 ? v2 : v5;
        }
        __trap("bp");
    }
    return 0;
}

struct class_1465c7a10 *class_1465c7a10::ctor_2(struct class_1465d4440 *a2, void *a3)
{
    struct class_1465c7a10 *self = this;
    uint64_t local_50;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    ((struct class_14647da00 *)((struct class_14647da00 *)self))->ctor(a2, a3);
    self->vt = ((struct class_1465c7a10_vtbl *)((void *)&g_1465c7a10));
    self->f0x18_64 = (uint64_t)&g_146477e28;
    self->f0x30_32 = 0x36cd9e35;
    *(uint128_u *)&self->f0x38_64 = 0;
    sub_140b60ab0(((struct s_140070be0_0 *)(&local_48)));
    local_28 = local_48;
    sub_145335670(&local_28, &local_50);
    self->f0x38_64 = local_50;
    sub_140b60ab0(((struct s_140070be0_0 *)(&local_48)));
    local_38 = local_48;
    sub_145335670(&local_38, &local_50);
    self->f0x40_64 = local_50;
    return self;
}
