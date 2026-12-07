#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145877ad0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/renderer/renderer_140acd650.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7a7b0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_145877ad0(void *a1, uint64_t a2, uint32_t a3, struct class_1465434c0 *a4)
{
    struct s_145877ad0_32 *v1;

    if ((a3 & 0x3e0000) == 0x40000) {
        if (*(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbdfe4 + 3) << 1)) != 0xffff) {
            if (*(uint64_u *)(*(uint64_u *)&g_14abbe000 + 48) != 0) {
                a4 = NULL;
                return (uint64_t)a4;
            }
        }
    }
    if (a4 == NULL) {
        a4 = (struct class_1465434c0 *)sub_141b7a7b0();
        ((struct class_1465434c0 *)(a4))->ctor();
    }
    v1 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499aad90));
    *(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbdfe4 + 3) << 1)) = ((uint64_t)a4 - v1->f0x0_64) / v1->f0x8_32;
    VCALL(a1, 4)(a1, a2, a4);
    return (uint64_t)a4;
}

struct class_1465434c0 *class_1465434c0::ctor()
{
    this->f0x8_64 = 0;
    this->vt = ((struct class_1465434c0_vtbl *)((void *)&g_1465434c0));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x10_32 = 0;
    }
    this->f0x14_64 = 0;
    this->f0x1c_8 = 1;
    *(uint128_u *)(((char *)((void *)this)) + 32) = 0;
    return this;
}
