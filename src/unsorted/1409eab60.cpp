#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1409eab60.h"
#include "unsorted/14000aa70.h"
#include "unsorted/1401f26d0.h"
#include "unsorted/140969c00.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145238040.h"
#include "unsorted/14523c810.h"

struct class_1465009c0 *class_1465009c0::deleting_dtor(uint32_t a2)
{
    sub_1409eab90(this);
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void sub_1409eab90(struct class_1465009c0 *a1)
{
    int32_t v1;

    v1 = a1->f0xc0_32;
    if (v1 >= 0) {
        sub_1409eabc0((uint32_t)v1);
    }
    sub_14523c920(a1);
    ((struct class_1465004b0 *)((struct class_1465004b0 *)a1))->dtor(); return;
}

void sub_1409eabc0(uint32_t a1)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_148fc30f8;
    *(uint32_u *)&g_148fc30f8 = v1 + 1;
    *(uint32_u *)(g_148fc01c8 + (uint64_t)*(uint32_u *)&g_148fc30f4 * 4008 + ((uint64_t)v1 << 2) + 40) = a1;
    return;
}
