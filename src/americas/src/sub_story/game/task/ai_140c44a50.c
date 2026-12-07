#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140c44a50.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/system/system_1400e8a70.h"
#include "americas/src/sub_story/game/audio/audio_14012a2a0.h"
#include "americas/src/sub_story/game/peds/peds_1402191e0.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"

void sub_140c44a50(struct s_140c44a50_0 *a1, struct s_140c44a50_1 *a2, struct s_1402191e0_0 *a3)
{
    uint64_t rax;
    uint16_t v1;
    uint32_t v2, v12;
    struct s_140c44a50_33 *v3, *v5, *v6, *v7, *v8, *v9;
    void *v4;
    struct s_140c44a50_35 *v10;
    struct s_140c44a50_32 *v11;
    struct s_140c44a50_34 *v13;
    uint64_t v14, v15;
    uint8_t v16, v17;

    v1 = a2->f0x6_16 & 0x7ff;
    if (v1 == 0) {
        v2 = (rax & 0xffffffffffff0000) | v1;
    } else {
        if (v1 > 1023) {
            v3 = (struct s_140c44a50_33 *)a1->f0x1c8_64;
            v2 = v3->f0x157_8;
            v4 = (void *)v3 + 272;
        } else if (v1 > 511) {
            v5 = (struct s_140c44a50_33 *)a1->f0x1c0_64;
            v2 = v5->f0x157_8;
            v4 = (void *)v5 + 272;
        } else if (v1 > 255) {
            v6 = (struct s_140c44a50_33 *)a1->f0x1b8_64;
            v2 = v6->f0x157_8;
            v4 = (void *)v6 + 272;
        } else if (v1 > 127) {
            v7 = (struct s_140c44a50_33 *)a1->f0x1b0_64;
            v2 = v7->f0x157_8;
            v4 = (void *)v7 + 272;
        } else if (v1 > 63) {
            v8 = (struct s_140c44a50_33 *)a1->f0x1a8_64;
            v2 = v8->f0x157_8;
            v4 = (void *)v8 + 272;
        } else if (v1 > 31) {
            v9 = (struct s_140c44a50_33 *)a1->f0x190_64;
            v2 = v9->f0x157_8;
            v4 = (void *)v9 + 272;
        } else {
            if (v1 > 15) {
                v10 = (struct s_140c44a50_35 *)a1->f0x1d0_64;
            } else if (v1 > 7) {
                v10 = (struct s_140c44a50_35 *)a1->f0x1d8_64;
            } else {
                if (v1 <= 3) {
                    if (v1 != 1) {
                        v11 = (struct s_140c44a50_32 *)a1->f0x1e0_64;
                    } else {
                        v11 = (struct s_140c44a50_32 *)a1->f0x1a0_64;
                    }
                    v2 = v11->f0x200_16;
                    v4 = (void *)v11 + 504;
                    goto L_b15;
                }
                v10 = (struct s_140c44a50_35 *)a1->f0x198_64;
            }
            v2 = v10->f0xfd_8;
            v4 = (void *)v10 + 192;
        }
    L_b15:
        if (v2 != 0) {
            v12 = a2->f0x0_32;
            v13 = *(ptr_u *)v4;
            v14 = v2 << 4;
            while (v13->f0x0_32 != v12) {
                if (v14 == 16) {
                    return;
                }
                v13 = (void *)v13 + 16;
                v14 = v14 - 16;
            }
            v15 = sub_140c44bd0(a3, v12, v13->f0x4_8, v13->f0x8_32);
            a2->f0x8_8 = (a2->f0x8_8 & 0xfe) | (uint8_t)v15;
            return;
        }
    }
    v16 = a2->f0x8_8;
    if ((v16 & 1) == 0) {
        v17 = v16;
    } else {
        sub_140c44bc0(a3, a2->f0x0_32);
        v17 = a2->f0x8_8;
    }
    a2->f0x8_8 = v17 | 4;
    return;
}

void sub_140c44bc0(struct s_1402191e0_0 *a1, uint32_t a2)
{
    sub_1402191e0(a1, (uint64_t)a2 | 0x100000000); return;
}

int32_t sub_140c44bd0(struct s_140264ac0_0 *a1, uint32_t a2, uint8_t a3, uint32_t a4)
{
    uint8_t local_9;

    local_9 = a3;
    sub_140264ac0(a1, (uint64_t)a2 | 0x100000000, &local_9, (uint16_t)((int16_t)a4 < 0 ? 0x8000 : a4));
    return (uint32_t)(uint16_t)a4 >> 15;
}
