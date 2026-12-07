#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1458049d0.h"
#include "americas/src/sub_story/game/audio/audio_140094900.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c4fa0.h"
#include "americas/src/sub_story/game/system/system_1409d5b50.h"
#include "americas/src/sub_story/game/frontend/frontend_1419f7fe0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/scene/scene_1452b3020.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/frontend/frontend_1456db270.h"

int32_t sub_1458049d0(struct s_1458049d0_0 *a1, uint32_t a2, struct s_1458049d0_2 *a3, uint64_t a4)
{
    uint64_t v1, v2, v3, v4, v7, v9, v10;
    uint32_t v5, v12;
    struct s_1458049d0_32 *v6, *v13;
    void *v8;
    struct s_1458049d0_33 *v11;
    uint32_t local_3ec;
    uint8_t local_3e8[890];
    uint8_t local_6e[46];

    sub_1452b3070(local_3e8);
    v1 = a4 == 0 ? (uint64_t)local_3e8 : a4;
    *(uint32_u *)(v1 + 676) = ((uint32_t (*)(FD_ANYARGS))VCALL(a1, 6))(a1);
    v2 = v1 + 919;
    if (sub_overflow_s8(0, *(uint8_t *)v2 & 0xc0)) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 10))(a1)   != 0) {
            *(uint8_t *)v2 = (*(uint8_t *)v2 & 0x3f) | 0x40;
        }
    }
    v3 = VCALL(a1, 6)(a1);
    sub_1452b3020(v1, (uint32_t)v3);
    VCALL(a1, 7)(a1, &local_3ec);
    sub_1452b3020(v1, local_3ec);
    v4 = sub_1406c4fa0(a1->f0x40_64, a2, a3, v1);
    if (a3 == NULL || (uint8_t)v4 == 0) {
        sub_144de1380(local_6e);
        return v4;
    }
    v5 = a1->f0x14_32;
    if (v5 > 4) {
        v6 = (struct s_1458049d0_32 *)a1->f0x18_64;
        v7 = (uint64_t)v5 << 3;
        v8 = (void *)v6 + v7;
        v9 = v7 - 8;
        for (;;) {
            if (sub_144da31b0(v6) == 0) break;
            if (v9 == 0) {
                v10 = v5;
                goto L_b5;
            }
            v6 = (void *)v6 + 8;
            v9 = v9 - 8;
        }
        if (v9 == 0) {
            v10 = v5;
        } else {
            v11 = (void *)v6 + 8;
            do {
                if (sub_144da31b0(v11) != 0) {
                    v6->f0x0_64 = v11->f0x0_64;
                    v6 = (void *)v6 + 8;
                }
                v11 = (void *)v11 + 8;
                v9 = v9 - 8;
            } while (v9 != 0);
            v10 = a1->f0x14_32;
        }
        if (v6 != v8) {
            memmove(v6, v8, ((uint64_t)(uint32_t)v10 << 3) + a1->f0x18_64 - (uint64_t)v8);
            v12 = a1->f0x14_32 - (uint32_t)(((uint64_t)v8 - (uint64_t)v6) >> 3);
            a1->f0x14_32 = v12;
            v10 = v12;
        }
    } else {
        v10 = v5;
    }
L_b5:
    if ((uint32_t)v10 == a1->f0x10_32) {
        sub_1456db270((void *)a1 + 16, ((uint32_t)v10 > 1 ? (uint32_t)v10 >> 1 : 1) + (uint32_t)v10);
        v10 = a1->f0x14_32;
    }
    v13 = (struct s_1458049d0_32 *)a1->f0x18_64;
    a1->f0x14_32 = v10 + 1;
    *(uint64_u *)((void *)v13 + ((uint64_t)(uint32_t)v10 << 3)) = a3->f0x0_64;
    sub_144de1380(local_6e);
    return v4;
}
