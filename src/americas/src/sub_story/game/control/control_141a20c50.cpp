#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_141a20c50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_14010ab40.h"
#include "americas/src/sub_story/game/animation/animation_1403718a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14039dc10.h"
#include "americas/src/sub_story/game/scene/scene_1407f2800.h"
#include "americas/src/sub_story/game/camera/camera_140b981f0.h"
#include "americas/src/sub_story/game/camera/camera_140b98230.h"
#include "americas/src/sub_story/game/camera/camera_140b98260.h"
#include "americas/src/sub_story/game/renderer/renderer_14186a700.h"
#include "americas/src/sub_story/game/audio/audio_141af5b20.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/peds/peds_1457b7420.h"

void sub_141a20c50(struct class_146697800 *a1, struct class_1466998a0 *a2, uint32_t a3)
{
    bool v1;
    uint32_t v2, v3;
    struct class_1465e33c0 *v4;
    struct s_141a20c50_33 *v5, *v9;
    v256_t v6, v7;
    struct class_1465e3470 *v8;
    uint8_t local_58[48];

    v1 = a3 < 2;
    v2 = v1 ? a3 : 0xffffffff;
    v3 = v1 ? a3 : 2;
    sub_141af73a0(a1, a2, 1);
    *(uint64_u *)local_58 = 0;
    *(uint64_u *)&local_58[8] = 0x3f800000;
    *(uint64_u *)&local_58[16] = 0;
    *(uint64_u *)&local_58[24] = 0x3f800000;
    *(uint64_u *)&local_58[32] = 0;
    sub_141af6ae0(a1, ((struct s_140275060_33 *)(local_58)));
    v4 = (struct class_1465e33c0 *)sub_141a20da0(((struct s_14036ec40_0 *)(a1)), 12);
    v5 = (struct s_141a20c50_33 *)a1->f0x20_64;
    v6 = *(v256_u *)(((char *)((void *)v5)) + 376);
    *(v256_u *)(((char *)((void *)v4)) + 108) = *(v256_u *)(((char *)((void *)v5)) + 348);
    *(v256_u *)(((char *)((void *)v4)) + 136) = v6;
    v7 = *(v256_u *)local_58;
    *(v256_u *)(((char *)((void *)v4)) + 64) = *(v256_u *)&local_58[16];
    *(v256_u *)(((char *)((void *)v4)) + 48) = v7;
    v4->f0x64_32 = v3;
    v4->f0x68_8 = 0;
    v4->f0x60_32 = 0;
    if (__builtin_expect(!!(*(uint8_t *)(a1->f0x20_64 + 1841) != 0), 1)) {
        return;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v8 = (struct class_1465e3470 *)sub_1457b7460(((struct s_14036ec40_0 *)(a1)), 13);
    v9 = (struct s_141a20c50_33 *)a1->f0x20_64;
    v8->f0x4c_64 = v9->f0x154_64;
    *(uint128_u *)(((char *)((void *)v8)) + 60) = *(uint128_u *)(((char *)((void *)v9)) + 324);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v8->f0x30_32 = 0;
    v8->f0x34_32 = v2;
    v8->f0x38_8 = 0;
    return;
}

struct class_1465e33c0 *sub_141a20da0(struct s_140b98260_0 *a1, uint32_t a2)
{
    struct class_1465e33c0 *v1;
    uint8_t local_28[12];

    v1 = (struct class_1465e33c0 *)sub_1407f2880(176);
    if (v1 != NULL) {
        *(ptr_u *)local_28 = a1;
        *(uint32_u *)&local_28[8] = a2;
        ((struct class_1465e33c0 *)(v1))->ctor(((struct s_14001b020_1 *)(local_28)));
    }
    sub_140b98260(a1, ((struct class_1465e2540 *)(v1)));
    return v1;
}

struct class_1465e33c0 *class_1465e33c0::ctor(struct s_14001b020_1 *a2)
{
    ((struct class_1465e20d0 *)((struct class_1465e20d0 *)this))->ctor(a2);
    this->vt = ((struct class_1465e33c0_vtbl *)((void *)&g_1465e33c0));
    *(uint64_u *)(((char *)((void *)this)) + 48) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 56) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 64) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 72) = 0x3f800000;
    this->f0x50_64 = 0;
    this->vf18();
    return this;
}

int32_t class_1465e33c0::vf18()
{
    this->f0x60_64 = 0x200000000;
    this->f0x68_8 = 0;
    this->f0x6c_32 = 0x3f800000;
    this->f0x88_64 = 0x4234000042480000;
    *(uint64_u *)(((char *)((void *)this)) + 120) = 0x4234000042480000;
    *(uint64_u *)(((char *)((void *)this)) + 128) = 0x4270000042200000;
    *(uint64_u *)(((char *)((void *)this)) + 148) = 0x3eb33333bdcccccd;
    *(uint64_u *)(((char *)((void *)this)) + 156) = 0x3e4ccccd3f800000;
    this->f0xa4_16 = 1;
    this->f0xa6_8 = 0;
    return 0;
}
