#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145ae8500.h"
#include "americas/src/sub_story/game/physics/physics_14004c9c0.h"
#include "americas/src/sub_story/game/audio/audio_1400738c0.h"
#include "americas/src/sub_story/game/task/ai_1401524f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c3e250.h"

int32_t class_146563b90__vf3(uint64_t a1, uint32_t a2, uint64_t a3, uint64_t a4)
{
    struct s_145ae8500_32 *v1;
    uint64_t v2, v4, v5;
    uint8_t v3;

    v1 = *(ptr_u *)&g_14abbeee8;
    v2 = (uint64_t)a2 * 568;
    v1->f0x320_64 = a3;
    v1->f0x328_64 = a4;
    v3 = *(uint8_t *)(g_14abbf416 + v2);
    if (v3 == 255) {
        v4 = v3;
    } else {
        v4 = (uint32_t)v3 << 4;
        v5 = *(uint64_u *)(g_14abbf3e0 + v2) + v4;
        *(uint64_u *)v5 = a3;
        *(uint64_u *)(v5 + 8) = a4;
    }
    return v4;
}
