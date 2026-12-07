#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14589acf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/renderer/renderer_1413214e0.h"
#include "americas/src/sub_story/game/network/network_141929080.h"
#include "americas/src/sub_story/game/task/ai_14346c010.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"

struct class_1466dfb70 *class_1466dfb70::ctor(struct s_140007b80_0 *a2, struct s_1400016d0_33 *a3)
{
    uint128_t local_28;

    local_28 = 0;
    ((struct class_1466e1680 *)((struct class_1466e1680 *)this))->ctor(a2, &local_28);
    this->vt = ((struct class_1466dfb70_vtbl *)((void *)&g_1466dfb70));
    this->f0x4c8_64 = (uint64_t)a3;
    if (a3 != NULL) {
        sub_1450caf90(a3, ((char *)((void *)this)) + 1224);
    }
    sub_14589ad50(this);
    return this;
}

void sub_14589ad50(struct class_1466dfb70 *a1)
{
    *(uint128_t *)(((char *)((void *)a1)) + 1184) = 0;
    a1->f0x490_64 = 0x3e80000c350;
    a1->f0x4b0_64 = 0x100010000000000;
    a1->f0x4bc_64 = 0x41a0000041200000;
    a1->f0x4b8_16 = 256;
    a1->f0x4c4_8 = 0;
    a1->f0x360_32 = 0x40000000;
    return;
}
