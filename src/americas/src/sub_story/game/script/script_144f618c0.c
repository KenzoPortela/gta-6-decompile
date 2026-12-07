#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144f618c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_140057960.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/script/script_1400c6bb0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7ec0.h"
#include "americas/src/sub_story/game/task/ai_1409ad580.h"
#include "americas/src/sub_story/game/network/network_140bac0e0.h"
#include "americas/src/sub_story/game/task/ai_1433e07d0.h"
#include "americas/src/sub_story/game/audio/audio_144f1fce0.h"
#include "americas/src/sub_story/game/script/script_144f61a20.h"
#include "americas/src/sub_story/game/script/script_144f61a50.h"
#include "americas/src/sub_story/game/task/ai_144f917a0.h"
#include "americas/src/sub_story/game/control/control_145285440.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_144f618c0(struct s_144f618c0_0 *a1, uint8_t a2)
{
    uint64_t rdi;
    uint32_t v1, v3, v5;
    struct s_144f618c0_33 *v2;
    uint64_t v4, v7;
    struct s_144f618c0_34 *v6;
    uint32_t local_2c;
    uint8_t local_28[16];

    if (*(uint8_t *)&g_1498e6ba1 != 0) {
        return (rdi & 0xffffffffffffff00) | 1;
    }
    v1 = a1->f0x70_32;
    if ((((v1 & 0x400) == 0) | (a2 ^ 1)) != 1 || (v1 & 0x1800) != 0) {
        return 0;
    }
    if ((uint8_t)sub_144f61a50(a1) == 0) {
        return 0;
    }
    if ((uint8_t)sub_144f61a20(a1) == 0) {
        return 0;
    }
    v2 = (struct s_144f618c0_33 *)sub_144f92180(a1->f0x1c_8, a1->f0x20_64);
    if (v2 != NULL && (v2->f0x34_8 & 1) == 0) {
        if ((uint8_t)sub_1409ad830(v2, 3) == 0) {
            return 0;
        }
    }
    v3 = a1->f0x48_32;
    if (v3 != 0) {
        v4 = 0;
        do {
            v5 = *(uint32_u *)((void *)a1 + (v4 << 2) + 40);
            if ((v5 & 0x3f8000) != 0x30000) goto continue_144f6193e;
            v6 = *(ptr_u *)&g_14ab7f6c0;
            if ((~*(uint32_u *)(v6->f0x28_64 + ((uint64_t)(v5 & 0x7fff) << 2)) & v6->f0x30_32) != 0 || v6->f0x0_64 == 0) break;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            local_2c = 16;
            sub_144f92060(a1, local_28);
            if ((uint32_t)sub_145286820(local_28, &local_2c) - 1 < 2) {
                return 0;
            }
            v7 = sub_144f1fce0(a1->f0x4c_16, 0);
            if ((uint8_t)sub_140bae580(a1, (uint16_t)v7) == 0) break;
            return 0;
        continue_144f6193e:
            v4 = v4 + 1;
        } while (v3 != v4);
    }
    if ((int8_t)a1->f0x55_8 < 0) {
        if ((uint8_t)sub_1400c6bb0(a1->f0x10_64) != 0) {
            return 0;
        }
    }
    return 1;
}
