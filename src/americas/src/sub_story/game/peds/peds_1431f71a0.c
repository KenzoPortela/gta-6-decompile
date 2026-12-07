#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1431f71a0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b25e0.h"
#include "americas/src/sub_story/game/task/ai_140c44a50.h"
#include "americas/src/sub_story/game/renderer/renderer_1410a1240.h"
#include "americas/src/sub_story/game/stats/stats_1413d3560.h"
#include "americas/src/sub_story/game/camera/camera_142fcb2d0.h"

void sub_1431f71a0(struct s_1431f71a0_0 *a1, struct s_1431f71a0_1 *a2, struct s_1400b25e0_0 *a3)
{
    uint64_t rax;
    uint16_t v1;
    uint32_t v2, v11;
    struct s_1431f71a0_33 *v3, *v5, *v6, *v7, *v8, *v9;
    void *v4, *v12;
    struct s_1431f71a0_32 *v10;
    uint64_t v13, v14;
    uint8_t v15, v16;

    v1 = a2->f0x6_16 & 0x7ff;
    v2 = (rax & 0xffffffffffff0000) | v1;
    if (v1 != 0) {
        if (v1 > 1023) {
            v3 = (struct s_1431f71a0_33 *)a1->f0x1c8_64;
            v2 = v3->f0x159_8;
            v4 = (void *)v3 + 288;
        } else if (v1 > 511) {
            v5 = (struct s_1431f71a0_33 *)a1->f0x1c0_64;
            v2 = v5->f0x159_8;
            v4 = (void *)v5 + 288;
        } else if (v1 > 255) {
            v6 = (struct s_1431f71a0_33 *)a1->f0x1b8_64;
            v2 = v6->f0x159_8;
            v4 = (void *)v6 + 288;
        } else if (v1 > 127) {
            v7 = (struct s_1431f71a0_33 *)a1->f0x1b0_64;
            v2 = v7->f0x159_8;
            v4 = (void *)v7 + 288;
        } else if (v1 > 63) {
            v8 = (struct s_1431f71a0_33 *)a1->f0x1a8_64;
            v2 = v8->f0x159_8;
            v4 = (void *)v8 + 288;
        } else if (v1 > 31) {
            v9 = (struct s_1431f71a0_33 *)a1->f0x190_64;
            v2 = v9->f0x159_8;
            v4 = (void *)v9 + 288;
        } else {
            if (v1 > 3) goto L_b22;
            if (v1 != 1) {
                v10 = (struct s_1431f71a0_32 *)a1->f0x1e0_64;
            } else {
                v10 = (struct s_1431f71a0_32 *)a1->f0x1a0_64;
            }
            v2 = v10->f0x210_16;
            v4 = (void *)v10 + 520;
        }
        if (v2 != 0) {
            v11 = a2->f0x0_32;
            v12 = *(ptr_u *)v4;
            v13 = v2 << 4;
            while (*(uint32_u *)v12 != v11) {
                if (v13 == 16) {
                    return;
                }
                v12 = v12 + 16;
                v13 = v13 - 16;
            }
            v14 = sub_1413d36c0(a3, v11, *(uint32_u *)(v12 + 4), *(uint32_u *)(v12 + 8));
            a2->f0x8_8 = (a2->f0x8_8 & 0xfe) | (uint8_t)v14;
            return;
        }
    }
L_b22:
    v15 = a2->f0x8_8;
    if ((v15 & 1) == 0) {
        v16 = v15;
    } else {
        sub_1410a13b0(a3, a2->f0x0_32);
        v16 = a2->f0x8_8;
    }
    a2->f0x8_8 = v16 | 4;
    return;
}
