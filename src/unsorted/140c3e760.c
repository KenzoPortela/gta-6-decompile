#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140c3e760.h"
#include "unsorted/1401807d0.h"
#include "unsorted/140203d10.h"
#include "unsorted/140b18a70.h"
#include "unsorted/140c3e7b0.h"

uint64_t sub_140c3e760(struct s_140c3e770_0 *a1)
{
    return sub_140c3e770(a1);
}

uint64_t sub_140c3e770(struct s_140c3e770_0 *a1)
{
    uint64_t v1;
    void *v2;
    uint8_t local_18[12];

    if ((uint8_t)sub_140b18a70(a1) == 0) {
        v1 = 0;
    } else {
        v2 = *(ptr_u *)&g_14a922f98;
        *(uint32_u *)&local_18[8] = a1->f0x8_32;
        *(uint64_u *)local_18 = a1->f0x0_64;
        v1 = sub_140c3e7b0(v2 + 8, local_18);
    }
    return v1;
}
