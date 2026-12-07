#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1438c1690.h"
#include "americas/src/sub_story/game/peds/peds_141045f60.h"

void sub_1438c1690(struct class_1465176b0 *a1)
{
    uint64_t v1;
    uint32_t v2;

    if (__builtin_expect(!!((a1->f0x100_8 & 0x10) == 0), 0)) {
        return;
    }
    do {
        a1 = (struct class_1465176b0 *)a1->f0x18_64;
        if (a1 == NULL) {
            return;
        }
    } while ((a1->f0xd0_32 & 0x7ff) != 7);
    v1 = a1->f0x130_64;
    if (!((v1 >> 12) & 1)) {
        a1->f0x130_64 = v1 | 0x1000;
    }
    v2 = a1->f0x1c0_32;
    if (__builtin_expect(!!((v2 >> 8) & 1), 0)) {
        a1->f0x1c0_32 = v2 & 0xfffffeff;
    }
    return;
}
