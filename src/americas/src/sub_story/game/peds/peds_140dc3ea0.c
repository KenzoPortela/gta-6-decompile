#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140dc3ea0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/network/network_1403731f0.h"
#include "americas/src/sub_story/game/peds/peds_140dc2130.h"
#include "americas/src/sub_story/game/peds/peds_140dc3c80.h"

void sub_140dc3ea0(struct s_140dc3ea0_0 *a1)
{
    struct s_140dc3ea0_32 *v1;
    struct s_140dc3ea0_34 *v2;
    struct s_140dc3ea0_37 *v3;
    struct s_140dc3ea0_35 *v4;
    struct s_140dc3ea0_33 *v5;

    v1 = *(ptr_u *)&g_149e40c70;
    if (__builtin_expect(!!((void *)v1 != a1), 0)) {
        v2 = *(ptr_u *)&g_149e40c78;
        if ((void *)v2 == a1) {
            v3 = (struct s_140dc3ea0_37 *)v2->f0x198_64;
            *(ptr_u *)&g_149e40c78 = v3;
            a1->f0x198_64 = 0;
            if (v3 != NULL) {
                v3->f0x190_64 = 0;
            }
        } else {
            v4 = (struct s_140dc3ea0_35 *)a1->f0x190_64;
            *(ptr_u *)(a1->f0x198_64 + 400) = v4;
            v4->f0x198_64 = a1->f0x198_64;
            *(uint128_u *)&a1->f0x190_64 = 0;
        }
    } else {
        v5 = (struct s_140dc3ea0_33 *)v1->f0x190_64;
        *(ptr_u *)&g_149e40c70 = v5;
        a1->f0x190_64 = 0;
        if (__builtin_expect(!!(v5 == NULL), 0)) {
            *(uint64_u *)&g_149e40c78 = 0;
        } else {
            v5->f0x198_64 = 0;
        }
    }
    *(uint64_u *)&g_149e40c80 = *(uint64_u *)&g_149e40c80 - 1;
    return;
}
