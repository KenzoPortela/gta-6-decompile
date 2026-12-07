#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f28210.h"
#include "americas/src/sub_story/game/audio/audio_1400738c0.h"
#include "americas/src/sub_story/game/task/ai_140153750.h"
#include "americas/src/sub_story/game/renderer/renderer_140155f70.h"

uint64_t class_146561180__vf3(uint64_t a1, uint32_t a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v4;
    void *v2, *v6;
    uint8_t v3, v5;

    v1 = (uint64_t)a2 * 568;
    v2 = (void *)g_14abbf3b0 + v1;
    v3 = *(uint8_t *)(g_14abbf3f0 + v1);
    if (v3 != 255) {
        v4 = *(uint64_u *)(g_14abbf3e0 + v1) + ((uint32_t)v3 << 4);
        *(uint64_u *)v4 = a3;
        *(uint64_u *)(v4 + 8) = a4;
    }
    v5 = *(uint8_t *)(g_14abbf3e8 + v1);
    if (v5 != 255) {
        v2 = *(ptr_u *)(g_14abbf3e0 + v1);
        v6 = v2 + ((uint32_t)v5 << 4);
        *(uint64_u *)v6 = a3;
        *(uint64_u *)(v6 + 8) = a4;
    }
    return (uint64_t)v2;
}
