#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1418495a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_14003a110.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/peds/peds_1409c31d0.h"
#include "americas/src/sub_story/game/peds/peds_1414329a0.h"
#include "americas/src/sub_story/game/network/network_141667c00.h"
#include "americas/src/sub_story/game/renderer/renderer_1417773b0.h"
#include "americas/src/sub_story/game/camera/camera_141849730.h"
#include "americas/src/sub_story/game/network/network_14184a260.h"
#include "americas/src/sub_story/game/scene/scene_1430b0cf0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457cb2b0.h"

int32_t sub_1418495a0(struct class_1463c9130 *a1, struct s_141849730_1 *a2)
{
    uint64_t rsi;
    bool v1;
    uint64_t v2;
    uint32_t v3;

    v1 = (uint8_t)sub_1418496d0(a1->f0x10_64) == 0;
    if (!v1) {
        a1->f0x3ac_32 = 0;
    }
    v2 = sub_141849630(a1);
    v3 = (rsi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!((uint8_t)v2 != 0), 0)) {
        return v3;
    }
    if (__builtin_expect(!!((uint8_t)sub_141849730(a1, a2) != 0), 0)) {
        return v3;
    }
    if ((uint8_t)sub_141849680(a1) != 0) {
        return sub_1430b5080(a1, a2);
    }
    if (__builtin_expect(!!(v1), 1)) {
        if ((uint8_t)sub_14184a260(a1, 1500) != 0) {
            return v3;
        }
    }
    return 0;
}

int32_t sub_141849630(struct class_1463c9130 *a1)
{
    uint64_t v1;

    v1 = sub_141849660(a1->f0x10_64);
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        sub_1457cb2b0(a1);
        v1 = (uint32_t)v1;
    }
    return v1;
}

int8_t sub_141849660(struct s_141667d80_0 *a1)
{
    struct s_141849660_32 *v1;
    uint8_t v2;

    v1 = (struct s_141849660_32 *)sub_141667d80(a1);
    if (__builtin_expect(!!(v1 == NULL || (v1->f0x3c_8 & 0x10) == 0), 0)) {
        v2 = 0;
    } else {
        v2 = 1;
    }
    return v2;
}

int8_t sub_141849680(struct class_1463c9130 *a1)
{
    struct s_141849680_32 *v1;
    uint8_t v2;

    if ((a1->f0x4f9_8 & 4) != 0) {
        return 0;
    }
    if (__builtin_expect(!!((a1->f0xd0_32 & 0x1fc0000) != 0x140000), 0)) {
        v1 = (struct s_141849680_32 *)sub_141667d80(a1->f0x10_64);
        if (v1 != NULL) {
            if (__builtin_expect(!!((~(uint32_t)v1->f0x3c_16 & 0x240) == 0), 1)) {
                return 1;
            }
        }
        v2 = 0;
    } else {
        v2 = 0;
    }
    return v2;
}

int32_t sub_1418496d0(struct s_1418496d0_0 *a1)
{
    uint64_t rsi;
    struct s_1418496d0_32 *v1;
    struct s_1418496d0_33 *v2;
    uint64_t v3;
    uint32_t v4;

    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_1418496d0_32 *)sub_144d9f7c0(a1->f0x9c_32);
    if (v1 != NULL) {
        v2 = (struct s_1418496d0_33 *)v1->f0x6e68_64;
        if (v2 != NULL) {
            v3 = sub_1406d3bd0(v2->f0x30_32, 0xb0b01e11);
            v4 = (rsi & 0xffffffffffffff00) | 1;
            if ((uint8_t)v3 != 0) {
                return v4;
            }
            if ((uint8_t)sub_1409c4860(v2->f0x44_32, v2->f0x48_64, 0xe057cb41) != 0) {
                return v4;
            }
        }
    }
    return 0;
}
