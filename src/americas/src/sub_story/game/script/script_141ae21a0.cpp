#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141ae21a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/animation/animation_14003b530.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/animation/animation_140670e00.h"
#include "americas/src/sub_story/game/audio/audio_1409b2fc0.h"
#include "americas/src/sub_story/game/network/network_140d3b8e0.h"
#include "americas/src/sub_story/game/peds/peds_141a044b0.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc40.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/stats/stats_145ebfe70.h"

struct class_146622e20 *class_146622e20::vf3()
{
    struct s_141ae21a0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_146622e20 *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e24d78));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0xfffffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((struct class_146622e20 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_146622e20 *)(v10))->ctor(this->f0x38_32);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

struct class_146622e20 *class_146622e20::ctor(uint32_t a2)
{
    uint32_t v1, v3, v4, v6;
    struct s_141ae2240_33 *v2;
    void *v5;
    uint64_t v7;
    uint32_t local_34;

    ((struct class_146309480 *)((struct class_146309480 *)this))->ctor(24, 0xffffffff);
    v1 = a2 & 0x3fffff;
    this->vt = ((struct class_146622e20_vtbl *)((void *)&g_146622e20));
    this->f0x38_64 = 0x1003fffff;
    this->f0x40_32 = 0xfffffff;
    if (v1 == 0x3fffff) {
        return this;
    }
    this->f0x38_32 = a2;
    v2 = ((struct s_140003340_34 *)(*(ptr_u *)((uint64_t (*)(FD_ANYARGS))sub_14003b530)(&g_149dd7bc8, a2, 255)));
    if (v2 != NULL) {
        if (sub_145ebfe70(v2->f0x10_32) != 0) {
            v3 = v1;
            this->f0x10_32 = v3 != 0x3fffff ? v3 : 0xffffffff;
            return this;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
        v4 = a2;
    } else {
        sub_1455db994();
        v4 = this->f0x38_32;
    }
    v5 = (void *)*(uint64_t __seg_gs *)0x58;
    v6 = *(uint32_u *)&g_149dd7bd0;
    v7 = *(uint64_u *)v5 + 2160;
    *(uint8_t *)v7 = 1;
    sub_144d9edb0(v6, &local_34, v4);
    sub_144fefc40(((char *)((void *)this)) + 64, local_34, (__clobbered_r8 & 0xffffffffffff0000) | 40);
    if (*(uint8_t *)(*(uint64_u *)(((char *)(v5)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint8_t *)v7 = 0;
    v3 = this->f0x38_32 & 0x3fffff;
    this->f0x10_32 = v3 != 0x3fffff ? v3 : 0xffffffff;
    return this;
}
