#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143dc91a0.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/frontend/frontend_1416d7eb0.h"
#include "americas/src/sub_story/game/camera/camera_141b6f320.h"
#include "americas/src/sub_story/game/network/network_143dc7ec0.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"

int8_t sub_143dc91a0(struct class_1465470a0 *a1, uint32_t a2)
{
    struct s_1457d1ec0_0 *v1;
    int64_t v2;
    uint64_t v3, v4, v5, v8, v9, v10, v11, v13;
    uint8_t v6;
    uint32_t v7;
    uint128_t v12;
    void *v14;

    if (a2 > 3) {
        v1 = (struct s_1457d1ec0_0 *)&g_146c31ac0;
        v2 = 1;
        v3 = 449;
        v4 = 0xb6e4ce46;
    } else {
        a1->f0x8_32 = a2;
        a1->f0x20_64 = (uint64_t)&g_147134028;
        a1->f0x30_32 = 55;
        v5 = sub_1416d7eb0();
        a1->f0x28_64 = v5;
        if (v5 != 0) {
            v6 = 1;
            if (a1->f0x30_32 == 0) {
                v7 = 1;
                v8 = 24;
                *(uint32_u *)((void *)a1 + v8) = v7;
                return v6;
            }
            v9 = 0;
            v10 = 8;
            for (;;) {
                v9 = v9 + 1;
                v11 = a1->f0x20_64 + v10;
                v12 = *(uint128_u *)v11;
                v13 = a1->f0x28_64 + v10;
                *(uint128_u *)(v13 + 9) = *(uint128_u *)(v11 + 9);
                *(uint128_u *)v13 = v12;
                if (v9 >= a1->f0x30_32) {
                    v7 = 1;
                    v8 = 24;
                    *(uint32_u *)((void *)a1 + v8) = v7;
                    return v6;
                }
                v10 = v10 + 40;
            }
        }
        v1 = (struct s_1457d1ec0_0 *)&g_146c31ac0;
        v2 = 1;
        v3 = 459;
        v4 = 0x3b4fbfef;
    }
    sub_1457d1ec0(v1, v2, v3, v4);
    v14 = (void *)a1->f0x28_64;
    if (v14 != NULL) {
        sub_141b6f5d0(v14, a1->f0x30_32);
        a1->f0x28_64 = 0;
    }
    v7 = 0;
    v8 = 48;
    v6 = 0;
    *(uint32_u *)((void *)a1 + v8) = v7;
    return v6;
}
