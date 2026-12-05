#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1408b94e0.h"
#include "unsorted/140007b80.h"
#include "unsorted/1400bc5a0.h"
#include "unsorted/1408ffb50.h"
#include "unsorted/145560b30.h"

void sub_1408b94e0(struct s_1408b9500_0 *a1, void *a2)
{
    uint8_t local_28[32];

    *(v256_u *)local_28 = *(v256_u *)a2;
    sub_1408b9500(a1, local_28);
    return;
}

uint64_t sub_1408b9500(struct s_1408b9500_0 *a1, struct s_1408b9500_1 *a2)
{
    uint32_t v1, v3;
    uint64_t v2, v5, v6;
    bool v4;
    uint8_t local_38[32];

    v1 = a1->f0xa0_32;
    a1->f0xa0_32 = v1 == 0 ? 0 : v1;
    if (-v1 != 0) {
        *(v256_u *)local_38 = *(v256_u *)a2;
        v2 = sub_1408ffb50(a1, local_38);
        if ((int32_t)v2 >= 0) {
            v3 = a1->f0xa0_32;
            v4 = v3 == 0;
            a1->f0xa0_32 = v4 ? 0 : v3;
            if (-v3 != 0) {
                return v4 ? 0 : (uint64_t)v3;
            }
            return sub_145560b30(a1, (uint32_t)v2);
        }
        v5 = a2->f0x0_64;
        v6 = a2->f0x8_64;
    } else {
        v5 = a2->f0x0_64;
        v6 = a2->f0x8_64;
    }
    if (v5 == 0) {
        return ((fn_t)v6)(v5);
    }
    return ((fn_t)v6)(v5);
}
