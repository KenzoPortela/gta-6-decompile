#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140320cf0.h"
#include "unsorted/140001000.h"
#include "unsorted/1429688a0.h"
#include "unsorted/144e72170.h"
#include "unsorted/1451db530.h"
#include "unsorted/14522cf70.h"

uint128_t sub_140320cf0(struct s_140320cf0_0 *a1)
{
    uint128_t v1;
    struct s_14522cf70_0 *v2;

    if (sub_1451db530(a1->f0x9c_32) != 0) {
        v1 = (uint128_t)as_u32(a1->f0x5c_f32 + 1.0f);
    } else {
        v2 = (struct s_14522cf70_0 *)sub_144e726b0(a1->f0x9c_32);
        if (v2 != NULL) {
            return sub_14522cf70(v2);
        }
        v1 = 0x3f800000;
    }
    return v1;
}
