#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14053c8f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/task/ai_1453d8250.h"

void sub_14053c8f0(struct s_14053c8f0_0 *a1)
{
    uint64_t rbx;
    struct s_14053c8f0_32 *v1;
    uint8_t v2, v3;
    struct s_14053c8f0_33 *v4;

    v1 = (struct s_14053c8f0_32 *)sub_144f3a220(a1->f0xf4_32);
    if (v1 == NULL) {
        return;
    }
    v2 = a1->f0xc5_8;
    a1->f0xc4_8 = (a1->f0xc4_8 & 0x7f) | (v2 << 7);
    v3 = (v2 & 0xf8) | ((uint8_t)(((rbx & 0xffffffffffffff00) | v2) << 1) & 4);
    a1->f0xc5_8 = v3;
    v4 = (struct s_14053c8f0_33 *)((void * (*)(FD_ANYARGS))sub_144eda820)(v1->f0x9c_32, __noarg);
    if (v4 != NULL) {
        if ((uint8_t)sub_1453d8250(v4, 0, 1, 1) != 0) {
            a1->f0xc5_8 = v3 | 1;
            if ((v4->f0x3d_8 & 0x18) != 0) {
                a1->f0xc5_8 = v3 | 3;
            }
        }
    }
    return;
}
