#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1402252c0.h"

int8_t sub_1402252c0(struct s_1402252d0_0 *a1)
{
    return sub_1402252d0(a1);
}

int8_t sub_1402252d0(struct s_1402252d0_0 *a1)
{
    struct s_1402252d0_32 *v1;

    v1 = (struct s_1402252d0_32 *)a1->f0x20_64;
    if (__builtin_expect(!!((v1->f0x9b_8 & 4) == 0), 0)) {
        return ((uint64_t)v1 & 0xffffffffffffff00) | 2;
    }
    if (__builtin_expect(!!(a1->f0x30_8 == 2), 0)) {
        return 1;
    }
    v1 = (struct s_1402252d0_32 *)(((uint64_t)v1 & 0xffffffffffffff00) | 3);
    if ((a1->f0xb4_32 & 0x3e) != 6) {
        return (uint64_t)v1;
    }
    return ((uint64_t)v1 & 0xffffffffffffff00) | 2;
}
