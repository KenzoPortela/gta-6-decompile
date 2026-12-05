#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140d43fc0.h"
#include "unsorted/1404a4970.h"
#include "unsorted/140d04d10.h"
#include "unsorted/141a1b690.h"
#include "unsorted/145282af0.h"

int8_t class_1467317f0__vf12(uint64_t a1, struct s_140d04ef0_0 *a2, struct s_140d43fc0_2 *a3)
{
    uint64_t v1;
    uint32_t v2;

    v1 = sub_140d04ef0(a2);
    v2 = a3->f0x0_32;
    if ((v2 & 0x1e) >= 10) {
        if ((v2 >> 9) & 1) {
            sub_141a1bbd0(a3);
        } else {
            sub_145282af0(a3);
        }
    }
    a3->f0x0_32 = (a3->f0x0_32 & 0xffffffe0) + 1;
    a3->f0x10_8 = v1;
    return 1;
}
