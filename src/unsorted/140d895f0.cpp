#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140d895f0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140095a70.h"
#include "unsorted/1400bf270.h"
#include "unsorted/140151bb0.h"
#include "unsorted/1402a8370.h"
#include "unsorted/1403d5df0.h"
#include "unsorted/145247960.h"

void class_1462e74d0::vf64(uint64_t a2)
{
    struct s_140d895f0_32 *v1;

    if (((uint8_t)a2 & 1) != 0 && this->f0x28_64 != 0) {
        v1 = (struct s_140d895f0_32 *)this->f0x110_64;
        if (v1->f0x150_8 == 1) {
            sub_140d89650(((void *)(v1->f0x168_64)), v1->f0x170_16);
            a2 = (uint32_t)a2;
        }
    }
    ((struct class_1462e68f0 *)((struct class_1462e68f0 *)this))->vf64(a2); return;
}

void sub_140d89650(void *a1, uint32_t a2)
{
    uint64_t v1, v2;
    uint32_t v3, v5;
    struct s_140d89650_32 *v4;
    uint32_t local_2c;

    if (a2 == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = *(uint64_u *)(((char *)(a1)) + v1);
        local_2c = 0x3fffff;
        sub_1400bf810(v2, &local_2c, 0);
        v3 = local_2c;
        if ((~v3 & 0x3fffff) == 0) goto continue_b6;
        v4 = (struct s_140d89650_32 *)sub_145248630(v3);
        if (v4 == NULL) goto continue_b6;
        v4->f0xc8_32 = v4->f0xc8_32 - 1;
        v5 = v4->f0x8c_32;
        if (v5 != -1) {
            sub_1403d5df0(((struct s_140052c00_37 *)((uint64_t)v5 * 56 + *(uint64_u *)&g_1476765e8)));
        }
    continue_b6:
        v1 = v1 + 8;
    } while ((uint64_t)a2 << 3 != v1);
    return;
}
