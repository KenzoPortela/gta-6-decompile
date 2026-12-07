#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142147470.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f399e0.h"

int8_t class_1467071a0__vf36(uint64_t a1, struct s_142147470_1 *a2)
{
    struct s_142147470_32 *v1;

    if (a2 == NULL || a2->f0x30_8 != 4 || a2->f0xc0_16 == 10) {
        return 0;
    }
    v1 = (struct s_142147470_32 *)sub_144f399e0(a2->f0x9c_32);
    if ((uint8_t)(uint64_t)v1 != 0) {
        v1 = (struct s_142147470_32 *)class_1462e6510__vf81((struct class_1462e6510 *)a2);
        if ((uint8_t)(uint64_t)v1 != 0) {
            v1 = (struct s_142147470_32 *)a2->f0x28_64;
            if (v1 != NULL && v1->f0x8_64 != 0) {
                return 0;
            }
        }
    }
    return 1;
}
