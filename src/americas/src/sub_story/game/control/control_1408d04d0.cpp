#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1408d04d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/peds/peds_14042eb80.h"
#include "americas/src/sub_story/game/task/ai_1405005f0.h"
#include "americas/src/sub_story/game/audio/audio_1411ae720.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"

int32_t class_1463c3be0::vf27(int32_t a2, uint32_t a3)
{
    uint32_t v1;

    if (__builtin_expect(!!(a2 >= 0), 0)) {
        if (__builtin_expect(!!(a2 == 1), 1)) {
            if (a3 == 1) {
                sub_1408d0550(((struct class_1463ca1c0 *)(this)));
                return 0;
            }
            if (a3 == 0) {
                sub_1408d0570(this);
                return 0;
            }
            if (__builtin_expect(!!(a3 != 2), 0)) {
                return 0;
            }
            v1 = 0;
            this->f0xc4_8 = this->f0xc4_8 | 0x20;
            return v1;
        }
        if (a2 != 0) {
            if (__builtin_expect(!!(a2 != 2 || a3 == 1), 0)) {
                return 1;
            }
        } else if (a3 == 1) {
            return sub_1408d0590(((struct class_1463c2af0 *)(this)));
        }
    }
    if ((a3 & 0xfffffffd) == 0) {
        v1 = 0;
        this->f0xc4_8 = this->f0xc4_8 | 0x20;
        return v1;
    }
    return 0;
}

uint64_t sub_1408d0550(struct s_144ecf9d0_0 *a1)
{
    sub_144ecf9d0(a1);
    return ((uint64_t)(sub_144ecf9b0()));
}

void sub_1408d0570(struct class_1463c3be0 *a1)
{
    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    sub_1408d0620(a1);
    sub_144ecf9b0(); return;
}

int32_t sub_1408d0590(struct class_1463c2af0 *a1)
{
    struct s_1408d0590_32 *v1;
    void *v2;
    uint32_t v3, v5;
    bool v4;
    uint128_t local_38;
    uint8_t local_28[16];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_1408d0590_32 *)a1->f0x10_64;
    v2 = (void *)sub_144d9f7c0(v1->f0x9c_32);
    if (v2 != NULL) {
        local_38 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_38, local_28);
        sub_1408d0610(v2, local_28);
    }
    v3 = (uint32_t)sub_1411af4f0(a1);
    v4 = v3 == 2;
    if (__builtin_expect(!!(v3 > 1), 0)) {
        if (v4) {
            v5 = 0;
        } else {
            v5 = 1;
        }
    } else {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1);
        v5 = 0;
    }
    sub_144ecf9b0();
    return v5;
}

void sub_1408d0610(void *a1, void *a2)
{
    *(uint128_t *)(((char *)(a1)) + 0x6e30) = *(uint128_t *)a2;
    return;
}

void sub_1408d0620(struct class_1463c3be0 *a1)
{
    struct s_1408d0620_33 *v1;
    uint128_t v2, v3;

    v1 = (struct s_1408d0620_33 *)a1->f0x10_64;
    if (__builtin_expect(!!(*(uint8_t *)(a1->f0x290_64 + 355) != 0), 0)) {
        v2 = 0;
    } else {
        v2 = sub_14503ff50(0.0, 1.0f);
    }
    sub_14042fa70(((struct class_14633aab0 *)(a1->f0x280_64)), 0x460a966e, v2);
    if ((uint8_t)sub_144e238f0(v1->f0x9c_32) != 0) {
        return;
    }
    v3 = sub_14503ff50(0.85f, 1.15f);
    sub_14042fa70(((struct class_14633aab0 *)(a1->f0x280_64)), 0x7e68c088, v3); return;
}
