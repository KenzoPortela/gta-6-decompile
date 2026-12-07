#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14383f7c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/audio/audio_14147a440.h"
#include "americas/src/sub_story/game/frontend/frontend_1416a0350.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"

int32_t sub_14383f7c0(struct s_14383f7c0_0 *a1, uint64_t a2, void *a3)
{
    uint32_t v1, v3;
    uint64_t v2;

    v1 = *(uint32_u *)(a3 + ((uint64_t)a1->f0x224_32 << 6) + 32);
    v2 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v1 << 4);
    if (*(uint16_u *)(v2 + 8) != (uint16_t)(v1 >> 16)) {
        return 2;
    }
    if (*(uint64_u *)v2 == 0) {
        return 2;
    }
    if ((uint8_t)sub_1416a1430(a1->f0xa8_64, a2, 0) == 0) {
        return 1;
    }
    if ((uint8_t)sub_14147a440(a1->f0x90_64, a1->f0xa8_64, 0, 0, 1) == 0) {
        v3 = 1;
    } else if ((uint8_t)sub_14383f880(a1->f0xa8_64, (uint32_t)a2) == 0) {
        v3 = 1;
    } else {
        a1->f0x189_8 = 1;
        v3 = 2;
    }
    return v3;
}

int32_t sub_14383f880(struct s_14383f880_0 *a1, uint64_t a2)
{
    uint32_t v1;
    float v2;

    if ((uint8_t)sub_1416a1430(a1, a2, 0) == 0) {
        v1 = 0;
    } else {
        v2 = *(float_u *)(sub_144dd7510(a1->f0x9c_32) + 72);
        v1 = f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v2) ^ u128(0x8000000080000000, 0x8000000080000000))), v2) >= *(float_u *)&g_149e41370;
    }
    return v1;
}
