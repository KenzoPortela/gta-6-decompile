#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1404864c0.h"
#include "americas/src/sub_story/game/system/system_140457040.h"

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

void sub_140486500(struct s_140486500_0 *a1)
{
    ((void (*)(FD_ANYARGS))sub_140486530)(a1->f0x18_64, a1->f0xc0_64);
    a1->f0x1be_8 = (a1->f0x1be_8 & 0xfa) + 1;
    return;
}

void sub_140486530(void *a1)
{
    if (__builtin_expect(!!(a1 != NULL), 0)) {
        VCALL(a1, 24)(a1); return;
    }
    return;
}
