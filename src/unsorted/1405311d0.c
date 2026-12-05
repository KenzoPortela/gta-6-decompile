#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1405311d0.h"
#include "unsorted/1400b28f0.h"
#include "unsorted/1401035c0.h"
#include "unsorted/1404e2e20.h"
#include "unsorted/1404e2f40.h"
#include "unsorted/140b44d50.h"
#include "unsorted/142ebd1a0.h"

void sub_1405311d0(void *a1, struct s_1405311d0_1 *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    void *v4;

    v1 = VCALL(a1, 1)(a1);
    v2 = a2->f0x5c_32;
    if ((uint8_t)sub_1404e2e20(a2, (uint32_t)v1) != 0) {
        v3 = sub_140b44d50(*(uint64_u *)&g_14a922bd8, v2);
        if (v3 != 0) {
            v4 = (void *)a2->f0x38_64;
            sub_142ec1290(v3 + 400, *(uint32_u *)(v4 != NULL ? (uint64_t)v4 + 8 : (uint64_t)&g_14671a1d0), (uint32_t)v1); return;
        }
    }
    return;
}
