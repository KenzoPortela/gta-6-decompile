#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1411cedb0.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/140e77600.h"
#include "unsorted/144e3bfa0.h"
#include "unsorted/144e8b4f0.h"
#include "unsorted/145290580.h"

void class_14659d460__vf5(uint64_t a1, void *a2)
{
    if (sub_144e8f430(a2 + 16, *(uint32_u *)&g_149e43fa4) != 0) {
        return;
    }
    sub_1411cede0(a2); return;
}

void *sub_1411cede0(void *a1)
{
    struct s_1411cede0_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7, *v8;

    if (sub_144e8f430(a1 + 16, *(uint32_u *)&g_149e43fa4) == 0) {
        v1 = *(ptr_u *)&g_14999e508;
        v2 = v1->f0x20_64;
        for (;;) {
            if ((uint32_t)v2 == 0xfffffe) break;
            v3 = (uint64_t)(uint32_t)v2 << 2;
            v4 = v1->f0x20_64;
            v5 = v2 == v4;
            v1->f0x20_64 = v5 ? (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000) : v4;
            if (v2 == v4) {
                v1->f0x10_32 = v1->f0x10_32 + 1;
                v6 = v1->f0x28_64 + v3;
                *(uint32_u *)v6 = *(uint32_u *)v6 | v1->f0x30_32;
                v7 = (void *)v1->f0x0_64;
                if (v7 == NULL) break;
                v8 = v7 + v1->f0x8_32 * (uint32_t)v2;
                if (v1->f0x18_64 != 0) {
                    sub_14004c030(v1, v8);
                }
                *(ptr_u *)v8 = (void *)&g_14659d460;
                *(uint128_u *)(v8 + 8) = 0;
                sub_145290d80(sub_144e3bfa0(a1), v8);
                return v8;
            }
            v2 = v5 ? v2 : v4;
        }
        __trap("bp");
    }
    return NULL;
}
