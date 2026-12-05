#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140b1f9c0.h"
#include "unsorted/140004430.h"
#include "unsorted/140037a50.h"
#include "unsorted/140051e80.h"
#include "unsorted/140056cb0.h"
#include "unsorted/140094360.h"
#include "unsorted/142475aa0.h"
#include "unsorted/144e7f410.h"

void sub_140b1f9c0(struct s_140b1f9c0_0 *a1, struct s_14248ca90_1 *a2, uint64_t a3)
{
    struct s_140b1f9c0_32 *v1;
    void *v2;

    v1 = (struct s_140b1f9c0_32 *)a1->f0x8_64;
    v1->f0x121a4_8 = 1;
    sub_14248ca90(v1, a2, a3);
    if ((*(uint32_u *)v1->f0x12198_64 & 0xc000000) != 0) {
        return;
    }
    if ((uint8_t)sub_144e88f60(v1) == 0) {
        return;
    }
    v2 = (void *)v1->f0x12198_64;
    while ((*(uint32_u *)v2 & 0xe000000) != 0x2000000) {
        sub_140037a50(v2, 0, 1);
    }
    sub_140056cb0(v1, __noarg, __noarg); return;
}
