#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141ff1690.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0a0c0.h"
#include "americas/src/sub_story/game/task/ai_1418eba70.h"
#include "americas/src/sub_story/game/streaming/streaming_143065af0.h"
#include "americas/src/sub_story/game/peds/peds_1451a3820.h"

void sub_141ff1690(void *a1, uint16_t a2, struct s_141ff1690_2 *a3)
{
    uint64_t v1, v2, v6, v8, v9, v10, v13;
    uint32_t v3, v11;
    struct s_141ff1690_34 *v4;
    struct s_141ff1690_32 *v5;
    void *v7, *v14;
    struct s_141ff1690_33 *v12;

    if (a2 == 0) {
        return;
    }
    v1 = (uint64_t)a2 << 2;
    v2 = 0;
    for (;;) {
        if (*(uint32_u *)(a1 + v2) != 0x5c538ea2) goto continue_141ff16ba;
        v3 = a3->f0x9c_32;
        if ((uint8_t)sub_1451a3820(v3) != 0) {
            v4 = (struct s_141ff1690_34 *)sub_140a0aa60(v3);
            v4->f0x440_8 = v4->f0x440_8 | 0x10;
            v4->f0x210_32 = 0;
            return;
        }
        v5 = (struct s_141ff1690_32 *)sub_140651480(*(uint64_u *)&g_14ab56e30, a3, 34, 0, 1, 5);
        if (v5 == NULL) {
            return;
        }
        v6 = v5->f0x70_64;
        v7 = (void *)(((uint64_t)v5 + 31) & 0xfffffffffffffff0);
        if (v6 != 0) {
            ((fn_t)v6)(v7);
        }
        if (v7 != NULL) {
            *(ptr_u *)(v7 + 8) = a3;
        }
        v5->f0x60_64 = (uint64_t)sub_14306ad80;
        v5->f0x68_64 = (uint64_t)sub_1408d04c0;
        v8 = (uint64_t)sub_140004380;
        break;
    continue_141ff16ba:
        v2 = v2 + 4;
        if (v1 == v2) {
            v9 = (uint32_t)a2 << 2;
            v10 = 0;
            while (*(uint32_u *)(a1 + v10) != 0xb0470036) {
                v10 = v10 + 4;
                if (v9 == v10) {
                    return;
                }
            }
            v11 = a3->f0x9c_32;
            if ((uint8_t)sub_1451a3820(v11) != 0) {
                v12 = (struct s_141ff1690_33 *)sub_140a0aa60(v11);
                v12->f0x440_8 = v12->f0x440_8 | 0x10;
                v12->f0x210_32 = 0x3f28f5c3;
                return;
            }
            v5 = (struct s_141ff1690_32 *)sub_140651480(*(uint64_u *)&g_14ab56e30, a3, 34, 0, 1, 5);
            if (v5 == NULL) {
                return;
            }
            v13 = v5->f0x70_64;
            v14 = (void *)(((uint64_t)v5 + 31) & 0xfffffffffffffff0);
            if (v13 != 0) {
                ((fn_t)v13)(v14);
            }
            if (v14 != NULL) {
                *(ptr_u *)(v14 + 8) = a3;
            }
            v5->f0x60_64 = (uint64_t)sub_14306adb0;
            v5->f0x68_64 = (uint64_t)sub_1408d04c0;
            v8 = (uint64_t)sub_140004380;
            break;
        }
    }
    v5->f0x70_64 = v8;
    return;
}
