#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140794c90.h"

void sub_140794c90(void)
{
    uint32_t v1;
    uint64_t v2, v3, v4;

    v1 = *(uint32_u *)&g_14a031824;
    if (__builtin_expect(!!(v1 <= 299), 1)) {
        v2 = (uint64_t)v1 * 368;
        for (;;) {
            *(uint64_u *)(g_14a031828 + v2) = 32;
            *(uint64_u *)(g_14a0318b0 + v2) = 16;
            *(uint64_u *)(g_14a0318f8 + v2) = 16;
            *(uint64_u *)(g_14a031940 + v2) = 16;
            *(uint32_u *)(g_14a031988 + v2) = 0xffffffff;
            *(uint64_u *)(g_14a03198c + v2) = 0x41200000;
            *(uint16_u *)(g_14a031994 + v2) = 0;
            if (v2 == 0x1add0) {
                *(uint32_u *)&g_14a031824 = 300;
                return;
            }
            v2 = v2 + 368;
        }
    }
    if (v1 != 300) {
        v3 = (uint64_t)v1 * 368 + 0xfffffffffffe50c0;
        v4 = 0;
        do {
            *(uint64_u *)(g_14a04c880 + v4) = 16;
            *(uint64_u *)(g_14a04c838 + v4) = 16;
            *(uint64_u *)(g_14a04c7f0 + v4) = 16;
            *(uint64_u *)(g_14a04c768 + v4) = 32;
            v4 = v4 + 368;
        } while (v3 != v4);
    }
    *(uint32_u *)&g_14a031824 = 300;
    return;
}
