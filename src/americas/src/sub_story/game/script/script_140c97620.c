#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_140c97620.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_1404f8590.h"
#include "americas/src/sub_story/game/audio/audio_1405c6480.h"
#include "americas/src/sub_story/game/task/ai_14069bb80.h"
#include "americas/src/sub_story/game/peds/peds_1408d8530.h"
#include "americas/src/sub_story/game/system/system_1409d2a30.h"
#include "americas/src/sub_story/game/system/system_1409d2b10.h"
#include "americas/src/sub_story/game/control/control_140a11d80.h"
#include "americas/src/sub_story/game/network/network_140a1c070.h"
#include "americas/src/sub_story/game/streaming/streaming_140a1c0c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a1c120.h"
#include "americas/src/sub_story/game/renderer/renderer_140cf0200.h"
#include "americas/src/sub_story/game/network/network_143986320.h"
#include "americas/src/sub_story/game/peds/peds_143986340.h"
#include "americas/src/sub_story/game/peds/peds_143986350.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/audio/audio_144ea5b10.h"
#include "americas/src/sub_story/game/audio/audio_144ecebe0.h"
#include "americas/src/sub_story/game/renderer/renderer_14536af70.h"
#include "americas/src/sub_story/game/scene/scene_145449c70.h"

uint64_t sub_140c97620(struct s_140c97620_0 *a1, uint8_t a2, uint8_t a3)
{
    uint64_t r15;
    uint64_t v1, v2, v3, v8;
    uint8_t v4, v13;
    uint32_t v5, v11, v12;
    struct s_140c97620_32 *v6;
    struct s_140c97620_33 *v7;
    struct s_140c97620_34 *v9;
    struct s_140c97620_35 *v10;
    struct s_140cf0240_0 *v14;

    if (a1->f0x10_8 == 0) {
        sub_14536af70(*(uint64_u *)&g_149099678, a1);
        v1 = 0;
        return sub_14069bc40(a1, v1);
    }
    a1->f0x30_8 = 0;
    v2 = (a1->f0x8_64 & 0xfffffffffffffff0) + 156;
    v3 = sub_145449c70(*(uint32_u *)v2);
    v4 = a1->f0x12_8 != 0;
    sub_143986320(a1);
    if ((uint8_t)v3 == 0) {
        if (a1->f0x10_8 == 1) {
            v5 = *(uint32_u *)v2;
            v6 = (struct s_140c97620_32 *)sub_144da10f0(v5);
            if (v6 != NULL && v6->f0xdb1_8 == 0) {
                if (*(uint8_t *)&g_149099621 == 1) {
                    v7 = (struct s_140c97620_33 *)sub_144e23bb0(v5);
                    if (v7 != NULL) {
                        v8 = sub_140a11d80(v7->f0x200_64);
                        r15 = (r15 & 0xffffffffffffff00) | 9;
                        if ((uint8_t)v8 != 0) goto L_b11;
                    }
                }
                if (*(uint8_t *)&g_149099622 != 1) goto L_b12;
                v9 = (struct s_140c97620_34 *)sub_144dd7540(v5);
                if (v9 == NULL) goto L_b12;
                if ((uint8_t)sub_140a11d80(v9->f0xb20_64) == 0) goto L_b12;
                r15 = (r15 & 0xffffffffffffff00) | 10;
            L_b11:
                sub_143986340(a1, (uint8_t)r15, *(uint32_u *)&g_149099608);
                sub_140a1c070(a1, (uint8_t)r15);
                a1->f0x11_8 = r15;
                sub_140a1c0c0(a1);
                v1 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
                return sub_14069bc40(a1, v1);
            }
        }
    }
L_b12:
    sub_140a1c070(a1, 0);
    a1->f0x11_8 = 0;
    a1->f0x2a_8 = 0;
    a1->f0x2c_16 = 0;
    if ((uint8_t)v3 != 0) {
        sub_14536af70(*(uint64_u *)&g_149099678, a1);
        v1 = 0;
        return sub_14069bc40(a1, v1);
    }
    v10 = (struct s_140c97620_35 *)((void * (*)(FD_ANYARGS))sub_144e371c0)(*(uint32_u *)v2, 0);
    if (v10 != NULL) {
        ((void (*)(FD_ANYARGS))sub_143986350)(v10, 0);
        sub_144ea5b10(v10, 0.0f);
        v11 = v10->f0x10_32;
        v12 = (v10->f0x20_32 & 8) | (v11 & 0xfffffff7);
        v10->f0x10_32 = v12;
        if (v11 != v12) {
            sub_1409d2b10(v10, v11, v12);
        }
        if ((uint8_t)sub_144ecebe0(*(uint32_u *)v2) != 0) {
            v10->f0x14_8 = v10->f0x14_8 | 8;
        }
    }
    v13 = v4 | a3;
    if (a2 != 0) {
        sub_140a1c120(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 928), a1);
    }
    sub_14536af70(*(uint64_u *)&g_149099678, a1);
    v14 = (struct s_140cf0240_0 *)sub_14069bc40(a1, 0);
    if (v13 != 0) {
        v14 = (struct s_140cf0240_0 *)((void * (*)(FD_ANYARGS))sub_144e371c0)(*(uint32_u *)v2, 0);
        if (v14 != NULL) {
            return ((uint64_t (*)(FD_ANYARGS))sub_140cf0240)(v14, 0);
        }
    }
    return (uint64_t)v14;
}
