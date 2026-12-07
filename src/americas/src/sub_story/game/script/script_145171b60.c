#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_145171b60.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/audio/audio_14021ae50.h"
#include "americas/src/sub_story/game/audio/audio_1425ab7b0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/vfx/vfx_1450864b0.h"
#include "americas/src/sub_story/game/script/script_145171d60.h"
#include "americas/src/sub_story/game/script/script_145171d80.h"
#include "americas/src/sub_story/game/script/script_145171e80.h"

void sub_145171b60(void)
{
    uint64_t v1, v5, v8;
    struct s_145171b60_32 *v2;
    uint16_t v3;
    struct s_145171b60_33 *v4;
    uint32_t v6;
    struct s_145171b60_34 *v7;
    struct s_145171b60_35 *v9;
    struct s_145171b60_36 *v10;
    struct s_145171b60_37 *v11;
    struct s_145171b60_38 *v12;
    struct s_145171b60_39 *v13;
    struct s_145171b60_40 *v14;
    struct s_145171b60_41 *v15;
    struct s_145171b60_42 *v16;
    struct s_145171b60_43 *v17;

    for (v1 = 0; v1 != 9; v1 = v1 + 1) {
        v2 = *(ptr_u *)(g_14764e3a0 + (v1 << 3));
        if (v2 == NULL) continue;
        v3 = v2->f0x60_16;
        if (v3 == 0) continue;
        v4 = (struct s_145171b60_33 *)v2->f0x58_64;
        v5 = (uint64_t)v3 * 248 + (uint64_t)v4;
        do {
            v6 = v4->f0x94_32;
            if (v6 == 0) goto continue_b10;
            v7 = (struct s_145171b60_34 *)v4->f0x98_64;
            v8 = ((uint64_t)v6 << 1) + ((uint64_t)v6 << 3);
            do {
                if (v7->f0x4_32 + 2 <= 2) {
                    sub_145171ca0(v7);
                }
                v7 = (void *)v7 + 10;
                v8 = v8 - 10;
            } while (v8 != 0);
        continue_b10:
            v4 = (void *)v4 + 248;
        } while ((uint64_t)v4 != v5);
    }
    v9 = *(ptr_u *)g_14764e3a0;
    if (v9 != NULL) {
        v9->f0xd8_8 = 1;
    }
    v10 = *(ptr_u *)&g_14764e3a8;
    if (v10 != NULL) {
        v10->f0xd8_8 = 1;
    }
    v11 = *(ptr_u *)&g_14764e3b0;
    if (v11 != NULL) {
        v11->f0xd8_8 = 1;
    }
    v12 = *(ptr_u *)&g_14764e3b8;
    if (v12 != NULL) {
        v12->f0xd8_8 = 1;
    }
    v13 = *(ptr_u *)&g_14764e3c0;
    if (v13 != NULL) {
        v13->f0xd8_8 = 1;
    }
    v14 = *(ptr_u *)&g_14764e3c8;
    if (v14 != NULL) {
        v14->f0xd8_8 = 1;
    }
    v15 = *(ptr_u *)&g_14764e3d0;
    if (v15 != NULL) {
        v15->f0xd8_8 = 1;
    }
    v16 = *(ptr_u *)&g_14764e3d8;
    if (v16 != NULL) {
        v16->f0xd8_8 = 1;
    }
    v17 = *(ptr_u *)&g_14764e3e0;
    if (v17 != NULL) {
        v17->f0xd8_8 = 1;
    }
    return;
}

void sub_145171ca0(struct s_145171ca0_0 *a1)
{
    uint16_t v1, v2;
    uint32_t v3;
    uint64_t v4, v5, v6;
    uint8_t local_38[16];
    uint32_t local_24;

    *(uint128_t *)local_38 = 0;
    v1 = a1->f0x8_16;
    if ((v1 >> 10) & 1) {
        v2 = v1;
        v3 = 0;
        for (;;) {
            if (((uint32_t)v2 >> (v3 & 0x1f)) & 1) {
                if ((uint8_t)sub_145171d60(v3) != 0) {
                    v4 = sub_144ddb100(v3);
                    v5 = sub_145171e80(v4, a1->f0x0_32, local_38);
                    if (v3 > 8 || (uint8_t)v5 != 0) break;
                    v2 = a1->f0x8_16;
                    goto continue_b4;
                }
            }
            if (v3 > 8) break;
        continue_b4:
            v3 = v3 + 1;
        }
    } else {
        v6 = sub_144ddb100(v1);
        sub_145171e80(v6, a1->f0x0_32, local_38);
    }
    if (*(uint64_u *)local_38 != 0) {
        a1->f0x8_16 = (uint16_t)sub_1450864b0(*(uint64_u *)&local_38[8]);
        sub_145171d80(local_38, &local_24);
        a1->f0x4_32 = local_24;
    }
    return;
}
