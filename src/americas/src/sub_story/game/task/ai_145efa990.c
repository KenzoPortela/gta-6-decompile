#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145efa990.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/audio/audio_1413ac620.h"

void sub_145efa990(struct s_145efa990_0 *a1, struct s_145efa990_1 *a2)
{
    struct s_145efa990_32 *v1, *v5;
    struct s_145efa990_33 *v2, *v4;
    struct s_145efa990_34 *v3;

    v1 = (struct s_145efa990_32 *)a1->f0x0_64;
    if (__builtin_expect(!!((void *)v1 != a2), 0)) {
        v2 = (struct s_145efa990_33 *)a1->f0x8_64;
        if (__builtin_expect(!!((void *)v2 != a2), 0)) {
            v3 = (struct s_145efa990_34 *)a2->f0x10_64;
            *(ptr_u *)(a2->f0x18_64 + 16) = v3;
            v3->f0x18_64 = a2->f0x18_64;
            *(uint128_u *)&a2->f0x10_64 = 0;
        } else {
            a1->f0x8_64 = v2->f0x18_64;
            a2->f0x18_64 = 0;
            v4 = (struct s_145efa990_33 *)a1->f0x8_64;
            if (v4 != NULL) {
                v4->f0x10_64 = 0;
            }
        }
    } else {
        a1->f0x0_64 = v1->f0x10_64;
        a2->f0x10_64 = 0;
        v5 = (struct s_145efa990_32 *)a1->f0x0_64;
        if (v5 != NULL) {
            v5->f0x18_64 = 0;
        } else {
            a1->f0x8_64 = 0;
        }
    }
    a1->f0x10_64 = a1->f0x10_64 - 1;
    return;
}
