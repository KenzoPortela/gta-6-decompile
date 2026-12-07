#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1438ce830.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/audio/audio_14092db00.h"
#include "americas/src/sub_story/game/peds/peds_1439a0340.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_145226dc0.h"

int8_t sub_1438ce830(struct s_1438ce830_0 *a1, struct s_1438ce830_1 *a2, struct s_1438ce830_2 *a3)
{
    struct s_1438ce830_32 *v1;
    struct s_1438ce830_33 *v2;
    uint64_t v3;

    if ((a3->f0x8_8 & 0x40) != 0 || (a3->f0x1_8 & 8) != 0) {
        return 0;
    }
    if ((a3->f0x10_32 & 0x10000020) != 0) {
        return 0;
    }
    v1 = (struct s_1438ce830_32 *)sub_145226dc0(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    if ((uint32_t)sub_1439a6a70(v1->f0x680_32) != 0) {
        v2 = (struct s_1438ce830_33 *)sub_144eb3780(a2->f0x9c_32);
        if (v2 != NULL) {
            if ((v2->f0x15_8 & 1) != 0) {
                v3 = sub_14092e600(a1, 1, (__clobbered_r8 & 0xffffffffffffff00) | 1, 0);
                return (uint8_t)v3 ^ 1;
            }
        }
    }
    return 0;
}
