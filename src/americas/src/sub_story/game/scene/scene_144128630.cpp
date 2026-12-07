#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144128630.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/audio/audio_1405c6480.h"
#include "americas/src/sub_story/game/scene/scene_144128410.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

uint64_t class_1465aa8c0::vf2()
{
    return ((uint64_t)(sub_144128660(this)).reg[0]);
}

void *class_1465aa8c0__vf7(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x6e0f6691;
    return a2;
}

uint64_t class_1465aa8c0__vf8(void)
{
    return 0xcee668e0;
}

__regs_t sub_144128660(struct class_1465aa8c0 *a1)
{
    uint128_t xmm0;
    struct s_144128660_35 *rax;
    uint32_t v1;
    struct s_144128660_33 *v2;

    if ((a1->f0x6c_8 & 1) == 0) {
        return __regs(  (uint64_t)rax,   xmm0);
    }
    if (*(uint32_u *)&g_14abbef40 - a1->f0x68_32 > 0x4e1f) {
        return __tailcall(sub_1441286f0(a1));
    }
    v1 = *(uint32_u *)(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
    if (sub_144fa1860(v1) != 0) {
        v2 = (struct s_144128660_33 *)((uint64_t (*)(FD_ANYARGS))sub_140007d70)(a1->f0x40_64,   &xmm0);
        rax = (struct s_144128660_35 *)sub_1405c7460(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(v2->f0x9c_32) + 1616))));
        if (rax == NULL || (rax->f0xd0_32 & 0x7ff) == 34) {
            a1->f0x6c_8 = a1->f0x6c_8 & 0xfc;
        }
        return __regs(  (uint64_t)rax,   xmm0);
    }
    return __tailcall(sub_1441286f0(a1));
}

void sub_1441286f0(struct class_1465aa8c0 *a1)
{
    a1->f0x6c_8 = a1->f0x6c_8 & 0xfc;
    return;
}
