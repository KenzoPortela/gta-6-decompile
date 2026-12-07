#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1440577e0.h"
#include "americas/src/sub_story/game/audio/audio_1400583f0.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"

void *sub_1440577e0(uint32_t a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1, *v8;
    uint32_t v2, v7;
    struct s_1440577e0_32 *v3;
    uint16_t v4;
    uint64_t v5, v6, v9;
    float v10, v11;

    v1 = (void *)a5;
    *(uint64_u *)a2 = 0;
    v2 = *(uint32_u *)&g_1499a3270;
    if (v2 == 0) {
        return NULL;
    }
    v3 = *(ptr_u *)(*(uint64_u *)&g_1499a3268 + ((uint64_t)(a1 % v2) << 3));
    if (v3 == NULL) {
        return NULL;
    }
    while (v3->f0x0_32 != a1) {
        v3 = (struct s_1440577e0_32 *)v3->f0xb0_64;
        if (v3 == NULL) {
            return NULL;
        }
    }
    v4 = v3->f0x18_16;
    if (v4 != 0) {
        v5 = *(uint64_u *)&g_14ab4e7c0;
        v6 = (uint64_t)(uint32_t)v5 * 0x5cdcfaa7 + (v5 >> 32);
        v7 = ((uint32_t)v6 & 0x7fffffff) % v4;
        v8 = *(ptr_u *)(v3->f0x10_64 + ((uint64_t)v7 << 3));
        v9 = (uint64_t)(uint32_t)v6 * 0x5cdcfaa7 + (v6 >> 32);
        *(uint64_u *)a2 = (v7 << 4) + v3->f0x20_64;
        *(uint32_u *)a3 = v3->f0x40_32;
        *(uint32_u *)a4 = v3->f0x44_32;
        v10 = v3->f0x48_f32;
        v11 = v3->f0x4c_f32;
        *(uint64_u *)&g_14ab4e7c0 = v9;
        *(float_u *)v1 = f32_fma((float)(int32_t)((uint32_t)v9 & 0x7fffff) * 1.1920929e-7f, v11 - v10, v10);
        return v8;
    }
    return NULL;
}
