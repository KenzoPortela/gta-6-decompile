#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140466540.h"
#include "unsorted/140001000.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/1400b0ec0.h"
#include "unsorted/140466780.h"
#include "unsorted/140466a70.h"
#include "unsorted/144ecf830.h"
#include "unsorted/14519f120.h"

void class_14632db10::vf1(struct s_140001550_33 *a2)
{
    uint64_t v1, v4;
    uint16_t v2;
    void *v3;
    struct class_146600350 *v5;
    uint32_t v6, v7;
    uint32_t local_134;
    uint8_t local_130[258];

    v1 = *(uint64_u *)&g_14ab56e38;
    *(uint16_u *)local_130 = 0;
    *(uint8_t *)&local_130[2] = 1;
    *(v256_u *)&local_130[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_130[40] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_130[72] = 0;
    *(v256_u *)&local_130[80] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_130[112] = 0;
    *(v256_u *)&local_130[226] = v256(0, 0, 0, 0);
    *(v256_u *)&local_130[120] = v256(0, 0, 0, 0);
    *(v256_u *)&local_130[152] = v256(0, 0, 0, 0);
    *(v256_u *)&local_130[184] = v256(0, 0, 0, 0);
    *(v256_u *)&local_130[216] = v256(0, 0, 0, 0);
    *(uint8_t *)&local_130[257] = 1;
    sub_144ed0120(local_130, 0, ((void *)(v1)));
    v2 = this->f0x38_16;
    if (v2 == 0) {
        sub_140466780(((struct s_140466780_0 *)(a2)));
        return;
    }
    v3 = (void *)this->f0x30_64;
    v4 = (uint32_t)v2 << 4;
    for (;;) {
        v5 = ((struct class_146600350 *)(*(ptr_u *)(((char *)(v3)) + 8)));
        if (v5 == NULL) break;
        if ((uint8_t)sub_14519fae0(v5, ((struct s_1400704c0_1 *)(local_130))) != 0) break;
        if (v4 == 16) {
            sub_140466780(((struct s_140466780_0 *)(a2)));
            return;
        }
        v3 = ((char *)(v3)) + 16;
        v4 = v4 - 16;
    }
    v6 = this->f0x28_32;
    if (v6 != 0) {
        v7 = v6;
    } else {
        v7 = a2->f0x4_32;
    }
    local_134 = v7;
    sub_140466a70(((struct s_140466780_0 *)(a2)), &local_134, v3, 0, 0);
    return;
}
