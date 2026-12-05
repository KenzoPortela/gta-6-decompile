#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1410d9ae0.h"
#include "unsorted/140001000.h"
#include "unsorted/14006d200.h"
#include "unsorted/14032f930.h"

void sub_1410d9ae0(struct s_1410d9ae0_0 *a1)
{
    uint32_t v1;
    void *v2;

    v1 = a1->f0x9c_32;
    if (__builtin_expect(!!(*(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)((v1 & 0x1ffff) * *(uint32_u *)&g_14abbdfe4 + 44) << 1)) != 0xffff), 0)) {
        if (*(uint64_u *)(*(uint64_u *)&g_14abbe000 + 704) != 0) {
            return;
        }
    }
    v2 = *(ptr_u *)(*(uint64_u *)&g_14abbdfd8 + 352);
    VCALL(v2, 1)(v2, a1, v1, 0); return;
}
