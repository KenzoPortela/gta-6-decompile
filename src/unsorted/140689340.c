#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140689340.h"
#include "unsorted/14049ba80.h"
#include "unsorted/145975410.h"
#include "unsorted/145b7d8f0.h"

void sub_140689340(void)
{
    sub_140689350(); return;
}

__regs_t sub_140689350(void)
{
    uint64_t rax;
    uint128_t xmm0;
    uint8_t v1;
    uint64_t v2;
    float v3;

    v1 = *(uint8_t *)&g_1498c1454;
    if (__builtin_expect(!!((v1 & 2) != 0 || (v1 & 1) != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_145975410)(  &v2);
        v3 = *(float_u *)&g_1498c144c;
        if (v3 > 0.0f) {
            return __tailcall(sub_145b7d8f0(3));
        }
        xmm0 = (uint128_t)as_u32(v3);
    } else {
        v2 = (rax & 0xffffffffffffff00) | v1;
    }
    return __regs(  v2,   xmm0);
}
