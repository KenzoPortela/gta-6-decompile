#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1434e5db0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400739a0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/task/ai_140eccb60.h"
#include "americas/src/sub_story/game/task/ai_1434e6630.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/network/network_1456cbf50.h"
#include "americas/src/sub_story/game/network/network_1456cc0c0.h"

void sub_1434e5db0(struct class_146412c90 *a1)
{
    uint64_t v1, v2, v3;
    struct s_1434e5db0_32 *v4;
    uint8_t local_27f9;
    uint8_t local_27f8[10216];

    __chkstk();
    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if ((a1->f0x708_8 & 8) != 0) {
        sub_1456cbf50(a1);
    }
    if (a1->f0x68_32 == 0 || a1->f0x20_64 == 0) {
        sub_1405bef60(a1, 28);
    }
    if ((uint8_t)sub_140eccea0(((struct class_1463ca1c0 *)(a1)), 0) == 0) {
        sub_1405b7db0(((struct s_1405b7c30_0 *)(local_27f8)));
        sub_1405b8100(((struct class_1463ca1c0 *)(a1)), ((struct s_1405b7c30_0 *)(local_27f8)));
        v1 = sub_1405be620(a1, ((struct s_1405be620_1 *)(local_27f8)));
        v2 = (uint32_t)v1;
        if (*(uint8_t *)(*(uint64_u *)&g_149c3a908 + (v2 << 4) + 12) == 0) {
            sub_1434e6630(a1, (uint32_t)v1);
            sub_1405bef60(a1, v2);
        } else {
            v3 = (uint32_t)sub_1405bd2a0(a1, ((struct s_144edb800_0 *)(local_27f8)));
            if (*(uint8_t *)(*(uint64_u *)&g_149c3a908 + (v3 << 4) + 12) != 0) {
                local_27f9 = 0;
                if ((uint8_t)sub_1405b71d0(a1, &local_27f9) == 0) {
                    if (local_27f9 == 1) {
                        v4 = (struct s_1434e5db0_32 *)a1->f0x10_64;
                        if (*(uint8_t *)(sub_1405b83f0(v4->f0x9c_32, a1->f0x738_32) + 28) == 1) {
                            sub_1456cc0c0(v4, ((struct s_140aefc80_33 *)(a1->f0x18_64)));
                            ((struct class_146412c90 *)(a1))->vf132(12);
                            sub_1405b7c30(((struct s_1405b7c30_0 *)(local_27f8)));
                            sub_144ecf9b0();
                            return;
                        }
                    }
                } else {
                    sub_1405bfb60(a1);
                }
                sub_1405bd590(a1);
                sub_1405b7c30(((struct s_1405b7c30_0 *)(local_27f8)));
                sub_144ecf9b0();
                return;
            }
            sub_1405bef60(a1, v3);
        }
        sub_1405b7c30(((struct s_1405b7c30_0 *)(local_27f8)));
    } else {
        sub_1405bfb60(a1);
    }
    sub_144ecf9b0();
    return;
}
