#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1411638e0.h"
#include "unsorted/1400b28f0.h"
#include "unsorted/140888be0.h"
#include "unsorted/141163920.h"

int8_t sub_1411638e0(struct s_1411638e0_0 *a1, struct class_1466a5770 *a2)
{
    uint64_t v1;

    v1 = a1->f0x17b8_64;
    if (v1 == (uint64_t)a2) {
        sub_141163920(a1);
        a1->f0x17b8_64 = 0;
    }
    return v1 == (uint64_t)a2;
}
