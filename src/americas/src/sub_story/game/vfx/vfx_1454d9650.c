#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d9650.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6c8d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14335ba50.h"
#include "americas/src/sub_story/game/renderer/renderer_14335bb10.h"

void sub_1454d9650(void)
{
    uint32_t v1;
    uint64_t v2;
    void *v3;
    uint128_t v4, v5;

    v1 = *(uint128_u *)&g_14abbef4c;
    v2 = 0;
    v3 = (void *)&g_14983c494;
    do {
        if (!((*(uint32_u *)(g_14983d4a0 + ((uint64_t)((uint32_t)v2 >> 5) << 2)) >> ((uint32_t)v2 & 0x1f)) & 1)) goto continue_b2;
        v4 = v1;
        v5 = v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), (uint128_t)*(uint64_u *)&g_14983c3c4, (uint128_t)*(uint64_u *)v3);
        *(uint64_u *)v3 = v5;
        if (!(0.0f >= as_f32((uint32_t)v5))) {
            if (!(as_f32((uint32_t)v_shuffle32x4(v5, v5, 1, 1, 3, 3)) >= *(float_u *)&g_14983c3d4)) goto continue_b2;
        }
        sub_14335ba50(*(uint32_u *)(v3 - 4));
    continue_b2:
        v2 = v2 + 1;
        v3 = v3 + 32;
    } while (v2 != 128);
    return;
}
