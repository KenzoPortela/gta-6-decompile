#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1450b81d0.h"
#include "americas/src/sub_story/game/physics/physics_1400c3c60.h"
#include "americas/src/sub_story/game/system/system_1401f4400.h"

__regs_t class_14668c1e0::vf2(struct s_1400c3c60_1 *a2)
{
    uint128_t xmm0;
    uint32_t v1;
    struct s_1450b81d0_32 *v2;

    v1 = a2->f0x8_32;
    if (v1 == 0x1000a) {
        if ((this->f0x20_8 & 1) == 0) {
            v2 = (struct s_1450b81d0_32 *)a2->f0x0_64;
            v2->f0x8_64 = (uint64_t)this;
            return __regs(  (uint64_t)v2,   xmm0);
        }
    } else {
        if (v1 == 0x10008) {
            return __tailcall(this->vt->vf11(this));
        }
        if (v1 == 0xc0016) {
            return __tailcall(sub_1401f4410(this));
        }
    }
    return __regs(  v1,   xmm0);
}
