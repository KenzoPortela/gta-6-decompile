#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14066f080.h"
#include "unsorted/140233970.h"
#include "unsorted/140ba38d0.h"
#include "unsorted/140ba38e0.h"
#include "unsorted/140ba38f0.h"

void sub_14066f080(uint64_t a1, struct s_14066f080_1 *a2)
{
    uint64_t v1;

    if (a2 != NULL) {
        v1 = a1 & 0xfffffffffffffff0;
        sub_140ba38e0(a2);
        a2->f0x48_64 = v1;
        a2->f0x50_32 = 1;
        sub_140ba38f0(a2);
        sub_140ba38d0(a2); return;
    }
    return;
}
