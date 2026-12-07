#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14207b6b0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/camera/camera_14127c480.h"
#include "americas/src/sub_story/game/camera/camera_14127c760.h"
#include "americas/src/sub_story/game/audio/audio_144e92980.h"
#include "americas/src/sub_story/game/audio/audio_144e929d0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/audio/audio_1450f8020.h"

int32_t sub_14207b6b0(struct s_14207b6b0_0 *a1)
{
    struct s_14207b6b0_32 *v1;
    uint32_t v2;
    struct s_14207b6b0_33 *v3;
    uint64_t v4, v6;
    uint8_t v5;

    v1 = (struct s_14207b6b0_32 *)a1->f0x30_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = a1->f0x40_32;
    if ((v2 & 0x3fffff) == 0x3fffff) {
        return 0;
    }
    v3 = (struct s_14207b6b0_33 *)sub_144e929d0(v2);
    if (v3 == NULL || (v3->f0x99_8 & 7) != 6) {
        return 0;
    }
    v4 = sub_144e92980(v2, 0);
    if ((uint8_t)v4 != 0) {
        return 0;
    }
    if ((v3->f0x294_8 & 2) == 0) {
        v5 = 0;
    } else {
        v5 = v1->f0xf1_8;
    }
    if (v5 == 0 && a1->f0x46_8 == 0) {
        return 0;
    }
    if ((uint8_t)sub_1402f4220(v1->f0x4c_32, v1->f0x50_64, 0x550a2c10) != 0) {
        return 0;
    }
    if ((uint8_t)sub_144ead9f0(v3->f0x264_32) != 0) {
        return 0;
    }
    if (a1->f0x48_8 != 0) {
        return 1;
    }
    v6 = sub_1450f8020(v3->f0x244_32);
    if (a1->f0x47_8 == 1) {
        if ((uint8_t)v6 != 0) {
            return 1;
        }
    } else if ((uint8_t)v6 == 0) {
        return 1;
    }
    return 0;
}
