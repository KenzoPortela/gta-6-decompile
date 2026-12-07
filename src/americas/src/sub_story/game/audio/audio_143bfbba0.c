#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143bfbba0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/system/system_140ac0b10.h"

void sub_143bfbba0(struct s_143bfbba0_0 *a1, uint8_t a2)
{
    uint64_t v1, v7, v8, v15, v16;
    uint8_t v2, v10;
    struct s_143bfbba0_34 *v3;
    uint32_t v4, v5, v12, v13;
    void *v6, *v14;
    struct s_143bfbba0_36 *v9;
    struct s_143bfbba0_37 *v11;
    struct s_143bfbba0_33 *v17;

    if ((a1->f0x2c1_8 & 8) == 0) {
        return;
    }
    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (v1 == 0) {
        return;
    }
    if (a2 == 0) {
        v2 = *(uint8_t *)(v1 + 48);
        v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v2 << 3));
        v4 = (uint32_t)((v1 - v3->f0x0_64) / v3->f0x8_32) << 2;
        if ((*(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v2 << 4)) + ((uint64_t)(v4 >> 5) << 2)) >> (v4 & 0x1f)) & 1) {
            return;
        }
        v5 = a1->f0xc4_32;
        if (v5 == 0) {
            ((void (*)(FD_ANYARGS))sub_14015dfe0)(a1, 0);
            sub_140ac0b10(a1, 0, 0, 0); return;
        }
        v6 = (void *)a1->f0xc8_64;
        v7 = (uint64_t)v5 << 3;
        v8 = 0;
        do {
            v9 = *(ptr_u *)(*(uint64_u *)(v6 + v8) + 248);
            if (v9 == NULL) goto continue_143bfbcb9;
            if ((v9->f0xb4_32 & 0x3e) == 44) {
                return;
            }
            v10 = v9->f0x30_8;
            v11 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v10 << 3));
            v12 = (uint32_t)(((uint64_t)v9 - v11->f0x0_64) / v11->f0x8_32) << 2;
            if ((*(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v10 << 4)) + ((uint64_t)(v12 >> 5) << 2)) >> (v12 & 0x1f)) & 1) {
                return;
            }
        continue_143bfbcb9:
            v8 = v8 + 8;
        } while (v7 != v8);
    } else {
        v13 = a1->f0xc4_32;
        if (v13 == 0) {
            ((void (*)(FD_ANYARGS))sub_14015dfe0)(a1, 0);
            sub_140ac0b10(a1, 0, 0, 0); return;
        }
        v14 = (void *)a1->f0xc8_64;
        v15 = (uint64_t)v13 << 3;
        v16 = 0;
        do {
            v17 = *(ptr_u *)(*(uint64_u *)(v14 + v16) + 248);
            if (v17 != NULL) {
                if ((v17->f0xb4_32 & 0x3e) == 44) {
                    return;
                }
            }
            v16 = v16 + 8;
        } while (v15 != v16);
    }
    ((void (*)(FD_ANYARGS))sub_14015dfe0)(a1, 0);
    sub_140ac0b10(a1, 0, 0, 0); return;
}
