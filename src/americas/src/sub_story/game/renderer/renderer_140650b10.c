#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140650b10.h"

void sub_140650b10(uint64_t a1)
{
    sub_140650b20(*(uint64_u *)((a1 & 0xfffffffffffffff0) + 40)); return;
}

void sub_140650b20(struct s_140650b20_0 *a1)
{
    if (a1->f0x150_64 == 0) {
        return;
    }
    sub_140650b40(a1->f0x150_64); return;
}

void sub_140650b40(struct s_140650b40_0 *a1)
{
    uint64_t v1, v3;
    void *v2;

    v1 = a1->f0x358_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (void *)(((uint64_t)a1 + 791) & 0xfffffffffffffff0);
        ((fn_t)v1)(v2);
        v3 = a1->f0x368_64;
        if (v3 != 0) {
            ((fn_t)v3)(v2);
        }
        a1->f0x368_64 = 0;
        *(uint128_u *)&a1->f0x358_64 = 0;
    }
    return;
}
