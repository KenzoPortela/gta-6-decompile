#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145ec0cc0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"

void sub_145ec0cc0(struct s_145ec0cc0_0 *a1, struct s_145ec0cc0_1 *a2)
{
    struct s_145ec0cc0_32 *v1, *v2;
    struct s_145ec0cc0_33 *v3, *v5;
    struct s_145ec0cc0_34 *v4;

    v1 = (struct s_145ec0cc0_32 *)a1->f0x0_64;
    if (__builtin_expect(!!((void *)v1 == a2), 0)) {
        a1->f0x0_64 = v1->f0x10_64;
        a2->f0x10_64 = 0;
        v2 = (struct s_145ec0cc0_32 *)a1->f0x0_64;
        if (v2 == NULL) {
            a1->f0x8_64 = 0;
        } else {
            v2->f0x18_64 = 0;
        }
    } else {
        v3 = (struct s_145ec0cc0_33 *)a1->f0x8_64;
        if (__builtin_expect(!!((void *)v3 != a2), 0)) {
            v4 = (struct s_145ec0cc0_34 *)a2->f0x10_64;
            *(ptr_u *)(a2->f0x18_64 + 16) = v4;
            v4->f0x18_64 = a2->f0x18_64;
            *(uint128_u *)&a2->f0x10_64 = 0;
        } else {
            a1->f0x8_64 = v3->f0x18_64;
            a2->f0x18_64 = 0;
            v5 = (struct s_145ec0cc0_33 *)a1->f0x8_64;
            if (v5 != NULL) {
                v5->f0x10_64 = 0;
            }
        }
    }
    a1->f0x10_64 = a1->f0x10_64 - 1;
    return;
}
