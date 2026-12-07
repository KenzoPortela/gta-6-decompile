#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1440b5310.h"
#include "americas/src/sub_story/game/task/ai_1401337d0.h"
#include "americas/src/sub_story/game/camera/camera_1406046c0.h"

void *sub_1440b5310(uint32_t a1, void *a2, uint32_t a3)
{
    int32_t v1;
    struct s_1440b5310_32 *v2;
    int64_t v3;

    v1 = a1 - 1;
    if (v1 < 0) {
        return NULL;
    }
    v2 = a2 + (uint64_t)(uint32_t)v1 * 48;
    v3 = (uint64_t)(uint32_t)v1 + 1;
    for (;;) {
        if ((v2->f0x24_8 & 2) == 0) {
            if ((uint8_t)sub_1401337d0(v2->f0x20_32, a3) != 0) {
                return (void *)v2;
            }
        }
        if (v3 > 1) {
            v2 = (void *)v2 - 48;
            v3 = v3 - 1;
        } else {
            break;
        }
    }
    return NULL;
}
