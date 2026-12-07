#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145f2c8d0.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c2730.h"

uint128_t class_14668ae50::vf0()
{
    void *v1;

    *(v256_u *)(((char *)((void *)this)) + 160) = v256(0, 0, 0, 0);
    v1 = (void *)this->f0x178_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        return VCALL(v1, 0)(v1);
    }
    return 0;
}
