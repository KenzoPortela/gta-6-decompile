#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145efd9d0.h"
#include "americas/src/sub_story/game/script/script_1400c71e0.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"

void *sub_145efd9d0(struct s_145efd9d0_0 *a1)
{
    struct s_145efd9d0_32 *v1, *v3, *v4;
    void *v2;

    v1 = (struct s_145efd9d0_32 *)a1->f0x5c0_64;
    if ((void *)&a1->f0x5c0_64 == v1) {
        ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146dd5b58, 1, __noarg, 401, 0xfa7f0d6e, 3, 8);
        v2 = NULL;
    } else {
        v3 = (struct s_145efd9d0_32 *)v1->f0x0_64;
        v4 = (struct s_145efd9d0_32 *)v1->f0x8_64;
        v3->f0x8_64 = (uint64_t)v4;
        v4->f0x0_64 = (uint64_t)v3;
        v1->f0x8_64 = (uint64_t)v1;
        v1->f0x0_64 = (uint64_t)a1 + 1488;
        v1->f0x8_64 = a1->f0x5d8_64;
        a1->f0x5d8_64 = (uint64_t)v1;
        *(ptr_u *)v1->f0x8_64 = v1;
        a1->f0x5e0_64 = a1->f0x5e0_64 + 1;
        v2 = (void *)v1 + 16;
    }
    return v2;
}
