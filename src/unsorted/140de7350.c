#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140de7350.h"
#include "unsorted/140001000.h"
#include "unsorted/14002c7f0.h"
#include "unsorted/1400601e0.h"
#include "unsorted/140392de0.h"
#include "unsorted/14076ac80.h"
#include "unsorted/140c3c430.h"
#include "unsorted/140dcd840.h"
#include "unsorted/1417b7900.h"
#include "unsorted/143b1efa0.h"
#include "unsorted/143b4a500.h"
#include "unsorted/144de7c70.h"
#include "unsorted/1453defa0.h"

int8_t sub_140de7350(void)
{
    sub_140de7370(*(uint64_u *)&g_14aad3cd0);
    return 1;
}

void sub_140de7370(struct s_140de7370_0 *a1)
{
    uint32_t v1, v11;
    uint64_t v2, v5;
    struct s_140de7370_32 *v3;
    struct s_140c3c8c0_2 *v4;
    uint16_t v6;
    void *v7, *v8, *v9;
    struct s_140c3c8c0_0 *v10;

    a1->f0xa8_8 = a1->f0xa8_8 + 1;
    a1->f0xa4_32 = 0;
    if (a1->f0x74_32 == 0) {
        a1->f0xa8_8 = a1->f0xa8_8 - 1;
        return;
    }
    v1 = 0;
    do {
        v2 = (uint64_t)v1 << 3;
        v3 = *(ptr_u *)(a1->f0x78_64 + v2);
        v4 = (struct s_140c3c8c0_2 *)sub_144de7c70(v3->f0x5c4_32);
        if (v4 == NULL) goto continue_b13;
        if ((v3->f0x5c2_8 & 0x40) == 0) goto continue_b13;
        v5 = sub_140392de0(v4, v3);
        v6 = v3->f0x5c2_16;
        v3->f0x5c2_16 = v6 & 0xffbf;
        if ((uint8_t)v5 == 0) {
            sub_143b1f950(a1, v3);
            v7 = (void *)a1->f0x78_64;
            v8 = v7 + v2;
            v9 = v8 + 8;
            memmove(v8, v9, v7 + ((uint64_t)a1->f0x74_32 << 3) - (uint64_t)v9);
            a1->f0x74_32 = a1->f0x74_32 - 1;
            v3->f0x5c2_8 = v3->f0x5c2_8 & 0xdf;
            v1 = v1 - 1;
        } else {
            v3->f0x5c2_16 = ((uint32_t)v6 & 0xffffff3f) | 0x80;
            if ((uint8_t)sub_1453df180(v3->f0x5e0_16, v3->f0x5e8_64) != 0) {
                v10 = (struct s_140c3c8c0_0 *)v3->f0x5f0_64;
                if (v10 != NULL) {
                    sub_140c3c8c0(v10, v3->f0x0_32, v4);
                }
                sub_1417b7900((void *)v3 + 1504, v3->f0x0_32, v4);
            }
            if ((int8_t)v3->f0x5c0_8 > -1) goto continue_b13;
            if ((uint8_t)sub_143b4a500(a1, v3) == 0) {
                a1->f0xa4_32 = a1->f0xa4_32 + 1;
            }
        }
    continue_b13:
        v11 = v1 + 1;
        v1 = v11;
    } while (v1 < a1->f0x74_32);
    a1->f0xa8_8 = a1->f0xa8_8 - 1;
    return;
}
