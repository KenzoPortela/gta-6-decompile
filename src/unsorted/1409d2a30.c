#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1409d2a30.h"
#include "unsorted/140073ea0.h"
#include "unsorted/140651480.h"
#include "unsorted/1409d2b10.h"
#include "unsorted/144ecebe0.h"
#include "unsorted/145047bf0.h"
#include "unsorted/145449c70.h"

void sub_1409d2a30(struct s_1409d2a30_0 *a1)
{
    if ((uint8_t)sub_144ecebe0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156)) != 0) {
        return;
    }
    sub_1409d2a70(a1); return;
}

void sub_1409d2a70(struct s_1409d2a70_0 *a1)
{
    void *v1, *v2;
    uint32_t v3, v4;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = v1 + 156;
    if ((uint8_t)sub_145449c70(*(uint32_u *)v2) != 0) {
        return;
    }
    v3 = a1->f0x10_32;
    v4 = v3 | 0xfffffff7;
    a1->f0x10_32 = v4;
    if (v3 != v4) {
        sub_1409d2b10(a1, v3, v4);
    }
    a1->f0x14_32 = 0;
    a1->f0x1c_32 = 0;
    a1->f0x63_8 = a1->f0x63_8 | 0x40;
    a1->f0x4c_64 = 0x4cbebc2000000000;
    if ((uint8_t)sub_145047bf0(*(uint32_u *)v2) == 0) {
        sub_140651480(*(uint64_u *)&g_14ab56e30, v1, 0x20018, 2, 1, 5);
    }
    return;
}
