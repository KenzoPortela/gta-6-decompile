#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1409ac3f0.h"
#include "unsorted/140001000.h"
#include "unsorted/14014ede0.h"
#include "unsorted/1409ac430.h"
#include "unsorted/144e24670.h"

int32_t sub_1409ac3f0(struct s_1409ac3f0_0 *a1, struct s_1409ac3f0_1 *a2)
{
    struct s_1409ac430_0 *v1;

    v1 = (struct s_1409ac430_0 *)sub_144e24670(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    return sub_1409ac430(v1, a2->f0x2_16, a2->f0x4_8);
}
