#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145938ff0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_140f4a1b0.h"
#include "americas/src/sub_story/game/system/system_141460120.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141bf6a60.h"
#include "americas/src/sub_story/game/vfx/vfx_141c56a90.h"

void sub_145938ff0(struct class_146670a50 *a1)
{
    struct s_145938ff0_33 *v1;
    float v2, v4, v5;
    uint64_t v3, v6;

    if ((uint8_t)sub_141bf6a60(a1->f0x10_64, a1->f0x3e8_8) != 0) {
        return;
    }
    v1 = (struct s_145938ff0_33 *)sub_141c56a90(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != NULL) {
        if (v1->f0x6138_64 != 0) {
            v2 = 0.0f;
            a1->f0x30c_32 = as_u32(v2);
            return;
        }
    }
    v3 = *(uint64_u *)&g_146df5b88;
    v4 = *(float_u *)&g_149e4428c;
    v5 = *(float_u *)&g_149e44288;
    v6 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
    *(uint64_u *)&g_146df5b88 = v6;
    v2 = f32_fma((float)(int32_t)((uint32_t)v6 & 0x7fff), (v4 - v5) * 3.051851e-5f, v5);
    a1->f0x30c_32 = as_u32(v2);
    return;
}
