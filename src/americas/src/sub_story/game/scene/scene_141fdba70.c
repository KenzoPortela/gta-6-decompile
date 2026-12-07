#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141fdba70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/network/network_140306380.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"

void sub_141fdba70(struct s_141fdba70_0 *a1, struct s_141fdba70_1 *a2)
{
    float v1, v2, v3, v5, v9, v10, v11, v12;
    uint32_t v4, v6, v7, v8;

    if ((uint8_t)sub_144da28f0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156)) == 0) {
        return;
    }
    v1 = *(float_u *)&g_14abbef4c;
    v2 = *(float_u *)&g_1499aac1c;
    if (!(v1 > 0.0f)) {
        v3 = 0.0f;
    } else {
        v3 = (v2 - a2->f0x41c_f32) / v1;
    }
    v4 = *(uint32_u *)&g_14abbef40;
    a2->f0x420_f32 = v3;
    a2->f0x41c_f32 = v2;
    v5 = as_f32(as_u32(v2) & 0x7fffffff);
    if (v5 >= 0.4f) {
        if (a1->f0x18a8_32 == 0) {
            a1->f0x18a8_32 = v4;
            goto L_141fdbb24;
        }
    }
    if (0.4f > v5) {
        v6 = a1->f0x18ac_32;
        if (v6 == 0) {
            a1->f0x18ac_32 = v4;
            v7 = v4;
        } else {
            v7 = v6;
        }
        if (v7 + 300 < v4) {
            if (a1->f0x18a8_32 != 0) {
                a1->f0x18a8_64 = 0;
            }
        }
    }
L_141fdbb24:
    v8 = a1->f0x18a8_32;
    if (((v8 == 0) | (v4 <= v8 + 1000)) == 0) {
        v9 = f32_max_x86(as_f32(as_u32(v2) ^ 0x80000000), v2);
        if (!(v9 > 0.15f)) {
            v10 = f32_fma(v1, 2.6f, a2->f0x424_f32);
            a2->f0x424_32 = ~insert128(0x40266666, (uint32_t)-(int32_t)(v10 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v10)), 0, 32);
        } else {
            v11 = (1000.0f - (float)(int64_t)(uint64_t)v4 + (float)(int64_t)(uint64_t)v8) * 0.001f;
            a2->f0x424_f32 = f32_fma(-as_f32((uint32_t)v_select32x4(insert128(0x447a0000, (uint32_t)-(int32_t)(v11 < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32(1.0f - f32_min_x86(1.0f, v11)), 0, 32))), f32_min_x86(1.0f, v9 * 0.7692308f), 1.0f);
        }
        a2->f0x49a_8 = 0;
    } else {
        v12 = f32_fma(v1, 2.6f, a2->f0x424_f32);
        a2->f0x49a_8 = 0;
        a2->f0x424_32 = ~insert128(0x40266666, (uint32_t)-(int32_t)(v12 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v12)), 0, 32);
    }
    return;
}
