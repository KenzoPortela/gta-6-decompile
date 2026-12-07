#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1425a2390.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/control/control_14006e6b0.h"
#include "americas/src/sub_story/game/audio/audio_140110880.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/streaming/streaming_141477760.h"
#include "americas/src/sub_story/game/audio/audio_141a9b620.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_1425a2390(struct s_1425a2390_0 *a1, uint32_t a2)
{
    uint16_t v1;
    uint32_t v2;
    void *v3, *v4;
    struct s_1425a2390_35 *v5;
    uint8_t local_28[9];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_141a9b770(local_28, &g_14764b4d8, (uint8_t)~*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4480) >> 7);
    v1 = a1->f0xd6_16;
    if (v1 == 0xffff) {
        v2 = 0;
    } else {
        v3 = *(ptr_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)a1->f0x7e_8 * 0x8ad0 + 0x8ac0);
        if (v3 == NULL) {
            v2 = 0;
        } else {
            v4 = v3 + v1 * *(uint32_u *)&g_14ab73a8c;
            if ((*(uint8_t *)(v4 + 1594) & 0x20) != 0) {
                v2 = 0;
            } else {
                v5 = *(ptr_u *)(v4 + 800);
                if (v5 == NULL) {
                    v2 = 0;
                } else {
                    v2 = (uint32_t)sub_141477760(v5->f0xa8_32, a2, 0);
                }
            }
        }
    }
    if (*(uint8_t *)&local_28[8] == 1) {
        sub_1402c59f0(*(uint64_u *)local_28);
    }
    return v2;
}
