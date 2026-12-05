#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140dc0a20.h"
#include "unsorted/140049600.h"
#include "unsorted/144ec8bd0.h"
#include "unsorted/144fb3d10.h"

int8_t sub_140dc0a20(int32_t a1, uint32_t a2)
{
    uint128_t v1;
    struct s_140dc0a20_32 *v2;

    if (*(int32_u *)&g_147c32c40 > a1) {
        return 0;
    }
    ((struct s_144fb3e40_16 * (*)(FD_ANYARGS))sub_144fb3e40)(a2,   &v1);
    if (!(as_f32((uint32_t)v1) > *(float_u *)&g_147c32c48)) {
        v2 = (struct s_140dc0a20_32 *)sub_144ec8c40(a2);
        if (v2 != NULL) {
            if ((double)v2->f0xa4_f32 > 0.8) {
                return 0;
            }
        }
        return 1;
    }
    return 0;
}
