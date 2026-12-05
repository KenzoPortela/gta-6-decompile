#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14020c380.h"
#include "unsorted/140107ca0.h"
#include "unsorted/144d9a260.h"

void sub_14020c380(struct class_14655ce30 *a1)
{
    uint64_t v1;

    v1 = a1->f0x8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
        a1->f0x8_64 = 0;
        a1->f0x10_32 = 0;
    }
    return;
}
