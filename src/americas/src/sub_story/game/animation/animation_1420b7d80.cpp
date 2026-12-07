#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1420b7d80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006170.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96b80.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"

void class_1465c0e40::sub_1420b7d80()
{
    uint32_t v1, v5, v7, v10;
    struct s_1420b7d80_35 *v2;
    uint8_t v3, v8;
    struct s_1420b7d80_36 *v4;
    struct s_1420b7d80_33 *v6;
    struct s_1420b7d80_34 *v9;

    v1 = this->f0xc_32;
    if (__builtin_expect(!!((uint8_t)sub_140006170(v1) == 0), 0)) {
        v2 = (struct s_1420b7d80_35 *)sub_14520d610();
        if (v2 != NULL) {
            v3 = v2->f0x30_8;
            v4 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v3 << 3))));
            v5 = (uint32_t)(((uint64_t)v2 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
            this->f0x38_32 = (((uint32_t)v3 & 0x1f) << 17) | v5 | ((*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) << 5) & 0xffc00000);
        }
        v6 = (struct s_1420b7d80_33 *)sub_144f96b80();
        if (__builtin_expect(!!(v6 == NULL), 1)) {
            return;
        }
    } else {
        v6 = ((struct s_14003d350_38 *)(*(ptr_u *)(*(uint64_u *)(this->f0x10_64 + ((uint64_t)(v1 - 1) << 3)) + 24)));
        if (__builtin_expect(!!(v6 == NULL), 0)) {
            v7 = 0x1ffff;
            this->f0x38_32 = v7;
            return;
        }
    }
    v8 = v6->f0x30_8;
    v9 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v8 << 3))));
    v10 = (uint32_t)(((uint64_t)v6 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
    v7 = (((uint32_t)v8 & 0x1f) << 17) | v10 | ((*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) << 5) & 0xffc00000);
    this->f0x38_32 = v7;
    return;
}
