#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1412b2f40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1401ea7c0.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/peds/peds_14020ab20.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"

uint64_t class_1463445a0::vf132(struct s_140001440_32 *a2)
{
    return ((uint64_t)(class_146342a00__vf132(((uint64_t)((struct class_146342a00 *)__noarg)), a2)).reg[0]);
}

__regs_t class_146342a00__vf132(uint64_t a1, struct s_1412b2f50_1 *a2)
{
    struct s_1412b2f50_32 *rax;
    uint128_t xmm0;
    void *v1;

    if (a2 != NULL) {
        rax = (struct s_1412b2f50_32 *)sub_144da6540(a2->f0x9c_32);
        if (__builtin_expect(!!(rax != NULL), 0)) {
            v1 = (void *)rax->f0x10a8_64;
            if (v1 != NULL) {
                return __tailcall(sub_1412b2f90(v1));
            }
        }
    }
    return __regs(  (uint64_t)rax,   xmm0);
}

double sub_1412b2f90(void *a1)
{
    return sub_1412b2fa0(((struct s_14020bbd0_32 *)(((char *)(a1)) + 204)));
}

double sub_1412b2fa0(struct s_1412b2fa0_0 *a1)
{
    a1->f0x0_64 = 0x4090000040800000;
    a1->f0x8_64 = 0x3e000000;
    a1->f0x10_32 = 0xbf800000;
    return 1024.0002460479736;
}
