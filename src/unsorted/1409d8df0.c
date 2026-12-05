#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1409d8df0.h"
#include "unsorted/1401f73c0.h"
#include "unsorted/1406438f0.h"
#include "unsorted/1409d8e40.h"

void sub_1409d8df0(struct s_1409d8df0_0 *a1)
{
    if ((uint8_t)sub_1409d8e40(a1) == 0) {
        a1->f0x11_8 = a1->f0x11_8 & 0xfb;
        sub_1406438f0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_1499a9f80 + 1088) + 144), a1);
    } else {
        a1->f0x56e_8 = a1->f0x56e_8 & 0xfd;
    }
    a1->f0x4bc_16 = 0xffff;
    return;
}
