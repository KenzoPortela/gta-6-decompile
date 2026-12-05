#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1404699e0.h"
#include "unsorted/140001000.h"
#include "unsorted/1455db8cc.h"

void sub_1404699e0(void *a1, uint64_t a2)
{
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        a2 = (uint32_t)a2;
    }
    *(uint32_u *)a1 = a2;
    return;
}
