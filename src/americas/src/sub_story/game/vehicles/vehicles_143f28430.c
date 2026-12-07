#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f28430.h"
#include "americas/src/sub_story/game/audio/audio_1400738c0.h"
#include "americas/src/sub_story/game/task/ai_140151590.h"
#include "americas/src/sub_story/game/task/ai_140153750.h"
#include "americas/src/sub_story/game/renderer/renderer_140155f70.h"

uint64_t sub_143f28430(struct s_143f28430_0 *a1, uint32_t a2, void *a3)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4, v5;
    uint8_t v6, v7;

    v1 = a1->f0x12c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x130_64;
        v3 = ((uint64_t)v1 << 4) + (uint64_t)v2;
        do {
            v4 = ((fn_t)*(uint64_u *)(v2 + 8))(*(uint64_u *)v2, a2);
            if ((uint8_t)v4 != 0) {
                return v4;
            }
            v2 = v2 + 16;
        } while ((uint64_t)v2 != v3);
    }
    VCALL(a1, 5)(a1, a3);
    v5 = (uint64_t)((a2 >> 17) & 0x1f) * 568;
    v4 = v5 + (uint64_t)g_14abbf3b0;
    v6 = *(uint8_t *)(g_14abbf3f0 + v5);
    if (__builtin_expect(!!(v6 != 255), 0)) {
        *(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v5) + ((uint64_t)((a2 & 0x1ffff) * *(uint32_u *)(g_14abbf3c4 + v5) + v6) << 1)) = 0xffff;
    }
    v7 = *(uint8_t *)(g_14abbf3e8 + v5);
    if (v7 != 255) {
        v4 = *(uint64_u *)(g_14abbf3d0 + v5);
        *(uint16_u *)(v4 + ((uint64_t)((a2 & 0x1ffff) * *(uint32_u *)(g_14abbf3c4 + v5) + v7) << 1)) = 0xffff;
    }
    if (a3 == NULL) {
        return v4;
    }
    return VCALL(a3, 0)(a3, 1);
}
