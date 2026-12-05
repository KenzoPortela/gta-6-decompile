#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14053c8f0.h"
#include "unsorted/140001000.h"
#include "unsorted/144eda820.h"
#include "unsorted/144f39a00.h"
#include "unsorted/1453d8250.h"

uint64_t sub_14053c8f0(struct s_14053c8f0_0 *a1)
{
    uint64_t rbx;
    struct s_14053c8f0_32 *v1;
    uint8_t v2, v3, v5;
    uint64_t v4, v6;

    v1 = (struct s_14053c8f0_32 *)sub_144f3a220(a1->f0xf4_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = a1->f0xc5_8;
    a1->f0xc4_8 = (a1->f0xc4_8 & 0x7f) | (v2 << 7);
    v3 = (v2 & 0xf8) | ((uint8_t)(((rbx & 0xffffffffffffff00) | v2) << 1) & 4);
    a1->f0xc5_8 = v3;
    v1 = (struct s_14053c8f0_32 *)sub_144eda820(v1->f0x9c_32);
    if (v1 != NULL) {
        v4 = sub_1453d8250(v1, 0, 1, 1);
        if ((uint8_t)v4 != 0) {
            v5 = v3 | 1;
            v6 = ((uint64_t)(uint32_t)((rbx & 0xffffffffffffff00) | v3) & 0xffffffffffffff00) | v5;
            a1->f0xc5_8 = v5;
            if ((*(uint8_t *)((void *)v1 + 61) & 0x18) == 0) {
                v1 = (struct s_14053c8f0_32 *)v6;
            } else {
                a1->f0xc5_8 = v3 | 3;
                v1 = (struct s_14053c8f0_32 *)v6;
            }
        } else {
            v1 = (struct s_14053c8f0_32 *)v4;
        }
    }
    return (uint64_t)v1;
}
