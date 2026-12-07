#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420cd6e0.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/script/script_140194250.h"
#include "americas/src/sub_story/game/renderer/renderer_1407ed790.h"
#include "americas/src/sub_story/game/task/ai_14516db00.h"
#include "americas/src/sub_story/game/audio/audio_1451e6e80.h"

void class_1465f4440::sub_1420cd6e0(struct s_140006c10_32 *a2, uint32_t a3)
{
    uint64_t v1, v2, v3, v4, v10;
    void *v5;
    uint32_t v6, v8, v11;
    uint128_t v7, v9;
    uint8_t local_38[24];

    v1 = this->vt->vf7(this);
    v2 = sub_14516db00(*(uint8_t *)(v1 + 264));
    v3 = (uint64_t)this->vt->vf5;
    if ((uint32_t)v2 != 4) {
        v4 = ((fn_t)v3)(this, 8);
        v5 = (void *)(*(uint8_t *)(v1 + 216) * a3 + v4);
        v6 = (uint32_t)sub_14516db00(*(uint8_t *)(v1 + 268));
        if (v6 == 7) {
            *(uint128_t *)a2 = *(uint128_t *)v5;
        } else {
            if (v6 != 10) {
                __unknown("unlifted vcvtph2ps mem=read",   v5,   &v7);
            } else {
                v8 = *(uint32_u *)v5;
                v9 = v_fmuladd32x4(v_sitof32x4(v_lshrv32x4(v_shuffle32x4((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0), 0x140000000a) & u128(0x3ff000003ff, 0x3ff000003ff)), u128(0x3b0020083b002008, 0x3b0020083b002008), u128(0xbf802008bf802008, 0xbf802008bf802008));
                v7 = v_shuffle32x4(v_shuffle32x4(insert128(insert128(0x3b002008, as_u32(f32_fma((float)(int32_t)(v8 & 0x3ff), 0.0019550342f, -1.0009775f)), 0, 32), (uint64_t)v9, 64, 64), v9, 0, 2, 5, 7), (uint128_t)*(uint32_u *)(g_14615eac0 + ((uint64_t)(v8 < 0x40000000) << 2)), 0, 1, 2, 4);
            }
            *(uint128_t *)a2 = v7;
        }
    } else {
        v10 = ((fn_t)v3)(this, 4);
        v11 = *(uint32_u *)(v10 + a3 * (uint64_t)*(uint8_t *)(v1 + 212));
        sub_1451e6e80(local_38, a2, v11);
    }
    return;
}
