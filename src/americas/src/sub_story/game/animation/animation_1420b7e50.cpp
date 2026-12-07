#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1420b7e50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006170.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"

void class_1465c0e40::sub_1420b7e50(void *a2)
{
    uint32_t v1, v2, v7, v9, v12;
    void *v3, *v5, *v6;
    uint64_t v4;
    struct s_1420b7e50_32 *v8;
    uint8_t v10;
    struct s_1420b7e50_33 *v11;

    v1 = this->f0xc_32;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = 0;
    } else {
        v3 = (void *)this->f0x10_64;
        v4 = (uint64_t)v1 << 3;
        v5 = ((char *)(v3)) + v4;
        for (;;) {
            v6 = ((char *)(v3)) + 8;
            if (*(uint64_u *)v3 == (uint64_t)a2) break;
            if (v4 == 8) {
                v2 = v1;
                goto L_b6;
            }
            v3 = v6;
            v4 = v4 - 8;
        }
        memmove(v3, v6, ((uint64_t)(((char *)(v5)) - (uint64_t)v6)));
        v7 = this->f0xc_32 - 1;
        this->f0xc_32 = v7;
        v2 = v7;
    }
L_b6:
    if (__builtin_expect(!!((uint8_t)sub_140006170(v2) != 0), 0)) {
        v8 = ((struct s_14003d350_38 *)(*(ptr_u *)(*(uint64_u *)(this->f0x10_64 + ((uint64_t)(v2 - 1) << 3)) + 24)));
        if (__builtin_expect(!!(v8 == NULL), 1)) {
            v9 = 0x1ffff;
            this->f0x38_32 = v9;
            return;
        }
    } else {
        v8 = (struct s_1420b7e50_32 *)sub_14520d610();
        if (v8 == NULL || (*(uint8_t *)&g_149a62df8 & 1) == 0) {
            return;
        }
    }
    v10 = v8->f0x30_8;
    v11 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v10 << 3))));
    v12 = (uint32_t)(((uint64_t)v8 - v11->f0x0_64) / v11->f0x8_32) & 0x1ffff;
    v9 = (((uint32_t)v10 & 0x1f) << 17) | v12 | ((*(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2)) << 5) & 0xffc00000);
    this->f0x38_32 = v9;
    return;
}
