#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1401291e0.h"
#include "unsorted/140007b80.h"
#include "unsorted/140100770.h"
#include "unsorted/140129260.h"
#include "unsorted/140129270.h"
#include "unsorted/140b7c840.h"
#include "unsorted/144fd5ee0.h"
#include "unsorted/1452d3cd0.h"

int8_t sub_1401291e0(struct s_1401291e0_0 *a1)
{
    struct s_1401291e0_32 *v1;
    uint64_t v2, v3, v4;

    if (a1->f0x10_64 == 0) {
        return 0;
    }
    v1 = (struct s_1401291e0_32 *)sub_140129260(a1);
    if (v1->f0x0_64 != 0 && v1->f0x8_64 != 0) {
        return 0;
    }
    if ((uint8_t)sub_1452d3cd0(&g_14abb6920) == 0) {
        return 0;
    }
    v2 = sub_144fd5ee0(a1);
    if ((uint8_t)v2 != 0) {
        return 1;
    }
    if (a1->f0x130_64 == 0) {
        v3 = VCALL(a1, 1)(a1);
        if ((uint8_t)sub_140b7cb70((uint32_t)v3) == 0) {
            return 0;
        }
    }
    v4 = sub_140129270(a1->f0xc_32, a1->f0x10_64);
    return (uint32_t)v4 == 0;
}
