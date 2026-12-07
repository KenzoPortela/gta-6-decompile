#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145d546c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vfx/vfx_1413db260.h"

void sub_145d546c0(struct s_145d546c0_0 *a1, void *a2)
{
    uint8_t v1;
    struct s_145d546c0_32 *v2;
    uint32_t v3;
    uint8_t local_38[32];

    if (a1 != NULL) {
        if ((uint8_t)sub_1413db370(a1) != 0) {
            v1 = a1->f0x30_8;
            v2 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3));
            v3 = (uint32_t)(((uint64_t)a1 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
            *(uint32_u *)&local_38[16] = (((uint32_t)v1 & 0x1f) << 17) | v3 | ((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) << 5) & 0xffc00000);
            *(uint128_t *)local_38 = *(uint128_t *)a2;
            *(uint64_u *)&local_38[20] = 0x3f80000041000000;
            *(uint32_u *)&local_38[28] = 0;
            ((void (*)(FD_ANYARGS))sub_1413db420)(local_38, __noarg, __noarg);
        }
    }
    return;
}
