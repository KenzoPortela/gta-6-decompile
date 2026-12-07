#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141ff0710.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/streaming/streaming_1408fdfa0.h"
#include "americas/src/sub_story/game/task/ai_141672d50.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/task/ai_145073ad0.h"

void sub_141ff0710(struct class_1463ba0c0 *a1, struct s_141ff0710_1 *a2, uint64_t a3, uint32_t a4)
{
    struct s_141ff0710_32 *v1;
    uint64_t v2, v3;
    uint32_t local_28;

    if ((uint8_t)a3 != 3) {
        return;
    }
    if ((uint8_t)sub_144da28f0(a4) == 0) {
        return;
    }
    if (*(uint8_t *)&g_149090062 != 1) {
        return;
    }
    v1 = (struct s_141ff0710_32 *)sub_144eda820(a4);
    if (v1 != NULL && a2->f0x30_8 == 4 && (v1->f0x13_8 & 0x10) != 0) {
        if ((uint8_t)sub_144da28f0(a4) != 0) {
            if ((uint8_t)sub_145073ad0(1, 1, 0) != 0) {
                local_28 = *(uint32_u *)&g_149090064;
                v2 = 0;
                v3 = (__clobbered_r9 & 0xffffffffffffff00) | 1;
                sub_141675900(a1, a2, v2, v3, local_28);
                return;
            }
            a3 = __clobbered_r8;
        }
    }
    local_28 = 0;
    v2 = (a3 & 0xffffffffffffff00) | 1;
    v3 = 0;
    sub_141675900(a1, a2, v2, v3, local_28);
    return;
}
