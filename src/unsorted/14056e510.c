#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14056e510.h"
#include "unsorted/140001000.h"
#include "unsorted/145305850.h"
#include "unsorted/1455db8cc.h"

int8_t class_14653d680__vf7(uint64_t a1, uint32_t a2)
{
    uint32_t local_14;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        local_14 = 0;
    }
    sub_145305850(&local_14);
    return (local_14 >> (a2 & 0x1f)) & 1;
}
