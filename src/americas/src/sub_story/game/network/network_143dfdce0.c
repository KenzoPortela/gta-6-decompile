#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143dfdce0.h"
#include "americas/src/sub_story/game/network/network_143dddad0.h"

uint64_t sub_143dfdce0(struct s_143dfdce0_0 *a1)
{
    struct s_143dfdce0_32 *v1;
    struct s_143dfdce0_33 *v2;
    uint32_t v3, v9;
    struct s_143dfdce0_34 *v4;
    uint64_t v5;
    uint16_t v6;
    void *v7, *v8;

    v1 = (struct s_143dfdce0_32 *)a1->f0x0_64;
    v2 = (struct s_143dfdce0_33 *)v1->f0x0_64;
    v3 = v1->f0x8_32;
    v4 = (struct s_143dfdce0_34 *)v2->f0x20_64;
    if ((v4->f0x6c_8 & 0x1c) == 0) {
        a1->f0x14_32 = 1;
        v5 = *(uint64_u *)((void *)v2 + v3 * v2->f0x10_32 + 40);
        *(uint64_u *)a1->f0x8_64 = v5;
        return v5;
    }
    v6 = v4->f0x70_16;
    a1->f0x14_32 = (uint32_t)((uint64_t)v6 + 7) >> 3;
    v7 = (void *)a1->f0x8_64;
    v8 = (void *)v2 + v3 * v2->f0x10_32 + 40;
    if (v6 != 4) {
        return memcpy(v7, v8, v6);
    }
    v9 = *(uint32_u *)v8;
    *(uint32_u *)v7 = v9;
    return v9;
}
