#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140007210.h"
#include "unsorted/1455ac2f0.h"

int32_t sub_140007210(struct s_140007210_0 *a1, uint8_t a2)
{
    struct s_140007210_32 *v1;

    a1->f0xc_8 = 0;
    v1 = (struct s_140007210_32 *)a1->f0x121f0_64;
    v1->f0x8_64 = sub_1455ac2f0((void *)a1 + 0x121b0);
    a1->f0x121f0_64 = 0;
    a1->f0x12200_64 = 0;
    a1->f0x12208_32 = 0;
    if (a2 == 0) {
        a1->f0x121f8_64 = 0;
    }
    return 0;
}
