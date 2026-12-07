#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144541400.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/peds/peds_1401a2420.h"
#include "americas/src/sub_story/game/system/system_1408b98e0.h"
#include "americas/src/sub_story/game/system/system_140e87d20.h"
#include "americas/src/sub_story/game/task/ai_141ac2e00.h"
#include "americas/src/sub_story/game/script/script_141b86360.h"
#include "americas/src/sub_story/game/renderer/renderer_141f703c0.h"
#include "americas/src/sub_story/game/scene/scene_144da3240.h"
#include "americas/src/sub_story/game/audio/audio_144eed290.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/script/script_14506ccf0.h"
#include "americas/src/sub_story/game/system/system_145122bd0.h"

void sub_144541400(struct class_14662d250 *a1)
{
    float v1, v6, v7, v9, v10, v16;
    bool v2, v5;
    uint32_t v3, v11, v13, v15;
    struct s_144541400_34 *v4;
    uint128_t v8;
    struct s_144541400_36 *v12;
    int32_t v14;
    uint8_t local_49[1];
    uint8_t local_48[32];

    v1 = a1->f0x1440_f32;
    v2 = f32_unordered(v1, -10.0f);
    if (!f32_lessgreater(v1, -10.0f) && !v2) {
        return;
    }
    if (v1 > -10.0f) {
        if (0.0f >= v1) {
            a1->f0x1440_32 = 0xc1200000;
            if (a1->f0x6b8_32 == 2) {
                return;
            }
            sub_141b86360(a1, 1000); return;
        }
    }
    if ((uint8_t)sub_140e8b8c0(a1->f0x40_64) == 0) {
        if (0.03f > a1->f0x1440_f32 && a1->f0x6b8_32 == 3 && a1->f0x14e1_8 == 0) {
            sub_141b86360(a1, 1000); return;
        }
    }
    v3 = *(uint32_u *)(sub_144da3240(a1->f0x40_64) + 156);
    v4 = (struct s_144541400_34 *)sub_1450572a0(v3);
    v5 = v4 == NULL;
    if (v5) {
        v6 = 0.0f;
    } else {
        *(ptr_u *)local_48 = local_49;
        *(ptr_u *)&local_48[8] = (void *)sub_141f703c0;
        *(ptr_u *)&local_48[16] = (void *)sub_140004380;
        *(ptr_u *)&local_48[24] = (void *)sub_140004380;
        v6 = as_f32((uint32_t)sub_14506ccf0(v4, local_48));
    }
    if ((uint8_t)sub_140e8b8c0(a1->f0x40_64) != 0 || !(v6 > a1->f0x1440_f32)) {
        if ((uint8_t)sub_140e8b8c0(a1->f0x40_64) == 0) {
            if ((*(uint8_t *)(a1->f0x40_64 + 1664) & 8) != 0) {
                v7 = a1->f0x1440_f32;
                if (a1->f0x14fd_8 != 1) {
                    v8 = (uint128_t)as_u32(v7 + -0.004f);
                    a1->f0x1440_32 = v8;
                    return;
                }
                v8 = (uint128_t)as_u32(v7 + -0.01f);
                a1->f0x1440_32 = v8;
                return;
            }
        }
        if (a1->f0x14fd_8 == 1) {
            if (*(uint64_u *)(a1->f0x48_64 + 16) != 0) {
                v9 = 1.0f / *(float_u *)(g_149e2ef50 + ((uint64_t)*(uint8_t *)&g_149e2ef5c << 2));
                sub_144ef0d70((void *)a1 + 4960, v9, v9);
            }
            ((int8_t (*)(FD_ANYARGS))sub_145123bd0)((void *)a1 + 4960, 0.0, *(uint32_u *)&g_14abbef40,   &v8);
            a1->f0x1440_32 = v8;
            return;
        }
        if (!v5) {
            if ((v4->f0x10_8 & 8) != 0) {
                v10 = a1->f0x1458_f32;
                if (1.0f >= v10) {
                    v11 = *(uint32_u *)&g_14abbef40;
                    if (v11 <= a1->f0x1454_32) {
                        return;
                    }
                    v12 = *(ptr_u *)(a1->f0x48_64 + 16);
                    if (v12 == NULL) {
                        v13 = 66;
                    } else {
                        v13 = f32_to_i64_trunc(v12->f0xf8_f32 * 33.333336f);
                    }
                    a1->f0x1454_32 = v13 + v11;
                    a1->f0x1458_f32 = f32_min_x86(v10 + a1->f0x14c8_f32, 1.0f);
                    v14 = a1->f0x14cc_32 + a1->f0x145c_32;
                    a1->f0x145c_32 = (v14 >> 31) & v14;
                    return;
                }
            }
        }
        v15 = *(uint32_u *)&g_14abbef40;
        if (v15 > a1->f0x1454_32) {
            a1->f0x1454_32 = v15 + a1->f0x1450_32;
            v16 = a1->f0x1458_f32 + -0.02f;
            a1->f0x1440_f32 = a1->f0x1440_f32 - a1->f0x144c_f32;
            a1->f0x1458_f32 = v16;
            a1->f0x145c_32 = a1->f0x145c_32 - 20;
        }
    } else {
        a1->f0x1440_f32 = v6;
    }
    return;
}
