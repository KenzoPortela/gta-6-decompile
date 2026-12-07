#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145ece650.h"
#include "americas/src/sub_story/game/audio/audio_1400177a0.h"
#include "americas/src/sub_story/game/network/network_140302d90.h"
#include "americas/src/sub_story/game/peds/peds_140dc2130.h"

void sub_145ece650(struct s_145ece650_0 *a1)
{
    struct s_145ece650_32 *v1;
    struct s_145ece650_34 *v2;
    struct s_145ece650_37 *v3;
    struct s_145ece650_35 *v4;
    struct s_145ece650_33 *v5;

    v1 = *(ptr_u *)&g_149e40c88;
    if (__builtin_expect(!!((void *)v1 != a1), 0)) {
        v2 = *(ptr_u *)&g_149e40c90;
        if ((void *)v2 == a1) {
            v3 = (struct s_145ece650_37 *)v2->f0x1a8_64;
            *(ptr_u *)&g_149e40c90 = v3;
            a1->f0x1a8_64 = 0;
            if (v3 != NULL) {
                v3->f0x1a0_64 = 0;
            }
        } else {
            v4 = (struct s_145ece650_35 *)a1->f0x1a0_64;
            *(ptr_u *)(a1->f0x1a8_64 + 416) = v4;
            v4->f0x1a8_64 = a1->f0x1a8_64;
            *(uint128_u *)&a1->f0x1a0_64 = 0;
        }
    } else {
        v5 = (struct s_145ece650_33 *)v1->f0x1a0_64;
        *(ptr_u *)&g_149e40c88 = v5;
        a1->f0x1a0_64 = 0;
        if (__builtin_expect(!!(v5 == NULL), 0)) {
            *(uint64_u *)&g_149e40c90 = 0;
        } else {
            v5->f0x1a8_64 = 0;
        }
    }
    *(uint64_u *)&g_149e40c98 = *(uint64_u *)&g_149e40c98 - 1;
    return;
}
