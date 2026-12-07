#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14523d960.h"

void sub_14523d960(struct s_14523d970_0 *a1)
{
    sub_14523d970(a1); return;
}

void sub_14523d970(struct s_14523d970_0 *a1)
{
    struct s_14523d970_32 *v1;

    sub_14523d9d0(a1->f0x1e8_64, a1->f0x208_8);
    if (__builtin_expect(!!(a1->f0x221_8 == 1), 0)) {
        v1 = (struct s_14523d970_32 *)a1->f0x218_64;
        while (v1 != NULL) {
            sub_14523d9d0(v1->f0x1e8_64, v1->f0x208_8);
            v1 = (struct s_14523d970_32 *)v1->f0x210_64;
        }
    }
    return;
}

void sub_14523d9d0(struct s_14523d9d0_0 *a1, uint8_t a2)
{
    struct s_14523d9d0_0 *v1;
    uint8_t local_20[16];

    if (__builtin_expect(!!((a2 & 1) == 0), 1)) {
        return;
    }
    *(uint32_u *)local_20 = 4;
    *(uint64_u *)&local_20[8] = 0;
    while (a1 != NULL) {
        v1 = (struct s_14523d9d0_0 *)a1->f0x18_64;
        VCALL(a1, 2)(a1, local_20);
        a1 = v1;
    }
    return;
}
