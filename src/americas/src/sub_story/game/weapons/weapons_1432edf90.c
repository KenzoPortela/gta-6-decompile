#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1432edf90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_1401a32b0.h"
#include "americas/src/sub_story/game/peds/peds_140544050.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1432edf90(void *a1, struct s_1432edf90_1 *a2, uint32_t a3, uint32_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    struct s_140544730_3 *v1;
    uint64_t v2, v3, v8, v15, v16, v22, v23;
    struct s_1432edf90_35 *v4;
    struct s_1432edf90_36 *v5;
    uint32_t v6, v11, v12, v17, v24, v25, v26;
    struct s_1432edf90_37 *v7;
    struct s_1432edf90_38 *v9;
    struct s_1432edf90_39 *v10, *v18;
    void *v13, *v14, *v20, *v21;
    int32_t v19;

    v1 = (struct s_140544730_3 *)a5;
    v2 = a6;
    v3 = a7;
    a2->f0x0_32 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a2->f0x4_32 = 0;
    }
    a2->f0x8_64 = 0;
    if (a3 == 0) {
        return;
    }
    v4 = (struct s_1432edf90_35 *)sub_1405442e0(a1, a3);
    if (v4 == NULL) {
        return;
    }
    v5 = (struct s_1432edf90_36 *)v4->f0x10_64;
    v6 = v5->f0x14_32;
    if (v6 == 0) {
        return;
    }
    v7 = (struct s_1432edf90_37 *)v5->f0x18_64;
    v8 = ((uint64_t)v6 << 3) + ((uint64_t)v6 << 4);
    do {
        if (v7->f0x8_32 != a4) goto continue_b10;
        if ((uint8_t)sub_140544730(a1, v7, a3, v1, v2, v3) == 0) goto continue_b10;
        v9 = *(ptr_u *)&g_148568370;
        a2->f0x0_32 = v7->f0x8_32;
        if (v9 == NULL) {
            v10 = NULL;
            a2->f0x8_64 = (uint64_t)v10;
            return;
        }
        v11 = v7->f0xc_32;
        if (v11 == 0) {
            v10 = NULL;
            a2->f0x8_64 = (uint64_t)v10;
            return;
        }
        if (v9->f0x20_8 != 1 || v9->f0x21_8 == 1) {
            v12 = v9->f0x14_32;
            if (v12 == 0) {
                v10 = NULL;
                a2->f0x8_64 = (uint64_t)v10;
                return;
            }
            v13 = (void *)v9->f0x18_64;
            v14 = *(ptr_u *)&g_14ab83ec0;
            v15 = (uint64_t)v12 << 2;
            v16 = 0;
            for (;;) {
                v17 = *(uint32_u *)(v13 + v16);
                v18 = v14 + v17;
                if (*(uint32_u *)((v17 != 0 ? (uint64_t)v18 : (uint64_t)v17) + 32) == v11) break;
                v16 = v16 + 4;
                if (v15 == v16) {
                    v10 = NULL;
                    a2->f0x8_64 = (uint64_t)v10;
                    return;
                }
            }
        } else {
            v19 = v9->f0x14_32 - 1;
            if (v19 < 0) {
                v10 = NULL;
                a2->f0x8_64 = (uint64_t)v10;
                return;
            }
            v20 = (void *)v9->f0x18_64;
            v21 = *(ptr_u *)&g_14ab83ec0;
            v22 = 0;
            v23 = (uint32_t)v19;
            for (;;) {
                v24 = (uint32_t)(v22 + v23) >> 1;
                v25 = *(uint32_u *)(v20 + ((uint64_t)v24 << 2));
                v18 = v21 + v25;
                v26 = *(uint32_u *)((v25 != 0 ? (uint64_t)v18 : (uint64_t)v25) + 32);
                if (v26 == v11) break;
                if (v26 > v11) {
                    v23 = v24 - 1;
                } else {
                    v22 = v24 + 1;
                }
                if ((int32_t)v22 > (int32_t)v23) {
                    v10 = NULL;
                    a2->f0x8_64 = (uint64_t)v10;
                    return;
                }
            }
        }
        if (v18 != NULL) {
            v10 = v18->f0x19_8 != 0 ? v18 : NULL;
            a2->f0x8_64 = (uint64_t)v10;
            return;
        }
        v10 = NULL;
        a2->f0x8_64 = (uint64_t)v10;
        return;
    continue_b10:
        v7 = (void *)v7 + 24;
        v8 = v8 - 24;
    } while (v8 != 0);
    return;
}
