#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145819750.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/control/control_141a1b170.h"
#include "americas/src/sub_story/game/peds/peds_141a7a360.h"

uint64_t sub_145819750(void *a1, uint64_t a2, uint32_t a3, struct class_1465449e0 *a4)
{
    struct s_145819750_32 *v1;

    if ((a3 & 0x3e0000) == 0x40000) {
        if (*(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbdfe4 + 25) << 1)) != 0xffff) {
            if (*(uint64_u *)(*(uint64_u *)&g_14abbe000 + 400) != 0) {
                a4 = NULL;
                return (uint64_t)a4;
            }
        }
    }
    if (a4 == NULL) {
        a4 = (struct class_1465449e0 *)sub_141a7a360();
        ((struct class_1465449e0 *)(a4))->ctor();
    }
    v1 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab2d8));
    *(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbdfe4 + 25) << 1)) = ((uint64_t)a4 - v1->f0x0_64) / v1->f0x8_32;
    VCALL(a1, 4)(a1, a2, a4);
    return (uint64_t)a4;
}

struct class_1465449e0 *class_1465449e0::ctor()
{
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->vt = ((struct class_1465449e0_vtbl *)((void *)&g_1465449e0));
    return this;
}
