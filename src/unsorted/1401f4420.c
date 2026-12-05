#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1401f4420.h"
#include "unsorted/140004430.h"
#include "unsorted/140032520.h"
#include "unsorted/14011f640.h"
#include "unsorted/144d9dcb0.h"
#include "unsorted/144dbce00.h"
#include "unsorted/144e51210.h"
#include "unsorted/1450b8210.h"

void sub_1401f4420(struct s_1401f4430_0 *a1, uint32_t a2, uint32_t a3, uint64_t a4, uint64_t a5)
{
    sub_1401f4430(a1, a2, a3, a4, a5); return;
}

void sub_1401f4430(struct s_1401f4430_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1;
    struct s_1401f4430_33 *v2;
    struct s_1401f4430_34 *v3;
    uint16_t v4;
    uint8_t local_38[16];

    v1 = a5;
    v2 = *(ptr_u *)(sub_1450b8210(0) + 40);
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = (struct s_1401f4430_34 *)v2->f0x8_64;
        if ((uint16_t)(v3->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_38[4] = v2->f0x16_16;
            *(uint32_u *)local_38 = v2->f0x12_32;
            a1->f0x121a4_8 = 1;
            sub_144dbce00(a1, 0, v3, local_38, 257);
        }
    }
    *(uint32_u *)local_38 = a2;
    *(uint32_u *)&local_38[4] = a3;
    *(uint32_u *)&local_38[8] = a4;
    v4 = *(uint16_u *)&g_14876a088;
    *(uint32_u *)&local_38[12] = v1;
    if (v4 != 0) {
        sub_144d9dcb0(a1, v4, sub_144e51990(a1, v4, local_38, 16, 16, 0));
        *(uint16_u *)((void *)a1 + ((uint64_t)((uint32_t)v4 >> 2) << 1) + 0x6200) = 0;
    }
    return;
}
