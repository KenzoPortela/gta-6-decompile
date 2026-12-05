#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140de83e0.h"
#include "unsorted/140003730.h"
#include "unsorted/14000aa70.h"
#include "unsorted/1400c8190.h"
#include "unsorted/140a6c450.h"
#include "unsorted/145026bd0.h"

void sub_140de83e0(struct class_1462e6510 *a1, struct s_140de83e0_1 *a2)
{
    uint32_t v1;
    uint64_t v2;
    uint8_t v3;
    struct s_140de83e0_32 *v4;

    v1 = a2->f0x18_32;
    if (v1 == 0) {
        return;
    }
    v2 = class_1462e6510__vf36(a1);
    if (v2 != 0) {
        v3 = *(uint8_t *)(v2 + *(uint8_t *)&g_14abc3b60 + 192);
        if (v3 != 255) {
            v4 = *(ptr_u *)(v2 + ((uint64_t)v3 << 3) + 16);
            if (v4 != NULL) {
                sub_140a6c450(v4->f0x20_64, v1);
                a2->f0x18_32 = 0;
            }
        }
    }
    return;
}
