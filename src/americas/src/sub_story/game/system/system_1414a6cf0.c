#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1414a6cf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"

void sub_1414a6cf0(void *a1, uint32_t a2, uint32_t a3, struct s_1414a6cf0_3 *a4, uint32_t a5)
{
    uint32_t v1, v4, v7;
    void *v2, *v3;
    uint8_t v5;
    struct s_1414a6cf0_32 *v6;

    v1 = a5;
    if (a2 > 116) {
        return;
    }
    v2 = a1 + (uint64_t)a2 * 12;
    *(uint32_u *)v2 = a3;
    v3 = v2 + 4;
    *(uint32_u *)v3 = *(uint32_u *)v3 + 1;
    if (a4 == NULL) {
        v4 = 0x1ffff;
    } else {
        v5 = a4->f0x30_8;
        v6 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v5 << 3));
        v7 = (uint32_t)(((uint64_t)a4 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
        v4 = (((uint32_t)v5 & 0x1f) << 17) | v7 | ((*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) << 5) & 0xffc00000);
    }
    *(uint32_u *)(v2 + 8) = v4;
    if (v1 != -1) {
        *(uint32_u *)v3 = v1;
    }
    return;
}
