#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14111f840.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/1409b15d0.h"
#include "unsorted/141158ad0.h"
#include "unsorted/1420135e0.h"

void sub_14111f840(uint64_t a1, uint64_t a2, uint64_t a3, uint32_t a4)
{
    uint32_t local_14;
    uint64_t local_10;
    uint64_t local_8;
    uint8_t stack_arg_0[8];

    local_14 = a4;
    local_8 = a3;
    local_10 = a2;
    sub_14111f880(&local_10, &local_8, &local_14, stack_arg_0);
    return;
}

void sub_14111f880(void *a1, void *a2, void *a3, void *a4)
{
    struct s_14111f880_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7, *v8;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148568a78));
    if (v1 == NULL) {
        return;
    }
    if (v1->f0xc_32 == v1->f0x10_32) {
        return;
    }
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
            v8 = ((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            ((struct class_1463eb980 *)((struct class_1463eb980 *)v8))->ctor(((struct s_140051d40_34 *)(*(uint64_u *)a1)), ((struct s_1400016d0_33 *)(*(uint64_u *)a2)), *(uint32_u *)a3, *(uint32_u *)a4);
            sub_141158ad0(((struct s_140086830_43 *)(v8))); return;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}
