#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1401396e0.h"
#include "americas/src/sub_story/game/control/control_140787a40.h"
#include "americas/src/sub_story/game/control/control_140787a70.h"

void sub_1401396e0(struct s_1401396e0_0 *a1)
{
    sub_140139730(a1->f0x28_64);
    sub_140139730(a1->f0x30_64);
    sub_140139730(a1->f0x38_64);
    sub_140139730(a1->f0x40_64);
    sub_140139730(a1->f0x48_64);
    sub_140139730(a1->f0x50_64); return;
}

void sub_140139730(struct s_140139730_0 *a1)
{
    struct s_140787a70_0 *v1;
    uint32_t v2;
    uint8_t local_18[8];

    if (a1->f0x17d_8 == 1) {
        v1 = (struct s_140787a70_0 *)sub_140787a40();
        a1->f0x17c_8 = 0;
        v2 = a1->f0x198_32;
        *(uint32_u *)local_18 = a1->f0x180_32;
        *(uint32_u *)&local_18[4] = v2;
        ((void (*)(FD_ANYARGS))sub_140787a70)(v1, local_18, (uint8_t)v2);
        a1->f0x17d_8 = 0;
    }
    return;
}
