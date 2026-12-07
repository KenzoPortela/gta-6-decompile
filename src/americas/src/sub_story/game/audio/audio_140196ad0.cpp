#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140196ad0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140128cb0.h"
#include "americas/src/sub_story/game/script/script_140196a70.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/system/system_1409d3ae0.h"
#include "americas/src/sub_story/game/audio/audio_141a9b620.h"
#include "americas/src/sub_story/game/audio/audio_141d561c0.h"
#include "americas/src/sub_story/game/audio/audio_1425a2380.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t class_146650250::sub_140196ad0()
{
    uint32_t v1, v2, v3, v4, v9;
    uint64_t v5, v6, v10, v11;
    uint16_t v7;
    void *v8;
    uint8_t local_20[9];

    if (this == NULL) {
        v1 = 0;
    } else {
        if (*(int32_u *)&g_14764b560 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
            sub_1455db8cc(&g_14764b560);
            if (*(uint32_u *)&g_14764b560 == -1) {
                ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_14764b528))->ctor(0x7aac1015);
                *(ptr_u *)&g_14764b528 = (void *)&g_146719cd0;
                *(uint16_u *)&g_14764b558 = 1;
                v2 = *(uint32_u *)&g_14764b534;
                if ((*(uint64_u *)&g_14764b548 | *(uint64_u *)&g_14764b538) == 0) {
                    v3 = *(uint32_u *)&g_14764b530;
                } else {
                    v3 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_14764b550))(&g_14764b538);
                }
                *(uint8_t *)&g_14764b558 = (uint8_t)sub_1409d3e70(v3 + v2, (__clobbered_rdx & 0xffffffffffffff00) | 1);
                atexit(sub_1425a2380);
                sub_1455db934(&g_14764b560);
            }
        }
        sub_141a9b770(((struct s_140337170_32 *)(local_20)), ((struct s_14005a140_33 *)(&g_14764b500)), *(uint8_t *)&g_14764b558);
        v4 = *(uint32_u *)&g_149e675f4;
        v5 = ((uint64_t)v4 << 5) + (uint64_t)&g_149e675f8;
        if (v4 == 0) {
            v6 = (uint64_t)&g_149e675f8;
        } else {
            v6 = (uint64_t)&g_149e675f8;
            for (;;) {
                v7 = *(uint16_u *)(v6 + 16);
                if (v7 == 0) goto continue_b8;
                v8 = *(ptr_u *)(v6 + 8);
                v9 = this->f0xa8_32;
                v10 = (uint32_t)v7 << 2;
                v11 = 0;
                do {
                    if (*(uint32_u *)(((char *)(v8)) + v11) == v9) goto break_b12;
                    v11 = v11 + 4;
                } while (v10 != v11);
            continue_b8:
                v6 = v6 + 32;
                if (v6 == v5) {
                    v6 = v5;
                    break;
                }
            }
        }
    break_b12:
        v1 = ((uint64_t)this & 0xffffffffffffff00) | (uint8_t)(v6 != v5);
        if (*(uint8_t *)&local_20[8] == 1) {
            sub_1402c59f0(((struct s_140007c20_0 *)(*(uint64_u *)local_20)));
        }
    }
    return v1;
}
