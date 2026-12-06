#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14006e940.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14061bec0.h"
#include "unsorted/145104ea0.h"
#include "unsorted/1452c83e0.h"
#include "unsorted/1452c84d0.h"

uint64_t sub_14006e940(uint64_t a1, struct s_1452c84d0_1 *a2, struct class_146334660 *a3, struct s_1452c83e0_0 *a4, uint32_t a5)
{
    uint32_t v1;

    v1 = a5;
    if ((int32_t)v1 > 31 || !((*(uint32_u *)(((char *)((void *)a4)) + ((uint64_t)(v1 >> 5) << 2) + 24) >> (v1 & 0x1f)) & 1)) {
        return ((uint64_t)(((struct class_146334660 *)(a3))->ctor_3(((struct s_1404184a0_37 *)(&g_147bdcb10)))));
    }
    return sub_1452c84d0(a1, a2, a3, sub_1452c83e0(a4, v1));
}
