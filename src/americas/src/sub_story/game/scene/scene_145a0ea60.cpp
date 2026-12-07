#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145a0ea60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/control/control_14044dcf0.h"
#include "americas/src/sub_story/game/renderer/renderer_141ba6780.h"
#include "americas/src/sub_story/game/renderer/renderer_141cc4aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_141dcee60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_146321c00 *class_146321c00::ctor_2(uint32_t a2, uint64_t a3)
{
    struct s_145a0ea60_33 *v1;
    uint32_t v2;
    uint64_t v3, v4, v6, v8;
    void *v5, *v7;

    this->vt = ((struct class_146321c00_vtbl *)((void *)&g_146321c00));
    *(v256_u *)(((char *)((void *)this)) + 8) = v256(0, 0, 0, 0);
    v1 = (struct s_145a0ea60_33 *)sub_144f97130(40);
    if (v1 != NULL) {
        sub_141ba6bd0(((struct s_1402bd3b0_33 *)(v1)));
        v1->f0x20_64 = a3;
    }
    this->f0x28_64 = (uint64_t)v1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint128_u *)(((char *)((void *)this)) + 76) = 0;
        *(uint128_u *)(((char *)((void *)this)) + 64) = 0;
    }
    v2 = (uint32_t)1 << ((uint8_t)a2 & 0x1f);
    this->f0x60_64 = 0;
    this->f0x68_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 112) = v256(0, 0, 0, 0);
    this->f0x90_64 = 0;
    v3 = (uint64_t)this + ((uint64_t)(a2 >> 5) << 2) + 64;
    *(uint32_u *)v3 = *(uint32_u *)v3 | v2;
    v4 = (uint64_t)a2 * 12;
    v5 = *(ptr_u *)(g_14ab5d248 + ((uint64_t)*(uint32_u *)(g_14ab76d40 + v4) << 3));
    if (v5 == NULL) {
        v6 = 0;
    } else {
        v6 = VCALL(v5, 6)(v5, v2);
    }
    this->f0x30_64 = v6;
    v7 = *(ptr_u *)(g_14ab5d248 + ((uint64_t)*(uint32_u *)(g_14ab76d44 + v4) << 3));
    if (v7 == NULL || v7 == v5) {
        v8 = 0;
    } else {
        v8 = VCALL(v7, 6)(v7);
    }
    this->f0x38_64 = v8;
    sub_141cc4aa0(((struct s_141cc4aa0_0 *)(((char *)((void *)this)) + 96)));
    return this;
}
