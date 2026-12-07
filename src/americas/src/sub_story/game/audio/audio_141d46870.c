#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141d46870.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/audio/audio_1401cb460.h"
#include "americas/src/sub_story/game/stats/stats_14026efb0.h"
#include "americas/src/sub_story/game/system/system_14032a920.h"
#include "americas/src/sub_story/game/stats/stats_1407e4740.h"
#include "americas/src/sub_story/game/peds/peds_1408dd4d0.h"
#include "americas/src/sub_story/game/control/control_1409d15c0.h"
#include "americas/src/sub_story/game/audio/audio_144522000.h"
#include "americas/src/sub_story/game/camera/camera_1451d3c50.h"
#include "americas/src/sub_story/game/renderer/renderer_145350910.h"

void sub_141d46870(struct class_146627e80 *a1)
{
    uint128_t v1, v10, v23, v27;
    float v2, v3, v4, v5, v6, v7, v8, v24;
    uint16_t v9, v25, v26;
    bool v11;
    uint8_t v12, v17, v20, v21, v22;
    uint64_t v13, v16;
    uint32_t v14;
    void *v15;
    struct s_141d46870_34 *v18;
    struct s_1445250e0_0 *v19;
    uint8_t local_5a;
    uint8_t local_59;

    if ((*(uint32_u *)(a1->f0x570_64 + 1) & 0x30) == 16) {
        v1 = *(uint32_u *)&g_14aa31a78;
    } else {
        v2 = *(float_u *)&g_146dd88f0;
        v3 = *(float_u *)&g_146dd88f4;
        v4 = *(float_u *)&g_146dd88f8;
        v5 = *(float_u *)&g_146dd88fc;
        v6 = *(float_u *)&g_146dd8900;
        v7 = *(float_u *)&g_146dd8904;
        v8 = *(float_u *)&g_146dd8908;
        if (*(uint32_u *)&g_14ab778b0 != 0) {
            v1 = (uint128_t)as_u32(f32_max_x86(v8, f32_max_x86(v7, f32_max_x86(v6, f32_max_x86(v5, f32_max_x86(v4, f32_max_x86(v3, v2)))))));
        } else {
            v1 = (uint128_t)as_u32(f32_min_x86(v8, f32_min_x86(v7, f32_min_x86(v6, f32_min_x86(v5, f32_min_x86(v4, f32_min_x86(v3, v2)))))));
        }
    }
    v9 = a1->f0x5f4_16;
    ((void * (*)(FD_ANYARGS))sub_1409d2090)(v9,   &v10);
    v11 = f32_unordered(as_f32((uint32_t)v1), 1.0f);
    if (f32_lessgreater(as_f32((uint32_t)v1), 1.0f) || v11) {
        local_5a = 0;
        local_59 = 0;
        if (a1->f0x564_32 == 0) {
            v12 = 0;
        } else {
            v13 = 0;
            do {
                sub_144525070(*(uint64_u *)(a1->f0x568_64 + (v13 << 3)), &local_5a, &local_59);
                v13 = v13 + 1;
            } while (v13 < a1->f0x564_32);
            v12 = local_59;
        }
        v14 = a1->f0x644_32;
        if (v14 != 0) {
            v15 = (void *)a1->f0x648_64;
            v16 = 0;
            v17 = local_5a;
            do {
                v18 = *(ptr_u *)(v15 + (v16 << 3));
                if ((uint8_t)sub_1407e49d0(v18, v10) != 0) {
                    v19 = (struct s_1445250e0_0 *)v18->f0x5c0_64;
                    v20 = v17 | (uint8_t)sub_1445250e0(v19);
                    v17 = v20;
                    local_5a = v20;
                    v21 = v12 | (uint8_t)sub_144525100(v19);
                    local_59 = v21;
                    v12 = v21;
                }
                v16 = v16 + 1;
            } while (v14 != v16);
        }
        if ((*(uint32_u *)(a1->f0x570_64 + 1) & 0x30) != 16) {
            v22 = v12 & 1;
            if (v22 != 0) {
                ((int8_t (*)(FD_ANYARGS))sub_145350910)((void *)a1 + 1488, 0.0, f64_to_i64_trunc(as_f64((uint64_t)v10) * 1000.0),   &v23);
                a1->f0x680_32 = v23;
            }
            if (local_5a != 1) {
                return;
            }
            v24 = a1->f0x680_f32;
            if (v24 != 0.0f) {
                if (v22 != 0) {
                    return;
                }
            }
        } else {
            if ((v12 & 1) != 0) {
                a1->f0x680_32 = 0;
            }
            if (local_5a == 0) {
                return;
            }
        }
        v25 = *(uint16_u *)(sub_1451d3c50(a1->f0x5f4_16) + 1118);
        sub_14032a920(v25, v1);
    } else {
        v26 = *(uint16_u *)(sub_1451d3c50(v9) + 1118);
        sub_14032a920(v26, 1.0f);
        ((int8_t (*)(FD_ANYARGS))sub_145350910)((void *)a1 + 1488, 1.0f, f64_to_i64_trunc(as_f64((uint64_t)v10) * 1000.0),   &v27);
        a1->f0x680_32 = v27;
    }
    return;
}
