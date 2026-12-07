#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145b964d0.h"
#include "americas/src/sub_story/game/streaming/streaming_14030ad90.h"
#include "americas/src/sub_story/game/stats/stats_140d9be20.h"
#include "americas/src/sub_story/game/script/script_14154c800.h"
#include "americas/src/sub_story/game/vfx/vfx_141af0bd0.h"
#include "americas/src/sub_story/game/scene/scene_141dab0a0.h"
#include "americas/src/sub_story/game/animation/animation_142049160.h"
#include "americas/src/sub_story/game/scene/scene_144247b60.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"

struct class_1465b9f00 *class_146647060::vf1()
{
    struct class_1465b9f00 *v1;

    v1 = (struct class_1465b9f00 *)sub_14154c800();
    if (v1 != NULL) {
        ((struct class_1465b9f00 *)(v1))->ctor(this);
    }
    return v1;
}

struct class_1465b9f00 *class_1465b9f00::ctor(struct class_146647060 *a2)
{
    uint128_t v1, v2;
    uint64_t v3, v5, v6;
    struct s_145b96500_32 *v4;

    ((struct class_1465beb90 *)((struct class_1465beb90 *)this))->ctor(a2);
    this->vt = ((struct class_1465b9f00_vtbl *)((void *)&g_1465b9f00));
    ((struct class_1466413b0 *)((struct class_1466413b0 *)((uint64_t)this + 96)))->ctor();
    this->f0x90_64 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 160) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 168) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 176) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 184) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 192) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 200) = 0x3f800000;
    v1 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v2 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v1), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v1, v1), 0));
    v3 = v_truncsats32to16x4(v_ftosi_rtz32x4(v2));
    *(v256_u *)(((char *)((void *)this)) + 208) = v256(0, 0, 0, 0);
    *(uint128_t *)(((char *)((void *)this)) + 272) = v_shuffle32x4(v_fmul32x4(v2, u128(0xc2000000c2000000, 0xc2000000c2000000)), ((uint128_t)v3 << 64) | v3, 0, 1, -1, 4);
    *(v256_u *)(((char *)((void *)this)) + 288) = v256(0, 0, 0, 0);
    this->f0x140_32 = 0;
    v4 = (struct s_145b96500_32 *)this->f0x48_64;
    v5 = v4->f0x20_64;
    if (v5 != 0) {
        ((struct class_1466c7160 *)(this))->sub_141af0bd0(v5, v4->f0x28_32);
        v4 = (struct s_145b96500_32 *)this->f0x48_64;
    }
    v6 = v4->f0x30_64;
    if (v6 != 0) {
        ((struct class_1466c7160 *)(this))->sub_141af0bd0(v6, v4->f0x38_32);
    }
    return this;
}
