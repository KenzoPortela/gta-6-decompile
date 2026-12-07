#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1422590e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1400708d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140100f40.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/stats/stats_14026efb0.h"
#include "americas/src/sub_story/game/audio/audio_140386b20.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/audio/audio_1404509f0.h"
#include "americas/src/sub_story/game/peds/peds_1408dd4d0.h"
#include "americas/src/sub_story/game/audio/audio_140addfd0.h"
#include "americas/src/sub_story/game/camera/camera_140b2cb00.h"
#include "americas/src/sub_story/game/audio/audio_1415448e0.h"
#include "americas/src/sub_story/game/audio/audio_14156df60.h"
#include "americas/src/sub_story/game/frontend/frontend_1415a7cf0.h"
#include "americas/src/sub_story/game/camera/camera_14178a960.h"
#include "americas/src/sub_story/game/control/CustomMappingKey.h"
#include "americas/src/sub_story/game/audio/audio_1422b4110.h"
#include "americas/src/sub_story/game/audio/audio_1422d33c0.h"
#include "americas/src/sub_story/game/audio/audio_1422dddf0.h"
#include "americas/src/sub_story/game/audio/audio_1422ddea0.h"
#include "americas/src/sub_story/game/audio/audio_1422de070.h"
#include "americas/src/sub_story/game/scene/scene_1423af3d0.h"
#include "americas/src/sub_story/game/audio/audio_14290e690.h"
#include "americas/src/sub_story/game/camera/camera_1441c5e80.h"
#include "americas/src/sub_story/game/audio/audio_1443d5910.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/audio/audio_1457c2690.h"

void sub_1422590e0(struct s_1422590e0_0 *a1)
{
    if ((uint8_t)sub_1457c2690(((uint64_t)a1 & 0xffffffffffffff00) | a1->f0x18_8) != 0) {
        sub_1403888b0(a1->f0x0_32);
        sub_1403888b0(a1->f0x4_32);
        sub_1415448e0(a1);
        sub_1415448e0((void *)a1 + 4);
        sub_142259130(a1);
        a1->f0x18_8 = 0;
    }
    return;
}

void sub_142259130(struct s_142259130_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0x10_32;
    if (v1 - 1 < 2) {
        sub_142259160(a1, 3); return;
    }
    if (__builtin_expect(!!(v1 != 4), 1)) {
        return;
    }
    sub_142259160(a1, 5); return;
}

