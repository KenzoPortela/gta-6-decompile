#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140cf03f0.h"
#include "unsorted/140004430.h"
#include "unsorted/140032520.h"
#include "unsorted/144fc6950.h"
#include "unsorted/144fc69b0.h"
#include "unsorted/144fc6a50.h"
#include "unsorted/1450a5e80.h"

void sub_140cf03f0(struct s_140cf03f0_0 *a1, uint32_t a2, void *a3, struct s_144fc6950_2 *a4, uint8_t a5, uint8_t a6, uint8_t a7)
{
    uint64_t rbx;
    uint8_t v1, v2;
    uint32_t v3;

    v1 = a5;
    v2 = a7;
    v3 = (rbx & 0xffffffffffffff00) | a6;
    if (a2 == 0 || *(uint64_u *)a3 == 0) {
        sub_144fc6950(a1, a3, a4, v2);
    } else {
        sub_144fc6a50(a1, 1, a3, 1);
        sub_144fc69b0(a1, a4, 1, v2);
    }
    a1->f0x1237c_8 = 1;
    a1->f0x12522_8 = a1->f0x12522_8 | 0x40;
    a1->f0x121a4_8 = 1;
    sub_1450a5e80(a1, v1, v3, 0, 255);
    return;
}
