#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140632050.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/audio/audio_140323760.h"
#include "americas/src/sub_story/game/audio/audio_140632170.h"
#include "americas/src/sub_story/game/control/control_140d0bf40.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/peds/peds_144e737c0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_14501bbb0.h"
#include "americas/src/sub_story/game/audio/audio_14504eed0.h"

int32_t class_1464bade0::vf50(struct s_140632050_1 *a2)
{
    uint64_t v1;
    struct s_140632050_32 *v2;
    struct s_140632050_33 *v3;
    struct s_140632050_34 *v4;
    struct s_140632050_35 *v5;
    struct s_14501bbb0_0 *v6;

    v1 = class_1464b7f40__vf50(((uint64_t)((struct class_1464b7f40 *)__noarg)), a2);
    if ((uint32_t)v1 != 1) {
        return v1;
    }
    v2 = (struct s_140632050_32 *)a2->f0x0_64;
    v3 = (struct s_140632050_33 *)sub_14504fd40(v2);
    if (__builtin_expect(!!(v3 != NULL), 1)) {
        if (__builtin_expect(!!((uint8_t)sub_144e737c0(((struct s_14004a9e0_33 *)(v3->f0x70_64)), ((struct s_14004a9e0_33 *)(v3->f0x78_64)), 9) != 0), 0)) {
            return 397;
        }
    }
    v4 = (struct s_140632050_34 *)sub_144da6540(v2->f0x9c_32);
    if (v4 != NULL) {
        v5 = (struct s_140632050_35 *)v4->f0x10a8_64;
        if (v5 != NULL && (int8_t)v5->f0xcb2_8 < 0) {
            return 56;
        }
    }
    v6 = (struct s_14501bbb0_0 *)a2->f0x10_64;
    if (v6 != NULL) {
        if (__builtin_expect(!!((uint8_t)sub_14501bbb0(v6, 0, 1) != 0), 0)) {
            return 56;
        }
        v2 = (struct s_140632050_32 *)a2->f0x0_64;
    }
    if (__builtin_expect(!!((uint8_t)sub_140d0cb10(v2, 0, 0) != 0), 0)) {
        v1 = 398;
    } else {
        v1 = (uint8_t)sub_140632120(*(uint32_u *)(a2->f0x0_64 + 156)) != 0 ? (uint32_t)667 : 1;
    }
    return v1;
}

int32_t sub_140632120(uint32_t a1)
{
    struct s_140632120_32 *v1;
    struct s_140632120_33 *v2;

    v1 = (struct s_140632120_32 *)sub_144da10f0(a1);
    if (v1 != NULL) {
        v2 = (struct s_140632120_33 *)sub_144f3ea40(((struct class_146628a10 *)(v1->f0x650_64)), 16);
        if (v2 != NULL) {
            return sub_140632160(v2->f0x330_32);
        }
    }
    return 0;
}

int8_t sub_140632160(uint32_t a1)
{
    return a1 + *(uint32_u *)&g_1492deb68 > *(uint32_u *)&g_14abbef40;
}
