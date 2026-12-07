#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141093ef0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a85c0.h"

__regs_t class_14639b670::vf23()
{
    uint64_t rsi;
    uint64_t r8;
    uint64_t r9;
    uint64_t r10;
    uint64_t r11;
    struct class_14639b670 *v1;
    uint64_t v2, v4, v5;
    uint128_t v3;
    uint64_t local_8;

    local_8 = rsi;
    v1 = (struct class_14639b670 *)this->f0x8_64;
    if (v1 == NULL) {
        v2 = this->vt->vf20(this,   &v3);
        if (__builtin_expect(!!((uint8_t)v2 != 0), 0)) {
            return __regs(  (v2 & 0xffffffffffffff00) | 1,   v3);
        }
        v1 = this;
        v4 = 168;
        r8 = __clobbered_r8;
        r9 = __clobbered_r9;
        r10 = __clobbered_r10;
        r11 = __clobbered_r11;
    } else {
        v4 = 184;
    }
    v5 = (uint64_t)v1->vt;
    __indirect_jump(*(uint64_u *)(v5 + v4),   v5,   v1,   v4,   r8,   r9,   r10,   r11);
}
