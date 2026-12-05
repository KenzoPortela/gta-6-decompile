#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1400406a0.h"
#include "unsorted/1400095e0.h"

void sub_1400406a0(struct s_1400406a0_0 *a1)
{
    uint64_t v1, v4, v7;
    uint32_t v2;
    void *v3, *v5;
    int32_t v6;

    if (*(uint64_u *)&g_14927f9c8 == (uint64_t)a1) {
        return;
    }
    v1 = *(uint32_u *)&g_14927f9f8;
    *(ptr_u *)&g_14927f9c8 = a1;
    memset(g_14927f9fc, 0, v1 << 2);
    *(uint64_u *)g_14927fa20 = 0x6400000064;
    *(uint64_u *)(g_14927fa20 + 8) = 0x6400000064;
    *(uint64_u *)&g_14927fa30 = 0x6400000064;
    *(uint32_u *)&g_14927fa38 = 100;
    if (a1 == NULL) {
        return;
    }
    v2 = a1->f0x4_32;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)a1->f0x8_64;
    v4 = 0;
    do {
        v5 = v3 + v4;
        v6 = *(uint32_u *)v5;
        if (v6 <= 6) {
            v7 = (uint64_t)(uint32_t)v6 << 2;
            *(uint32_u *)(g_14927f9fc + v7) = *(uint32_u *)(v5 + 4);
            *(uint32_u *)(g_14927fa20 + v7) = *(uint32_u *)(v5 + 8);
        }
        v4 = v4 + 12;
    } while (((uint64_t)v2 << 2) + ((uint64_t)v2 << 3) != v4);
    return;
}
