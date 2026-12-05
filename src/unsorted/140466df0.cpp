#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140466df0.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/1400b0ec0.h"
#include "unsorted/140466780.h"
#include "unsorted/140466a70.h"
#include "unsorted/144ecf830.h"
#include "unsorted/14519f120.h"

void class_14632db50::vf1(struct s_140466780_0 *a2)
{
    uint64_t v1, v4;
    uint16_t v2;
    struct s_140466df0_32 *v3;
    struct class_146600350 *v5;
    uint8_t local_128[258];

    v1 = *(uint64_u *)&g_14ab56e38;
    *(uint16_u *)local_128 = 0;
    *(uint8_t *)&local_128[2] = 1;
    *(v256_u *)&local_128[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[40] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_128[72] = 0;
    *(v256_u *)&local_128[80] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_128[112] = 0;
    *(v256_u *)&local_128[226] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[120] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[152] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[184] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[216] = v256(0, 0, 0, 0);
    *(uint8_t *)&local_128[257] = 1;
    sub_144ed0120(local_128, 0, ((void *)(v1)));
    v2 = this->f0x30_16;
    if (v2 == 0) {
        sub_140466780(a2);
        return;
    }
    v3 = (struct s_140466df0_32 *)this->f0x28_64;
    v4 = (uint64_t)((uint32_t)v2 << 3) * 3;
    for (;;) {
        v5 = (struct class_146600350 *)v3->f0x10_64;
        if (v5 == NULL) break;
        if ((uint8_t)sub_14519fae0(v5, ((struct s_1400704c0_1 *)(local_128))) != 0) break;
        if (v4 == 24) {
            sub_140466780(a2);
            return;
        }
        v3 = ((struct s_140466df0_32 *)(((char *)((void *)v3)) + 24));
        v4 = v4 - 24;
    }
    ((struct class_14632a180 *)((struct class_14632a180 *)v3))->vf1(a2);
    return;
}

void class_14632a180::vf1(struct s_140466780_0 *a2)
{
    uint32_t local_4;

    local_4 = this->f0x8_32;
    sub_140466a70(a2, &local_4, ((char *)((void *)this)) + 12, 0, 0);
    return;
}
