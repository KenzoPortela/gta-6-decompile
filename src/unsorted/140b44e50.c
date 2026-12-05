#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140b44e50.h"
#include "unsorted/140001000.h"
#include "unsorted/140066af0.h"
#include "unsorted/14015dbd0.h"
#include "unsorted/140b44ec0.h"
#include "unsorted/141519f70.h"
#include "unsorted/145049640.h"

void sub_140b44e50(struct s_140b44e50_0 *a1)
{
    struct s_140b44e50_32 *v1;
    struct s_14151a710_0 *v2;
    uint64_t v3;

    v1 = (struct s_140b44e50_32 *)sub_145049640(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v1->f0x17_8 = v1->f0x17_8 & 0xfd;
    v2 = (struct s_14151a710_0 *)v1->f0x20_64;
    v3 = sub_140b44ea0(a1);
    sub_14151a710(v2, (uint8_t)v3); return;
}

int8_t sub_140b44ea0(struct s_140b44ec0_0 *a1)
{
    struct s_140b44ea0_32 *v1;
    uint8_t v2;

    v1 = (struct s_140b44ea0_32 *)sub_140b44ec0(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x2d_8;
    }
    return v2;
}
