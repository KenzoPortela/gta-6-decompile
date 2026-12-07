#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140af4ee0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_140af4f40.h"
#include "americas/src/sub_story/game/camera/camera_140bbff80.h"

void sub_140af4ee0(struct s_140af4ee0_0 *a1, uint64_t a2, uint64_t a3, void *a4)
{
    sub_140af4f70(a1, 0, 0, ((uint64_t)a4 & 0xffffffffffffff00) | 1);
    a1->f0x24_32 = 0x1ffff;
    sub_140bbff80((void *)a1 + 562);
    a1->f0x238_16 = 0;
    a1->f0x23a_8 = 0;
    a1->f0x40_64 = 0;
    *(uint128_u *)((void *)a1 + 40) = 0;
    sub_140af4f40((void *)a1 + 576); return;
}
