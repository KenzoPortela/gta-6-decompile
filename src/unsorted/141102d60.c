#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141102d60.h"
#include "unsorted/14002c7f0.h"
#include "unsorted/140077680.h"
#include "unsorted/14049d9d0.h"
#include "unsorted/140571bc0.h"
#include "unsorted/140577ef0.h"
#include "unsorted/140759c40.h"
#include "unsorted/1409ab5e0.h"
#include "unsorted/141102e70.h"
#include "unsorted/141276650.h"

uint64_t sub_141102d60(struct s_141102d60_0 *a1)
{
    int32_t v1;
    uint32_t v2;

    v1 = a1->f0x4_32;
    if (v1 > -1) {
        v2 = (uint32_t)sub_140577ef0((uint32_t)v1);
        if (v2 != 2) {
            if (v2 != 3) {
                if (v2 == 4) {
                    sub_141276960(*(uint64_u *)&g_14aae3868, (uint32_t)v1, 1);
                }
            } else {
                sub_140077970(*(uint64_u *)&g_14aad3cd0, (uint32_t)v1, 1);
            }
        } else {
            sub_141102e70(*(uint64_u *)&g_14a922f10, (uint32_t)v1, 1);
        }
    }
    a1->f0x0_64 = 0xffffffff0001ffff;
    a1->f0x8_8 = 0;
    return 0xffffffff0001ffff;
}
