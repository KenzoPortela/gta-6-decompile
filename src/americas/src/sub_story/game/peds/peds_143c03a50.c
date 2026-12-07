#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143c03a50.h"

int8_t sub_143c03a50(uint32_t a1, void *a2)
{
    uint64_t rax;
    uint64_t v1, v2;
    struct s_143c03a50_32 *v3;
    struct s_143c03a50_33 *v4;

    if (a1 == 0) {
        rax = 0;
        return rax;
    }
    v1 = (uint64_t)a1 << 3;
    v2 = 0;
    do {
        v3 = *(ptr_u *)(a2 + v2);
        if (v3 == NULL) goto continue_b9;
        if (v3->f0x84_8 != 0) goto continue_b9;
        v4 = (struct s_143c03a50_33 *)v3->f0x38_64;
        if (v4 == NULL) goto continue_b9;
        rax = (rax & 0xffffffffffffff00) | 1;
        if (v4->f0x1c_8 != 0 || v4->f0x18_f32 > 0.0f || (v4->f0x2d_8 == 1 && v3->f0x83_8 != 0)) {
            return rax;
        }
    continue_b9:
        v2 = v2 + 8;
    } while (v1 != v2);
    rax = 0;
    return rax;
}
