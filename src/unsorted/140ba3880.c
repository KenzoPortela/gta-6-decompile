#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140ba3880.h"
#include "unsorted/140233970.h"
#include "unsorted/140ba38d0.h"
#include "unsorted/140ba38e0.h"
#include "unsorted/140ba38f0.h"

void sub_140ba3880(uint64_t a1, struct s_140ba3880_1 *a2)
{
    uint64_t v1;

    if (a2 == NULL) {
        return;
    }
    v1 = a1 & 0xfffffffffffffff0;
    sub_140ba38e0(a2);
    a2->f0x48_64 = v1;
    a2->f0x50_32 = 1;
    sub_140ba38f0(a2);
    sub_140ba38d0(a2); return;
}
