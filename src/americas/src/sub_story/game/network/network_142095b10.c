#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142095b10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/camera/camera_14013d6d0.h"
#include "americas/src/sub_story/game/peds/peds_1406ca720.h"
#include "americas/src/sub_story/game/network/network_1406ca770.h"
#include "americas/src/sub_story/game/peds/peds_143d58f10.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/audio/audio_144dd0a90.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/control/control_145282ed0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457dfbc0.h"

int32_t sub_142095b10(struct s_142095b10_0 *a1)
{
    uint64_t rsi;
    uint32_t v1, v2;
    void *v3, *v4;
    struct s_142095b10_32 *v5;
    struct s_145282ed0_0 *v6;

    v1 = a1->f0x248_32;
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (v1 == 2) {
        if ((uint32_t)sub_144dc06c0(a1->f0x258_32) <= 1999) {
            return 0;
        }
        a1->f0x258_32 = *(uint32_u *)&g_14abbef40;
        v3 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
        v4 = v3 + 156;
        v5 = (struct s_142095b10_32 *)sub_144eb3780(*(uint32_u *)v4);
        if (v5 == NULL) {
            return 0;
        }
        if ((uint8_t)sub_144dd0a90(v5->f0xf74_32) == 0) {
            return 0;
        }
        v6 = *(ptr_u *)&g_14ab56e38;
        if (v6 == NULL) {
            a1->f0x248_32 = 1;
            return v2;
        }
        if ((uint8_t)sub_1406ca720(v6, v3, 1) != 0) {
            a1->f0x248_32 = 1;
            return v2;
        }
        if ((uint8_t)sub_143d5ca00(a1, 0, 0, 0, 0) != 0) {
            a1->f0x248_32 = 1;
            return v2;
        }
        if (sub_144eb3750(*(uint32_u *)v4) == (uint64_t)v6) {
            a1->f0x248_32 = 1;
        } else {
            a1->f0x248_32 = 0;
        }
        return v2;
    }
    if (v1 == 1) {
        sub_1457dfbc0(a1, 2);
    }
    return v2;
}
