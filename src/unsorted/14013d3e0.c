#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14013d3e0.h"
#include "unsorted/1400682f0.h"

void class_146376da0__vf9(uint64_t a1, struct s_14013d3e0_1 *a2)
{
    struct s_14013d3e0_32 *v1;
    struct s_14013d3e0_33 *v2;
    uint32_t v3;
    int32_t v4;

    v1 = (struct s_14013d3e0_32 *)a2->f0x8_64;
    if (v1->f0x30_16 == 0) {
        return;
    }
    v2 = (void *)v1 + 32;
    v3 = 0;
    do {
        v4 = v3 + 1;
        *(uint32_u *)(v2->f0x8_64 + ((uint64_t)v3 << 6) + 48) = 0;
        if (v4 < v2->f0x10_16) {
            v3 = v4;
        } else {
            v3 = 0;
            v2 = NULL;
        }
    } while (v3 != 0 || v2 != NULL);
    return;
}
