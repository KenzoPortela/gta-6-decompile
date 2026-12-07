#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141664eb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_14026a8d0.h"
#include "americas/src/sub_story/game/task/ai_1409ebb20.h"
#include "americas/src/sub_story/game/audio/audio_141664fc0.h"
#include "americas/src/sub_story/game/audio/audio_144ee9d60.h"
#include "americas/src/sub_story/game/audio/audio_144ee9de0.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"
#include "americas/src/sub_story/game/scene/scene_1451f53e0.h"
#include "americas/src/sub_story/game/scene/scene_1451f5410.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"

void *sub_141664eb0(struct s_141664eb0_0 *a1)
{
    uint32_t v1;
    struct s_141664eb0_32 *v2;
    uint8_t local_668[280];
    uint8_t local_538[24];

    sub_144ee9d60(local_538, a1);
    if ((uint8_t)sub_144ee9de0(*(uint64_u *)local_538, *(uint32_u *)&local_538[20]) != 0) {
        sub_141664fc0(local_538, local_668);
        if (*(uint32_u *)&local_668[272] != 0) {
            v1 = *(uint32_u *)&local_668[276];
            if (v1 != 0) {
                v2 = (struct s_141664eb0_32 *)sub_1451f53e0(v1);
                if (v2 != NULL && v2->f0x30_8 == 2) {
                    sub_1451f5440(local_668);
                    goto L_b11;
                }
            }
        }
        sub_1451f5440(local_668);
    }
    v2 = (struct s_141664eb0_32 *)sub_14026a8d0(a1, 0, 0, (__clobbered_r9 & 0xffffffffffffff00) | 1);
    if (v2 == NULL) {
        v2 = (struct s_141664eb0_32 *)sub_1409ebe80(a1->f0x9c_32);
        if (v2 == NULL) {
            return NULL;
        }
    }
L_b11:
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 144))(v2, 1)   != 0) {
        return NULL;
    }
    if ((uint8_t)sub_144f1bda0(v2->f0x68_32) == 0) {
        if ((uint8_t)sub_144f1bdb0(v2->f0x48_32) == 0) {
            if ((uint8_t)sub_1452cd3a0(a1->f0x9c_32) != 0) {
                return NULL;
            }
        }
    }
    return (void *)v2;
}
