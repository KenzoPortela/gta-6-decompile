#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14055e0e0.h"
#include "americas/src/sub_story/game/peds/peds_140fcfca0.h"

uint64_t sub_14055e0e0(struct s_14055e0e0_0 *a1)
{
    struct s_14055e0e0_32 *v1;

    v1 = (struct s_14055e0e0_32 *)sub_14055e110(a1);
    if (v1 == NULL && a1->f0x88_8 == 0) {
        v1 = (struct s_14055e0e0_32 *)a1->f0x0_64;
        v1->f0x3a18_8 = 1;
    }
    return (uint64_t)v1;
}

uint64_t sub_14055e110(struct s_14055e110_0 *a1)
{
    uint64_t v1;

    memset(a1->f0xa8_64, 0, (uint64_t)a1->f0xa4_32 << 3);
    v1 = sub_140fcfca0(a1);
    memset(a1->f0x20_64, 0, (uint64_t)a1->f0x1c_32 << 3);
    a1->f0x98_64 = 0;
    a1->f0x90_64 = v1;
    return v1;
}
