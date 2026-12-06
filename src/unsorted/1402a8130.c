#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1402a8130.h"
#include "unsorted/140051d40.h"
#include "unsorted/14501c6b0.h"

int8_t sub_1402a8130(struct s_1402a8130_0 *a1)
{
    return sub_1402a8140(a1->f0x30_8, a1->f0x9c_32);
}

int8_t sub_1402a8140(uint8_t a1, uint32_t a2)
{
    struct s_1402a8140_32 *v1;
    uint8_t v2;

    if (a1 != 3) {
        return 1;
    }
    v1 = (struct s_1402a8140_32 *)sub_14501d0a0(a2);
    if (v1 == NULL || v1->f0x15c_32 == 0x1ffff) {
        v2 = 1;
    } else {
        v2 = 3;
    }
    return v2;
}
