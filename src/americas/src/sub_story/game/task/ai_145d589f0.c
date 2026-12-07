#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145d589f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/system/system_140327520.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"

void sub_145d589f0(struct class_146404bd0 *a1)
{
    uint32_t v1, v4, v5, v6, v9, v10;
    uint8_t v2, v11;
    struct s_145d589f0_32 *v3;
    uint64_t v7;
    struct s_145d589f0_33 *v8;

    v1 = a1->f0x510_32;
    v2 = 1;
    if (v1 != 0x1ffff) {
        v3 = *(ptr_u *)&g_14ab7f648;
        v4 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
        if ((v1 ^ v4) <= 0x1ffff) {
            v5 = v3->f0x30_32;
            if ((v4 & v5) == v5) {
                v2 = v3->f0x0_64 == 0;
            }
        }
    }
    if (v2 != 0) {
        if (a1->f0x500_64 == 0) {
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)((void *)a1 + 1248))) & 7) == 0) {
                v6 = a1->f0x520_32;
                v7 = (uint64_t)v6 & 0x1ffff;
                if (v7 == 0x1ffff) {
                    return;
                }
                v8 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3));
                if (v8 == NULL) {
                    return;
                }
                v9 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
                if (((v9 >> 17) & 0x3ff) != v6 >> 22) {
                    return;
                }
                v10 = v8->f0x30_32;
                if ((v9 & v10) != v10) {
                    return;
                }
                if (v8->f0x0_64 == 0) {
                    return;
                }
            }
        }
    }
    v11 = a1->f0x527_8;
    a1->f0x527_8 = v11 | 0x20;
    a1->f0x508_64 = a1->f0x10_64;
    if ((v11 & 2) == 0 && (v11 & 1) != 0) {
        sub_1451ba480(a1, 4);
    }
    if ((uint8_t)sub_1403e9fc0(a1, 21) == 0) {
        a1->f0xc4_8 = a1->f0xc4_8 | 1;
    }
    return;
}