void sub_142259160(struct s_142259160_0 *a1, uint32_t a2)
{
    int32_t v1, v23, v24;
    uint64_t v2, v12, v21, v22, v25;
    void *v3, *v4, *v13;
    float v5, v6, v7, v8, v9, v10, v11, v14, v15, v16, v17, v18, v19, v20;
    uint32_t local_14;

    v1 = a2 - 1;
    if (!(v1 > 4)) {
        switch ((uint64_t)v1) {
        case 0:
            if (a1->f0x10_32 == 0) {
                ((void (*)(FD_ANYARGS))sub_144ec8b40)(0);
                sub_1423b1790(sub_1422d33c0());
            }
            sub_144ec8b40();
            sub_1422de070(sub_14178a960(), 1);
            sub_144ec8b40();
            sub_1422dddf0(sub_14178a960());
            v2 = 0x1e98871d;
            goto L_b14;
        case 1:
            ((void (*)(FD_ANYARGS))sub_144ec8b40)(0);
            sub_1422de070(sub_14178a960(), 1);
            sub_144ec8b40();
            sub_1422dddf0(sub_14178a960());
            v2 = 0xa2299e97;
            goto L_b14;
        case 2:
            ((void (*)(FD_ANYARGS))sub_144ec8b40)(0);
            sub_1422ddea0(sub_14178a960());
            sub_1403888b0(a1->f0x0_32);
            a1->f0x8_32 = 0;
            v3 = *(ptr_u *)&g_14a9b3e18;
            if (v3 != NULL) {
                sub_140addfd0(v3, 10, 0x23292d61);
            }
            break;
        case 3:
            sub_140b2cb00(0xe10c9173, 0, 0, 1.0f, 0);
            v4 = *(ptr_u *)&g_1474fa598;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 2))(v4)   == 0) {
                *(uint32_u *)&g_146dd88f8 = 0x3dcccccd;
                v5 = *(float_u *)&g_146dd88f0;
                v6 = *(float_u *)&g_146dd88f4;
                v7 = *(float_u *)&g_146dd88fc;
                v8 = *(float_u *)&g_146dd8900;
                v9 = *(float_u *)&g_146dd8904;
                v10 = *(float_u *)&g_146dd8908;
                if (*(uint32_u *)&g_14ab778b0 == 0) {
                    v11 = f32_min_x86(v10, f32_min_x86(v9, f32_min_x86(v8, f32_min_x86(v7, f32_min_x86(0.1f, f32_min_x86(v6, v5))))));
                } else {
                    v11 = f32_max_x86(v10, f32_max_x86(v9, f32_max_x86(v8, f32_max_x86(v7, f32_max_x86(0.1f, f32_max_x86(v6, v5))))));
                }
                *(float_u *)&g_146df5b80 = v11;
            }
            if (a1->f0x8_32 != 0) {
                a1->f0x8_32 = 0;
            }
            sub_1404509f0((void *)a1 + 4, 0xa69693e6, __noarg);
            sub_1422338f0(0x3053af51);
            sub_14156df90(*(uint64_u *)&g_14a9b3e18, 9, 0x9235d667);
            sub_144ec8b40();
            sub_1422de070(sub_14178a960(), 0);
            sub_144ec8b40();
            sub_1422dddf0(sub_14178a960());
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "Expand_Enter",   &v12);
            sub_1443dd870((uint32_t)v12, "HUD_Map_Expand_Reveal_Sounds", 0);
            a1->f0x10_32 = a2;
            a1->f0x19_8 = 1;
            return;
        case 4:
            sub_142910600(0xe10c9173, 0);
            v13 = *(ptr_u *)&g_1474fa598;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v13, 2))(v13)   == 0) {
                *(uint32_u *)&g_146dd88f8 = 0x3f800000;
                v14 = *(float_u *)&g_146dd88f0;
                v15 = *(float_u *)&g_146dd88f4;
                v16 = *(float_u *)&g_146dd88fc;
                v17 = *(float_u *)&g_146dd8900;
                v18 = *(float_u *)&g_146dd8904;
                v19 = *(float_u *)&g_146dd8908;
                if (*(uint32_u *)&g_14ab778b0 == 0) {
                    v20 = f32_min_x86(v19, f32_min_x86(v18, f32_min_x86(v17, f32_min_x86(v16, f32_min_x86(1.0f, f32_min_x86(v15, v14))))));
                } else {
                    v20 = f32_max_x86(v19, f32_max_x86(v18, f32_max_x86(v17, f32_max_x86(v16, f32_max_x86(1.0f, f32_max_x86(v15, v14))))));
                }
                *(float_u *)&g_146df5b80 = v20;
            }
            sub_144ec8b40();
            sub_1422b4110(sub_14178a960());
            sub_144ec8b40();
            sub_1422ddea0(sub_14178a960());
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "Expand_Exit",   &v21);
            sub_1443dd870((uint32_t)v21, "HUD_Map_Expand_Reveal_Sounds", 0);
            sub_140addfd0(*(uint64_u *)&g_14a9b3e18, 9, 0x9235d667);
            sub_1441cb830(&g_14ab77b90, &local_14, 2);
            if (local_14 == 0x3053af51) {
                sub_142233900();
            }
            sub_1403888b0(a1->f0x4_32);
            break;
        default:
            __unreachable();
        }
        v22 = 0;
        sub_142259160(a1, v22);
    } else {
        a1->f0x10_32 = a2;
    }
    a1->f0x19_8 = 1;
    return;
L_b14:
    sub_1404509f0(a1, v2, __noarg);
    sub_14156df90(*(uint64_u *)&g_14a9b3e18, 10, 0x23292d61);
    v23 = a1->f0x8_32;
    v24 = *(uint32_u *)&g_14a943768;
    if (v23 != 0) {
        if ((int32_t)(v24 - v23) < (int32_t)a1->f0xc_32) {
            v25 = 3;
            sub_142259160(a1, v25);
            a1->f0x19_8 = 1;
            return;
        }
    }
    a1->f0x8_32 = v24 + (v24 == 0);
    sub_142259540(a1->f0x14_32);
    a1->f0x10_32 = a2;
    a1->f0x19_8 = 1;
    return;
}

void sub_142259540(uint32_t a1)
{
    uint64_t v1;

    if (a1 == 0) {
        return;
    }
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "Reveal",   &v1);
    sub_1443dd870((uint32_t)v1, "HUD_Map_Expand_Reveal_Sounds", 0); return;
}
