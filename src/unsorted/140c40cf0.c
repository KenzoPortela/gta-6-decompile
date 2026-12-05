#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140c40cf0.h"
#include "unsorted/140005030.h"
#include "unsorted/144da4560.h"
#include "unsorted/144dda430.h"

int32_t sub_140c40cf0(void *a1)
{
    uint64_t v1;

    sub_144ddab30(a1);
    v1 = sub_140c40d40(sub_144da4590(), __noarg);
    *(uint16_u *)a1 = v1;
    return v1;
}

void *sub_140c40d20(void *a1, void *a2)
{
    *(uint16_u *)a1 = 0xffff;
    sub_144ddb110(a1, *(uint16_u *)a2);
    return a1;
}

int32_t sub_140c40d40(struct s_140c40d40_0 *a1, uint64_t a2)
{
    uint32_t v1, v2, v4;
    void *v3, *v5;

    v1 = (a2 & 0xffffffffffff0000) | 0xffff;
    for (;;) {
        v2 = a1->f0x0_32;
        if (v2 > 767) break;
        v3 = (void *)a1 + ((uint64_t)v2 << 1);
        v4 = a1->f0x0_32;
        a1->f0x0_32 = v2 == v4 ? (uint32_t)*(uint16_u *)(v3 + 8) : v4;
        if (v2 == v4) {
            a1->f0x4_32 = a1->f0x4_32 + 1;
            mfence();
            v5 = v3 + 9224;
            if (*(uint16_u *)v5 != 0xffff) break;
            *(uint16_u *)v5 = 1;
            v1 = v2;
            break;
        }
    }
    return v1;
}
