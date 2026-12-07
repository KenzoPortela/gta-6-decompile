#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1419ebec0.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/network/network_140423410.h"
#include "americas/src/sub_story/game/camera/camera_14529f5b0.h"

int8_t sub_1419ebec0(struct s_1419ebec0_0 *a1, uint32_t a2, uint64_t a3)
{
    uint128_t v1;

    if (a1 != NULL && a1->f0x264_32 == 0xc17bca34) {
        if (sub_14529f5b0(a2) != 0) {
            return 0;
        }
        a3 = (uint32_t)a3;
    }
    ((void (*)(FD_ANYARGS))sub_140423410)(a2, (uint32_t)a3,   &v1);
    return as_f32((uint32_t)v1) > 0.0f;
}
