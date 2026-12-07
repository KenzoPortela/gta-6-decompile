#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_143ba6520.h"
#include "americas/src/sub_story/game/frontend/frontend_14128f0b0.h"
#include "americas/src/sub_story/game/audio/audio_1413adb20.h"

void sub_143ba6520(float a1, struct s_143ba6520_1 *a2, struct s_143ba6520_2 *a3)
{
    uint128_t v1;

    ((int32_t (*)(FD_ANYARGS))sub_1413adb20)(a2->f0x48_64,   &v1);
    if (a3 != NULL) {
        if (as_f32((uint32_t)v1) > 0.0f) {
            if ((*(uint8_t *)(a3->f0x10_64 + 840) & 8) == 0) {
                a2->f0x14_f32 = f32_min_x86(a1, as_f32((uint32_t)v1)) + a2->f0x1c_f32;
            }
        }
    }
    return;
}
