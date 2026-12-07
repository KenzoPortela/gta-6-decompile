#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14270f830.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413a1ee0.h"
#include "americas/src/sub_story/game/streaming/streaming_14197e0e0.h"

struct class_14627aff0 *class_14627aff0::ctor_3(struct s_1400016d0_33 *a2, struct s_1400016d0_33 *a3, void *a4, uint64_t a5)
{
    struct s_14270f830_32 *v1;
    uint32_t v2, v5;
    uint8_t v3;
    struct s_14270f830_33 *v4;
    uint128_t local_38;

    v1 = (struct s_14270f830_32 *)a5;
    ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->ctor();
    this->vt = ((struct class_14627aff0_vtbl *)((void *)&g_14627aff0));
    this->f0x130_32 = 0x1ffff;
    this->f0x135_16 = 1;
    this->f0x10_32 = 212;
    this->f0x6e_16 = 0;
    local_38 = *(uint128_t *)a4;
    sub_140872830(((struct class_14625c0a0 *)(this)), &local_38, a2, a3);
    this->f0x112_8 = this->f0x112_8 | 2;
    if (v1 == NULL) {
        v2 = 0x1ffff;
    } else {
        v3 = v1->f0x30_8;
        v4 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v3 << 3))));
        v5 = (uint32_t)(((uint64_t)v1 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
        v2 = (((uint32_t)v3 & 0x1f) << 17) | v5 | ((*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) << 5) & 0xffc00000);
    }
    this->f0x130_32 = v2;
    this->f0x134_8 = 0;
    sub_14197e0e0(this);
    return this;
}
