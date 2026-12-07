#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14370ed50.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/camera/camera_140b946c0.h"

int8_t class_1464fd790__vf11(uint64_t a1, uint64_t a2, struct s_14370ed50_2 *a3)
{
    uint8_t v1;
    uint128_t v2;

    if (a3->f0x2b58_32 != 1) {
        v1 = 0;
    } else {
        v2 = sub_140b946c0(a3);
        v1 = as_f32((uint32_t)v2) > 0.0f;
    }
    return v1;
}
