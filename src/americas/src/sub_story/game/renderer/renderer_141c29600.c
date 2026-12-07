#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141c29600.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/animation/animation_140551300.h"
#include "americas/src/sub_story/game/streaming/streaming_14093e180.h"
#include "americas/src/sub_story/game/audio/audio_140a2eec0.h"
#include "americas/src/sub_story/game/physics/physics_140c12e30.h"
#include "americas/src/sub_story/game/animation/animation_1418d5c10.h"

struct s_141c29600_0 *sub_141c29600(struct s_141c29600_0 *a1, struct s_14093e180_1 *a2, void *a3)
{
    uint32_t v1, v8;
    uint16_t v2;
    struct s_141c29600_32 *v3, *v5;
    uint64_t v4, v6;
    void *v7, *v9;
    struct s_141c29600_33 *v10;
    uint32_t local_1c;

    sub_140c13470(a1);
    a1->f0x40_64 = *(uint64_u *)a3;
    a1->f0x7c_32 = 15;
    sub_141c296d0(&local_1c, a2, a1);
    v1 = local_1c;
    if (v1 == 0) {
        return a1;
    }
    v2 = *(uint16_u *)&g_14ab72ec0;
    if (v2 == 0) {
        return a1;
    }
    v3 = *(ptr_u *)&g_14ab72eb8;
    v4 = v2;
    v5 = v3;
    do {
        v6 = v4 >> 1;
        v7 = (void *)v5 + (v6 << 4);
        v8 = *(uint32_u *)v7;
        v4 = v8 >= v1 ? v6 : ~v6 + v4;
        v5 = (struct s_141c29600_32 *)(v8 < v1 ? (uint64_t)v7 + 16 : (uint64_t)v5);
    } while ((int64_t)v4 > 0);
    v9 = (void *)v3 + ((uint32_t)v2 << 4);
    if (v5 != v9 && v5->f0x0_32 == v1) {
        v10 = (struct s_141c29600_33 *)v5->f0x8_64;
        if (v10 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v10, 1))(v10, 0xb0220d24, v9, v4)   != 0) {
                a1->f0x3c_32 = v10->f0x290_32;
            }
        }
    }
    return a1;
}

