#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14094f4f0.h"
#include "unsorted/1400525e0.h"
#include "unsorted/140073530.h"
#include "unsorted/140527c60.h"
#include "unsorted/1409e33d0.h"
#include "unsorted/144da3550.h"

int32_t sub_14094f4f0(struct s_14094f4f0_0 *a1)
{
    uint64_t v1;
    uint32_t v2;
    struct s_14094f550_0 *v3;
    uint8_t local_20[16];

    sub_140073530(local_20, a1->f0x58_32, a1->f0x5c_32);
    v1 = sub_144da3550(*(uint64_u *)&local_20[8]);
    v2 = ((uint64_t)local_20 & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 == 0) {
        v3 = (struct s_14094f550_0 *)sub_1409e3b90(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
        if (v3 != NULL) {
            if (sub_14094f550(v3) != 0) {
                return v2;
            }
        }
        v2 = 0;
    }
    return v2;
}

uint64_t sub_14094f550(struct s_14094f550_0 *a1)
{
    uint64_t local_10;

    local_10 = 0;
    sub_140528240((void *)a1 + (uint64_t)a1->f0x78_32 * 48 + 128, 0x93869f07, &local_10);
    return local_10;
}
