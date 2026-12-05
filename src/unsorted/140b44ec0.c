#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140b44ec0.h"
#include "unsorted/140001000.h"
#include "unsorted/140b44f40.h"
#include "unsorted/141519f70.h"
#include "unsorted/144db7b80.h"
#include "unsorted/144e58ce0.h"

uint64_t sub_140b44ec0(struct s_140b44ec0_0 *a1)
{
    uint32_t local_14;

    sub_140b44ef0(&local_14, a1->f0x9c_32);
    return sub_140b44f40(a1, local_14);
}

void sub_140b44ef0(void *a1, uint32_t a2)
{
    struct s_140b44ef0_32 *v1;
    struct s_140b44ef0_34 *v2;

    v1 = (struct s_140b44ef0_32 *)sub_144db7b80(a2);
    if (v1 == NULL) {
        v2 = (struct s_140b44ef0_34 *)sub_144e59150(a2);
        if (v2 != NULL) {
            sub_14151a4f0(v2->f0x50_64, a1); return;
        }
        *(uint32_u *)a1 = 0;
    } else {
        *(uint32_u *)a1 = *(uint32_u *)(v1->f0x20_64 + 160);
    }
    return;
}
