#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140a33560.h"
#include "unsorted/140001000.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140a335d0.h"
#include "unsorted/140b1b050.h"
#include "unsorted/14501bc50.h"
#include "unsorted/14501bc80.h"
#include "unsorted/14501bda0.h"

void sub_140a33560(uint32_t a1, uint32_t a2)
{
    struct s_140a33560_32 *v1;
    uint32_t v2;
    uint8_t local_24[3];
    uint64_t local_20;

    v1 = (struct s_140a33560_32 *)sub_140a335d0(a1);
    sub_140b1b050((void *)v1 + 704, local_24, a2);
    sub_14501bda0(v1->f0x308_64, v1->f0x2a45_8, &local_20, *(uint16_u *)local_24, *(uint8_t *)&local_24[2]);
    v2 = *(uint32_u *)&g_14a9b3f50;
    sub_14501bc80(sub_14501bc50(local_20), v2); return;
}
