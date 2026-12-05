#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140e6da70.h"
#include "unsorted/140001000.h"
#include "unsorted/14038d440.h"
#include "unsorted/14413bc00.h"
#include "unsorted/144f39a00.h"

void sub_140e6da70(struct s_140e6da70_0 *a1)
{
    int32_t v1;
    uint64_t v2;
    uint8_t v3;
    struct s_144151a00_1 *v4;

    if (((uint8_t)~a1->f0x12e8_32 & 3) != 0 || a1->f0x12e4_32 == 0) {
        return;
    }
    v1 = a1->f0x1004_32;
    if (v1 < 1) {
        return;
    }
    v2 = 0;
    do {
        v3 = *(uint8_t *)((void *)a1 + v2 + 4080);
        if (v3 > 18) {
            return;
        }
        v4 = (struct s_144151a00_1 *)sub_144f3a220(*(uint32_u *)((void *)a1 + 48 + ((uint32_t)((uint64_t)v3 * 3) << 6) + 16));
        if (v4 != NULL) {
            sub_144151a00(a1, v4, v3, (__clobbered_r9 & 0xffffffffffffff00) | 1);
        }
        v2 = v2 + 1;
    } while ((uint64_t)v1 != v2);
    return;
}
