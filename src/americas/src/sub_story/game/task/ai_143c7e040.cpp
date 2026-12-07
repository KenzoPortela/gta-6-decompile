#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143c7e040.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14010a570.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a82b0.h"
#include "americas/src/sub_story/game/task/ai_140b8d6d0.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"

void class_14653d608::sub_143c7e040(uint32_t a2, struct s_1400016d0_33 *a3, float a4)
{
    void *v1;
    uint128_t local_48;

    sub_1450bc1b0(((struct s_140030be0_0 *)(((char *)((void *)this)) + 3864)), a3);
    v1 = ((char *)((void *)this)) + 3856;
    local_48 = *(uint128_t *)(((char *)(sub_14010a570(((char *)((void *)this)) + 16))) + 48);
    sub_140b8fe90(((struct s_1401013c0_1 *)(v1)), &local_48, 50.0f, a2, 0x40000000, 0x3f400000, 0x3f800000, 0, 0, 16, 0xbf800000, 0xbf800000, ((uint64_t)(a3)), 0xbf800000, a4, 0xbf800000, 0);
    return;
}
