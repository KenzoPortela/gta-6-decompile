#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14049be70.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140031d50.h"
#include "unsorted/140487310.h"
#include "unsorted/144db5e10.h"

void sub_14049be70(struct s_14049be70_0 *a1)
{
    sub_14049be90(a1->f0x20_64, a1->f0x9c_32); return;
}

int8_t sub_14049be90(struct s_14049be90_0 *a1, uint32_t a2)
{
    struct s_14049be90_32 *v1;
    uint8_t v2, v3;
    struct s_14049be90_33 *v4;

    v1 = (struct s_14049be90_32 *)sub_144db6340(a2);
    v2 = v1->f0x6b0_8;
    if (__builtin_expect(!!((int8_t)v2 < 0), 0)) {
        v3 = 3;
    } else {
        v3 = 1;
        if (v2 > 63 || (a1->f0x406_8 & 0x40) != 0) {
            return v3;
        }
        v4 = *(ptr_u *)a1->f0xf8_64;
        if (v4->f0x216_16 == 0xffff || v4->f0x21a_16 == 0xffff) {
            if ((v4->f0x222_16 != 0xffff && v4->f0x224_16 != 0xffff) || (v4->f0x242_16 != 0xffff && v4->f0x244_16 != 0xffff) || (v4->f0x24e_16 != 0xffff && v4->f0x250_16 != 0xffff) || (v4->f0x258_16 != 0xffff && v4->f0x25a_16 != 0xffff && v4->f0x25c_16 != 0xffff) || (v4->f0x45a_16 != 0xffff && v4->f0x45c_16 != 0xffff)) {
                return v3;
            }
            if (v4->f0x27c_16 == 0xffff || v4->f0x27e_16 == 0xffff) {
                v3 = 2;
            }
        }
    }
    return v3;
}
