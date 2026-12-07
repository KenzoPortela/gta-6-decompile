#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145717780.h"
#include "americas/src/sub_story/game/network/network_140dc7cd0.h"

void sub_145717780(struct s_145717780_0 *a1, struct s_145717780_1 *a2)
{
    struct s_145717780_32 *v1, *v3, *v5;
    uint64_t v2, v4, v6;

    v1 = (struct s_145717780_32 *)a1->f0x18_64;
    v2 = v1->f0x40_64;
    sub_140dc9260((void *)v1 + 56, (void *)v1 + 56, v2 + 1);
    *(uint64_u *)(v1->f0x38_64 + (v1->f0x40_64 << 3) - 8) = 50;
    v3 = (struct s_145717780_32 *)a1->f0x18_64;
    v4 = (int32_t)a2->f0x18_32;
    sub_140dc9260((void *)v3 + 56, (void *)v3 + 56, v3->f0x40_64 + 1);
    *(uint64_u *)(v3->f0x38_64 + (v3->f0x40_64 << 3) - 8) = v4;
    v5 = (struct s_145717780_32 *)a1->f0x18_64;
    v6 = (int32_t)a2->f0x1c_32;
    sub_140dc9260((void *)v5 + 56, (void *)v5 + 56, v5->f0x40_64 + 1);
    *(uint64_u *)(v5->f0x38_64 + (v5->f0x40_64 << 3) - 8) = v6;
    sub_140dc93a0(a1, v2); return;
}
