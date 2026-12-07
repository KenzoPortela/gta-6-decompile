#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145b77da0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/scene/scene_140737800.h"
#include "americas/src/sub_story/game/audio/audio_140737990.h"
#include "americas/src/sub_story/game/network/network_1407421e0.h"
#include "americas/src/sub_story/game/camera/camera_140808f30.h"
#include "americas/src/sub_story/game/streaming/streaming_140c709e0.h"
#include "americas/src/sub_story/game/system/system_141b9a150.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"
#include "americas/src/sub_story/game/weapons/weapons_1454a7930.h"
#include "americas/src/sub_story/game/frontend/frontend_14588e9c0.h"

struct class_1463d97e0 *class_1463d97e0::ctor(struct s_14002eb40_36 *a2)
{
    void *v1;
    struct s_140c71100_0 *v2;

    ((struct class_1465adee0 *)((struct class_1465adee0 *)this))->ctor(((struct s_140f31930_1 *)(a2)));
    this->vt = ((struct class_1463d97e0_vtbl *)((void *)&g_1463d97e0));
    this->f0x270_64 = (uint64_t)a2;
    *(uint64_u *)(((char *)((void *)this)) + 640) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 648) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 656) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 664) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 672) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 680) = 0x3f800000;
    *(v256_u *)(((char *)((void *)this)) + 688) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 704) = v256(0, 0, 0, 0);
    sub_140809010(((struct class_1465ad8c0 *)(((char *)((void *)this)) + 736)));
    this->f0x408_64 = 0;
    v1 = ((char *)((void *)this)) + 1024;
    *(uint128_u *)(((char *)((void *)this)) + 1016) = 0;
    this->f0x410_32 = 0xbf800000;
    this->f0x434_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 1044) = v256(0, 0, 0, 0);
    this->f0x435_8 = (this->f0x435_8 & 1) | 0x40;
    this->f0x436_8 = this->f0x436_8 & 0xf0;
    sub_145b77eb0(this);
    v2 = (struct s_140c71100_0 *)sub_1454a7930();
    sub_140c71100(v2, ((struct s_14030c430_0 *)(v1)), *(uint64_u *)(this->f0x270_64 + 40), 0, 2);
    return this;
}

void sub_145b77eb0(struct class_1463d97e0 *a1)
{
    sub_141b9a150(((struct class_1465adee0 *)(a1)));
    sub_145b77ee0(a1);
    a1->f0x258_32 = 3;
    sub_145b77f40(a1); return;
}

void sub_145b77ee0(struct class_1463d97e0 *a1)
{
    *(uint64_u *)(((char *)((void *)a1)) + 912) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 920) = 0x3eb333333f800000;
    a1->f0x3a0_64 = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 940) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 948) = 0x3f8000003f800000;
    a1->f0x3bc_64 = 0x3f8000003eb33333;
    a1->f0x3c4_32 = 0x3f800000;
    a1->f0x3cc_32 = 0x3f800000;
    a1->f0x414_32 = 0;
    a1->f0x424_64 = 0;
    return;
}

void sub_145b77f40(struct class_1463d97e0 *a1)
{
    void *v1, *v2;

    v1 = (void *)a1->f0x2d0_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        VCALL(v1, 0)(v1, 1);
        sub_14546b690(((char *)((void *)a1)) + 720, 0);
    }
    v2 = (void *)a1->f0x2d8_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        VCALL(v2, 0)(v2, 1);
        sub_14546b690(((char *)((void *)a1)) + 728, 0); return;
    }
    return;
}
