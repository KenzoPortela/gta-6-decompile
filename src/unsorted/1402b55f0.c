#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1402b55f0.h"
#include "unsorted/14003aff0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1428df390.h"
#include "unsorted/145088850.h"
#include "unsorted/145180bd0.h"

__regs_t sub_1402b55f0(uint32_t a1, uint128_t a2)
{
    uint128_t xmm0;
    struct s_1402b55f0_32 *v1;
    uint64_t v2;

    v1 = (struct s_1402b55f0_32 *)sub_1402b5650(a1);
    if (v1 != NULL) {
        v1 = (struct s_1402b55f0_32 *)sub_145180bd0(v1);
        if (v1 != NULL) {
            v2 = sub_1450903f0(v1->f0x14_32);
            if ((uint8_t)v2 != 0) {
                return __tailcall(sub_1402b5660(v1, a2));
            }
            v1 = (struct s_1402b55f0_32 *)v2;
        }
    }
    return __regs(  (uint64_t)v1,   xmm0);
}

uint64_t sub_1402b5650(uint32_t a1)
{
    return sub_1428dfd70(a1);
}

uint128_t sub_1402b5660(struct s_1402b5660_0 *a1, uint128_t a2)
{
    uint128_t v1;

    v1 = ~insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)a2))), 0, 32);
    a1->f0x20_32 = v1;
    return v1;
}
