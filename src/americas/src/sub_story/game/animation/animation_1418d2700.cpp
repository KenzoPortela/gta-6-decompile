#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1418d2700.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_14010ab40.h"
#include "americas/src/sub_story/game/scene/scene_1407f2800.h"
#include "americas/src/sub_story/game/camera/camera_140b981f0.h"
#include "americas/src/sub_story/game/camera/camera_140b98230.h"
#include "americas/src/sub_story/game/camera/camera_140b98260.h"
#include "americas/src/sub_story/game/vfx/vfx_14185a9a0.h"
#include "americas/src/sub_story/game/network/network_141897770.h"

struct class_1465e2fa0 *sub_1418d2700(struct s_140b98260_0 *a1, uint32_t a2)
{
    struct class_1465e2fa0 *v1;
    uint8_t local_28[12];

    v1 = (struct class_1465e2fa0 *)sub_1407f2880(304);
    if (v1 != NULL) {
        *(ptr_u *)local_28 = a1;
        *(uint32_u *)&local_28[8] = a2;
        ((struct class_1465e2fa0 *)(v1))->ctor(((struct s_14001b020_1 *)(local_28)));
    }
    sub_140b98260(a1, ((struct class_1465e2540 *)(v1)));
    return v1;
}

struct class_1465e3100 *sub_1418d2750(struct s_140b98260_0 *a1, uint32_t a2)
{
    struct class_1465e3100 *v1;
    uint8_t local_28[12];

    v1 = (struct class_1465e3100 *)sub_1407f2880(64);
    if (v1 != NULL) {
        *(ptr_u *)local_28 = a1;
        *(uint32_u *)&local_28[8] = a2;
        ((struct class_1465e3100 *)(v1))->ctor(((struct s_14001b020_1 *)(local_28)));
    }
    sub_140b98260(a1, ((struct class_1465e2540 *)(v1)));
    return v1;
}

struct class_1465e3100 *class_1465e3100::ctor(struct s_14001b020_1 *a2)
{
    ((struct class_1465e20d0 *)((struct class_1465e20d0 *)this))->ctor(a2);
    this->vt = ((struct class_1465e3100_vtbl *)((void *)&g_1465e3100));
    this->vf18();
    return this;
}

float class_1465e3100::vf18()
{
    this->f0x38_16 = 0;
    this->f0x30_64 = 0x40800000;
    return 4.0f;
}

struct class_1465e2fa0 *class_1465e2fa0::ctor(struct s_14001b020_1 *a2)
{
    ((struct class_1465e20d0 *)((struct class_1465e20d0 *)this))->ctor(a2);
    this->vt = ((struct class_1465e2fa0_vtbl *)((void *)&g_1465e2fa0));
    *(uint64_u *)(((char *)((void *)this)) + 48) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 56) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 64) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 72) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 80) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 88) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)this)) + 96) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 112) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 120) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 128) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 136) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 144) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 152) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)this)) + 160) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 176) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 184) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 192) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 200) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 208) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 216) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)this)) + 224) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 240) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 248) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 256) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 264) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 272) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 280) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)this)) + 288) = 0;
    this->vf18();
    return this;
}

uint64_t class_1465e2fa0::vf18()
{
    sub_1418d28f0(this, 0);
    sub_1418d28f0(this, 1);
    sub_1418d28f0(this, 2);
    return sub_1418d28f0(this, 3);
}

uint64_t sub_1418d28f0(void *a1, int32_t a2)
{
    uint64_t v1;
    void *v2;

    v1 = (int64_t)a2 << 6;
    v2 = ((char *)(a1)) + v1;
    *(v256_u *)(((char *)(v2)) + 80) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)(v2)) + 48) = v256(0, 0, 0, 0);
    return v1;
}
