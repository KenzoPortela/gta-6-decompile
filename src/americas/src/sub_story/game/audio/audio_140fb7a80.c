#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140fb7a80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/scene/scene_14003a110.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/system/system_140b0a390.h"
#include "americas/src/sub_story/game/scene/scene_144db7b20.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144eb1320.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/audio/audio_144ef62d0.h"
#include "americas/src/sub_story/game/audio/audio_144ef6310.h"
#include "americas/src/sub_story/game/audio/audio_144ef6380.h"
#include "americas/src/sub_story/game/physics/physics_144fce000.h"
#include "americas/src/sub_story/game/peds/peds_1452e3b70.h"

int32_t sub_140fb7a80(struct s_140fb7a80_0 *a1, void *a2)
{
    uint32_t v1, v6, v8;
    struct s_140fb7a80_32 *v2;
    struct s_140fb7a80_33 *v3;
    bool v4, v7;
    uint64_t v5;
    struct s_140fb7a80_34 *v9;

    v1 = (uint32_t)sub_140fb7b80(a1->f0x20_64, a2);
    if (__builtin_expect(!!((uint8_t)sub_140fb7d50(a1->f0x20_64) == 0), 1)) {
        v2 = (struct s_140fb7a80_32 *)a1->f0x20_64;
        v3 = (struct s_140fb7a80_33 *)sub_144ef6380(v2->f0x9c_32);
        v4 = v3 == NULL;
        if (v4 || v1 - 58 > 6 || (v3->f0x18_32 & 0x100) == 0) {
            v5 = v1;
        } else {
            v5 = v1 < 62 ? v1 : 62;
        }
        if (__builtin_expect(!!((uint8_t)sub_140fb7cc0(v2) != 0), 0)) {
            if ((uint32_t)(v5 - 26) <= 38 || (int32_t)v5 >= 18) {
                v5 = 17;
            }
        } else {
            if (__builtin_expect(!!((uint8_t)sub_140fb7bc0(a1->f0x20_64) != 0), 0)) {
                v6 = 15;
                v7 = (int32_t)v5 < 15;
                return v7 ? (uint32_t)v5 : v6;
            }
            if (v4) {
                return v5;
            }
            v8 = v3->f0x18_32;
            if (__builtin_expect(!!(((uint8_t)v8 & 0x10) != 0), 0)) {
                v9 = (struct s_140fb7a80_34 *)sub_140b0a390(a1, 0);
                if (v9 != NULL && (v9->f0xe0_8 & 0x20) == 0) {
                    v6 = 21;
                    v7 = (int32_t)v5 < 21;
                    return v7 ? (uint32_t)v5 : v6;
                }
            }
            if (__builtin_expect(!!((uint32_t)(v5 - 58) <= 6 && (v8 & 2) != 0), 0)) {
                return (uint32_t)v5 < 60 ? (uint32_t)v5 : 60;
            }
        }
        return v5;
    }
    v6 = 13;
    v5 = v1;
    v7 = (int32_t)v1 < 13;
    return v7 ? (uint32_t)v5 : v6;
}

int32_t sub_140fb7b80(struct s_140fb7b80_0 *a1, void *a2)
{
    uint32_t v1;
    uint64_t v2;

    if (a2 == NULL) {
        return sub_140fb7c20(a1->f0x9c_32);
    }
    v1 = *(uint32_u *)a2;
    if (v1 != 63) {
        v2 = v1;
    } else {
        v2 = sub_140fb7c20(a1->f0x9c_32);
    }
    *(uint32_u *)a2 = v2;
    return v2;
}

int8_t sub_140fb7bc0(struct s_140fb7bc0_0 *a1)
{
    uint64_t v1, v4;
    struct s_140fb7bc0_32 *v2;
    struct s_140fb7bc0_33 *v3;
    uint8_t v5;

    v1 = sub_1452e3b70(a1->f0x9c_32);
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return 0;
    }
    if ((*(uint8_t *)v1 & 0x10) == 0) {
        return 0;
    }
    v2 = (struct s_140fb7bc0_32 *)sub_144ef6310(a1->f0x9c_32);
    if (v2 != NULL) {
        v3 = (struct s_140fb7bc0_33 *)sub_144fce000(v2->f0x14_32);
        if (v3 != NULL) {
            v4 = sub_1403f15c0(v3->f0x58_32, v3->f0x88_32);
            v5 = 1;
            if ((uint8_t)v4 != 0) {
                return v5;
            }
        }
    }
    return 0;
}

