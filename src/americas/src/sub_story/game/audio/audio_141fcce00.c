#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141fcce00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_140b952b0.h"
#include "americas/src/sub_story/game/task/ai_143be39d0.h"

uint64_t sub_141fcce00(uint32_t a1, struct s_143be39d0_0 *a2)
{
    struct s_141fcce00_32 *v1;
    uint64_t v2;

    if (a2 == NULL) {
        return 0x20000c0;
    }
    v1 = (struct s_141fcce00_32 *)sub_140b961d0(a1);
    if (v1 != NULL) {
        if (v1->f0x30_8 != 2) {
            v2 = 0x20000c0;
        } else {
            v2 = sub_143be39d0(a2, v1) | 0x2000000;
        }
    } else {
        v2 = 0;
    }
    return v2;
}
