#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1407c7330.h"
#include "unsorted/140007340.h"
#include "unsorted/142366140.h"
#include "unsorted/144ef6380.h"
#include "unsorted/1453d4640.h"
#include "unsorted/145647140.h"

int32_t sub_1407c7330(struct s_1453d4640_0 *a1)
{
    int32_t v1;
    uint64_t v2;
    struct s_1407c7330_33 *v3;
    uint8_t local_2048[40];
    uint8_t local_2020[8196];

    __chkstk();
    *(uint32_u *)&local_2020[8192] = 0;
    sub_1453d4640(a1, local_2020, 0xffffffff, 0);
    v1 = *(uint32_u *)&local_2020[8192];
    if (v1 == 0) {
        return 0;
    }
    v2 = 0;
    for (;;) {
        v3 = (struct s_1407c7330_33 *)sub_144ef6380(*(uint32_u *)(*(uint64_u *)(local_2048 + v2 + 40) + 156));
        if (v3 != NULL && (v3->f0x18_8 & 0x20) != 0) break;
        v2 = v2 + 8;
        if ((uint64_t)((int64_t)v1 << 3) == v2) {
            return 0;
        }
    }
    return 1;
}
