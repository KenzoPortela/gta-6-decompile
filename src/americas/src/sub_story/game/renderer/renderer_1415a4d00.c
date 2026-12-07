#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1415a4d00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000a5e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/text/text_140d761f0.h"
#include "americas/src/sub_story/game/frontend/frontend_1410ea7d0.h"
#include "americas/src/sub_story/game/frontend/frontend_1410eaa40.h"
#include "americas/src/sub_story/game/audio/audio_1411d0d30.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_1453b2fd0.h"
#include "americas/src/sub_story/game/peds/peds_14540ca30.h"

int8_t sub_1415a4d00(struct class_146663950 *a1)
{
    uint64_t v1, v6;
    uint8_t v2, v5;
    uint32_t v3;
    struct s_1415a4d00_33 *v4;

    v1 = sub_1415a4da0(a1);
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        v2 = 1;
    } else {
        if ((uint8_t)sub_144e52850(*(uint32_u *)(a1->f0x10_64 + 156)) != 0 || (a1->f0x1cd_8 & 0x20) != 0) {
            return 0;
        }
        v3 = a1->f0x140_32;
        v4 = (struct s_1415a4d00_33 *)sub_1411d14d0(v3);
        if (__builtin_expect(!!(v4 != NULL), 1)) {
            v5 = v4->f0xfa_8;
            if (v5 == 0) goto L_b5;
            if ((uint32_t)v5 - 2 < 2) goto L_b5;
        }
        if (sub_140d761f0(v3) == 0) {
            return 0;
        }
    L_b5:
        if ((a1->f0x1b9_8 & 0x10) != 0) {
            if (sub_140d761f0(v3) == 0) {
                return 0;
            }
        }
        if ((a1->f0x1ca_8 & 0x40) == 0) {
            v6 = sub_1415a4e10(a1);
            return (uint8_t)v6 ^ 1;
        }
        v2 = 0;
    }
    return v2;
}

int32_t sub_1415a4da0(struct class_146663950 *a1)
{
    struct s_1415a4da0_32 *v1;
    struct s_1415a4da0_33 *v2;
    struct s_1415a4da0_34 *v3;

    v1 = (struct s_1415a4da0_32 *)sub_1411d14d0(a1->f0x140_32);
    if (__builtin_expect(!!(v1 == NULL || v1->f0xfa_8 != 10), 1)) {
        return 0;
    }
    v2 = (struct s_1415a4da0_33 *)sub_144eb3780(v1->f0x9c_32);
    if (v2 != NULL && a1->f0x318_32 == (uint32_t)(int8_t)v2->f0x40_8) {
        v3 = (struct s_1415a4da0_34 *)sub_1410eaa40(a1, 0);
        if (v3 != NULL) {
            return sub_1453b2fd0(v3->f0x9c_32, 0, 0);
        }
    }
    return 0;
}

int8_t sub_1415a4e10(struct class_146663950 *a1)
{
    uint32_t v1;
    struct s_1415a4e10_32 *v2, *v3;
    void *v4;

    if (__builtin_expect(!!(a1->f0x700_32 != 3), 0)) {
        a1->f0x341_8 = 1;
        v1 = *(uint32_u *)(a1->f0x6e0_64 + 32);
        v2 = (struct s_1415a4e10_32 *)(*(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v1 << 4));
        if (*(uint16_u *)((void *)v2 + 8) != (uint16_t)(v1 >> 16)) {
            return a1->f0x341_8;
        }
        if (*(uint64_u *)v2 == 0) {
            return a1->f0x341_8;
        }
        v3 = (struct s_1415a4e10_32 *)sub_14540d1f0(v1);
        if (v3 == NULL || v3->f0x30_8 != 3) {
            v4 = (void *)a1 + 833;
        } else if ((uint8_t)sub_144e52850(v3->f0x9c_32) == 0) {
            v4 = (void *)a1 + 833;
        } else {
            a1->f0x341_8 = 0;
            v4 = (void *)a1 + 833;
        }
    } else {
        v4 = (void *)a1 + 833;
    }
    return *(uint8_t *)v4;
}
