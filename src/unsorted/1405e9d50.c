#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1405e9d50.h"
#include "unsorted/140001000.h"
#include "unsorted/140275110.h"
#include "unsorted/14059e840.h"
#include "unsorted/1405e9db0.h"
#include "unsorted/140c52380.h"
#include "unsorted/141113940.h"
#include "unsorted/144e24ee0.h"

void sub_1405e9d50(struct s_1405e9d50_0 *a1, struct s_140c52970_1 *a2, uint64_t a3)
{
    struct s_1405e9d50_33 *v1;

    sub_140c52970(a1->f0x80_64, a2, (a3 & 0xffffffffffffff00) | a1->f0xdb_8);
    a1->f0xdb_8 = 0;
    v1 = (struct s_1405e9d50_33 *)sub_144e258f0(a1->f0x80_64);
    sub_1405e9db0(v1->f0x170_64, v1->f0x1bb_8);
    sub_1411148e0(*(uint32_u *)(a1->f0x80_64 + 156)); return;
}
