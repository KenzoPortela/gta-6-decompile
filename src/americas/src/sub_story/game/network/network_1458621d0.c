#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1458621d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140014c50.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/system/system_14006d070.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14041e7b0.h"
#include "americas/src/sub_story/game/scene/scene_1405389d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140983660.h"
#include "americas/src/sub_story/game/system/system_141b50840.h"
#include "americas/src/sub_story/game/system/system_141b50880.h"
#include "americas/src/sub_story/game/network/network_141d67570.h"
#include "americas/src/sub_story/game/task/ai_141e27080.h"
#include "americas/src/sub_story/game/script/script_142257300.h"
#include "americas/src/sub_story/game/streaming/streaming_1423562d0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/network/network_145862350.h"
#include "americas/src/sub_story/game/network/network_145862370.h"

uint64_t sub_1458621d0(struct s_1458621d0_0 *a1, struct s_1458621d0_1 *a2)
{
    struct s_1458621d0_32 *v1;
    struct s_1458621d0_33 *v2;
    struct s_145862320_0 *v3;
    uint64_t v4;
    struct s_1458621d0_34 *v5;
    struct s_1458621d0_35 *v6;
    struct s_145862350_0 *v7;
    uint8_t local_38[24];

    sub_144dd57c0(local_38, 0, sub_142257860, 0, 0);
    if (__builtin_expect(!!((uint8_t)sub_145227dc0(a1->f0x0_64, a1->f0x10_64, *(uint64_u *)local_38, *(uint64_u *)&local_38[16]) != 0), 0)) {
        v1 = *(ptr_u *)&g_14ab56e38;
        if (v1 != NULL) {
            v2 = (struct s_1458621d0_33 *)sub_144da6540(v1->f0x9c_32);
            if (v2 != NULL) {
                v3 = (struct s_145862320_0 *)v2->f0x1080_64;
                if (v3 != NULL) {
                    sub_145862320(v3, 512);
                }
            }
        }
        if ((uint8_t)sub_140118b50() != 0) {
            sub_144ec8b40();
            sub_145862330(sub_140539010(), 0);
        }
        sub_145862370(&g_147bb4ca0, &g_1478acba0);
    }
    sub_144dd57c0(local_38, 0, sub_142257860, 0, 0);
    v4 = sub_145227dc0(a2->f0x0_64, a2->f0x10_64, *(uint64_u *)local_38, *(uint64_u *)&local_38[16]);
    if (__builtin_expect(!!((uint8_t)v4 == 0), 1)) {
        return v4;
    }
    v5 = *(ptr_u *)&g_14ab56e38;
    if (v5 != NULL) {
        v6 = (struct s_1458621d0_35 *)sub_144da6540(v5->f0x9c_32);
        if (v6 != NULL) {
            v7 = (struct s_145862350_0 *)v6->f0x1080_64;
            if (v7 != NULL) {
                sub_145862350(v7, 512);
            }
        }
    }
    v4 = sub_140118b50();
    if ((uint8_t)v4 != 0) {
        sub_144ec8b40();
        v4 = sub_145862330(sub_140539010(), 1);
    }
    return v4;
}

void sub_145862320(struct s_145862320_0 *a1, uint32_t a2)
{
    uint32_t v1;

    v1 = atomic_and32((uint64_t)&a1->f0xc4_32, ~a2);
    return;
}

uint64_t sub_145862330(void *a1, uint8_t a2)
{
    if (a2 == 0) {
        return sub_141b50840(a1, 9);
    }
    return sub_141b50880(a1, 9, 6.0f);
}
