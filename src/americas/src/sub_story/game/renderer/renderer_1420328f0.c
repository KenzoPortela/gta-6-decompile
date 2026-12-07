#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1420328f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1402e7220.h"
#include "americas/src/sub_story/game/camera/camera_1404d39a0.h"
#include "americas/src/sub_story/game/network/network_1407a0210.h"
#include "americas/src/sub_story/game/stats/stats_1452933e0.h"
#include "americas/src/sub_story/game/audio/audio_1453cc6e0.h"

void sub_1420328f0(struct s_1420328f0_0 *a1, struct s_1420328f0_1 *a2)
{
    uint64_t v1, v4, v6, v7, v11, v14, v16;
    uint16_t v2;
    uint32_t v3, v8, v9, v10, v12, v15;
    struct s_1420328f0_32 *v5;
    struct s_1407a0210_0 *v13;
    uint64_t local_40;

    if (a2->f0x7c_32 == 0) {
        return;
    }
    v1 = 0;
    do {
        if (*(uint64_u *)(a2->f0x80_64 + (v1 << 3)) == 0) goto continue_b9;
        v2 = *(uint16_u *)(a2->f0x90_64 + (v1 << 1));
        if (v2 == 132) goto continue_b9;
        v3 = (uint64_t)v2 - 149;
        if ((uint16_t)v3 < 8) {
            sub_1407a0210(*(uint64_u *)(a1->f0x928_64 + 8), &local_40, v3, 0);
            v4 = sub_1402e7220(a2->f0x98_32, local_40);
            v5 = (struct s_1420328f0_32 *)a1->f0x928_64;
            v6 = v3;
            v7 = 0;
        } else {
            v8 = (uint64_t)v2 - 157;
            if ((uint16_t)v8 > 7) {
                v9 = (uint64_t)v2 - 165;
                if ((uint16_t)v9 > 31) {
                    v10 = (uint32_t)v2 - 197;
                    if ((uint16_t)v10 > 7) goto continue_b9;
                    sub_1407a0210(*(uint64_u *)(a1->f0x928_64 + 8), &local_40, v10, 2);
                    v11 = local_40;
                    if (v11 == 0) goto continue_b9;
                    v4 = sub_1402e7220(a2->f0x98_32, v11);
                    v5 = (struct s_1420328f0_32 *)a1->f0x928_64;
                    v6 = v10;
                    v7 = 2;
                } else {
                    v12 = v9 >> 2;
                    v13 = *(ptr_u *)(a1->f0x928_64 + 8);
                    if ((uint8_t)sub_1452933e0(v13, 0) != 0) {
                        sub_1407a0210(v13, &local_40, v12, 3);
                        v14 = local_40;
                        if (v14 == 0) goto continue_b9;
                        v4 = sub_1402e7220(a2->f0x98_32, v14);
                        v5 = (struct s_1420328f0_32 *)a1->f0x928_64;
                        v6 = v12;
                        v7 = 3;
                    } else {
                        v15 = (v9 & 3) + 3;
                        sub_1407a0210(v13, &local_40, v12, v15);
                        v16 = local_40;
                        if (v16 == 0) goto continue_b9;
                        v4 = sub_1402e7220(a2->f0x98_32, v16);
                        v5 = (struct s_1420328f0_32 *)a1->f0x928_64;
                        v6 = v12;
                        v7 = v15;
                    }
                }
            } else {
                sub_1407a0210(*(uint64_u *)(a1->f0x928_64 + 8), &local_40, v8, 1);
                v4 = sub_1402e7220(a2->f0x98_32, local_40);
                v5 = (struct s_1420328f0_32 *)a1->f0x928_64;
                v6 = v8;
                v7 = 1;
            }
        }
        sub_1453cc6e0(v5, v6, v7, v4);
    continue_b9:
        v1 = v1 + 1;
    } while (v1 < a2->f0x7c_32);
    return;
}
