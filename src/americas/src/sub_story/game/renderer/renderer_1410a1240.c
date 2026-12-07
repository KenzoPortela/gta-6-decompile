#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1410a1240.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b25e0.h"
#include "americas/src/sub_story/game/peds/peds_14017c310.h"
#include "americas/src/sub_story/game/system/system_14019bd50.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_140c44a50.h"

void sub_1410a1240(struct s_1410a1240_0 *a1, struct s_1410a1240_1 *a2, struct s_1400b25e0_0 *a3)
{
    uint64_t rax;
    uint16_t v1;
    uint32_t v2, v12;
    struct s_1410a1240_33 *v3, *v5, *v6, *v7, *v8, *v9;
    void *v4, *v13;
    struct s_1410a1240_32 *v10;
    struct s_1410a1240_34 *v11;
    uint64_t v14, v15;
    uint8_t v16, v17;

    v1 = a2->f0x6_16 & 0x7ff;
    if (v1 == 0) {
        v2 = (rax & 0xffffffffffff0000) | v1;
    } else {
        if (v1 > 1023) {
            v3 = (struct s_1410a1240_33 *)a1->f0x1c8_64;
            v2 = v3->f0x155_8;
            v4 = (void *)v3 + 256;
        } else if (v1 > 511) {
            v5 = (struct s_1410a1240_33 *)a1->f0x1c0_64;
            v2 = v5->f0x155_8;
            v4 = (void *)v5 + 256;
        } else if (v1 > 255) {
            v6 = (struct s_1410a1240_33 *)a1->f0x1b8_64;
            v2 = v6->f0x155_8;
            v4 = (void *)v6 + 256;
        } else if (v1 > 127) {
            v7 = (struct s_1410a1240_33 *)a1->f0x1b0_64;
            v2 = v7->f0x155_8;
            v4 = (void *)v7 + 256;
        } else if (v1 > 63) {
            v8 = (struct s_1410a1240_33 *)a1->f0x1a8_64;
            v2 = v8->f0x155_8;
            v4 = (void *)v8 + 256;
        } else if (v1 > 31) {
            v9 = (struct s_1410a1240_33 *)a1->f0x190_64;
            v2 = v9->f0x155_8;
            v4 = (void *)v9 + 256;
        } else {
            if (v1 > 15) {
                v10 = (struct s_1410a1240_32 *)a1->f0x1d0_64;
            } else if (v1 > 7) {
                v10 = (struct s_1410a1240_32 *)a1->f0x1d8_64;
            } else {
                if (v1 < 4) {
                    if (v1 != 1) {
                        v11 = (struct s_1410a1240_34 *)a1->f0x1e0_64;
                    } else {
                        v11 = (struct s_1410a1240_34 *)a1->f0x1a0_64;
                    }
                    v2 = v11->f0x1e0_16;
                    v4 = (void *)v11 + 472;
                    goto L_b14;
                }
                v10 = (struct s_1410a1240_32 *)a1->f0x198_64;
            }
            v2 = v10->f0xfb_8;
            v4 = (void *)v10 + 176;
        }
    L_b14:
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
            v15 = sub_1410a13c0(a3, v12, *(uint32_u *)(v13 + 4), *(uint32_u *)(v13 + 8));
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

void sub_1410a13b0(struct s_1400b25e0_0 *a1, uint32_t a2)
{
    sub_1400b25e0(a1, (uint64_t)a2 | 0x100000000); return;
}

int32_t sub_1410a13c0(struct s_14017c310_0 *a1, uint32_t a2, float a3, uint32_t a4)
{
    uint32_t local_c;

    local_c = as_u32(a3);
    sub_14017c310(a1, (uint64_t)a2 | 0x100000000, &local_c, (uint16_t)((int16_t)a4 < 0 ? 0x8000 : a4));
    return (uint32_t)(uint16_t)a4 >> 15;
}
