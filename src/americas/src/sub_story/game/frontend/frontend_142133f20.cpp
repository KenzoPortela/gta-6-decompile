#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142133f20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/frontend/frontend_1404732d0.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/peds/peds_145299740.h"
#include "americas/src/sub_story/game/frontend/frontend_145aea680.h"

__regs_t class_1466ab240::vf138()
{
    uint128_t xmm0;
    struct s_142133f20_33 *rax;
    struct s_142133f20_32 *v1;
    uint32_t v2, v3, v4;

    v1 = (struct s_142133f20_32 *)this->f0x10_64;
    if (v1 == NULL) {
        return __regs(  (uint64_t)rax,   xmm0);
    }
    rax = (struct s_142133f20_33 *)sub_145299740(v1->f0x9c_32);
    if (rax != NULL) {
        v2 = rax->f0x10_32;
        if ((v2 >> 9) & 1) {
            v3 = v2 & 0xfffffdff;
            rax->f0x10_32 = v3;
            if ((rax->f0x28_64 | rax->f0x18_64) == 0) {
                v4 = v3;
            } else {
                ((fn_t)rax->f0x30_64)(((char *)((void *)rax)) + 24, 9,   &xmm0);
                v4 = rax->f0x10_32;
            }
        } else {
            v4 = v2;
        }
        if ((v4 >> 10) & 1) {
            rax->f0x10_32 = v4 & 0xfffffbff;
            if ((rax->f0x28_64 | rax->f0x18_64) != 0) {
                ((fn_t)rax->f0x30_64)(((char *)((void *)rax)) + 24, 10,   &xmm0,   &rax);
            }
        }
    }
    if (this->f0x4e1_8 == 1) {
        rax = (struct s_142133f20_33 *)sub_145057780(v1->f0x9c_32);
        if (rax != NULL) {
            return __tailcall(sub_145aea9f0(((struct s_140004850_16 *)(((char *)((void *)rax)) + 320)), 1.0f));
        }
    }
    return __regs(  (uint64_t)rax,   xmm0);
}
