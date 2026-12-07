#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141b99d80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d71a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140733450.h"
#include "americas/src/sub_story/game/system/system_140ac0b10.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/physics/physics_144f60190.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14536abf0.h"
#include "americas/src/sub_story/game/frontend/frontend_14588e470.h"

int32_t sub_141b99d80(struct s_141b99d80_0 *a1)
{
    uint64_t r14;
    uint64_t rbx;
    uint8_t v1, v4, v5;
    uint64_t v2, v8;
    struct s_141b99d80_33 *v3;
    struct s_141b99d80_34 *v6;
    uint32_t v7;
    struct s_141b99d80_32 *v9;

    v1 = a1->f0x30_8;
    v2 = (r14 & 0xffffffffffffff00) | (uint8_t)(v1 == 3);
    if (v1 != 3) {
        if (v1 == 4) {
            v3 = (struct s_141b99d80_33 *)sub_14536abf0(a1->f0x9c_32);
            if (v3 == NULL) {
                v4 = 0;
            } else {
                v2 = (r14 & 0xffffffffffffff00) | 1;
                v5 = (v3->f0x26_8 & 0x10) >> 4;
                v4 = v5;
                if (v5 != 0) goto L_b7;
            }
            v6 = (struct s_141b99d80_34 *)sub_1401b01d0(a1->f0x9c_32);
            if (v6 != NULL) {
                v4 = v6->f0x1d_8 == 0 ? (uint32_t)v4 : 1;
                v2 = (v2 & 0xffffffffffffff00) | 1;
            }
        } else {
            v4 = 0;
        }
    } else {
        v7 = a1->f0x9c_32;
        if ((uint8_t)sub_144e52860(v7) != 0) {
            rbx = (rbx & 0xffffffffffffff00) | 1;
            return rbx;
        }
        v8 = sub_141b99e90(v7);
        rbx = (rbx & 0xffffffffffffff00) | 1;
        if ((uint8_t)v8 == 0) {
            return rbx;
        }
        v4 = 1;
    }
L_b7:
    if (((uint32_t)28 >> ((uint32_t)v1 & 0x1f)) & 1) {
        if (v1 != 2) {
            if ((uint8_t)sub_144f60190(a1->f0x9c_32) == 0) {
                rbx = (uint32_t)v2;
                goto L_b11;
            }
        }
        rbx = (rbx & 0xffffffffffffff00) | 1;
        if (v4 == 0) {
            v4 = (uint8_t)sub_14588e470(*(uint64_u *)&g_14a9e9058, a1);
        }
    } else {
        rbx = (uint32_t)v2;
    }
L_b11:
    if (v4 != 0) {
        rbx = 0;
        return rbx;
    }
    v9 = (struct s_141b99d80_32 *)sub_144fa4e80(a1->f0x9c_32);
    if (v9 == NULL) {
        return rbx;
    }
    rbx = (rbx & 0xffffffffffffff00) | (uint8_t)((v9->f0x180_8 & 0x20) == 0);
    return rbx;
}

int8_t sub_141b99e90(uint32_t a1)
{
    struct s_141b99e90_32 *v1;
    uint8_t v2;

    v1 = (struct s_141b99e90_32 *)sub_140733e50(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x1_8 & 1;
    }
    return v2;
}
