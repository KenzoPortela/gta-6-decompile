#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1412316b0.h"
#include "americas/src/sub_story/game/system/system_14011cb40.h"

void sub_1412316b0(uint64_t a1, uint64_t a2, uint64_t a3)
{
    sub_1412316f0(&g_1487b3358, a1, a3, ((uint32_t)a3 & 0xf) | ((uint32_t)(a2 >> 28) & 0x3f0) | (uint16_t)((uint32_t)a2 << 10)); return;
}

void sub_1412316f0(struct s_1412316f0_0 *a1, uint64_t a2, uint8_t a3, uint32_t a4)
{
    uint64_t v1, v6;
    void *v2, *v3;
    uint32_t v4, v5;

    v1 = a1->f0x6c_32;
    v2 = (void *)a1 + ((v1 << 12) + (v1 << 3));
    v3 = v2 + 116;
    v4 = *(uint32_u *)v3;
    v5 = v4 + 1;
    if (v5 <= 511) {
        *(uint32_u *)v3 = v5;
        v6 = (uint64_t)v2 + 112 + ((uint64_t)v4 << 3);
        *(uint32_u *)(v6 + 8) = a3 | (((uint32_t)(a2 >> 24) & 0xfff00) | ((uint32_t)a2 << 20));
        *(uint32_u *)(v6 + 12) = a4;
    }
    return;
}
