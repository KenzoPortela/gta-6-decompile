#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1434e64c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_1404b8950.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/script/script_140881770.h"
#include "americas/src/sub_story/game/camera/camera_140da9700.h"
#include "americas/src/sub_story/game/renderer/renderer_141259440.h"
#include "americas/src/sub_story/game/renderer/renderer_141adc3c0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/task/ai_145d261f0.h"

struct s_1404b8950_0 *sub_1434e64c0(struct s_1434e64c0_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    struct s_1434e64c0_32 *v1;
    uint32_t v2, v4;
    struct s_1434e64c0_33 *v3;
    struct s_1434e64c0_34 *v5;
    uint16_t v6;
    struct s_1434e64c0_35 *v7;
    uint64_t v8;
    uint8_t local_19;
    uint32_t local_18;
    uint32_t local_14;

    v1 = (struct s_1434e64c0_32 *)sub_144d9f7c0(a1->f0x9c_32);
    if (v1 != NULL) {
        if ((uint8_t)sub_140da9700(v1, 0) == 0) {
            a4 = __clobbered_r9;
        } else if ((uint8_t)sub_144f14c70(v1->f0x14_32, 1) != 0) {
            a4 = __clobbered_r9;
        } else {
            sub_141262550(v1, 0, 0);
            a4 = __clobbered_r9;
        }
    }
    v2 = a1->f0x9c_32;
    v3 = (struct s_1434e64c0_33 *)sub_144da10f0(v2);
    if (v3 == NULL) {
        v4 = v2;
    } else {
        v5 = (struct s_1434e64c0_34 *)sub_144eb7510(v3->f0x650_64, 434);
        if (v5 == NULL) {
            v4 = v2;
            a4 = __clobbered_r9;
        } else {
            v6 = v5->f0x708_16;
            if ((v6 >> 10) & 1) {
                v4 = v2;
                a4 = __clobbered_r9;
            } else {
                v5->f0x708_16 = v6 | 0x400;
                v4 = a1->f0x9c_32;
                a4 = __clobbered_r9;
            }
        }
    }
    v7 = (struct s_1434e64c0_35 *)sub_144edb7b0(v4);
    if (v7 != NULL) {
        v7->f0x1d10_32 = *(uint32_u *)&g_14abbef40;
    }
    local_14 = 1;
    sub_145d261f0(a1, 0x6618db8f, &local_14, (a4 & 0xffffffffffff0000) | 0x8000);
    v8 = (__clobbered_r9 & 0xffffffffffff0000) | 0x8000;
    local_19 = 1;
    sub_1408819c0(a1, 0xf2cec40b, &local_19, v8);
    local_18 = 0xf7e0b4d2;
    return (struct s_1404b8950_0 *)sub_141adc3c0(a1, 0x4f137b39, &local_18, v8);
}
