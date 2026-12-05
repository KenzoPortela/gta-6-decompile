#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1406f85c0.h"
#include "unsorted/140007210.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14003ef50.h"
#include "unsorted/14003f420.h"
#include "unsorted/140040480.h"
#include "unsorted/14044d8f0.h"
#include "unsorted/14501c6b0.h"
#include "unsorted/145307e30.h"

void sub_1406f85c0(struct s_1406f85c0_0 *a1)
{
    struct s_1406f85c0_32 *v1;

    v1 = (struct s_1406f85c0_32 *)sub_14501d140(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v1 != NULL) {
        v1->f0x24_32 = *(uint32_u *)&g_14abbef44;
    }
    sub_1406f8600(a1); return;
}

void sub_1406f8600(void *a1)
{
    struct s_1406f8600_32 *v1;
    uint32_t v2;
    uint16_t v3;

    v1 = *(ptr_u *)&g_149974c88;
    v2 = v1->f0x8_32;
    v3 = ((uint64_t)a1 - v1->f0x0_64) / v2;
    sub_145308500(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_1499aad40 + 1088) + 224), v3, v2); return;
}
