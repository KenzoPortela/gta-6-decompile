#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140c456c0.h"
#include "unsorted/140003340.h"
#include "unsorted/140876b40.h"
#include "unsorted/140876f40.h"
#include "unsorted/14109b1e0.h"

int32_t sub_140c456c0(struct s_14109b1e0_0 *a1, int32_t a2, struct s_140c456c0_2 *a3, uint64_t a4, uint32_t a5)
{
    uint32_t v1, v2, v3;
    uint32_t local_14;

    v1 = a5;
    v2 = *(uint32_u *)(g_147ed0cd8 + ((int64_t)a2 << 2));
    local_14 = a3->f0x10_32;
    sub_14109b1e0(a1, v2, &local_14, a4, v1);
    v3 = local_14;
    if (a3->f0x10_32 != v3) {
        a3->f0x10_32 = v3;
    }
    return v3;
}
