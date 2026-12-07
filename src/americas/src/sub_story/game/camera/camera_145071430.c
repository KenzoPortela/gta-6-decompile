#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_145071430.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

int8_t sub_145071430(struct s_145071430_0 *a1, uint8_t a2, uint32_t a3, uint8_t a4)
{
    struct s_145071430_32 *v1;

    if ((uint8_t)sub_144f9fed0(a1) == 0) {
        return 0;
    }
    if (__builtin_expect(!!(((a4 ^ 1) | (a1->f0x78_32 == 1)) != 1 || a1->f0x84_32 != 1), 1)) {
        return 0;
    }
    if (a2 == 0 && (uint8_t)a3 == 0) {
        v1 = NULL;
        return 1;
    }
    v1 = (struct s_145071430_32 *)a1->f0x1f0_64;
    if (v1 == NULL) {
        if ((uint8_t)a3 != 0) {
            return 0;
        }
    } else if (v1->f0xbd8_32 != 0 || (a4 != 0 && (v1->f0xc0_64 & 0x40000000000001) != 1)) {
        return 0;
    }
    return 1;
}
