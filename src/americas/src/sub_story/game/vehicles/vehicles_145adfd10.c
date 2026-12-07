#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145adfd10.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1400738c0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_140153a40.h"
#include "americas/src/sub_story/game/renderer/renderer_140155f70.h"

uint64_t class_146562190__vf3(uint64_t a1, uint32_t a2, uint64_t a3, uint64_t a4)
{
    struct s_145adfd10_32 *v1;
    uint64_t v2, v5;
    void *v3, *v7;
    uint8_t v4, v6;

    v1 = *(ptr_u *)&g_14abbe040;
    v1->f0x20_64 = a3;
    v1->f0x28_64 = a4;
    v2 = (uint64_t)a2 * 568;
    v3 = (void *)g_14abbf3b0 + v2;
    v4 = *(uint8_t *)(g_14abbf3f7 + v2);
    if (v4 != 255) {
        v5 = *(uint64_u *)(g_14abbf3e0 + v2) + ((uint32_t)v4 << 4);
        *(uint64_u *)v5 = a3;
        *(uint64_u *)(v5 + 8) = a4;
    }
    v6 = *(uint8_t *)(g_14abbf3ea + v2);
    if (v6 != 255) {
        v3 = *(ptr_u *)(g_14abbf3e0 + v2);
        v7 = v3 + ((uint32_t)v6 << 4);
        *(uint64_u *)v7 = a3;
        *(uint64_u *)(v7 + 8) = a4;
    }
    return (uint64_t)v3;
}
