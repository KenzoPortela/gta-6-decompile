#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141ddf9a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/system/system_140c9e9a0.h"
#include "americas/src/sub_story/game/scene/scene_142c16750.h"
#include "americas/src/sub_story/game/task/ai_143ae6a30.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"
#include "americas/src/sub_story/game/scene/scene_1450072b0.h"
#include "americas/src/sub_story/game/script/script_1454aa3e0.h"

void sub_141ddf9a0(struct s_141ddf9a0_0 *a1, uint128_t a2, uint8_t a3, uint8_t a4)
{
    uint128_t xmm0;
    uint128_t v1, v2;
    struct s_141ddf9a0_32 *v3;
    struct s_143ae9650_0 *v4;

    if ((uint8_t)sub_142c17f30(a1->f0x34_32, insert128(xmm0, a1->f0xea_16, 0, 16), a2, a3) == 0) {
        return;
    }
    v1 = v_select32x4(insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < -1.0f), 0, 32), 0xbf800000, insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)a2))), 0, 32));
    __unknown("unlifted vcvtps2ph",   v1,   &v2);
    a1->f0xee_16 = v2;
    a1->f0xf0_16 = v2;
    a1->f0x100_8 = 4;
    a1->f0x101_8 = a4;
    a1->f0xf4_64 = 0;
    a1->f0xfc_32 = 0;
    v3 = (struct s_141ddf9a0_32 *)sub_1454aa3e0(a1->f0x2c_32);
    if (v3 != NULL) {
        v4 = (struct s_143ae9650_0 *)sub_144fbbe70(v3->f0x9c_32);
        if (v4 != NULL) {
            sub_143ae9650(v4, v1, a3, a4); return;
        }
    }
    sub_140c9ed90(a1);
    sub_1450072b0(a1, v1);
    a1->f0xea_16 = v2;
    return;
}
