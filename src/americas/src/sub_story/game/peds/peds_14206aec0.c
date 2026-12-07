#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14206aec0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6ab70.h"

void sub_14206aec0(void)
{
    uint64_t v1;
    void *v2;

    v1 = 0;
    do {
        *(uint32_u *)(g_14ab7f9c8 + v1) = 0;
        *(uint8_t *)(g_14ab7f9cc + v1) = 255;
        *(uint32_u *)(g_14ab7f9d0 + v1) = 0;
        *(uint64_u *)(g_14ab7fa00 + v1) = 0x3f80000000000000;
        *(uint32_u *)(g_14ab7fa08 + v1) = 0xffffffff;
        sub_140b6df90((void *)&g_14ab7fa10 + v1);
        *(uint128_u *)(g_14ab7fa98 + v1) = 0;
        *(uint32_u *)(g_14ab7faa8 + v1) = 0;
        *(uint64_u *)(g_14ab7faac + v1) = 0x3f8000003f800000;
        *(uint64_u *)(g_14ab7faac + v1 + 8) = 0x4040000040400000;
        *(uint8_t *)(g_14ab7fabc + v1) = 255;
        *(uint64_u *)(g_14ab7fac0 + v1) = 0x1ffff0001ffff;
        *(uint64_u *)(g_14ab7fac8 + v1) = 0xffffffff00000000;
        *(uint64_u *)(g_14ab7fad0 + v1) = 0;
        *(uint64_u *)(g_14ab7faf0 + v1) = 0;
        *(uint32_u *)(g_14ab7fb20 + v1) = 0xffffffff;
        v2 = (void *)g_14ab7fabd + v1;
        *(uint8_t *)v2 = (*(uint8_t *)v2 & 0x18) | 4;
        v1 = v1 + 512;
    } while (v1 != 0x4000);
    *(uint32_u *)&g_14ab839c8 = 0;
    *(uint64_u *)&g_14ab839c0 = 0;
    *(uint64_u *)&g_14ab839dc = 0xffffffff00000000;
    *(uint32_u *)&g_14ab839e4 = 0;
    *(uint8_t *)&g_14ab83a00 = 0;
    *(v256_u *)&g_14ab83a04 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14ab83a11 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14ab83a74 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14ab83a34 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14ab83a54 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14ab83a90 = v256(0, 0, 0, 0);
    return;
}
