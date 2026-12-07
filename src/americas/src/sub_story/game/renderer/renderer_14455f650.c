#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14455f650.h"
#include "americas/src/sub_story/game/peds/peds_140006000.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"

__regs_t class_1466320a0__vf6(uint64_t a1, struct s_14455f650_1 *a2, struct s_14455f650_2 *a3)
{
    uint64_t r9;
    uint64_t r10;
    uint64_t r11;
    uint64_t rax;
    uint128_t xmm0;
    void *v1;
    uint32_t v2;
    uint64_t v3, v4;

    if (a3->f0x30_32 != 0) {
        return __regs(  rax,   xmm0);
    }
    v2 = a2->f0x8_32;
    v1 = (void *)a3->f0x0_64;
    if (__builtin_expect(!!(v2 == 1), 0)) {
        v3 = 424;
    } else {
        if (v2 != 2) {
            rax = 424;
            return __regs(  rax,   xmm0);
        }
        v3 = 432;
    }
    v4 = *(uint64_u *)v1;
    __indirect_jump(*(uint64_u *)(v4 + v3),   v3,   v1,   v4,   a3,   r9,   r10,   r11);
}
