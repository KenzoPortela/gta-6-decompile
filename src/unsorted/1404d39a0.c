#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1404d39a0.h"
#include "unsorted/140001000.h"
#include "unsorted/1455db8cc.h"

void sub_1404d39a0(struct s_1404d39a0_0 *a1, void *a2)
{
    uint32_t v1;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v1 = a1->f0x4_32;
    }
    *(uint32_u *)a2 = v1;
    return;
}