int32_t sub_140fb7c20(uint32_t a1)
{
    struct s_140fb7c20_32 *v1;
    uint32_t v2;
    uint8_t v3;
    bool v4;

    v1 = (struct s_140fb7c20_32 *)sub_144ef6380(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 64;
    } else {
        v3 = v1->f0x18_32;
        v4 = (v3 & 0x20) == 0;
        if ((v3 & 0x40) != 0) {
            return 12;
        }
        v2 = (uint64_t)v4 * 5 + 59;
    }
    if (__builtin_expect(!!((uint8_t)sub_140fb7c80(a1) == 0), 0)) {
        v2 = 34;
    }
    return v2;
}

int8_t sub_140fb7c80(uint32_t a1)
{
    uint64_t v1;

    v1 = sub_144ef6280(a1);
    if (v1 != 0) {
        if ((*(uint8_t *)(v1 + 66) & 4) != 0 || (*(uint8_t *)(v1 + 206) & 4) != 0) {
            return 1;
        }
    }
    return sub_1403e6b50(a1);
}

int8_t sub_140fb7cc0(struct s_140fb7cc0_0 *a1)
{
    uint32_t v1, v4, v5, v7;
    struct s_140fb7cc0_32 *v2;
    uint64_t v3, v6, v8;
    uint8_t v9;

    v1 = a1->f0x9c_32;
    v2 = (struct s_140fb7cc0_32 *)sub_144db7b80(v1);
    v3 = sub_1452e3b70(v1);
    if (__builtin_expect(!!(v3 == 0), 0)) {
        v4 = a1->f0x9c_32;
    } else {
        v5 = *(uint32_u *)v3;
        if (__builtin_expect(!!(((v2 == NULL) | (((uint8_t)v5 & 8) == 0)) == 0 && (v2->f0x14_8 & 4) != 0), 0)) {
            v6 = v5;
            return 1;
        }
        v7 = a1->f0x9c_32;
        if (__builtin_expect(!!(((uint8_t)v5 & 4) == 0), 0)) {
            v4 = v7;
        } else {
            v6 = sub_144eb1320(v7);
            if (__builtin_expect(!!((uint8_t)v6 != 0), 0)) {
                return 1;
            }
            v4 = v7;
        }
    }
    v8 = sub_144db7b20(v4);
    v9 = 1;
    if ((uint8_t)v8 != 0) {
        return v9;
    }
    if (v2 != NULL && (int32_t)v2->f0x10_32 <= -1) {
        return v9;
    }
    return 0;
}

int8_t sub_140fb7d50(struct s_140fb7d50_0 *a1)
{
    uint32_t v1, v3, v4, v5;
    struct s_140fb7d50_32 *v2;
    struct s_144ef62d0_0 *v6;

    v1 = a1->f0x9c_32;
    v2 = (struct s_140fb7d50_32 *)sub_144ef6280(v1);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        v3 = v1;
        return sub_140fb7dc0(v3);
    }
    v4 = v2->f0x1c_32;
    if ((v4 >> 19) & 1) {
        return 1;
    }
    v5 = v2->f0xa8_32;
    if (!((v5 >> 19) & 1)) {
        if (!(((v5 | v4) >> 17) & 1)) {
            v3 = v1;
            return sub_140fb7dc0(v3);
        }
        v6 = (struct s_144ef62d0_0 *)sub_144e59150(v1);
        if ((uint8_t)sub_144ef62d0(v6, 0) != 0) {
            v3 = a1->f0x9c_32;
            return sub_140fb7dc0(v3);
        }
    }
    return 1;
}

int8_t sub_140fb7dc0(uint32_t a1)
{
    uint64_t v1;
    uint8_t v2;

    v1 = sub_144ef6280(a1);
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = 0;
    } else if (*(int8_t *)(v1 + 16) < 0) {
        v2 = 1;
    } else {
        v2 = *(uint8_t *)(v1 + 156) >> 7;
    }
    return v2;
}
