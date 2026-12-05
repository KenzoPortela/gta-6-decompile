#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1400048a0.h"
#include "unsorted/140004880.h"

int32_t sub_1400048a0(struct s_1400048a0_0 *a1)
{
    struct s_140004880_0 *v1;
    uint16_t v2;
    void *v3;
    uint64_t v4;

    sub_140004880(a1);
    v1 = (struct s_140004880_0 *)a1->f0x1c0_64;
    if (v1 != NULL) {
        sub_140004880(v1);
    }
    v2 = a1->f0x1d8_16;
    if (v2 != 0) {
        v3 = (void *)a1->f0x1d0_64;
        v4 = 0;
        do {
            sub_140004880(*(uint64_u *)(v3 + v4));
            v4 = v4 + 8;
        } while ((uint32_t)v2 << 3 != v4);
    }
    a1->f0x1e0_64 = 0;
    a1->f0x1e8_32 = 0;
    a1->f0x200_64 = 0;
    a1->f0x208_32 = 0;
    return 0;
}
