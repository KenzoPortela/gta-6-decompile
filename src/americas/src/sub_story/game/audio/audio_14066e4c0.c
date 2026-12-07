#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14066e4c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14006bc20.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"

void sub_14066e4c0(struct s_14066e4c0_0 *a1, uint32_t a2, uint8_t a3)
{
    struct s_14066e4c0_32 *v1;
    struct s_14066e4c0_33 *v2;

    if (__builtin_expect(!!(a2 != -1), 0)) {
        v1 = (struct s_14066e4c0_32 *)sub_144f1bf10(a1->f0x9c_32);
        if (v1 != NULL) {
            v2 = (struct s_14066e4c0_33 *)sub_14099b8c0(v1->f0x24_32, v1->f0x30_64, a2);
            if (v2 != NULL) {
                v2->f0x58_32 = ((uint32_t)a3 << 19) | (v2->f0x58_32 & 0xfff7ffff);
            }
        }
    }
    return;
}
