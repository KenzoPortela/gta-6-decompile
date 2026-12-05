#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140ce06a0.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/1407d8c10.h"
#include "unsorted/144dd0bd0.h"

int32_t sub_140ce06a0(struct s_140ce06a0_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v3;
    struct s_140ce06a0_33 *v4;

    v1 = a1->f0x24_32;
    if (v1 == 0) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v3 = 0;
    v2 = 0;
    do {
        v4 = (struct s_140ce06a0_33 *)sub_144dd0bd0(*(uint32_u *)(*(uint64_u *)((void *)a1 + v3 + 40) + 16));
        if (v4 != NULL) {
            if (v4->f0x30_8 != 2) {
                v2 = 0;
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
            v2 = (v2 & 0xffffffffffffff00) | 1;
        }
        v3 = v3 + 8;
    } while ((uint64_t)v1 << 3 != v3);
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
