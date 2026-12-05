#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14109f340.h"
#include "unsorted/140001000.h"
#include "unsorted/1400601e0.h"
#include "unsorted/14049d9d0.h"
#include "unsorted/1404e2c40.h"
#include "unsorted/140ba28a0.h"
#include "unsorted/140c3c430.h"
#include "unsorted/140dcd840.h"
#include "unsorted/1417b7900.h"
#include "unsorted/141fcda00.h"
#include "unsorted/143b4a500.h"
#include "unsorted/1453defa0.h"

int8_t sub_14109f340(void)
{
    sub_14109f360(*(uint64_u *)&g_14aae3868);
    return 1;
}

void sub_14109f360(struct s_14109f360_0 *a1)
{
    uint64_t v1;
    struct s_14109f360_32 *v2;
    struct s_140ba2920_0 *v3;
    struct s_140c3c8c0_0 *v4;

    a1->f0xa8_8 = a1->f0xa8_8 + 1;
    a1->f0xa4_32 = 0;
    if (a1->f0x74_32 == 0) {
        a1->f0xa8_8 = a1->f0xa8_8 - 1;
        return;
    }
    v1 = 0;
    do {
        v2 = *(ptr_u *)(a1->f0x78_64 + (v1 << 3));
        v3 = (struct s_140ba2920_0 *)sub_1404e2c40(v2->f0x4f4_32);
        if (v3 == NULL) goto continue_b11;
        if ((v2->f0x4f2_8 & 0x40) == 0) goto continue_b11;
        sub_141fcda00(v3, v2);
        v2->f0x4f2_16 = ((uint32_t)v2->f0x4f2_16 & 0xffffff3f) | 0x80;
        if ((uint8_t)sub_1453df180(v2->f0x508_16, v2->f0x510_64) != 0) {
            v4 = (struct s_140c3c8c0_0 *)v2->f0x518_64;
            if (v4 != NULL) {
                sub_140c3c8c0(v4, v2->f0x0_32, v3);
            }
            sub_1417b7900((void *)v2 + 1288, v2->f0x0_32, v3);
        }
        if ((int8_t)v2->f0x4f0_8 > -1) goto continue_b11;
        if ((uint8_t)sub_143b4a500(a1, v2) == 0) {
            a1->f0xa4_32 = a1->f0xa4_32 + 1;
        }
    continue_b11:
        v1 = v1 + 1;
    } while (v1 < a1->f0x74_32);
    a1->f0xa8_8 = a1->f0xa8_8 - 1;
    return;
}
