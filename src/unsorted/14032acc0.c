#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14032acc0.h"
#include "unsorted/140032130.h"
#include "unsorted/14010ae60.h"
#include "unsorted/142bb4390.h"
#include "unsorted/1450f2b70.h"

void sub_14032acc0(struct s_14032acc0_0 *a1, struct s_14032acc0_1 *a2, float a3, void *a4)
{
    uint8_t v1;

    a1->f0x4_32 = as_u32(a3);
    a1->f0x78_64 = (uint64_t)sub_142bb4390;
    a1->f0x80_32 = 0;
    a1->f0x84_16 = 1280;
    a1->f0x90_32 = as_u32(a3);
    a1->f0x98_64 = (uint64_t)a4;
    a1->f0xa0_64 = (uint64_t)a1 + 184;
    if (a2 == NULL) {
        sub_1450f6bb0((void *)a1 + 120); return;
    }
    v1 = a1->f0x82_8 + 1;
    a1->f0x82_8 = v1;
    *(ptr_u *)((void *)a1 + ((uint64_t)v1 << 3) + 128) = a2;
    a2->f0x8_16 = a2->f0x8_16 + 1;
    sub_1450f6bb0((void *)a1 + 120); return;
}
