#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140dc3c80.h"
#include "americas/src/sub_story/game/audio/audio_1400177a0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/network/network_140302d90.h"
#include "americas/src/sub_story/game/network/network_1403731f0.h"
#include "americas/src/sub_story/game/peds/peds_140dc2130.h"
#include "americas/src/sub_story/game/peds/peds_140dc3200.h"
#include "americas/src/sub_story/game/renderer/renderer_1419930e0.h"

void sub_140dc3c80(struct s_140dc3c80_0 *a1)
{
    struct s_140dc3c80_32 *v1;
    struct s_140dc3c80_33 *v2;
    struct s_140dc3c80_38 *v3;
    struct s_140dc3c80_40 *v4;
    struct s_140dc3c80_39 *v5;
    struct s_140dc3c80_34 *v6;
    struct s_140dc3c80_35 *v7;
    struct s_140dc3c80_36 *v8;
    struct s_140dc3c80_41 *v9;
    struct s_140dc3c80_43 *v10;
    struct s_140dc3c80_42 *v11;
    struct s_140dc3c80_37 *v12;

    v1 = (struct s_140dc3c80_32 *)a1->f0x198_64;
    v2 = *(ptr_u *)&g_149e40c70;
    if (v1 == NULL) {
        if ((((void *)v2 == a1) | (a1->f0x190_64 != 0)) != 1) goto L_b6;
    }
    if ((void *)v2 != a1) {
        v3 = *(ptr_u *)&g_149e40c78;
        if ((void *)v3 == a1) {
            v4 = (struct s_140dc3c80_40 *)v3->f0x198_64;
            *(ptr_u *)&g_149e40c78 = v4;
            a1->f0x198_64 = 0;
            if (v4 != NULL) {
                v4->f0x190_64 = 0;
            }
        } else {
            v5 = (struct s_140dc3c80_39 *)a1->f0x190_64;
            v1->f0x190_64 = (uint64_t)v5;
            v5->f0x198_64 = a1->f0x198_64;
            *(uint128_u *)&a1->f0x190_64 = 0;
        }
    } else {
        v6 = (struct s_140dc3c80_34 *)v2->f0x190_64;
        *(ptr_u *)&g_149e40c70 = v6;
        a1->f0x190_64 = 0;
        if (v6 == NULL) {
            *(uint64_u *)&g_149e40c78 = 0;
        } else {
            v6->f0x198_64 = 0;
        }
    }
    *(uint64_u *)&g_149e40c80 = *(uint64_u *)&g_149e40c80 - 1;
L_b6:
    sub_1419930e0(a1, 0);
    v7 = (struct s_140dc3c80_35 *)a1->f0x1a8_64;
    v8 = *(ptr_u *)&g_149e40c88;
    if (v7 == NULL) {
        if ((((void *)v8 == a1) | (a1->f0x1a0_64 != 0)) != 1) goto L_b12;
    }
    if ((void *)v8 != a1) {
        v9 = *(ptr_u *)&g_149e40c90;
        if ((void *)v9 == a1) {
            v10 = (struct s_140dc3c80_43 *)v9->f0x1a8_64;
            *(ptr_u *)&g_149e40c90 = v10;
            a1->f0x1a8_64 = 0;
            if (v10 != NULL) {
                v10->f0x1a0_64 = 0;
            }
        } else {
            v11 = (struct s_140dc3c80_42 *)a1->f0x1a0_64;
            v7->f0x1a0_64 = (uint64_t)v11;
            v11->f0x1a8_64 = a1->f0x1a8_64;
            *(uint128_u *)&a1->f0x1a0_64 = 0;
        }
    } else {
        v12 = (struct s_140dc3c80_37 *)v8->f0x1a0_64;
        *(ptr_u *)&g_149e40c88 = v12;
        a1->f0x1a0_64 = 0;
        if (v12 == NULL) {
            *(uint64_u *)&g_149e40c90 = 0;
        } else {
            v12->f0x1a8_64 = 0;
        }
    }
    *(uint64_u *)&g_149e40c98 = *(uint64_u *)&g_149e40c98 - 1;
L_b12:
    a1->f0x1b9_8 = 0;
    if (*(uint64_u *)&g_149e40d30 == (uint64_t)a1) {
        sub_140dc32d0(&g_149e40cb8);
        *(uint64_u *)&g_149e40d30 = 0;
    }
    VCALL(a1, 0)(a1, 1); return;
}
