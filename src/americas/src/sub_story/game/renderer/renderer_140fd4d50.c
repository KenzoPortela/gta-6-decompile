#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140fd4d50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/script/script_1400c71d0.h"
#include "americas/src/sub_story/game/physics/physics_1401025a0.h"
#include "americas/src/sub_story/game/frontend/frontend_14047df60.h"
#include "americas/src/sub_story/game/system/system_1405f23c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1408cf630.h"
#include "americas/src/sub_story/game/control/control_1408cfc80.h"
#include "americas/src/sub_story/game/renderer/renderer_140a27d60.h"
#include "americas/src/sub_story/game/task/ai_1423739d0.h"
#include "americas/src/sub_story/game/physics/physics_142375730.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6abc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa7a70.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa7a90.h"
#include "americas/src/sub_story/game/renderer/renderer_145207e20.h"
#include "americas/src/sub_story/game/renderer/renderer_145378ae0.h"
#include "americas/src/sub_story/game/script/script_1453d5db0.h"
#include "americas/src/sub_story/game/peds/peds_145470560.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_140fd4d50(uint8_t a1)
{
    uint8_t v1, v12, v16, v18;
    bool v2;
    uint64_t v3, v13, v14, v19, v20;
    struct s_140fd4d50_35 *v4;
    struct s_140fd4d50_36 *v5;
    struct s_140fd4d50_47 *v6;
    void *v7;
    struct s_145378ae0_1 *v8;
    struct s_145207e20_1 *v9;
    struct s_140fd4d50_39 *v10;
    struct s_140fd4d50_40 *v11, *v17;
    struct s_140fd4d50_41 *v15;
    struct s_140fd4d50_43 *v21;
    struct s_140fd4d50_48 *v22;
    struct s_140fd4d50_45 *v23;
    uint8_t local_170[312];

    v1 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    v2 = a1 == 0;
    if (v2) {
        if (v1 == 0) {
            sub_1455db994();
        }
        v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    } else {
        if (v1 == 0) {
            sub_1455db994();
        }
        v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
    }
    v4 = (struct s_140fd4d50_35 *)sub_144e6b090(*(uint64_u *)v3);
    v5 = *(ptr_u *)&g_14751f5b0;
    if (*(uint8_t *)&g_149feffb1 == 0) {
        if (!(*(float_u *)(v5->f0x0_64 + 500) > 0.0f)) {
            v6 = (struct s_140fd4d50_47 *)v5->f0x8_64;
            if (v6 == NULL) goto L_b12;
            if (!(v6->f0x1f4_f32 > 0.0f)) goto L_b12;
        }
    }
    *(ptr_u *)local_170 = v5;
    v7 = *(ptr_u *)&g_14751f638;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    }
    v8 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
    if (v2) {
        sub_1408cf630(v8, local_170, sub_1408cfc80);
    } else {
        v9 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360);
        sub_145378ae0(*(uint64_u *)v7, v8, local_170, sub_1408cfc80);
        sub_145207e20(*(uint64_u *)v7, v9, local_170, sub_1408cfc80);
    }
L_b12:
    sub_144fa7a70(v4->f0x8_64, 55);
    v10 = *(ptr_u *)&g_14751f5b0;
    v11 = (struct s_140fd4d50_40 *)v10->f0x0_64;
    if ((v10->f0x14_8 & 1) != 0) {
        v12 = v10->f0x10_8;
        v13 = sub_145471e90(v12);
        v14 = sub_1400c71d0(v12);
        sub_142375fa0(v11, v4, (uint8_t)v14, (uint8_t)v13, 0);
    }
    v15 = (struct s_140fd4d50_41 *)v10->f0x8_64;
    if (v15 != NULL) {
        v16 = v10->f0x14_32;
        if (v15->f0x8198_8 == 0) {
            v17 = v11->f0x8198_8 == 0 ? v11 : NULL;
        } else {
            v17 = NULL;
        }
        v18 = *(uint8_t *)(*(uint64_u *)&g_14751f5b0 + 16);
        v19 = sub_1400c71d0(v18);
        v20 = sub_145471e90(v18);
        if ((v16 & 2) == 0) {
            if ((((uint8_t)v19 ^ 1) | (v17 == NULL)) == 0) {
                *(v256_u *)&local_170[76] = v256(0, 0, 0, 0);
                *(v256_u *)&local_170[44] = v256(0, 0, 0, 0);
                *(v256_u *)&local_170[12] = v256(0, 0, 0, 0);
                *(uint64_u *)&local_170[108] = 0;
                *(uint32_u *)&local_170[116] = 0x80000000;
                *(v256_u *)&local_170[152] = v256(0, 0, 0, 0);
                *(v256_u *)&local_170[120] = v256(0, 0, 0, 0);
                *(v256_u *)&local_170[180] = v256(0, 0, 0, 0);
                *(uint32_u *)&local_170[212] = 0x80000000;
                *(v256_u *)&local_170[248] = v256(0, 0, 0, 0);
                *(v256_u *)&local_170[216] = v256(0, 0, 0, 0);
                *(v256_u *)&local_170[276] = v256(0, 0, 0, 0);
                *(uint32_u *)&local_170[308] = 0x80000000;
                sub_1423739d0(v15, local_170, 1, (uint8_t)v20, v17);
                VCALL(v4, 34)(v4, *(uint16_u *)&g_14751f608, local_170, 312, 312);
                sub_142376590(v15, v4, v17);
                VCALL(v4, 41)(v4, *(uint16_u *)&g_14751f608);
            }
        } else {
            sub_142375fa0(v15, v4, (uint8_t)v19, (uint8_t)v20, v17);
        }
    }
    sub_144fa7a90(v4->f0x8_64);
    v21 = *(ptr_u *)&g_14751f5b0;
    if (*(uint8_t *)&g_149feffb1 == 0) {
        if (!(*(float_u *)(v21->f0x0_64 + 500) > 0.0f)) {
            v22 = (struct s_140fd4d50_48 *)v21->f0x8_64;
            if (v22 == NULL) {
                return;
            }
            if (!(v22->f0x1f4_f32 > 0.0f)) {
                return;
            }
        }
    }
    *(ptr_u *)local_170 = v21;
    v23 = *(ptr_u *)&g_14751f638;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (v2) {
        return;
    }
    sub_1453d5db0(v23->f0x8_64, *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360), local_170, sub_1405f23c0);
    return;
}
