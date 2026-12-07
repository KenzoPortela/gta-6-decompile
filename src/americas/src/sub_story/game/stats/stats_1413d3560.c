#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1413d3560.h"
#include "americas/src/sub_story/game/audio/audio_14002d130.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b25e0.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/stats/stats_14044f6b0.h"
#include "americas/src/sub_story/game/peds/peds_1404b8950.h"
#include "americas/src/sub_story/game/task/ai_140c44a50.h"
#include "americas/src/sub_story/game/renderer/renderer_1410a1240.h"

void sub_1413d3560(struct s_1413d3560_0 *a1, struct s_1413d3560_1 *a2, struct s_1400b25e0_0 *a3)
{
    uint64_t rax;
    uint16_t v1;
    uint32_t v2, v12;
    struct s_1413d3560_32 *v3, *v5, *v6, *v7, *v8, *v11;
    void *v4, *v13;
    struct s_1413d3560_33 *v9;
    struct s_1413d3560_34 *v10;
    uint64_t v14, v15;
    uint8_t v16, v17;

    v1 = a2->f0x6_16 & 0x7ff;
    if (v1 == 0) {
        v2 = (rax & 0xffffffffffff0000) | v1;
    } else {
        if (v1 > 1023) {
            v3 = (struct s_1413d3560_32 *)a1->f0x1c8_64;
            v2 = v3->f0x156_8;
            v4 = (void *)v3 + 264;
        } else if (v1 > 511) {
            v5 = (struct s_1413d3560_32 *)a1->f0x1c0_64;
            v2 = v5->f0x156_8;
            v4 = (void *)v5 + 264;
        } else if (v1 > 255) {
            v6 = (struct s_1413d3560_32 *)a1->f0x1b8_64;
            v2 = v6->f0x156_8;
            v4 = (void *)v6 + 264;
        } else if (v1 > 127) {
            v7 = (struct s_1413d3560_32 *)a1->f0x1b0_64;
            v2 = v7->f0x156_8;
            v4 = (void *)v7 + 264;
        } else if (v1 > 63) {
            v8 = (struct s_1413d3560_32 *)a1->f0x1a8_64;
            v2 = v8->f0x156_8;
            v4 = (void *)v8 + 264;
        } else if (v1 < 32) {
            if (v1 > 15) {
                v9 = (struct s_1413d3560_33 *)a1->f0x1d0_64;
            } else if (v1 > 7) {
                v9 = (struct s_1413d3560_33 *)a1->f0x1d8_64;
            } else {
                if (v1 < 4) {
                    if (v1 != 1) {
                        v10 = (struct s_1413d3560_34 *)a1->f0x1e0_64;
                    } else {
                        v10 = (struct s_1413d3560_34 *)a1->f0x1a0_64;
                    }
                    v2 = v10->f0x1f0_16;
                    v4 = (void *)v10 + 488;
                    goto L_b9;
                }
                v9 = (struct s_1413d3560_33 *)a1->f0x198_64;
            }
            v2 = v9->f0xfc_8;
            v4 = (void *)v9 + 184;
        } else {
            v11 = (struct s_1413d3560_32 *)a1->f0x190_64;
            v2 = v11->f0x156_8;
            v4 = (void *)v11 + 264;
        }
    L_b9:
        if (v2 != 0) {
            v12 = a2->f0x0_32;
            v13 = *(ptr_u *)v4;
            v14 = v2 << 4;
            while (*(uint32_u *)v13 != v12) {
                if (v14 == 16) {
                    return;
                }
                v13 = v13 + 16;
                v14 = v14 - 16;
            }
            v15 = sub_1413d36c0(a3, v12, *(uint32_u *)(v13 + 4), *(uint32_u *)(v13 + 8));
            a2->f0x8_8 = (a2->f0x8_8 & 0xfe) | (uint8_t)v15;
            return;
        }
    }
    v16 = a2->f0x8_8;
    if ((v16 & 1) == 0) {
        v17 = v16;
    } else {
        sub_1410a13b0(a3, a2->f0x0_32);
        v17 = a2->f0x8_8;
    }
    a2->f0x8_8 = v17 | 4;
    return;
}

int32_t sub_1413d36c0(struct s_1404b8950_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    uint32_t local_c;

    local_c = a3;
    sub_1404b8950(a1, (uint64_t)a2 | 0x100000000, &local_c, (uint16_t)((int16_t)a4 < 0 ? 0x8000 : a4));
    return (uint32_t)(uint16_t)a4 >> 15;
}
