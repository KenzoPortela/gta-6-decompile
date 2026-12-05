#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14082e1a0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/14515d910.h"

int8_t sub_14082e1a0(uint32_t a1)
{
    struct s_14082e1a0_32 *v1;
    int32_t v2;
    uint8_t v3;
    void *v4;
    uint64_t v5;
    struct s_14082e1a0_33 *v6;

    v1 = (struct s_14082e1a0_32 *)sub_14515d910(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x94_32;
    v3 = 1;
    if (v2 < 1) {
        return v3;
    }
    v4 = (void *)v1->f0x98_64;
    v5 = 0;
    do {
        v6 = *(ptr_u *)(v4 + (v5 << 3));
        if (v6 != NULL && v6->f0x13c_8 == 0) {
            return 0;
        }
        v5 = v5 + 1;
    } while ((uint32_t)v2 != v5);
    return v3;
}
