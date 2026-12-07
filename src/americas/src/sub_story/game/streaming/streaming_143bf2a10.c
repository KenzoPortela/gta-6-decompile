#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143bf2a10.h"

void sub_143bf2a10(struct s_143bf2a10_0 *a1, struct s_143bf2a10_1 *a2)
{
    struct s_143bf2a10_32 *v1, *v2;
    struct s_143bf2a10_33 *v3, *v4;
    struct s_143bf2a10_34 *v5;

    v1 = (struct s_143bf2a10_32 *)a1->f0x0_64;
    if ((void *)v1 == a2) {
        a1->f0x0_64 = v1->f0xd8_64;
        a2->f0xd8_64 = 0;
        v2 = (struct s_143bf2a10_32 *)a1->f0x0_64;
        if (v2 == NULL) {
            a1->f0x8_64 = 0;
        } else {
            v2->f0xe0_64 = 0;
        }
    } else {
        v3 = (struct s_143bf2a10_33 *)a1->f0x8_64;
        if ((void *)v3 == a2) {
            a1->f0x8_64 = v3->f0xe0_64;
            a2->f0xe0_64 = 0;
            v4 = (struct s_143bf2a10_33 *)a1->f0x8_64;
            if (v4 != NULL) {
                v4->f0xd8_64 = 0;
            }
        } else {
            v5 = (struct s_143bf2a10_34 *)a2->f0xd8_64;
            *(ptr_u *)(a2->f0xe0_64 + 216) = v5;
            v5->f0xe0_64 = a2->f0xe0_64;
            *(uint128_u *)&a2->f0xd8_64 = 0;
        }
    }
    a1->f0x10_64 = a1->f0x10_64 - 1;
    return;
}
