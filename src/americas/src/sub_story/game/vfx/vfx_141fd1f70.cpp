#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141fd1f70.h"
#include "americas/src/sub_story/game/system/system_1401f1590.h"

void *class_1463536a0::vf16(void *a2)
{
    void *v1, *v2;

    v1 = ((char *)((void *)this)) + 480;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v1)) & 7) != 0) {
        *(uint128_t *)a2 = *(uint128_t *)v1;
    } else {
        v2 = *(ptr_u *)(this->f0x68_64 + 24);
        if (__builtin_expect(!!(v2 == NULL), 0)) {
            *(uint128_t *)a2 = 0;
        } else {
            VCALL(v2, 4)(v2);
        }
    }
    return a2;
}
