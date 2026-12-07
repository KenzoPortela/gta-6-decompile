#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_145d24a90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/camera/camera_140fd6b60.h"
#include "americas/src/sub_story/game/control/control_1412c6710.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

int32_t sub_145d24a90(struct s_145d24a90_0 *a1, struct s_144fa4df0_1 *a2)
{
    uint64_t rdi;
    uint64_t v1;

    v1 = sub_144fa4c80(a2, 27);
    if (a1 == NULL) {
        return (rdi & 0xffffffffffffff00) | 1;
    }
    if ((uint8_t)v1 == 0 || a1->f0x30_8 != 3) {
        return (rdi & 0xffffffffffffff00) | 1;
    }
    if ((uint8_t)sub_1412c6f00(a1) == 0) {
        if ((uint8_t)sub_140fd6b60(a1, 0, 1) != 0) {
            return 0;
        }
        if ((uint8_t)sub_1401ee740(a1->f0x9c_32) == 0) {
            rdi = 0;
            return (rdi & 0xffffffffffffff00) | 1;
        }
    }
    return 0;
}
