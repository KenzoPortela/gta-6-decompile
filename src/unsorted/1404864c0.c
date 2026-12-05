#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1404864c0.h"
#include "unsorted/140457040.h"

uint64_t sub_1404864c0(struct s_1404864c0_0 *a1)
{
    uint64_t v1;

    sub_140486500(a1);
    v1 = sub_1404864f0((void *)a1 + 448);
    a1->f0x300_8 = 0;
    return v1;
}

uint64_t sub_1404864f0(void *a1)
{
    return memset(a1, 0, 320);
}

int8_t sub_140486500(struct s_140486500_0 *a1)
{
    uint8_t v1;

    sub_140486530(a1->f0x18_64, a1->f0xc0_64);
    v1 = (a1->f0x1be_8 & 0xfa) + 1;
    a1->f0x1be_8 = v1;
    return v1;
}

void sub_140486530(void *a1, uint64_t a2)
{
    if (__builtin_expect(!!(a1 != NULL), 0)) {
        VCALL(a1, 24)(a1, a2); return;
    }
    return;
}
