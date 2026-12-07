#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14197f9d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/peds/peds_1401eb210.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d1c40.h"
#include "americas/src/sub_story/game/peds/peds_1413a8250.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/audio/audio_1451e6790.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"
#include "americas/src/sub_story/game/task/ai_145245750.h"
#include "americas/src/sub_story/game/task/ai_1452f70d0.h"

int32_t sub_14197f9d0(struct class_1466605f0 *a1)
{
    struct s_14197f9d0_32 *v1;
    struct s_14197f9d0_33 *v2;
    struct s_14197f9d0_34 *v3;
    struct s_14197f9d0_35 *v4;
    struct s_14197f9d0_36 *v5;
    float v6;
    uint32_t v7;

    v1 = (struct s_14197f9d0_32 *)a1->f0x5f0_64;
    if (v1 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_14197fac0(a1) == 0) {
        return 0;
    }
    v2 = (struct s_14197f9d0_33 *)a1->f0x128_64;
    if (v2 != NULL && (v2->f0x7d_8 & 2) != 0) {
        v3 = (struct s_14197f9d0_34 *)sub_1413a8340(a1->f0x220_32, a1->f0x270_8);
        if (v3 == NULL) {
            return 0;
        }
        v4 = (struct s_14197f9d0_35 *)sub_1451e6790(v3->f0x9c_32);
        if (v4 == NULL) {
            return 0;
        }
        v5 = (struct s_14197f9d0_36 *)sub_145245750(v4->f0x10_64, a1->f0x10_64);
        if (v5 == NULL) {
            return 0;
        }
        if ((uint32_t)sub_1452f70d0(v5->f0x18_32, v5->f0x1c_32, 0, 0) != 2) {
            return 0;
        }
        if ((uint32_t)sub_144dc06c0(v5->f0x30_32) > 500) {
            return 0;
        }
        a1 = NULL;
    }
    v6 = v1->f0x78_f32;
    if (0.0f > v6 && v1->f0x50_f32 >= v1->f0x70_f32) {
        return ((uint64_t)a1 & 0xffffffffffffff00) | 1;
    }
    if (v6 >= 0.0f) {
        v7 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
        if (v1->f0x50_f32 >= v6) {
            return v7;
        }
    }
    return 0;
}

int32_t sub_14197fac0(struct s_14197fac0_0 *a1)
{
    uint64_t rsi;
    struct s_14197fac0_32 *v1;
    struct s_14197fac0_33 *v2;
    uint64_t v3, v6, v8;
    uint32_t v4, v5;
    struct s_14197fac0_34 *v7;
    struct s_14197fac0_35 *v9;
    struct s_14197fac0_36 *v10;

    if ((a1->f0xa98_8 & 0x10) != 0) {
        return 0;
    }
    v1 = (struct s_14197fac0_32 *)a1->f0x128_64;
    if (v1 == NULL || (v1->f0xb8_8 & 2) == 0) {
        return 0;
    }
    v2 = (struct s_14197fac0_33 *)sub_1413a8340(a1->f0x220_32, a1->f0x270_8);
    if (v2 == NULL) {
        return 0;
    }
    v3 = sub_145234a80(v2, 0, 0);
    v4 = (rsi & 0xffffffffffffff00) | 1;
    if (v3 == 0 && (v1->f0x80_32 & 0x1000) == 0) {
        return v4;
    }
    v5 = v2->f0x9c_32;
    v6 = sub_144ef6280(v5);
    if (v6 != 0) {
        if ((*(uint8_t *)(v6 + 146) & 4) != 0 || (*(uint8_t *)(v6 + 286) & 4) != 0) {
            return 0;
        }
    }
    v7 = (struct s_14197fac0_34 *)sub_1450f21c0(v5);
    if (v7 != NULL) {
        if ((uint8_t)sub_144ead4e0(v7->f0x8_64, v7->f0x28_64) != 0) {
            v8 = v5;
            return (v8 & 0xffffffffffffff00) | 1;
        }
    }
    v9 = (struct s_14197fac0_35 *)sub_1451e6790(v5);
    if (v9 == NULL) {
        return 0;
    }
    v10 = (struct s_14197fac0_36 *)sub_145245750(v9->f0x10_64, a1->f0x10_64);
    if (v10 != NULL) {
        if ((uint32_t)sub_1452f70d0(v10->f0x18_32, v10->f0x1c_32, 0, 0) != 2) {
            return 0;
        }
        if ((uint32_t)sub_144dc06c0(v10->f0x30_32) <= 1000) {
            v8 = 0;
            return (v8 & 0xffffffffffffff00) | 1;
        }
    }
    return 0;
}
