#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140118050.h"
#include "unsorted/140004b40.h"
#include "unsorted/14006e9a0.h"
#include "unsorted/1400b44f0.h"
#include "unsorted/144d9d700.h"
#include "unsorted/144d9d730.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/14535b5c0.h"

void sub_140118050(struct s_140118050_0 *a1, struct s_140118050_1 *a2)
{
    uint16_t v1, v2;

    sub_140004b40(&g_147f56698);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 32) = v256(0, 0, 0, 0);
    a1->f0x0_32 = 0x3f800000;
    a1->f0x14_32 = 0x3f800000;
    a1->f0x28_32 = 0x3f800000;
    if (a2 != NULL) {
        v1 = a2->f0x0_16;
        if (v1 != 0xffff) {
            v2 = a2->f0x2_16;
            if (v2 != 0xffff) {
                sub_1401180c0(v1, v2, a1);
            }
        }
    }
    sub_144d9dab0(&g_147f56698); return;
}

uint128_t sub_1401180c0(int16_t a1, int16_t a2, void *a3)
{
    return sub_144d9d730(sub_144d9d700(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(sub_14535b5c0((uint16_t)a1) + 56) + 272) + 144), (uint32_t)a2), a3);
}
