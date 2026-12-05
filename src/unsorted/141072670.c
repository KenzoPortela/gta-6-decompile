#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141072670.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/140006170.h"
#include "unsorted/141072730.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/1454f0170.h"

int32_t sub_141072670(struct s_1454f0170_0 *a1, struct s_141072730_2 *a2, uint32_t a3)
{
    uint64_t v1;

    v1 = sub_1454f0170(a1, a2);
    if ((uint8_t)sub_140006170((uint32_t)v1) != 0) {
        sub_1410726b0(a1, (uint32_t)v1, a3);
    }
    return v1;
}

uint64_t sub_1410726b0(void *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1;
    uint64_t v2;
    void *v3;

    v1 = a2 & 0x3fffff;
    if (v1 > 515 || a2 == 0) {
        v2 = v1;
    } else {
        v3 = a1 + (uint64_t)v1 * 24;
        if (*(uint32_u *)(v3 + 16) == a2) {
            sub_140004b40(&g_1478ac188);
            *(uint32_u *)(v3 + 20) = a3 + *(uint32_u *)&g_14abbef40;
            return sub_144d9dab0(&g_1478ac188);
        }
        v2 = (uint64_t)v1 * 3;
    }
    return v2;
}
