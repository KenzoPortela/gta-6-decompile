#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140119d70.h"
#include "unsorted/140004430.h"
#include "unsorted/144fc6950.h"
#include "unsorted/144fc69b0.h"
#include "unsorted/144fc6a50.h"
#include "unsorted/1450a5e80.h"

void sub_140119d70(struct s_140119d70_0 *a1, uint32_t a2, void *a3, uint8_t a4)
{
    if (a2 == 0) {
        sub_144fc6950(a1, a3, 0, 0);
    } else if (*(uint64_u *)a3 == 0) {
        sub_144fc6950(a1, a3, 0, 0);
    } else {
        sub_144fc6a50(a1, 1, a3, 1);
        sub_144fc69b0(a1, 0, 1, 0);
    }
    a1->f0x1237c_8 = 1;
    a1->f0x12522_8 = a1->f0x12522_8 | 0x40;
    a1->f0x121a4_8 = 1;
    sub_1450a5e80(a1, a4, 0, 0, 255);
    return;
}
