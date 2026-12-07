#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1450c9750.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bdef0.h"
#include "americas/src/sub_story/game/peds/peds_14019bd10.h"
#include "americas/src/sub_story/game/renderer/renderer_140203f50.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/frontend/frontend_1404732d0.h"
#include "americas/src/sub_story/game/audio/audio_140661620.h"
#include "americas/src/sub_story/game/physics/physics_1408ec6a0.h"
#include "americas/src/sub_story/game/scene/scene_14109f460.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/system/system_144ebf7f0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/peds/peds_145047db0.h"
#include "americas/src/sub_story/game/audio/audio_1451a56b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145299a40.h"

uint64_t sub_1450c9750(uint64_t a1, uint64_t a2)
{
    void *v1, *v4;
    uint64_t v2, v3;
    struct s_1450c9750_32 *v5;
    uint32_t v6;

    v1 = (void *)(a1 & 0xfffffffffffffff0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = *(uint64_u *)(*(uint64_u *)v1 + 1152);
    if (__builtin_expect(!!(v2 != (uint64_t)class_1461f7650__vf144), 0)) {
        if (v2 != (uint64_t)class_146511430__vf144) {
            v3 = ((fn_t)v2)(v1, 1);
        } else {
            v3 = ((int32_t (*)(FD_ANYARGS))class_146511430__vf144)((struct class_146511430 *)v1, 0);
        }
    } else {
        v3 = class_1461f7650__vf144((struct class_1461f7650 *)v1, 1);
    }
    if ((uint8_t)v3 == 0 || *(uint8_t *)(v1 + 250) != 8) {
        v4 = v1 + 156;
        v5 = (struct s_1450c9750_32 *)sub_145048680(*(uint32_u *)v4);
        if (v5 == NULL || (v5->f0x10_8 & 0x10) == 0) {
            if ((uint8_t)sub_1450c9840(v1) == 0) {
                v6 = *(uint32_u *)v4;
                if ((uint8_t)sub_1450c9800(v6) == 0) {
                    return sub_1450c99f0(v6);
                }
            }
        }
    }
    return 0;
}

int8_t sub_1450c9800(uint32_t a1)
{
    struct s_1450c9800_32 *v1;
    int32_t v2;

    v1 = (struct s_1450c9800_32 *)sub_144db7a10(a1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = v1->f0x390_32;
        if (v2 > -1) {
            return *(uint32_u *)&g_14abbef40 - v2 < 3000;
        }
    }
    return 0;
}

int32_t sub_1450c9840(struct s_1450c9840_0 *a1)
{
    uint64_t v1;
    uint32_t v2;

    v1 = sub_140203f50(a1);
    if ((uint8_t)v1 == 0) {
        v2 = a1->f0x9c_32;
        v1 = sub_1450c9890(v2);
        if (__builtin_expect(!!((uint8_t)v1 == 0), 0)) {
            v1 = sub_1450c98c0(v2, 563);
            if ((uint8_t)v1 == 0) {
                return sub_1450c98c0(v2, 571);
            }
        }
    }
    return (v1 & 0xffffffffffffff00) | 1;
}

int8_t sub_1450c9890(uint32_t a1)
{
    struct s_1450c9890_32 *v1;
    uint8_t v2;

    v1 = (struct s_1450c9890_32 *)sub_144db7a10(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v2 = (v1->f0x224_8 & 4) >> 2;
    }
    return v2;
}

int32_t sub_1450c98c0(uint32_t a1, uint32_t a2)
{
    struct s_1450c9900_0 *v1, *v2;

    v1 = (struct s_1450c9900_0 *)sub_144fe39f0(a1);
    if (v1 == NULL) {
        v2 = v1;
    } else {
        v2 = (struct s_1450c9900_0 *)sub_1450c9900(v1, a2);
    }
    return (__clobbered_rcx & 0xffffffffffffff00) | ((v1 != NULL) & (uint8_t)(uint64_t)v2);
}

int32_t sub_1450c9900(struct s_1450c9900_0 *a1, uint32_t a2)
{
    uint64_t v1;
    uint8_t v2;

    v1 = a2;
    v2 = (uint8_t)sub_1450c99a0(a2);
    if (__builtin_expect(!!(v2 == 3), 0)) {
        return sub_1450c9980(a1->f0x90_64, v1);
    }
    if (v2 == 0) {
        return sub_1451a56b0(a1->f0x78_64, v1);
    }
    if (__builtin_expect(!!(v2 == 1), 0)) {
        return sub_14019bd10(a1->f0x80_64, v1);
    }
    if (v2 == 2) {
        return sub_1402e5f10(a1->f0x88_64, v1);
    }
    return 0;
}

int8_t sub_1450c9980(struct s_144ebf7f0_0 *a1, uint64_t a2)
{
    uint64_t v1;

    if (__builtin_expect(!!((uint32_t)a2 == -1), 0)) {
        v1 = sub_144ebf7f0(a1);
    } else {
        v1 = sub_144eb7510(a1, a2);
    }
    return v1 != 0;
}

int8_t sub_1450c99a0(uint64_t a1)
{
    uint32_t v1, v2;
    uint8_t v3;

    v1 = a1 - 462;
    if (v1 < 94) {
        return 0;
    }
    v2 = a1 - 577;
    v3 = 1;
    if (v2 < 9) {
        return v3;
    }
    if ((uint32_t)a1 != 13 && (uint32_t)a1 != 1 && (uint32_t)a1 != 141) {
        if ((uint32_t)a1 - 556 > 18) {
            v3 = ((v2 < 0xfffffffe) << 1) + 2;
        } else {
            v3 = 3;
        }
    }
    return v3;
}

uint64_t sub_1450c99f0(uint32_t a1)
{
    struct s_1450c99f0_32 *v1;
    uint64_t v2, v5;
    struct s_1450c99f0_33 *v3;
    uint8_t v4;

    v1 = (struct s_1450c99f0_32 *)sub_144eb3750(a1);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        v2 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v3 = (struct s_1450c99f0_33 *)sub_144da10f0(v1->f0x9c_32);
    v4 = 1;
    if (v3 != NULL) {
        v3 = (struct s_1450c99f0_33 *)sub_144f3ea40(v3->f0x650_64, 234);
        if (v3 != NULL) {
            v5 = sub_1406618e0(v3->f0x76c_32, 27);
            v3 = (struct s_1450c99f0_33 *)((v5 & 0xffffffffffffff00) | ((uint8_t)v5 ^ 1));
            v4 = 0;
        }
    }
    v2 = ((uint64_t)v3 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)v3 | v4);
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