void sub_141c296d0(void *a1, struct s_14093e180_1 *a2, struct s_141c296d0_2 *a3)
{
    int32_t v1;
    uint32_t v2, v3, v8, v9, v16;
    uint64_t v4, v5, v6, v7, v12, v14, v17;
    uint16_t v10;
    struct s_141c296d0_32 *v11, *v13;
    void *v15;
    uint8_t local_1f8[44];
    uint8_t local_1cc[24];
    uint8_t local_138[201];

    v1 = a3->f0x40_32;
    if (v1 == 0) {
        v2 = a3->f0x44_32;
        *(uint32_u *)a1 = 0;
        if (v2 == 0) {
            return;
        }
        *(ptr_u *)&local_1cc[4] = a3;
        v3 = 0;
    } else {
        *(uint32_u *)a1 = 0;
        if (((uint8_t)v1 & 1) == 0) {
            v3 = 0;
        } else {
            *(uint32_u *)&local_1cc[20] = 0;
            v3 = 1;
        }
        if (((uint8_t)v1 & 2) != 0) {
            *(uint32_u *)(local_1f8 + ((uint64_t)v3 << 2) + 64) = 1;
            v3 = v3 + 1;
        }
        if (((uint8_t)v1 & 4) != 0) {
            *(uint32_u *)(local_1f8 + ((uint64_t)v3 << 2) + 64) = 2;
            v3 = v3 + 1;
        }
        if (((uint8_t)v1 & 8) != 0) {
            *(uint32_u *)(local_1f8 + ((uint64_t)v3 << 2) + 64) = 3;
            v3 = v3 + 1;
        }
        if (((uint8_t)v1 & 0x10) != 0) {
            *(uint32_u *)(local_1f8 + ((uint64_t)v3 << 2) + 64) = 4;
            v3 = v3 + 1;
        }
        if (((uint8_t)v1 & 0x20) != 0) {
            *(uint32_u *)(local_1f8 + ((uint64_t)v3 << 2) + 64) = 5;
            v3 = v3 + 1;
        }
        if (((uint8_t)v1 & 0x40) != 0) {
            *(uint32_u *)(local_1f8 + ((uint64_t)v3 << 2) + 64) = 6;
            v3 = v3 + 1;
        }
        if ((int8_t)v1 <= -1) {
            *(uint32_u *)(local_1f8 + ((uint64_t)v3 << 2) + 64) = 7;
            v3 = v3 + 1;
        }
        if (((uint32_t)v1 >> 8) & 1) {
            *(uint32_u *)(local_1f8 + ((uint64_t)v3 << 2) + 64) = 8;
            v3 = v3 + 1;
        }
        if (((uint32_t)v1 >> 9) & 1) {
            *(uint32_u *)(local_1f8 + ((uint64_t)v3 << 2) + 64) = 9;
            v3 = v3 + 1;
        }
        if (((uint32_t)v1 >> 10) & 1) {
            *(uint32_u *)(local_1f8 + ((uint64_t)v3 << 2) + 64) = 10;
            v3 = v3 + 1;
        }
        if (((uint32_t)v1 >> 11) & 1) {
            *(uint32_u *)(local_1f8 + ((uint64_t)v3 << 2) + 64) = 11;
            v3 = v3 + 1;
        }
        if (((uint32_t)v1 >> 12) & 1) {
            *(uint32_u *)(local_1f8 + ((uint64_t)v3 << 2) + 64) = 12;
            v3 = v3 + 1;
        }
        if (((uint32_t)v1 >> 13) & 1) {
            *(uint32_u *)(local_1f8 + ((uint64_t)v3 << 2) + 64) = 13;
            v3 = v3 + 1;
        }
        if (((uint32_t)v1 >> 14) & 1) {
            *(uint32_u *)(local_1f8 + ((uint64_t)v3 << 2) + 64) = 14;
            v3 = v3 + 1;
        }
        if ((int16_t)v1 <= -1) {
            *(uint32_u *)(local_1f8 + ((uint64_t)v3 << 2) + 64) = 15;
            v3 = v3 + 1;
        }
        if (((uint32_t)v1 >> 16) & 1) {
            *(uint32_u *)(local_1f8 + ((uint64_t)v3 << 2) + 64) = 16;
            v3 = v3 + 1;
        }
        if (((uint32_t)v1 >> 17) & 1) {
            *(uint32_u *)(local_1f8 + ((uint64_t)v3 << 2) + 64) = 17;
            v3 = v3 + 1;
        }
        if (((uint32_t)v1 >> 18) & 1) {
            *(uint32_u *)(local_1f8 + ((uint64_t)v3 << 2) + 64) = 18;
            v3 = v3 + 1;
        }
        if (((uint32_t)v1 >> 19) & 1) {
            *(uint32_u *)(local_1f8 + ((uint64_t)v3 << 2) + 64) = 19;
            v3 = v3 + 1;
        }
        if (((uint32_t)v1 >> 20) & 1) {
            *(uint32_u *)(local_1f8 + ((uint64_t)v3 << 2) + 64) = 20;
            v3 = v3 + 1;
        }
        if (((uint32_t)v1 >> 21) & 1) {
            *(uint32_u *)(local_1f8 + ((uint64_t)v3 << 2) + 64) = 21;
            v3 = v3 + 1;
        }
        if (((uint32_t)v1 >> 22) & 1) {
            *(uint32_u *)(local_1f8 + ((uint64_t)v3 << 2) + 64) = 22;
            v3 = v3 + 1;
        }
        if (((uint32_t)v1 >> 23) & 1) {
            *(uint32_u *)(local_1f8 + ((uint64_t)v3 << 2) + 64) = 23;
            v3 = v3 + 1;
        }
        if (((uint32_t)v1 >> 24) & 1) {
            *(uint32_u *)(local_1f8 + ((uint64_t)v3 << 2) + 64) = 24;
            v3 = v3 + 1;
        }
        if (((uint32_t)v1 >> 25) & 1) {
            *(uint32_u *)(local_1f8 + ((uint64_t)v3 << 2) + 64) = 25;
            v3 = v3 + 1;
        }
        if (((uint32_t)v1 >> 26) & 1) {
            *(uint32_u *)(local_1f8 + ((uint64_t)v3 << 2) + 64) = 26;
            v3 = v3 + 1;
        }
        if (((uint32_t)v1 >> 27) & 1) {
            *(uint32_u *)(local_1f8 + ((uint64_t)v3 << 2) + 64) = 27;
            v3 = v3 + 1;
        }
        if (((uint32_t)v1 >> 28) & 1) {
            *(uint32_u *)(local_1f8 + ((uint64_t)v3 << 2) + 64) = 28;
            v3 = v3 + 1;
        }
        if (((uint32_t)v1 >> 29) & 1) {
            *(uint32_u *)(local_1f8 + ((uint64_t)v3 << 2) + 64) = 29;
            v3 = v3 + 1;
        }
        if (((uint32_t)v1 >> 30) & 1) {
            *(uint32_u *)(local_1f8 + ((uint64_t)v3 << 2) + 64) = 30;
            v3 = v3 + 1;
        }
        *(ptr_u *)&local_1cc[4] = a3;
        if (v1 <= -1) {
            *(uint32_u *)(local_1f8 + ((uint64_t)v3 << 2) + 64) = 31;
            v3 = v3 + 1;
        }
    }
    *(uint32_u *)&local_1cc[16] = v3;
    sub_140a2ef30(local_138, a2, 0);
    *(uint8_t *)&local_138[200] = 1;
    *(uint32_u *)&local_138[192] = 15;
    if (v3 == 0) {
        return;
    }
    v4 = v3;
    for (;;) {
        v5 = *(uint64_u *)&g_146df5b88;
        v6 = (uint64_t)(uint32_t)v5 * 0x5cdcfaa7 + (v5 >> 32);
        *(uint64_u *)&g_146df5b88 = v6;
        v7 = (uint64_t)local_1f8 + ((uint64_t)f32_to_i32_trunc((float)(int32_t)v4 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v6 & 0x7fff)) << 2) + 64;
        v8 = *(uint32_u *)v7;
        sub_14093e180(local_1cc, a2, v8);
        v9 = *(uint32_u *)local_1cc;
        *(uint32_u *)a1 = v9;
        if (v9 == 0) goto continue_b77;
        v10 = *(uint16_u *)&g_14ab72ec0;
        *(uint64_u *)&local_138[8] = 0;
        if (v10 == 0) goto continue_b77;
        v11 = *(ptr_u *)&g_14ab72eb8;
        v12 = v10;
        v13 = v11;
        do {
            v14 = v12 >> 1;
            v15 = (void *)v13 + (v14 << 4);
            v16 = *(uint32_u *)v15;
            v12 = v16 >= v9 ? v14 : ~v14 + v12;
            v13 = (struct s_141c296d0_32 *)(v16 < v9 ? (uint64_t)v15 + 16 : (uint64_t)v13);
        } while ((int64_t)v12 > 0);
        if ((uint64_t)v13 == (uint64_t)v11 + ((uint32_t)v10 << 4) || v13->f0x0_32 != v9) goto continue_b77;
        v17 = v13->f0x8_64;
        if (v17 == 0) goto continue_b77;
        *(uint64_u *)&local_138[8] = v17;
        if ((uint8_t)sub_1418d5c10(local_138) != 0) {
            *(uint32_u *)(*(uint64_u *)&local_1cc[4] + 60) = v8;
            return;
        }
    continue_b77:
        *(uint32_u *)v7 = *(uint32_u *)(local_1f8 + (v4 << 2) + 60);
        if (v4 == 1) {
            return;
        }
        v4 = v4 - 1;
    }
}
