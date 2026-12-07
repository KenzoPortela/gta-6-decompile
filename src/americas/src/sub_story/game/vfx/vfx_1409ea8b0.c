#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1409ea8b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/network/network_1400919e0.h"
#include "americas/src/sub_story/game/physics/physics_1409ea960.h"
#include "americas/src/sub_story/game/scene/scene_1452aef40.h"
#include "americas/src/sub_story/game/physics/physics_1454453c0.h"

__regs_t sub_1409ea8b0(struct s_1409ea8b0_0 *a1, uint32_t a2, int32_t a3, uint8_t a4)
{
    uint128_t xmm0;
    uint128_t xmm1;
    uint64_t v1, v2, v4;
    uint32_t v3, v6;
    float v5;

    v1 = sub_1452af4d0(a1->f0x728_64);
    if ((uint8_t)v1 != 0) {
        return __tailcall(sub_1409ea960(a1));
    }
    if (a2 != -1) {
        v2 = *(uint64_u *)&g_146df5b88;
        v3 = a2 + *(uint32_u *)&g_14abbef40;
        v4 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
        *(uint64_u *)&g_146df5b88 = v4;
        v5 = (float)a3 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v4 & 0x7fff);
        v6 = f32_to_i32_trunc(v5) + v3;
        a1->f0x64c_32 = v6;
        xmm0 = insert128(xmm1, as_u32(v5), 0, 32);
        v1 = v6;
    }
    a1->f0x10_8 = a1->f0x10_8 & 0xfd;
    if (a4 == 0) {
        return __regs(  v1,   xmm0);
    }
    return __tailcall(sub_1454453c0(a1));
}
