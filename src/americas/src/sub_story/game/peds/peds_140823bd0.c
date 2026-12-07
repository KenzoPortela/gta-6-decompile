#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140823bd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140073c90.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c95a0.h"
#include "americas/src/sub_story/game/peds/peds_140823dc0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/task/ai_14523fbb0.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"

int32_t sub_140823bd0(struct s_140823bd0_0 *a1, struct s_140823bd0_1 *a2, uint32_t a3, void *a4)
{
    uint64_t v1, v3, v6;
    uint32_t v2, v5, v7;
    struct s_140823bd0_32 *v4;

    v1 = a1->f0x28_64;
    if (((a3 == 7) | (uint8_t)(((uint32_t)v1 >> 29) & 1)) == 0) {
        v2 = 33;
    } else if (a1->f0x7c_32 != 0) {
        v2 = 10;
    } else if ((uint8_t)sub_14523fe50(v1) != 0) {
        v2 = 53;
    } else {
        v3 = a1->f0x8_64;
        v4 = (struct s_140823bd0_32 *)sub_145310cd0(v3);
        if (v4 != NULL) {
            if (__builtin_expect(!!((uint8_t)sub_140823cf0(v4->f0x9c_32) != 0), 0)) {
                v2 = 34;
                goto L_b13;
            }
        }
        if ((uint8_t)sub_144e23920(a2->f0x9c_32) != 0) {
            v2 = 9;
        } else {
            if ((uint8_t)sub_140823d40(v3, v1, a2, a4) == 0) {
                return 0;
            }
            if (__builtin_expect(!!(a3 - 8 > 0xfffffffd || (a1->f0x2b_8 & 2) == 0), 0)) {
                v5 = a2->f0x9c_32;
                v6 = sub_144e52850(v5);
                v7 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
                if ((uint8_t)v6 == 0) {
                    return v7;
                }
                if ((uint8_t)sub_140823ce0(v5) != 0) {
                    return v7;
                }
                v2 = 35;
            } else {
                v2 = 6;
            }
        }
    }
L_b13:
    if (a4 == NULL) {
        return 0;
    }
    *(uint32_u *)a4 = v2;
    return 0;
}

int8_t sub_140823ce0(uint32_t a1)
{
    uint8_t v1;

    v1 = (uint8_t)sub_144e72540(a1) ^ 1;
    return v1;
}

int8_t sub_140823cf0(uint32_t a1)
{
    struct s_140823cf0_32 *v1;
    uint16_t v2;
    void *v3;
    uint64_t v4, v5, v7;
    uint8_t v6;

    v1 = (struct s_140823cf0_32 *)sub_1450bb780(a1);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    v2 = v1->f0x130_16;
    if (v2 != 0) {
        v3 = (void *)v1->f0x128_64;
        v4 = (uint64_t)v2 - 1;
        v5 = 0;
        for (;;) {
            v6 = *(uint32_u *)(v3 + (v5 << 2)) != 0;
            v1 = (struct s_140823cf0_32 *)(((uint64_t)v1 & 0xffffffffffffff00) | v6);
            v7 = v5 + 1;
            if (((v4 == v5) | v6) == 1) {
                return (uint64_t)v1;
            }
            v5 = v7;
        }
    }
    return 0;
}

int32_t sub_140823d40(uint64_t a1, uint64_t a2, struct s_140823d40_2 *a3, void *a4)
{
    uint64_t rdi;
    uint32_t v1, v3;
    uint64_t v2;
    struct s_140823d40_33 *v4;

    if (__builtin_expect(!!((a2 & 0x1000000040) != 0), 0)) {
        if (__builtin_expect(!!(a4 == NULL), 1)) {
            return 0;
        }
        v1 = 19;
    } else {
        v2 = sub_144e52850(a3->f0x9c_32);
        v3 = (rdi & 0xffffffffffffff00) | 1;
        if ((uint8_t)v2 == 0) {
            return v3;
        }
        v4 = *(ptr_u *)(sub_145310cd0(a1) + 32);
        if (v4 == NULL) {
            return v3;
        }
        if (__builtin_expect(!!((uint8_t)sub_140823dc0(*(uint64_u *)&g_14aad4508, v4->f0x60_64) == 0), 1)) {
            return v3;
        }
        if (a4 == NULL) {
            return 0;
        }
        v1 = 21;
    }
    *(uint32_u *)a4 = v1;
    return 0;
}
