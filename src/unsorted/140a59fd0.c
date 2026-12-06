#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140a59fd0.h"
#include "unsorted/1400552e0.h"
#include "unsorted/140127200.h"
#include "unsorted/14018d860.h"
#include "unsorted/140a5a0b0.h"
#include "unsorted/140bee0b0.h"
#include "unsorted/1411763c0.h"
#include "unsorted/145320c60.h"
#include "unsorted/1456e9ed0.h"

void sub_140a59fd0(uint128_t a1)
{
    struct s_145320c60_0 *v1;
    uint128_t v2, v3;

    v1 = *(ptr_u *)&g_14759a118;
    if (*(uint8_t *)&g_149e2ff10 == 1) {
        if (v1 != NULL) {
            sub_145320c60(v1, 0x20e8d2b3, a1);
            if (*(uint32_u *)&g_14759a1b8 == 10) {
                if (((void * (*)(FD_ANYARGS))sub_140127200)(*(uint64_u *)&g_14ab5cdf8, 179)   == 0) {
                    v2 = 0;
                    v3 = 0x3f800000;
                } else {
                    v2 = 0x3f800000;
                    v3 = 0;
                }
                sub_145320c60(v1, 0x6bdbac89, v2);
                sub_145320c60(v1, 0xa7790120, v3);
            }
        }
        sub_1456e9ed0();
    } else if (v1 != NULL) {
        sub_141176720(*(uint32_u *)&g_14759a1b8);
    }
    sub_140a5a0b0(1);
    sub_140a5a0b0(2); return;
}
