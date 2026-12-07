#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142ba6300.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_140034cb0.h"
#include "americas/src/sub_story/game/task/ai_14013f690.h"
#include "americas/src/sub_story/game/audio/audio_1403e0520.h"
#include "americas/src/sub_story/game/task/ai_140695b10.h"
#include "americas/src/sub_story/game/animation/animation_1407cca10.h"
#include "americas/src/sub_story/game/network/network_140867100.h"
#include "americas/src/sub_story/game/system/system_140867120.h"
#include "americas/src/sub_story/game/animation/animation_142b97db0.h"
#include "americas/src/sub_story/game/system/system_14428ba90.h"
#include "americas/src/sub_story/game/system/system_1442a9280.h"

void sub_142ba6300(struct class_14633bd40 *a1, uint64_t a2)
{
    struct s_142ba6300_32 *rsi;
    uint32_t v1, v6, v12, v21;
    uint8_t v2, v7, v9, v11, v13, v17, v22;
    struct s_142ba6300_33 *v3;
    uint64_t v4, v5, v8, v20, v23;
    bool v10, v18;
    void *v14;
    struct s_142ba6300_34 *v15;
    struct s_142ba6300_32 *v16;
    struct s_142ba6300_36 *v19;
    struct s_14428c460_0 *v24;
    struct s_142ba6300_37 *v25;
    int32_t v26;

    v1 = a1->f0x64_32;
    if (v1 == 0) {
        return;
    }
    v2 = 1 << ((uint8_t)a2 & 7);
    v3 = (struct s_142ba6300_33 *)a1->f0x68_64;
    v4 = (a2 & 0xffffffffffffff00) | v2;
    v5 = (uint64_t)v1 * 56;
    do {
        v6 = v3->f0x14_32;
        if ((uint8_t)sub_140867340(v6) != (uint8_t)a2) goto continue_b12;
        v7 = v3->f0x29_8;
        v4 = (v4 & 0xffffffffffffff00) | v7;
        v8 = v3->f0x30_64;
        v9 = v8 != 0;
        v10 = (uint8_t)(v4 - 5) < 254;
        if (v7 == 5) goto continue_b12;
        v11 = v3->f0x28_8;
        v12 = ((uint64_t)rsi & 0xffffffffffffff00) | v11;
        v13 = (v11 >> 4) & v9;
        if ((v10 | v13) == 0) {
            v4 = ((uint64_t)v12 & 0xffffffffffffff00) | v13;
            rsi = (struct s_142ba6300_32 *)(uint64_t)v12;
            goto continue_b12;
        }
        v14 = (void *)a1->f0x8_64;
        v15 = (struct s_142ba6300_34 *)sub_140695b10(v14, (uint8_t)a2, v6);
        if (v15 == NULL) {
            sub_140867100(a1, v3, 1);
            v4 = __clobbered_rdx;
            rsi = (struct s_142ba6300_32 *)(uint64_t)v12;
        } else {
            if ((uint8_t)(v3->f0x29_8 - 2) > 2) {
                v4 = __clobbered_rdx;
                rsi = (struct s_142ba6300_32 *)(uint64_t)v12;
                goto continue_b12;
            }
            v16 = (struct s_142ba6300_32 *)v3->f0x0_64;
            if ((uint8_t)sub_1442a9280(v15->f0x40_64, v16) != 0) {
                v4 = __clobbered_rdx;
                rsi = (struct s_142ba6300_32 *)(uint64_t)v12;
                goto continue_b12;
            }
            if (v16->f0x1a_8 == 2) {
                v17 = v11 & 0x10;
                v18 = v17 != 0;
                rsi = (struct s_142ba6300_32 *)(((uint64_t)rsi & 0xffffffffffffff00) | (uint8_t)-v17);
                v19 = *(ptr_u *)(*(uint64_u *)v14 + 32);
                if (v19 == NULL) {
                    v20 = 0;
                } else {
                    v20 = v19->f0x60_64;
                }
                if ((uint8_t)sub_142b97db0(v20, v3->f0x18_64, -(int32_t)v18 | (uint32_t)v8, (uint8_t)(-(int32_t)v18 | (uint8_t)(v8 >> 32))) == 0) {
                    sub_140867120(a1, v3, 0);
                    v4 = __clobbered_rdx;
                    goto continue_b12;
                }
            }
            v3->f0x29_8 = 1;
            a1->f0x179_8 = a1->f0x179_8 | v2;
            rsi = (struct s_142ba6300_32 *)v3->f0x0_64;
            v21 = v3->f0x14_32;
            v22 = rsi->f0x1a_8;
            v23 = (uint64_t)a1 + ((uint64_t)(uint8_t)sub_1408673c0(v22, v21) << 1) + 436;
            *(uint16_u *)v23 = *(uint16_u *)v23 + 1;
            if (v22 != 1) {
                v4 = v21;
                goto continue_b12;
            }
            v24 = (struct s_14428c460_0 *)a1->f0xf0_64;
            if (v24 == NULL) {
                v4 = v21;
                goto continue_b12;
            }
            v25 = (struct s_142ba6300_37 *)rsi->f0x218_64;
            if (v25 == NULL) {
                v4 = v21;
            } else {
                v26 = v25->f0x0_32;
                sub_14428c460(v24, v26 != 1 ? v26 + (uint64_t)v25 : 0, v25->f0x8_8);
                v4 = __clobbered_rdx;
            }
        }
    continue_b12:
        v3 = (void *)v3 + 56;
        v5 = v5 - 56;
    } while (v5 != 0);
    return;
}
