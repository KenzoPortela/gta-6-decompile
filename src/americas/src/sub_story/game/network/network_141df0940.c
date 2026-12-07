#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141df0940.h"
#include "americas/src/sub_story/game/audio/audio_140093420.h"
#include "americas/src/sub_story/game/script/script_1400c71e0.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/control/control_140787a70.h"
#include "americas/src/sub_story/game/network/network_14185a720.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_145bf5830.h"

void sub_141df0940(struct s_141df0940_0 *a1, struct s_141df0940_1 *a2, struct s_141df0940_2 *a3, uint8_t a4)
{
    struct s_141df0940_32 *v1, *v10;
    uint64_t v2, v3;
    void *v4;
    struct s_141df0940_33 *v5, *v6;
    struct s_141df0940_34 *v7, *v8;
    struct s_141df0940_35 *v9;
    struct s_141df0940_37 *v11, *v12, *v13, *v15, *v16;
    bool v14;

    v1 = (struct s_141df0940_32 *)a3->f0x0_64;
    v2 = a3->f0x8_64;
    a2->f0x0_64 = (uint64_t)v1;
    a2->f0x8_64 = v2;
    if (v1 == NULL) {
        if (((((uint8_t)v2 & 1) == 0) | (v2 < 2)) == 0) {
            v3 = v2 & 0xfffffffffffffffe;
            a2->f0x8_64 = v3;
            a2->f0x0_64 = *(uint64_u *)v3;
        }
    } else {
        v4 = (void *)v1 + 464;
        a2->f0x0_64 = *(uint64_u *)v4;
    }
    v5 = (struct s_141df0940_33 *)a1->f0x63d8_64;
    if ((void *)v5 == v1) {
        a1->f0x63d8_64 = v5->f0x1d0_64;
        v1->f0x1d0_64 = 0;
        v6 = (struct s_141df0940_33 *)a1->f0x63d8_64;
        if (v6 == NULL) {
            a1->f0x63e0_64 = 0;
        } else {
            v6->f0x1d8_64 = 0;
        }
    } else {
        v7 = (struct s_141df0940_34 *)a1->f0x63e0_64;
        if ((void *)v7 == v1) {
            a1->f0x63e0_64 = v7->f0x1d8_64;
            v1->f0x1d8_64 = 0;
            v8 = (struct s_141df0940_34 *)a1->f0x63e0_64;
            if (v8 != NULL) {
                v8->f0x1d0_64 = 0;
            }
        } else {
            v9 = (struct s_141df0940_35 *)v1->f0x1d0_64;
            *(ptr_u *)(v1->f0x1d8_64 + 464) = v9;
            v9->f0x1d8_64 = v1->f0x1d8_64;
            *(uint128_u *)&v1->f0x1d0_64 = 0;
        }
    }
    a1->f0x63e8_64 = a1->f0x63e8_64 - 1;
    v10 = (struct s_141df0940_32 *)a3->f0x0_64;
    if (a4 != 0) {
        sub_145bf5830(a1->f0x18_32, a1->f0x20_64, v10);
    }
    if ((uint64_t)a1 + 0x6410 > (uint64_t)v10) {
        sub_140093420(a1->f0x6408_64, v10); return;
    }
    v11 = (void *)a1 + 0x82410;
    if ((uint64_t)v11 <= (uint64_t)v10) {
        sub_140093420(a1->f0x6408_64, v10); return;
    }
    v12 = (void *)a1 + 0x82420;
    v13 = v12;
    do {
        v13 = (struct s_141df0940_37 *)v13->f0x0_64;
        v14 = v12 == v13;
    } while (!v14 && (uint64_t)v13 + 16 != (uint64_t)v10);
    if (v14) {
        sub_1402675a0(&g_146dd5b58, 1, __noarg, 341, 0xc210bf52, 0);
    } else {
        v15 = (struct s_141df0940_37 *)v13->f0x0_64;
        v16 = (struct s_141df0940_37 *)v13->f0x8_64;
        v15->f0x8_64 = (uint64_t)v16;
        v16->f0x0_64 = (uint64_t)v15;
        v13->f0x8_64 = (uint64_t)v13;
        v13->f0x0_64 = (uint64_t)v11;
        v13->f0x8_64 = a1->f0x82418_64;
        a1->f0x82418_64 = (uint64_t)v13;
        *(ptr_u *)v13->f0x8_64 = v13;
        a1->f0x82430_64 = a1->f0x82430_64 - 1;
    }
    return;
}
