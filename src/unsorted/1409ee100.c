#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1409ee100.h"
#include "unsorted/140001000.h"
#include "unsorted/1402a1950.h"
#include "unsorted/144f39a00.h"
#include "unsorted/1450a9db0.h"

int8_t sub_1409ee100(struct s_1409ee100_0 *a1)
{
    struct s_1409ee100_33 *v1;
    struct s_1409ee100_34 *v2;

    if ((a1->f0xd0_32 & 0x1fc0000) != 0x80000) {
        return 0;
    }
    if (sub_144f3a1d0(*(uint32_u *)(a1->f0x10_64 + 156)) != 0) {
        v1 = (struct s_1409ee100_33 *)sub_1450aae30(a1);
        if (v1 != NULL) {
            v2 = (struct s_1409ee100_34 *)v1->f0x28_64;
            if (v2 != NULL) {
                return v2->f0x4_32 == 9;
            }
        }
    }
    return 0;
}
