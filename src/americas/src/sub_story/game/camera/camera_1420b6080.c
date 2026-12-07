#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1420b6080.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/task/ai_1452467c0.h"

void sub_1420b6080(uint32_t a1, void *a2, struct s_1452467c0_2 *a3)
{
    uint64_t v1, v2;
    struct s_1420b6080_32 *v3;
    struct s_1420b6080_33 *v4;

    if (a1 == 0) {
        return;
    }
    v1 = (uint64_t)a1 << 3;
    v2 = 0;
    do {
        v3 = *(ptr_u *)(a2 + v2);
        if (v3->f0x41_8 == 1) {
            v4 = (struct s_1420b6080_33 *)v3->f0x10_64;
            sub_1452467c0(v4->f0x4_32, v4->f0x8_64, a3);
        }
        v2 = v2 + 8;
    } while (v1 != v2);
    return;
}
