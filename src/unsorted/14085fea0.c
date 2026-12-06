#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14085fea0.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140054d50.h"
#include "unsorted/140159420.h"
#include "unsorted/145307e30.h"

int32_t sub_14085fea0(uint64_t a1)
{
    return sub_14085fec0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 208), a1);
}

int32_t sub_14085fec0(struct s_140054d50_0 *a1, uint64_t a2)
{
    struct s_14085fec0_32 *v1;
    uint32_t v2;
    uint16_t v3;

    v1 = *(ptr_u *)&g_1499aaee0;
    v2 = v1->f0x8_32;
    v3 = (a2 - v1->f0x0_64) / v2;
    return sub_145308500(a1, v3, v2);
}
