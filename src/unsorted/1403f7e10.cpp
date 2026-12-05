#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1403f7e10.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/1451b9ca0.h"

uint128_t class_1466e1680::vf10(void *a2)
{
    uint128_t v1;

    v1 = v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)this)) + 64));
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v1) & 7) == 0), 0)) {
        return sub_1451b9ca0(((char *)((void *)this)) + 48, a2);
    }
    return v1;
}
