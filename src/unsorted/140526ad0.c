#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140526ad0.h"
#include "unsorted/14002fb50.h"
#include "unsorted/140526b10.h"

void sub_140526ad0(struct s_140526ad0_0 *a1)
{
    uint64_t v1;

    if (a1->f0x8_16 != 0) {
        v1 = 0;
        do {
            sub_140526b10(*(uint64_u *)(a1->f0x0_64 + (v1 << 3)));
            v1 = v1 + 1;
        } while (v1 < a1->f0x8_16);
    }
    return;
}
