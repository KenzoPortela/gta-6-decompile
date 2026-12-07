#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1420bffe0.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/task/ai_140626740.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"

int8_t sub_1420bffe0(struct s_1420bffe0_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    struct s_1420bffe0_32 *v1;
    uint32_t v2;

    v1 = (struct s_1420bffe0_32 *)sub_1450bd950(a2);
    if (v1 == NULL || (int8_t)v1->f0x2154_8 >= 0) {
        v2 = 0;
        a1->f0xb8_32 = v2;
        return a1->f0xb8_32 != 0;
    }
    if (a3 == 0xae2016c6) {
        if (a4 == 0xae2016c6) {
            return a1->f0xb8_32 != 0;
        }
        v2 = a4;
    } else if (a3 != 0x981f195b) {
        v2 = 0;
    } else {
        if (a4 == 0x981f195b) {
            return a1->f0xb8_32 != 0;
        }
        v2 = a4;
    }
    a1->f0xb8_32 = v2;
    return a1->f0xb8_32 != 0;
}
