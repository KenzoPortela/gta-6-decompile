#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14333d350.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/animation/animation_142b808e0.h"
#include "americas/src/sub_story/game/animation/animation_142dc90c0.h"
#include "americas/src/sub_story/game/peds/peds_14332e730.h"
#include "americas/src/sub_story/game/streaming/streaming_14333d220.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/system/system_145ef7d50.h"

void class_1463f92a0::vf10(struct s_140001440_32 *a2, struct s_140001440_32 *a3)
{
    uint128_t xmm0;
    uint32_t v1;
    struct s_14333d350_32 *v2;
    int32_t v3;
    uint128_t v4;
    uint64_t v5;

    if (a3 == NULL) {
        return;
    }
    v1 = a3->f0x9c_32;
    if ((uint8_t)sub_144e52850(v1) == 0) {
        return;
    }
    if (a2 == NULL) {
        sub_142b846f0(v1, insert128(xmm0, as_u32((float)(int32_t)this->f0x10_32), 0, 32));
    } else {
        v2 = (struct s_14333d350_32 *)sub_140adfb80(a2->f0x9c_32);
        if (v2 != NULL) {
            v3 = v2->f0x34_32;
            if (v3 > 0) {
                v4 = insert128(xmm0, as_u32((float)v3), 0, 32);
            } else {
                v4 = insert128(xmm0, as_u32((float)(int32_t)this->f0x10_32), 0, 32);
            }
            sub_145ef7d50(v2, f32_to_i64_trunc(as_f32((uint32_t)v4)), f32_to_i64_trunc(as_f32((uint32_t)sub_142b846f0(v1, v4))));
        } else {
            sub_142b846f0(v1, insert128(xmm0, as_u32((float)(int32_t)this->f0x10_32), 0, 32));
        }
    }
    if ((uint8_t)sub_144da28f0(a3->f0x9c_32) != 0) {
        this->vt->vf13(this);
        v5 = this->vt->vf13(this);
        sub_143332500((uint32_t)v5, 0, 0, a2); return;
    }
    return;
}
