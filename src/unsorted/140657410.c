#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140657410.h"
#include "unsorted/140004380.h"
#include "unsorted/1401807d0.h"
#include "unsorted/140203d10.h"
#include "unsorted/141b7b630.h"
#include "unsorted/14330f8a0.h"
#include "unsorted/1453581c0.h"

void sub_140657410(struct class_1463f1b30 *a1, struct s_140657410_1 *a2, uint32_t a3)
{
    uint8_t local_48[12];
    uint8_t local_38[24];
    uint8_t local_20[32];

    *(ptr_u *)local_38 = a1;
    *(uint32_u *)&local_38[8] = a3;
    *(uint64_u *)&local_38[16] = 1;
    *(ptr_u *)local_20 = local_38;
    *(ptr_u *)&local_20[8] = (void *)sub_143310100;
    *(ptr_u *)&local_20[16] = (void *)sub_141b7b630;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    *(uint64_u *)local_48 = a2->f0x0_64;
    *(uint32_u *)&local_48[8] = a2->f0x8_32;
    sub_1453581c0(a1, local_48, local_20);
    return;
}
