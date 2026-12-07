#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14572f580.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401035c0.h"
#include "americas/src/sub_story/game/physics/physics_1401807d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140203c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140203cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140203d10.h"
#include "americas/src/sub_story/game/stats/stats_140333c90.h"
#include "americas/src/sub_story/game/renderer/renderer_1404386e0.h"
#include "americas/src/sub_story/game/scene/scene_140638cb0.h"
#include "americas/src/sub_story/game/scene/scene_140c170c0.h"
#include "americas/src/sub_story/game/audio/audio_140d6b1e0.h"
#include "americas/src/sub_story/game/camera/camera_140f0c770.h"
#include "americas/src/sub_story/game/audio/audio_1410d5e10.h"
#include "americas/src/sub_story/game/audio/audio_1410d6100.h"
#include "americas/src/sub_story/game/audio/audio_1410d6220.h"
#include "americas/src/sub_story/game/audio/audio_1410d65d0.h"
#include "americas/src/sub_story/game/audio/audio_1410d6730.h"
#include "americas/src/sub_story/game/audio/audio_1410d6ba0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413e2310.h"
#include "americas/src/sub_story/game/audio/audio_141903330.h"
#include "americas/src/sub_story/game/network/network_1419123f0.h"
#include "americas/src/sub_story/game/network/network_14191f890.h"
#include "americas/src/sub_story/game/physics/physics_141bcca50.h"
#include "americas/src/sub_story/game/system/system_141c82a90.h"
#include "americas/src/sub_story/game/streaming/streaming_141c9ad10.h"
#include "americas/src/sub_story/game/audio/audio_141fee7a0.h"
#include "americas/src/sub_story/game/audio/audio_1420141b0.h"
#include "americas/src/sub_story/game/peds/peds_142bd3670.h"
#include "americas/src/sub_story/game/script/script_14330f6f0.h"
#include "americas/src/sub_story/game/system/system_143314270.h"
#include "americas/src/sub_story/game/system/system_1433142b0.h"
#include "americas/src/sub_story/game/system/system_1433144a0.h"
#include "americas/src/sub_story/game/system/system_143314790.h"
#include "americas/src/sub_story/game/system/system_1433149e0.h"
#include "americas/src/sub_story/game/system/system_143314dd0.h"
#include "americas/src/sub_story/game/system/system_143314f00.h"
#include "americas/src/sub_story/game/system/system_143314f70.h"
#include "americas/src/sub_story/game/system/system_143314f80.h"
#include "americas/src/sub_story/game/system/system_143315190.h"
#include "americas/src/sub_story/game/renderer/renderer_143315fa0.h"
#include "americas/src/sub_story/game/peds/peds_143315fe0.h"
#include "americas/src/sub_story/game/peds/peds_143315ff0.h"
#include "americas/src/sub_story/game/peds/peds_143316040.h"
#include "americas/src/sub_story/game/peds/peds_143316090.h"
#include "americas/src/sub_story/game/peds/peds_143316110.h"
#include "americas/src/sub_story/game/peds/peds_1433170b0.h"
#include "americas/src/sub_story/game/system/system_1433170c0.h"
#include "americas/src/sub_story/game/system/system_143317120.h"
#include "americas/src/sub_story/game/system/system_143317130.h"
#include "americas/src/sub_story/game/system/system_1433179f0.h"
#include "americas/src/sub_story/game/system/system_143317a30.h"
#include "americas/src/sub_story/game/system/system_143317f20.h"
#include "americas/src/sub_story/game/system/system_143317f60.h"
#include "americas/src/sub_story/game/system/system_143318080.h"
#include "americas/src/sub_story/game/system/system_1433180e0.h"
#include "americas/src/sub_story/game/peds/peds_1433181e0.h"
#include "americas/src/sub_story/game/peds/peds_143318c40.h"
#include "americas/src/sub_story/game/system/system_143318d70.h"
#include "americas/src/sub_story/game/peds/peds_143319e40.h"
#include "americas/src/sub_story/game/peds/peds_143319ea0.h"
#include "americas/src/sub_story/game/system/system_143319ee0.h"
#include "americas/src/sub_story/game/system/system_143319f80.h"
#include "americas/src/sub_story/game/peds/peds_14331d4e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/network/network_1456ea900.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14571fe80.h"
#include "americas/src/sub_story/game/task/ai_1457334c0.h"
#include "americas/src/sub_story/game/task/ai_1457337f0.h"
#include "americas/src/sub_story/game/task/ai_145733b60.h"
#include "americas/src/sub_story/game/animation/animation_145734aa0.h"
#include "americas/src/sub_story/game/task/ai_1457395a0.h"
#include "americas/src/sub_story/game/task/ai_145739ba0.h"
#include "americas/src/sub_story/game/script/script_14573a590.h"
#include "americas/src/sub_story/game/script/script_14573b4c0.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"
#include "americas/src/sub_story/game/text/text_14582ac50.h"
#include "americas/src/sub_story/game/renderer/renderer_145832320.h"
#include "americas/src/sub_story/game/network/network_1458e9e60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1459189f0.h"
#include "americas/src/sub_story/game/vfx/vfx_145d52160.h"
#include "americas/src/sub_story/game/vfx/vfx_145d524f0.h"
#include "americas/src/sub_story/game/streaming/streaming_145eda210.h"

void class_1463f1b30::vf2(int32_t a2)
{
    struct s_14572f580_32 *v1;
    struct class_1463efe40 *v2;
    struct class_1463efe40 *v3;
    struct class_1463efe40 *v4;
    struct class_1463efe40 *v5;
    struct class_1463efe40 *v6;
    struct class_1463f0b40 *v7;
    struct class_1463efe40 *v8;
    struct class_1463efe40 *v9;
    struct class_1463efe40 *v10;
    struct class_1463efe40 *v11;
    struct class_1463efe40 *v12;
    struct class_1463f0600 *v13;
    uint64_t v14;
    uint8_t local_40[16];
    uint8_t local_28[16];

    v1 = ((struct s_140050480_35 *)(*(ptr_u *)&g_14a922bd8));
    if (__builtin_expect(!!(v1->f0x14_32 == 0), 0)) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146ddf668)), 1, 454, 0x718a97b2);
    } else {
        sub_141c82a90(((struct class_146395130 *)(v1)), ((char *)((void *)this)) + 8224);
    }
    this->vt->vf13(this);
    sub_140f0c790();
    ((struct class_1463f1ac0 *)((struct class_1463f1ac0 *)this))->vf2((uint32_t)a2);
    sub_14572f940(((struct s_1413e4060_35 *)(((char *)((void *)this)) + 8224)));
    this->f0x2034_8 = 1;
    if (__builtin_expect(!!(a2 != 496295564), 0)) {
        if (__builtin_expect(!!(a2 > 309180551), 0)) {
            if (a2 != 309180552 && a2 != 1466921748 && a2 != 353001570) {
                return;
            }
        } else if (a2 != -1798845428 && a2 != 190635550) {
            return;
        }
    }
    *(uint128_t *)local_28 = 0;
    sub_14572f9c0(((struct s_140d6b210_32 *)(local_40)), ((uint64_t)(local_28)));
    v2 = (struct class_1463efe40 *)sub_144f97130(56);
    if (v2 != NULL) {
        ((struct class_1463efe40 *)(v2))->ctor_7(((struct s_1410d5e10_1 *)(local_40)));
    }
    sub_14572f950(this, v2);
    v3 = (struct class_1463efe40 *)sub_144f97130(56);
    if (v3 != NULL) {
        ((struct class_1463efe40 *)(v3))->ctor_6(((struct s_1410d5e10_1 *)(local_40)));
    }
    sub_14572f950(this, v3);
    v4 = (struct class_1463efe40 *)sub_144f97130(56);
    if (v4 != NULL) {
        ((struct class_1463efe40 *)(v4))->ctor_9(((struct s_1410d5e10_1 *)(local_40)));
    }
    sub_14572f950(this, v4);
    v5 = (struct class_1463efe40 *)sub_144f97130(56);
    if (v5 != NULL) {
        ((struct class_1463efe40 *)(v5))->ctor_5(((struct s_1410d5e10_1 *)(local_40)));
    }
    sub_14572f950(this, v5);
    v6 = (struct class_1463efe40 *)sub_144f97130(56);
    if (v6 != NULL) {
        ((struct class_1463efe40 *)(v6))->ctor_3(((struct s_1410d5e10_1 *)(local_40)));
    }
    sub_14572f950(this, v6);
    v7 = (struct class_1463f0b40 *)sub_144f97130(72);
    if (v7 != NULL) {
        ((struct class_1463f0b40 *)(v7))->ctor(((struct s_1410d5e10_1 *)(local_40)));
    }
    sub_14572f950(this, v7);
    v8 = (struct class_1463efe40 *)sub_144f97130(56);
    if (v8 != NULL) {
        ((struct class_1463efe40 *)(v8))->ctor_4(((struct s_1410d5e10_1 *)(local_40)));
    }
    sub_14572f950(this, v8);
    v9 = (struct class_1463efe40 *)sub_144f97130(56);
    if (v9 != NULL) {
        ((struct class_1463efe40 *)(v9))->ctor_13(((struct s_1410d5e10_1 *)(local_40)));
    }
    sub_14572f950(this, v9);
    v10 = (struct class_1463efe40 *)sub_144f97130(56);
    if (v10 != NULL) {
        ((struct class_1463efe40 *)(v10))->ctor_2(((struct s_1410d5e10_1 *)(local_40)));
    }
    sub_14572f950(this, v10);
    v11 = (struct class_1463efe40 *)sub_144f97130(56);
    if (v11 != NULL) {
        ((struct class_1463efe40 *)(v11))->ctor_12(((struct s_1410d5e10_1 *)(local_40)));
    }
    sub_14572f950(this, v11);
    v12 = (struct class_1463efe40 *)sub_144f97130(56);
    if (v12 != NULL) {
        ((struct class_1463efe40 *)(v12))->ctor_11(((struct s_1410d5e10_1 *)(local_40)));
    }
    sub_14572f950(this, v12);
    v13 = (struct class_1463f0600 *)sub_144f97130(176);
    if (v13 != NULL) {
        ((struct class_1463f0600 *)(v13))->ctor(((struct s_1410d5e10_1 *)(local_40)));
    }
    sub_14572f950(this, v13);
    sub_1410d7610(((struct s_140001550_33 *)(*(uint64_u *)local_40)), *(uint64_u *)&local_40[8]);
    *(uint32_u *)&local_28[4] = 0;
    v14 = *(uint64_u *)&local_28[8];
    if (v14 == 0) {
        return;
    }
    sub_144d9c130(v14);
    return;
}

void sub_14572f940(struct s_14572f940_0 *a1)
{
    a1->f0xc_8 = 1;
    return;
}

void sub_14572f950(struct class_1463f1b30 *a1, void *a2)
{
    int16_t v1;
    uint64_t v2, v3;
    void *v4;

    if (__builtin_expect(!!(a2 != NULL), 0)) {
        v1 = a1->f0x4e8_16;
        if (v1 == a1->f0x4ea_16) {
            v2 = (uint64_t)v1 + 16;
            sub_14582c260(((struct s_14056f380_0 *)(((char *)((void *)a1)) + 1248)), v2, v1);
            v3 = a1->f0x4e8_16;
        } else {
            v3 = v1;
        }
        v4 = (void *)a1->f0x4e0_64;
        a1->f0x4e8_16 = v3 + 1;
        *(ptr_u *)(((char *)(v4)) + ((uint64_t)(uint16_t)v3 << 3)) = a2;
    }
    return;
}

struct s_14572f9c0_0 *sub_14572f9c0(struct s_14572f9c0_0 *a1, uint64_t a2)
{
    a1->f0x0_64 = a2;
    a1->f0x8_64 = 0;
    a1->f0x10_8 = 0;
    return a1;
}

uint64_t class_1463f1ac0::vf2(int32_t a2)
{
    void *v1;

    sub_1410d6220(((struct s_14019bbb0_0 *)(((char *)((void *)this)) + 8)), (uint32_t)a2);
    v1 = (void *)this->vt->vf6(this);
    return VCALL(v1, 1)(v1, (uint32_t)a2);
}

struct class_1463efe40 *class_1463efe40::ctor_2(struct s_1410d5e10_1 *a2)
{
    struct class_1463f06c0 *v1;
    struct class_1463f1180 *v2;
    uint8_t local_28[16];

    this->ctor(a2->f0x10_8);
    this->vt = ((struct class_1463efe40_vtbl *)((void *)&g_1463efe40));
    sub_1410d7620(((struct s_1410d7620_0 *)(local_28)), this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), a2->f0x10_8);
    v1 = (struct class_1463f06c0 *)sub_144f97130(96);
    if (v1 != NULL) {
        ((struct class_1463f06c0 *)(v1))->ctor(((struct s_1410d5e10_1 *)(local_28)));
    }
    this->sub_1410d6f50(v1);
    v2 = (struct class_1463f1180 *)sub_144f97130(120);
    if (v2 != NULL) {
        ((struct class_1463f1180 *)(v2))->ctor(((struct s_1410d5e10_1 *)(local_28)));
    }
    this->sub_1410d6f50(v2);
    sub_1410d7610(((struct s_140001550_33 *)(*(uint64_u *)local_28)), *(uint64_u *)&local_28[8]);
    return this;
}

struct class_1463f06c0 *class_1463f06c0::ctor(struct s_1410d5e10_1 *a2)
{
    uint64_t local_28;
    uint64_t local_20;

    this->f0x8_8 = a2->f0x10_8;
    this->vt = ((struct class_1463f06c0_vtbl *)((void *)&g_1463f06c0));
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 16)), 0x60616f9a, 0, 0x994edfe1);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 32)), 0x2946182e, 0, 0x5b5eeffe);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 48)), 0x2223a326, 0, 0x5b5eeffe);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 64)), 0xfcca8b27, 0, 0xd609028b);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 80)), 0x3d76f5fa, 0, 0x5b5eeffe);
    local_20 = 0;
    this->sub_14572fba0(&local_20);
    local_28 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 73, ((uint64_t)(&local_28)));
    return this;
}

struct class_1463f06c0 *class_1463f06c0::sub_14572fba0(void *a2)
{
    *(ptr_u *)a2 = (void *)sub_1433142b0;
    return this;
}

struct class_1463efe40 *class_1463efe40::ctor_3(struct s_1410d5e10_1 *a2)
{
    struct class_1463f0700 *v1;
    struct class_1463f0740 *v2;
    struct class_1463f0880 *v3;
    uint8_t local_28[16];

    this->ctor(a2->f0x10_8);
    this->vt = ((struct class_1463efe40_vtbl *)((void *)&g_1463efe40));
    sub_1410d7620(((struct s_1410d7620_0 *)(local_28)), this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), a2->f0x10_8);
    v1 = (struct class_1463f0700 *)sub_144f97130(336);
    if (v1 != NULL) {
        ((struct class_1463f0700 *)(v1))->ctor(((struct s_1410d5e10_1 *)(local_28)));
    }
    this->sub_1410d6f50(v1);
    v2 = (struct class_1463f0740 *)sub_144f97130(88);
    if (v2 != NULL) {
        ((struct class_1463f0740 *)(v2))->ctor(((struct s_1410d5e10_1 *)(local_28)));
    }
    this->sub_1410d6f50(v2);
    v3 = (struct class_1463f0880 *)sub_144f97130(1528);
    if (v3 != NULL) {
        ((struct class_1463f0880 *)(v3))->ctor(((struct s_1410d5e10_1 *)(local_28)));
    }
    this->sub_1410d6f50(v3);
    sub_1410d7610(((struct s_140001550_33 *)(*(uint64_u *)local_28)), *(uint64_u *)&local_28[8]);
    return this;
}

struct class_1463efe40 *class_1463efe40::ctor_4(struct s_1410d5e10_1 *a2)
{
    struct class_1463f0c40 *v1;
    struct class_1463f0c00 *v2;
    struct class_1463f0b80 *v3;
    uint8_t local_28[16];

    this->ctor(a2->f0x10_8);
    this->vt = ((struct class_1463efe40_vtbl *)((void *)&g_1463efe40));
    sub_1410d7620(((struct s_1410d7620_0 *)(local_28)), this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), a2->f0x10_8);
    v1 = (struct class_1463f0c40 *)sub_144f97130(96);
    if (v1 != NULL) {
        ((struct class_1463f0c40 *)(v1))->ctor(((struct s_1410d5e10_1 *)(local_28)));
    }
    this->sub_1410d6f50(v1);
    v2 = (struct class_1463f0c00 *)sub_144f97130(128);
    if (v2 != NULL) {
        ((struct class_1463f0c00 *)(v2))->ctor(((struct s_1410d5e10_1 *)(local_28)));
    }
    this->sub_1410d6f50(v2);
    v3 = (struct class_1463f0b80 *)sub_144f97130(168);
    if (v3 != NULL) {
        ((struct class_1463f0b80 *)(v3))->ctor(((struct s_1410d5e10_1 *)(local_28)));
    }
    this->sub_1410d6f50(v3);
    sub_1410d7610(((struct s_140001550_33 *)(*(uint64_u *)local_28)), *(uint64_u *)&local_28[8]);
    return this;
}

struct class_1463efe40 *class_1463efe40::ctor_5(struct s_1410d5e10_1 *a2)
{
    struct class_1463f0640 *v1;
    struct class_1463f06c0 *v2;
    struct class_1463f0680 *v3;
    uint8_t local_28[16];

    this->ctor(a2->f0x10_8);
    this->vt = ((struct class_1463efe40_vtbl *)((void *)&g_1463efe40));
    sub_1410d7620(((struct s_1410d7620_0 *)(local_28)), this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), a2->f0x10_8);
    v1 = (struct class_1463f0640 *)sub_144f97130(136);
    if (v1 != NULL) {
        ((struct class_1463f0640 *)(v1))->ctor(((struct s_1410d5e10_1 *)(local_28)));
    }
    this->sub_1410d6f50(v1);
    v2 = (struct class_1463f06c0 *)sub_144f97130(96);
    if (v2 != NULL) {
        ((struct class_1463f06c0 *)(v2))->ctor_2(((struct s_1410d5e10_1 *)(local_28)));
    }
    this->sub_1410d6f50(v2);
    v3 = (struct class_1463f0680 *)sub_144f97130(200);
    if (v3 != NULL) {
        ((struct class_1463f0680 *)(v3))->ctor(((struct s_1410d5e10_1 *)(local_28)));
    }
    this->sub_1410d6f50(v3);
    sub_1410d7610(((struct s_140001550_33 *)(*(uint64_u *)local_28)), *(uint64_u *)&local_28[8]);
    return this;
}

struct class_1463f0640 *class_1463f0640::ctor(struct s_1410d5e10_1 *a2)
{
    uint64_t local_28;
    uint64_t local_20;

    ((struct class_1463efe40 *)((struct class_1463efe40 *)this))->ctor(a2->f0x10_8);
    this->vt = ((struct class_1463f0640_vtbl *)((void *)&g_1463f0640));
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 56)), 0x9752184e, 0x3a0eb4fd, 0);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 72)), 0x9752184e, 0x612920b7, 0);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 88)), 0x9752184e, 0xa0133787, 0);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 104)), 0x9752184e, 0xc70bcaab, 0);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 120)), 0x9752184e, 0x878d0ad0, 0);
    local_20 = 0;
    ((struct class_1463f0640 * (*)(FD_ANYARGS))sub_14572ff30)(this, &local_20, 208);
    local_28 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 32, ((uint64_t)(&local_28)));
    return this;
}

struct class_1463f0640 *sub_14572ff30(struct class_1463f0640 *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_1433180e0;
    return a1;
}

struct class_1463f0c40 *class_1463f0c40::ctor(struct s_1410d5e10_1 *a2)
{
    uint64_t local_30;
    uint64_t local_28;

    ((struct class_1463efe40 *)((struct class_1463efe40 *)this))->ctor(a2->f0x10_8);
    this->vt = ((struct class_1463f0c40_vtbl *)((void *)&g_1463f0c40));
    this->f0x38_32 = 0;
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 60)), 0xa628b460, 0, 0xd609028b);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 76)), 0xed95c41d, 0, 0xd609028b);
    local_28 = 0;
    sub_145730030(this, &local_28);
    local_30 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 211, ((uint64_t)(&local_30)));
    local_28 = 0;
    sub_145730040(this, &local_28);
    local_30 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 212, ((uint64_t)(&local_30)));
    local_28 = 0;
    sub_145730050(this, &local_28);
    local_30 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 213, ((uint64_t)(&local_30)));
    return this;
}

struct class_1463f0c40 *sub_145730030(struct class_1463f0c40 *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_143314f70;
    return a1;
}

struct class_1463f0c40 *sub_145730040(struct class_1463f0c40 *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_143314f80;
    return a1;
}

struct class_1463f0c40 *sub_145730050(struct class_1463f0c40 *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_143314f90;
    return a1;
}

struct class_1463f06c0 *class_1463f06c0::ctor_2(struct s_1410d5e10_1 *a2)
{
    uint64_t local_30;
    uint64_t local_28;

    this->f0x8_8 = a2->f0x10_8;
    this->vt = ((struct class_1463f06c0_vtbl *)((void *)&g_1463f06c0));
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 16)), 0x85715126, 0x612920b7, 0xd609028b);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 32)), 0x692ff164, 0x612920b7, 0xd609028b);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 48)), 0xe5cfc0c8, 0x612920b7, 0xd609028b);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 64)), 0x51410db, 0x612920b7, 0xd609028b);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 80)), 0x6b8c17a2, 0x612920b7, 0xd609028b);
    local_28 = 0;
    this->sub_145730170(&local_28, (uint64_t)(183), (uint64_t)(139));
    local_30 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 194, ((uint64_t)(&local_30)));
    local_28 = 0;
    this->sub_145730180(&local_28);
    local_30 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 195, ((uint64_t)(&local_30)));
    return this;
}

struct class_1463f06c0 *class_1463f06c0::sub_145730170(void *a2, uint64_t x1, uint64_t x2)
{
    *(ptr_u *)a2 = (void *)sub_143317f60;
    return this;
}

struct class_1463f06c0 *class_1463f06c0::sub_145730180(void *a2)
{
    *(ptr_u *)a2 = (void *)sub_143318080;
    return this;
}

struct class_1463efe40 *class_1463efe40::ctor_6(struct s_1410d5e10_1 *a2)
{
    struct class_1463f01c0 *v1;
    struct class_1463f0200 *v2;
    struct class_1463f01c0 *v3;
    struct class_1463f0300 *v4;
    uint8_t local_28[16];

    this->ctor(a2->f0x10_8);
    this->vt = ((struct class_1463efe40_vtbl *)((void *)&g_1463efe40));
    sub_1410d7620(((struct s_1410d7620_0 *)(local_28)), this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), a2->f0x10_8);
    v1 = (struct class_1463f01c0 *)sub_144f97130(120);
    if (v1 != NULL) {
        ((struct class_1463f01c0 *)(v1))->ctor(((struct s_1410d5e10_1 *)(local_28)));
    }
    this->sub_1410d6f50(v1);
    v2 = (struct class_1463f0200 *)sub_144f97130(80);
    if (v2 != NULL) {
        ((struct class_1463f0200 *)(v2))->ctor(((struct s_1410d5e10_1 *)(local_28)));
    }
    this->sub_1410d6f50(v2);
    v3 = (struct class_1463f01c0 *)sub_144f97130(120);
    if (v3 != NULL) {
        ((struct class_1463f01c0 *)(v3))->ctor_2(((struct s_1410d5e10_1 *)(local_28)));
    }
    this->sub_1410d6f50(v3);
    v4 = (struct class_1463f0300 *)sub_144f97130(3656);
    if (v4 != NULL) {
        ((struct class_1463f0300 *)(v4))->ctor(((struct s_1410d5e10_1 *)(local_28)));
    }
    this->sub_1410d6f50(v4);
    sub_1410d7610(((struct s_140001550_33 *)(*(uint64_u *)local_28)), *(uint64_u *)&local_28[8]);
    return this;
}

struct class_1463f0300 *class_1463f0300::ctor(struct s_1410d5e10_1 *a2)
{
    uint64_t local_30;
    uint64_t local_28;

    ((struct class_1463f0280 *)((struct class_1463f0280 *)this))->ctor(a2);
    this->vt = ((struct class_1463f0300_vtbl *)((void *)&g_1463f0300));
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 3624)), 0x9752184e, 0xf7bed7e4, 0);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 3640)), 0x9752184e, 0xc4f83fa, 0);
    local_28 = 0;
    ((void * (*)(FD_ANYARGS))sub_14573b4c0)(this, &local_28, 250);
    local_30 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 31, ((uint64_t)(&local_30)));
    local_28 = 0;
    sub_14573b4c0(this, &local_28);
    local_30 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 74, ((uint64_t)(&local_30)));
    return this;
}

struct class_1463f0200 *class_1463f0200::ctor(struct s_1410d5e10_1 *a2)
{
    uint64_t local_28;
    uint64_t local_20;

    this->f0x8_8 = a2->f0x10_8;
    this->vt = ((struct class_1463f0200_vtbl *)((void *)&g_1463f0200));
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 16)), 0xf917e217, 0x378ad10c, 0xd609028b);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 32)), 0xf917e217, 0x903c14b, 0xd609028b);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 48)), 0xf917e217, 0x8650f673, 0xd609028b);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 64)), 0xf917e217, 0x602915c5, 0xd609028b);
    local_20 = 0;
    this->sub_145730440(&local_20, (uint64_t)(197), (uint64_t)(139));
    local_28 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 167, ((uint64_t)(&local_28)));
    return this;
}

struct class_1463f0200 *class_1463f0200::sub_145730440(void *a2, uint64_t x1, uint64_t x2)
{
    *(ptr_u *)a2 = (void *)sub_14331a580;
    return this;
}

struct class_1463f01c0 *class_1463f01c0::ctor(struct s_1410d5e10_1 *a2)
{
    uint64_t local_28;
    uint64_t local_20;

    this->f0x8_8 = a2->f0x10_8;
    this->vt = ((struct class_1463f01c0_vtbl *)((void *)&g_1463f01c0));
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 16)), 0xbcb81c29, 0xa406ae12, 0xd609028b);
    this->f0x20_32 = 0;
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 36)), 0xbcb81c29, 0xa48a9672, 0xd609028b);
    this->f0x34_32 = 0;
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 56)), 0xbcb81c29, 0x4951a688, 0xd609028b);
    this->f0x48_32 = 0;
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 76)), 0xbcb81c29, 0x1ab68ed9, 0xd609028b);
    this->f0x5c_32 = 0;
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 96)), 0xbcb81c29, 0xf78692bf, 0xd609028b);
    this->f0x70_32 = 0;
    local_20 = 0;
    ((struct class_1463f01c0 * (*)(FD_ANYARGS))sub_145730540)(this, &local_20, 191, 139);
    local_28 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 41, ((uint64_t)(&local_28)));
    return this;
}

struct class_1463f01c0 *sub_145730540(struct class_1463f01c0 *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_14331a600;
    return a1;
}

struct class_1463f1180 *class_1463f1180::ctor(struct s_1410d5e10_1 *a2)
{
    struct class_1463efda0 *v1;
    uint64_t local_40;
    uint64_t local_38;
    uint8_t local_28[16];

    ((struct class_1463efe40 *)((struct class_1463efe40 *)this))->ctor(a2->f0x10_8);
    this->vt = ((struct class_1463f1180_vtbl *)((void *)&g_1463f1180));
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 56)), 0x65b8e8dd, 0, 0x994edfe1);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 72)), 0x22a68d0, 0, 0x994edfe1);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 88)), 0xdc68e96e, 0, 0xd609028b);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 104)), 0x98a15d9, 0, 0x994edfe1);
    local_38 = 0;
    sub_145730680(this, &local_38);
    local_40 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 127, ((uint64_t)(&local_40)));
    sub_1410d7620(((struct s_1410d7620_0 *)(&local_40)), this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), a2->f0x10_8);
    v1 = (struct class_1463efda0 *)sub_144f97130(40);
    if (v1 != NULL) {
        sub_1410d75f0(((struct s_1401807d0_0 *)(local_28)), 0x86c74bd6, 0, 0xd609028b);
        ((struct class_1463efda0 *)(v1))->ctor(((struct s_1410d5e10_1 *)(&local_40)), ((struct s_14001b020_1 *)(local_28)), 128);
    }
    ((struct class_1463efe40 *)(this))->sub_1410d6f50(v1);
    sub_1410d7610(((struct s_140001550_33 *)(local_40)), local_38);
    return this;
}

struct class_1463f1180 *sub_145730680(struct class_1463f1180 *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_145d52160;
    return a1;
}

struct class_1463f01c0 *class_1463f01c0::ctor_2(struct s_1410d5e10_1 *a2)
{
    uint64_t local_30;
    uint64_t local_28;

    ((struct class_1463f0440 *)((struct class_1463f0440 *)this))->ctor(a2->f0x10_8, ((uint64_t)(&g_1463f01b8)));
    this->vt = ((struct class_1463f01c0_vtbl *)((void *)&g_1463f01c0));
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 40)), 0xfb3e1dae, 0x6f0783f5, 0xd609028b);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 56)), 0xfb3e1dae, 0xa49e591c, 0xd609028b);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 72)), 0xfb3e1dae, 0x34d90761, 0xd609028b);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 88)), 0x5e3a0c18, 0, 0xd609028b);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 104)), 0xab0e57f4, 0, 0xd609028b);
    local_28 = 0;
    sub_1457307d0(this, &local_28);
    local_30 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 31, ((uint64_t)(&local_30)));
    local_28 = 0;
    sub_1457307d0(this, &local_28);
    local_30 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 39, ((uint64_t)(&local_30)));
    local_28 = 0;
    sub_1457307d0(this, &local_28);
    local_30 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 64, ((uint64_t)(&local_30)));
    return this;
}

struct class_1463f01c0 *sub_1457307d0(struct class_1463f01c0 *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_14331a4b0;
    return a1;
}

struct class_1463f0b80 *class_1463f0b80::ctor(struct s_1410d5e10_1 *a2)
{
    uint64_t local_30;
    uint64_t local_28;

    ((struct class_1463efe40 *)((struct class_1463efe40 *)this))->ctor(a2->f0x10_8);
    this->vt = ((struct class_1463f0b80_vtbl *)((void *)&g_1463f0b80));
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 56)), 0x4e653980, 0, 0xd609028b);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 72)), 0x2984a514, 0xba36579a, 0xd609028b);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 88)), 0x2984a514, 0x351391b1, 0xd609028b);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 104)), 0x2984a514, 0x9c5ee034, 0xd609028b);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 120)), 0x2dba991c, 0, 0xd609028b);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 136)), 0xd70bb3fc, 0, 0xd609028b);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 152)), 0x523f038c, 0x785b43aa, 0xd609028b);
    local_28 = 0;
    ((struct class_1463f0b80 * (*)(FD_ANYARGS))sub_145730920)(this, &local_28, 170, 139);
    local_30 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 70, ((uint64_t)(&local_30)));
    local_28 = 0;
    sub_145730930(this, &local_28);
    local_30 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 71, ((uint64_t)(&local_30)));
    return this;
}

struct class_1463f0b80 *sub_145730920(struct class_1463f0b80 *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_143314790;
    return a1;
}

struct class_1463f0b80 *sub_145730930(struct class_1463f0b80 *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_1433149e0;
    return a1;
}

struct class_1463f0c00 *class_1463f0c00::ctor(struct s_1410d5e10_1 *a2)
{
    struct class_1463f0bc0 *v1;
    uint64_t local_38;
    uint64_t local_30;

    ((struct class_1463efe40 *)((struct class_1463efe40 *)this))->ctor(a2->f0x10_8);
    this->vt = ((struct class_1463f0c00_vtbl *)((void *)&g_1463f0c00));
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 56)), 0x2c89e9c5, 0x775f17, 0);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 72)), 0x2c89e9c5, 0xb95219d4, 0);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 88)), 0x2c89e9c5, 0x4f7ef576, 0);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 104)), 0x2c89e9c5, 0x2cc46cbe, 0);
    this->f0x78_64 = 0;
    local_30 = 0;
    ((struct class_1463f0c00 * (*)(FD_ANYARGS))sub_145730a80)(this, &local_30, 190);
    local_38 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 67, ((uint64_t)(&local_38)));
    local_30 = 0;
    sub_145730a90(this, &local_30);
    local_38 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 69, ((uint64_t)(&local_38)));
    sub_1410d7620(((struct s_1410d7620_0 *)(&local_38)), this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), a2->f0x10_8);
    v1 = (struct class_1463f0bc0 *)sub_144f97130(80);
    if (v1 != NULL) {
        ((struct class_1463f0bc0 *)(v1))->ctor(((struct s_1410d5e10_1 *)(&local_38)));
    }
    ((struct class_1463efe40 *)(this))->sub_1410d6f50(v1);
    sub_1410d7610(((struct s_140001550_33 *)(local_38)), local_30);
    return this;
}

struct class_1463f0c00 *sub_145730a80(struct class_1463f0c00 *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_143314b80;
    return a1;
}

struct class_1463f0c00 *sub_145730a90(struct class_1463f0c00 *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_143314bd0;
    return a1;
}

struct class_1463f0bc0 *class_1463f0bc0::ctor(struct s_1410d5e10_1 *a2)
{
    struct class_1463efda0 *v1;
    uint64_t local_40;
    uint64_t local_38;
    uint8_t local_28[16];

    ((struct class_1463efe40 *)((struct class_1463efe40 *)this))->ctor(a2->f0x10_8);
    this->vt = ((struct class_1463f0bc0_vtbl *)((void *)&g_1463f0bc0));
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 56)), 0x25515669, 0, 0);
    this->f0x48_32 = 0;
    local_38 = 0;
    sub_145730b90(this, &local_38);
    local_40 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 41, ((uint64_t)(&local_40)));
    sub_1410d7620(((struct s_1410d7620_0 *)(&local_40)), this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), a2->f0x10_8);
    v1 = (struct class_1463efda0 *)sub_144f97130(40);
    if (v1 != NULL) {
        sub_1410d75f0(((struct s_1401807d0_0 *)(local_28)), 0x257db572, 0, 0xd609028b);
        ((struct class_1463efda0 *)(v1))->ctor(((struct s_1410d5e10_1 *)(&local_40)), ((struct s_14001b020_1 *)(local_28)), 39);
    }
    ((struct class_1463efe40 *)(this))->sub_1410d6f50(v1);
    sub_1410d7610(((struct s_140001550_33 *)(local_40)), local_38);
    return this;
}

struct class_1463f0bc0 *sub_145730b90(struct class_1463f0bc0 *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_141903330;
    return a1;
}

struct class_1463f0740 *class_1463f0740::ctor(struct s_1410d5e10_1 *a2)
{
    uint64_t local_30;
    uint64_t local_28;

    this->f0x8_8 = a2->f0x10_8;
    this->vt = ((struct class_1463f0740_vtbl *)((void *)&g_1463f0740));
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 16)), 0x61cfeee4, 0, 0x994edfe1);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 32)), 0x17ae107f, 0x486453f9, 0xd609028b);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 48)), 0x3708456, 0, 0xd609028b);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 64)), 0x2b5d6907, 0xbcc9a791, 0xd609028b);
    local_28 = 0;
    this->f0x50_8 = 0;
    ((void * (*)(FD_ANYARGS))sub_145738df0)(this, sub_1433170b0, &local_28, 139);
    local_30 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 155, ((uint64_t)(&local_30)));
    local_28 = 0;
    this->sub_145730cf0(&local_28);
    local_30 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 49, ((uint64_t)(&local_30)));
    local_28 = 0;
    this->sub_145730d00(&local_28);
    local_30 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 50, ((uint64_t)(&local_30)));
    local_28 = 0;
    this->sub_145730d10(&local_28);
    local_30 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 51, ((uint64_t)(&local_30)));
    return this;
}

struct class_1463f0740 *class_1463f0740::sub_145730cf0(void *a2)
{
    *(ptr_u *)a2 = (void *)sub_1433170c0;
    return this;
}

struct class_1463f0740 *class_1463f0740::sub_145730d00(void *a2)
{
    *(ptr_u *)a2 = (void *)sub_1419123f0;
    return this;
}

struct class_1463f0740 *class_1463f0740::sub_145730d10(void *a2)
{
    *(ptr_u *)a2 = (void *)sub_143317120;
    return this;
}

struct class_1463f0880 *class_1463f0880::ctor(struct s_1410d5e10_1 *a2)
{
    void *v1, *v2;
    struct class_1463f0140 *v3;
    uint64_t local_58;
    uint64_t local_50;
    uint8_t local_40[16];

    ((struct class_1463efe40 *)((struct class_1463efe40 *)this))->ctor(a2->f0x10_8);
    v1 = ((char *)((void *)this)) + 56;
    this->vt = ((struct class_1463f0880_vtbl *)((void *)&g_1463f0880));
    sub_1410d7620(((struct s_1410d7620_0 *)(&local_58)), this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), a2->f0x10_8);
    ((struct class_1463f0840 *)((struct class_1463f0840 *)v1))->ctor(((struct s_1410d5e10_1 *)(&local_58)), 0x25350e5c);
    sub_1410d7610(((struct s_140001550_33 *)(local_58)), local_50);
    v2 = ((char *)((void *)this)) + 768;
    sub_1410d7620(((struct s_1410d7620_0 *)(&local_58)), this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), a2->f0x10_8);
    ((struct class_1463f0840 *)((struct class_1463f0840 *)v2))->ctor(((struct s_1410d5e10_1 *)(&local_58)), 0xb3634b85);
    sub_1410d7610(((struct s_140001550_33 *)(local_58)), local_50);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 1480)), 0x53ccc733, 0xba36579a, 0xd609028b);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 1496)), 0x53ccc733, 0x151fa137, 0xd609028b);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 1512)), 0x69eea188, 0, 0xd609028b);
    local_50 = 0;
    sub_145730ee0(this, &local_50);
    local_58 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 136, ((uint64_t)(&local_58)));
    sub_1410d7620(((struct s_1410d7620_0 *)(&local_58)), this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), a2->f0x10_8);
    ((struct class_1463efe40 *)(this))->sub_1410d76a0(v1);
    ((struct class_1463efe40 *)(this))->sub_1410d76a0(v2);
    v3 = (struct class_1463f0140 *)sub_144f97130(144);
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        ((struct class_1463efe40 *)(this))->sub_1410d6f50(0);
    } else {
        sub_1410d7620(((struct s_1410d7620_0 *)(local_40)), this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), a2->f0x10_8);
        ((struct class_1463f0140 *)(v3))->ctor(((struct s_1410d5e10_1 *)(local_40)));
        ((struct class_1463efe40 *)(this))->sub_1410d6f50(v3);
        sub_1410d7610(((struct s_140001550_33 *)(*(uint64_u *)local_40)), *(uint64_u *)&local_40[8]);
    }
    sub_1410d7610(((struct s_140001550_33 *)(local_58)), local_50);
    return this;
}

struct class_1463f0880 *sub_145730ee0(struct class_1463f0880 *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_143315fe0;
    return a1;
}

struct class_1463f0140 *class_1463f0140::ctor(struct s_1410d5e10_1 *a2)
{
    uint64_t local_30;
    uint64_t local_28;

    this->f0x8_8 = a2->f0x10_8;
    this->vt = ((struct class_1463f0140_vtbl *)((void *)&g_1463f0140));
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 16)), 0x53f5b035, 0, 0);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 32)), 0x53f5b035, 0xd94afe36, 0);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 48)), 0x53f5b035, 0x650f93d8, 0);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 64)), 0x53f5b035, 0xe391e9e5, 0);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 80)), 0xdef0d42f, 0, 0);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 96)), 0xdef0d42f, 0xd94afe36, 0);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 112)), 0xdef0d42f, 0x650f93d8, 0);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 128)), 0xdef0d42f, 0xe391e9e5, 0);
    local_28 = 0;
    this->sub_145731030(&local_28, (uint64_t)(229));
    local_30 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 125, ((uint64_t)(&local_30)));
    local_28 = 0;
    this->sub_145731040(&local_28);
    local_30 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 126, ((uint64_t)(&local_30)));
    return this;
}

struct class_1463f0140 *class_1463f0140::sub_145731030(void *a2, uint64_t x1)
{
    *(ptr_u *)a2 = (void *)sub_143315ff0;
    return this;
}

struct class_1463f0140 *class_1463f0140::sub_145731040(void *a2)
{
    *(ptr_u *)a2 = (void *)sub_143316040;
    return this;
}

struct class_1463efe40 *class_1463efe40::ctor_7(struct s_1410d5e10_1 *a2)
{
    struct class_1463efec0 *v1;
    struct class_1463eff00 *v2;
    struct class_1463eff40 *v3;
    struct class_1463eff80 *v4;
    struct class_1463f0140 *v5;
    struct class_1463efe40 *v6;
    struct class_1463f0180 *v7;
    uint8_t local_28[16];

    this->ctor(a2->f0x10_8);
    this->vt = ((struct class_1463efe40_vtbl *)((void *)&g_1463efe40));
    sub_1410d7620(((struct s_1410d7620_0 *)(local_28)), this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), a2->f0x10_8);
    v1 = (struct class_1463efec0 *)sub_144f97130(608);
    if (v1 != NULL) {
        ((struct class_1463efec0 *)(v1))->ctor(((struct s_1410d5e10_1 *)(local_28)));
    }
    this->sub_1410d6f50(v1);
    v2 = (struct class_1463eff00 *)sub_144f97130(200);
    if (v2 != NULL) {
        ((struct class_1463eff00 *)(v2))->ctor(((struct s_1410d5e10_1 *)(local_28)));
    }
    this->sub_1410d6f50(v2);
    v3 = (struct class_1463eff40 *)sub_144f97130(64);
    if (v3 != NULL) {
        ((struct class_1463eff40 *)(v3))->ctor(((struct s_1410d5e10_1 *)(local_28)));
    }
    this->sub_1410d6f50(v3);
    v4 = (struct class_1463eff80 *)sub_144f97130(136);
    if (v4 != NULL) {
        ((struct class_1463eff80 *)(v4))->ctor(((struct s_1410d5e10_1 *)(local_28)));
    }
    this->sub_1410d6f50(v4);
    v5 = (struct class_1463f0140 *)sub_144f97130(144);
    if (v5 != NULL) {
        ((struct class_1463f0140 *)(v5))->ctor_2(((struct s_1410d5e10_1 *)(local_28)));
    }
    this->sub_1410d6f50(v5);
    v6 = (struct class_1463efe40 *)sub_144f97130(56);
    if (v6 != NULL) {
        ((struct class_1463efe40 *)(v6))->ctor_8(((struct s_1410d5e10_1 *)(local_28)));
    }
    this->sub_1410d6f50(v6);
    v7 = (struct class_1463f0180 *)sub_144f97130(80);
    if (v7 != NULL) {
        ((struct class_1463f0180 *)(v7))->ctor(((struct s_1410d5e10_1 *)(local_28)));
    }
    this->sub_1410d6f50(v7);
    sub_1410d7610(((struct s_140001550_33 *)(*(uint64_u *)local_28)), *(uint64_u *)&local_28[8]);
    return this;
}

struct class_1463efec0 *class_1463efec0::ctor(struct s_1410d5e10_1 *a2)
{
    uint8_t v1;
    void *v2, *v3;
    uint64_t local_38;
    uint8_t local_30[9];

    v1 = a2->f0x10_8;
    v2 = ((char *)((void *)this)) + 16;
    this->f0x8_8 = v1;
    this->vt = ((struct class_1463efec0_vtbl *)((void *)&g_1463efec0));
    sub_1410d7620(((struct s_1410d7620_0 *)(&local_38)), this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), v1);
    ((struct class_1463efe80 *)((struct class_1463efe80 *)v2))->ctor(*(uint8_t *)&local_30[8], 0xae43b6bb);
    sub_1410d7610(((struct s_140001550_33 *)(local_38)), *(uint64_u *)local_30);
    v3 = ((char *)((void *)this)) + 312;
    sub_1410d7620(((struct s_1410d7620_0 *)(&local_38)), this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), a2->f0x10_8);
    ((struct class_1463efe80 *)((struct class_1463efe80 *)v3))->ctor(*(uint8_t *)&local_30[8], 0x9409b596);
    sub_1410d7610(((struct s_140001550_33 *)(local_38)), *(uint64_u *)local_30);
    *(uint64_u *)local_30 = 0;
    this->sub_1457312f0(local_30);
    local_38 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 169, ((uint64_t)(&local_38)));
    return this;
}

struct class_1463efec0 *class_1463efec0::sub_1457312f0(void *a2)
{
    *(ptr_u *)a2 = (void *)sub_14331d340;
    return this;
}

struct class_1463eff40 *class_1463eff40::ctor(struct s_1410d5e10_1 *a2)
{
    struct class_1463efda0 *v1;
    uint64_t local_58;
    uint64_t local_50;
    uint8_t local_3c[12];
    uint8_t local_30[16];

    ((struct class_1463efe40 *)((struct class_1463efe40 *)this))->ctor(a2->f0x10_8);
    this->vt = ((struct class_1463eff40_vtbl *)((void *)&g_1463eff40));
    this->f0x38_32 = 0x1ffff;
    local_50 = 0;
    sub_145731420(this, &local_50);
    local_58 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 132, ((uint64_t)(&local_58)));
    local_50 = 0;
    sub_145731430(this, &local_50);
    local_58 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 135, ((uint64_t)(&local_58)));
    sub_1410d7620(((struct s_1410d7620_0 *)(&local_58)), this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), a2->f0x10_8);
    v1 = (struct class_1463efda0 *)sub_144f97130(40);
    if (v1 != NULL) {
        sub_1401807d0(((struct s_1401807d0_0 *)(local_3c)), 0x9544ec5, 0, 0);
        ((struct s_1410d75a0_0 * (*)(FD_ANYARGS))sub_1410d75a0)(local_30, local_3c, 0, 0);
        ((struct class_1463efda0 *)(v1))->ctor(((struct s_1410d5e10_1 *)(&local_58)), ((struct s_14001b020_1 *)(local_30)), 134);
    }
    ((struct class_1463efe40 *)(this))->sub_1410d6f50(v1);
    sub_1410d7610(((struct s_140001550_33 *)(local_58)), local_50);
    return this;
}

struct class_1463eff40 *sub_145731420(struct class_1463eff40 *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_14331cdb0;
    return a1;
}

struct class_1463eff40 *sub_145731430(struct class_1463eff40 *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_14331ced0;
    return a1;
}

struct class_1463efe40 *class_1463efe40::ctor_8(struct s_1410d5e10_1 *a2)
{
    struct class_1463effc0 *v1;
    struct class_1463f0000 *v2;
    struct class_1463f0040 *v3;
    struct class_1463f0080 *v4;
    struct class_1463f00c0 *v5;
    struct class_1463f0100 *v6;
    uint8_t local_28[16];

    this->ctor(a2->f0x10_8);
    this->vt = ((struct class_1463efe40_vtbl *)((void *)&g_1463efe40));
    sub_1410d7620(((struct s_1410d7620_0 *)(local_28)), this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), a2->f0x10_8);
    v1 = (struct class_1463effc0 *)sub_144f97130(208);
    if (v1 != NULL) {
        ((struct class_1463effc0 *)(v1))->ctor(((struct s_1410d5e10_1 *)(local_28)));
    }
    this->sub_1410d6f50(v1);
    v2 = (struct class_1463f0000 *)sub_144f97130(200);
    if (v2 != NULL) {
        ((struct class_1463f0000 *)(v2))->ctor(((struct s_1410d5e10_1 *)(local_28)));
    }
    this->sub_1410d6f50(v2);
    v3 = (struct class_1463f0040 *)sub_144f97130(152);
    if (v3 != NULL) {
        ((struct class_1463f0040 *)(v3))->ctor(((struct s_1410d5e10_1 *)(local_28)));
    }
    this->sub_1410d6f50(v3);
    v4 = (struct class_1463f0080 *)sub_144f97130(192);
    if (v4 != NULL) {
        ((struct class_1463f0080 *)(v4))->ctor(((struct s_1410d5e10_1 *)(local_28)));
    }
    this->sub_1410d6f50(v4);
    v5 = (struct class_1463f00c0 *)sub_144f97130(128);
    if (v5 != NULL) {
        ((struct class_1463f00c0 *)(v5))->ctor(((struct s_1410d5e10_1 *)(local_28)));
    }
    this->sub_1410d6f50(v5);
    v6 = (struct class_1463f0100 *)sub_144f97130(104);
    if (v6 != NULL) {
        ((struct class_1463f0100 *)(v6))->ctor(((struct s_1410d5e10_1 *)(local_28)));
    }
    this->sub_1410d6f50(v6);
    sub_1410d7610(((struct s_140001550_33 *)(*(uint64_u *)local_28)), *(uint64_u *)&local_28[8]);
    return this;
}

struct class_1463f0100 *class_1463f0100::ctor(struct s_1410d5e10_1 *a2)
{
    uint64_t local_28;
    uint64_t local_20;

    ((struct class_1463efe40 *)((struct class_1463efe40 *)this))->ctor(a2->f0x10_8);
    this->vt = ((struct class_1463f0100_vtbl *)((void *)&g_1463f0100));
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 56)), 0x875b5e28, 0x45ee0036, 0x5b5eeffe);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 72)), 0x70e5cd16, 0x45ee0036, 0x5b5eeffe);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 88)), 0x18de1a0f, 0x45ee0036, 0x5b5eeffe);
    local_20 = 0;
    ((struct class_1463f0100 * (*)(FD_ANYARGS))sub_145731690)(this, &local_20, 54, 254);
    local_28 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 206, ((uint64_t)(&local_28)));
    return this;
}

struct class_1463f0100 *sub_145731690(struct class_1463f0100 *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_14331a650;
    return a1;
}

struct class_1463effc0 *class_1463effc0::ctor(struct s_1410d5e10_1 *a2)
{
    void *v1;
    uint64_t local_40;
    uint8_t local_38[9];

    ((struct class_1463efe40 *)((struct class_1463efe40 *)this))->ctor(a2->f0x10_8);
    this->vt = ((struct class_1463effc0_vtbl *)((void *)&g_1463effc0));
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 56)), 0x42528a8e, 0x30085b3f, 0xd609028b);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 72)), 0x42528a8e, 0xfb900d49, 0xd609028b);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 88)), 0x42528a8e, 0x602f31ab, 0xd609028b);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 104)), 0xed878848, 0x602f31ab, 0xd609028b);
    v1 = ((char *)((void *)this)) + 120;
    sub_1410d7620(((struct s_1410d7620_0 *)(&local_40)), this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), a2->f0x10_8);
    ((struct class_1463efde0 *)((struct class_1463efde0 *)v1))->ctor(*(uint8_t *)&local_38[8], 0x7fe3deb8);
    sub_1410d7610(((struct s_140001550_33 *)(local_40)), *(uint64_u *)local_38);
    *(uint64_u *)local_38 = 0;
    sub_1457317f0(this, local_38);
    local_40 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 178, ((uint64_t)(&local_40)));
    *(uint64_u *)local_38 = 0;
    sub_145731800(this, local_38);
    local_40 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 179, ((uint64_t)(&local_40)));
    ((struct class_1463efe40 *)(this))->sub_1410d76a0(v1);
    sub_145731810(((struct class_1463efde0 *)(v1)), a2, 180);
    return this;
}

struct class_1463effc0 *sub_1457317f0(struct class_1463effc0 *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_14331c0a0;
    return a1;
}

struct class_1463effc0 *sub_145731800(struct class_1463effc0 *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_14331c0f0;
    return a1;
}

void sub_145731810(struct s_145731810_0 *a1, void *a2, uint32_t a3)
{
    uint16_t v1;
    uint64_t v2;
    void *v3;
    uint64_t local_30;
    uint64_t local_28;

    v1 = a1->f0x50_16;
    if (v1 != a1->f0x52_16) {
        v2 = v1;
    } else {
        sub_145832320(((struct s_140145b90_0 *)(((char *)((void *)a1)) + 72)), (uint64_t)v1 + 16, v1);
        v2 = a1->f0x50_16;
    }
    v3 = (void *)a1->f0x48_64;
    a1->f0x50_16 = v2 + 1;
    *(uint32_u *)(((char *)(v3)) + ((uint64_t)(uint16_t)v2 << 2)) = a3;
    local_28 = 0;
    sub_1410d7880(a1, &local_28);
    local_30 = (uint64_t)a1;
    sub_1410d73d0(a1, ((struct s_1401f45a0_32 *)(*(uint64_u *)a2)), a3, ((uint64_t)(&local_30)));
    return;
}

struct class_1463f00c0 *class_1463f00c0::ctor(struct s_1410d5e10_1 *a2)
{
    uint64_t local_30;
    uint64_t local_28;

    this->f0x8_8 = a2->f0x10_8;
    this->vt = ((struct class_1463f00c0_vtbl *)((void *)&g_1463f00c0));
    this->f0x10_64 = 0;
    this->f0x18_32 = 0;
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 28)), 0x51871bc9, 0x661b857d, 0x5b5eeffe);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 44)), 0x51871bc9, 0xb9225c23, 0x5b5eeffe);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 60)), 0xe584afb2, 0, 0x5b5eeffe);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 76)), 0xd65ca49e, 0, 0x5b5eeffe);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 92)), 0x166bbb86, 0, 0x1bc9157f);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 108)), 0xa5c48b6, 0, 0);
    local_28 = 0;
    sub_145738df0(this, ((uint64_t)(sub_14331a7b0)), &local_28);
    local_30 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 203, ((uint64_t)(&local_30)));
    local_28 = 0;
    this->sub_145731a20(&local_28);
    local_30 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 204, ((uint64_t)(&local_30)));
    local_28 = 0;
    this->sub_145731a30(&local_28);
    local_30 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 205, ((uint64_t)(&local_30)));
    local_28 = 0;
    this->sub_145731a40(&local_28);
    local_30 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 206, ((uint64_t)(&local_30)));
    return this;
}

struct class_1463f00c0 *class_1463f00c0::sub_145731a20(void *a2)
{
    *(ptr_u *)a2 = (void *)sub_14331a7d0;
    return this;
}

struct class_1463f00c0 *class_1463f00c0::sub_145731a30(void *a2)
{
    *(ptr_u *)a2 = (void *)sub_14331a800;
    return this;
}

struct class_1463f00c0 *class_1463f00c0::sub_145731a40(void *a2)
{
    *(ptr_u *)a2 = (void *)sub_14331a880;
    return this;
}

struct class_1463f0180 *class_1463f0180::ctor(struct s_1410d5e10_1 *a2)
{
    uint64_t local_40;
    uint64_t local_38;
    uint8_t local_2c[12];

    sub_1401807d0(((struct s_1401807d0_0 *)(local_2c)), 0xfcf37417, 0x1c857fcb, 0);
    ((struct class_1463f03c0 *)((struct class_1463f03c0 *)this))->ctor(a2->f0x10_8, ((struct s_14001b020_1 *)(local_2c)), (uint64_t)(0));
    this->vt = ((struct class_1463f0180_vtbl *)((void *)&g_1463f0180));
    this->f0x48_8 = 0;
    local_38 = 0;
    sub_145737f30(this, &local_38);
    local_40 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 176, ((uint64_t)(&local_40)));
    local_38 = 0;
    sub_145737f20(this, &local_38);
    local_40 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 64, ((uint64_t)(&local_40)));
    local_38 = 0;
    sub_145737f20(this, &local_38);
    local_40 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 76, ((uint64_t)(&local_40)));
    local_38 = 0;
    sub_145737f20(this, &local_38);
    local_40 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 68, ((uint64_t)(&local_40)));
    local_38 = 0;
    sub_145737f20(this, &local_38);
    local_40 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 39, ((uint64_t)(&local_40)));
    local_38 = 0;
    sub_145737f20(this, &local_38);
    local_40 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 74, ((uint64_t)(&local_40)));
    local_38 = 0;
    sub_145737f20(this, &local_38);
    local_40 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 72, ((uint64_t)(&local_40)));
    return this;
}

struct class_1463f0000 *class_1463f0000::ctor(struct s_1410d5e10_1 *a2)
{
    void *v1;
    uint64_t local_40;
    uint8_t local_38[9];

    ((struct class_1463efe40 *)((struct class_1463efe40 *)this))->ctor(a2->f0x10_8);
    this->vt = ((struct class_1463f0000_vtbl *)((void *)&g_1463f0000));
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 56)), 0x1a10279d, 0, 0);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 72)), 0xef2d00a2, 0, 0x5b5eeffe);
    v1 = ((char *)((void *)this)) + 88;
    sub_1410d7620(((struct s_1410d7620_0 *)(&local_40)), this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), a2->f0x10_8);
    ((struct class_1463efde0 *)((struct class_1463efde0 *)v1))->ctor(*(uint8_t *)&local_38[8], 0xb224946f);
    sub_1410d7610(((struct s_140001550_33 *)(local_40)), *(uint64_u *)local_38);
    this->f0xb0_64 = 0;
    *(uint64_u *)local_38 = 0;
    sub_145738df0(this, ((uint64_t)(sub_14331b910)), local_38);
    local_40 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 181, ((uint64_t)(&local_40)));
    *(uint64_u *)local_38 = 0;
    sub_145738df0(this, ((uint64_t)(sub_14331b990)), local_38);
    local_40 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 182, ((uint64_t)(&local_40)));
    *(uint64_u *)local_38 = 0;
    sub_145731da0(this, local_38);
    local_40 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 183, ((uint64_t)(&local_40)));
    *(uint64_u *)local_38 = 0;
    sub_145731db0(this, local_38);
    local_40 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 184, ((uint64_t)(&local_40)));
    *(uint64_u *)local_38 = 0;
    sub_145731dc0(this, local_38);
    local_40 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 185, ((uint64_t)(&local_40)));
    ((struct class_1463efe40 *)(this))->sub_1410d76a0(v1);
    sub_145731810(((struct class_1463efde0 *)(v1)), a2, 181);
    return this;
}

struct class_1463f0000 *sub_145731da0(struct class_1463f0000 *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_14331bb60;
    return a1;
}

struct class_1463f0000 *sub_145731db0(struct class_1463f0000 *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_14331bbb0;
    return a1;
}

struct class_1463f0000 *sub_145731dc0(struct class_1463f0000 *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_14331be40;
    return a1;
}

struct class_1463f0040 *class_1463f0040::ctor(struct s_1410d5e10_1 *a2)
{
    struct class_1463efda0 *v1;
    uint64_t local_58;
    uint64_t local_50;
    uint8_t local_3c[12];
    uint8_t local_30[16];

    ((struct class_1463efe40 *)((struct class_1463efe40 *)this))->ctor(a2->f0x10_8);
    this->vt = ((struct class_1463f0040_vtbl *)((void *)&g_1463f0040));
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 56)), 0x7ad549e, 0xda956bab, 0xd609028b);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 72)), 0x232260d0, 0xda956bab, 0xd609028b);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 88)), 0x7d58eafe, 0xda956bab, 0xd609028b);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 104)), 0x4a9631c8, 0xda956bab, 0xd609028b);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 120)), 0x2c56ce8d, 0xda956bab, 0xd609028b);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 136)), 0xe63546fd, 0xda956bab, 0xd609028b);
    local_50 = 0;
    ((struct class_1463f0040 * (*)(FD_ANYARGS))sub_145731f90)(this, &local_50, 171, 139);
    local_58 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 186, ((uint64_t)(&local_58)));
    local_50 = 0;
    sub_145731fa0(this, &local_50);
    local_58 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 187, ((uint64_t)(&local_58)));
    sub_1410d7620(((struct s_1410d7620_0 *)(&local_58)), this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), a2->f0x10_8);
    v1 = (struct class_1463efda0 *)sub_144f97130(40);
    if (v1 != NULL) {
        sub_1401807d0(((struct s_1401807d0_0 *)(local_3c)), 0xfc9aa40d, 0xda956bab, 0);
        ((struct s_1410d75a0_0 * (*)(FD_ANYARGS))sub_1410d75a0)(local_30, local_3c, 171, 0);
        ((struct class_1463efda0 *)(v1))->ctor(((struct s_1410d5e10_1 *)(&local_58)), ((struct s_14001b020_1 *)(local_30)), 188);
    }
    ((struct class_1463efe40 *)(this))->sub_1410d6f50(v1);
    sub_1410d7610(((struct s_140001550_33 *)(local_58)), local_50);
    return this;
}

struct class_1463f0040 *sub_145731f90(struct class_1463f0040 *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_14331b770;
    return a1;
}

struct class_1463f0040 *sub_145731fa0(struct class_1463f0040 *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_14331b780;
    return a1;
}

struct class_1463eff00 *class_1463eff00::ctor(struct s_1410d5e10_1 *a2)
{
    uint64_t local_30;
    uint64_t local_28;

    this->f0x8_8 = a2->f0x10_8;
    this->vt = ((struct class_1463eff00_vtbl *)((void *)&g_1463eff00));
    this->f0x30_32 = 0;
    this->f0x34_16 = 0;
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 56)), 0xc53cd33b, 0x60a6bcea, 0xd609028b);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 72)), 0xc53cd33b, 0x1adcbf33, 0xd609028b);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 88)), 0xc53cd33b, 0x6f0783f5, 0x994edfe1);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 104)), 0xc53cd33b, 0x564e2ab7, 0xd609028b);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 120)), 0xc53cd33b, 0x69e6cd7e, 0xd609028b);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 136)), 0xc53cd33b, 0x6a8967fd, 0xd609028b);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 152)), 0xc53cd33b, 0xe16a1e0e, 0xd609028b);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 168)), 0xc53cd33b, 0xb9df516f, 0xd609028b);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 184)), 0xc53cd33b, 0x8bd14e4d, 0xd609028b);
    local_28 = 0;
    this->sub_145732170(&local_28, (uint64_t)(77), (uint64_t)(139));
    local_30 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 37, ((uint64_t)(&local_30)));
    local_28 = 0;
    this->sub_145732180(&local_28);
    local_30 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 38, ((uint64_t)(&local_30)));
    local_28 = 0;
    this->sub_145732190(&local_28);
    local_30 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 132, ((uint64_t)(&local_30)));
    return this;
}

struct class_1463eff00 *class_1463eff00::sub_145732170(void *a2, uint64_t x1, uint64_t x2)
{
    *(ptr_u *)a2 = (void *)sub_14331d110;
    return this;
}

struct class_1463eff00 *class_1463eff00::sub_145732180(void *a2)
{
    *(ptr_u *)a2 = (void *)sub_14331d1e0;
    return this;
}

struct class_1463eff00 *class_1463eff00::sub_145732190(void *a2)
{
    *(ptr_u *)a2 = (void *)sub_14331d230;
    return this;
}

struct class_1463f0140 *class_1463f0140::ctor_2(struct s_1410d5e10_1 *a2)
{
    uint64_t local_30;
    uint64_t local_28;

    this->f0x8_8 = a2->f0x10_8;
    this->vt = ((struct class_1463f0140_vtbl *)((void *)&g_1463f0140));
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 16)), 0x7afe7032, 0x75fa4d0c, 0x5b5eeffe);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 32)), 0x7afe7032, 0x4fa68fa3, 0x5b5eeffe);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 48)), 0x7afe7032, 0x8b30431d, 0x5b5eeffe);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 64)), 0x7afe7032, 0xc2adc23, 0x5b5eeffe);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 80)), 0x7afe7032, 0x74b31be3, 0x5b5eeffe);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 96)), 0x7afe7032, 0x2b12592f, 0x5b5eeffe);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 112)), 0x7afe7032, 0x803e392c, 0x5b5eeffe);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 128)), 0x7afe7032, 0x8dc8c123, 0x5b5eeffe);
    local_28 = 0;
    ((void * (*)(FD_ANYARGS))sub_145738df0)(this, sub_14331c350, &local_28, 254);
    local_30 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 170, ((uint64_t)(&local_30)));
    local_28 = 0;
    this->sub_145732360(&local_28);
    local_30 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 171, ((uint64_t)(&local_30)));
    local_28 = 0;
    this->sub_145732370(&local_28);
    local_30 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 172, ((uint64_t)(&local_30)));
    local_28 = 0;
    this->sub_145732380(&local_28);
    local_30 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 174, ((uint64_t)(&local_30)));
    return this;
}

struct class_1463f0140 *class_1463f0140::sub_145732360(void *a2)
{
    *(ptr_u *)a2 = (void *)sub_14331c410;
    return this;
}

struct class_1463f0140 *class_1463f0140::sub_145732370(void *a2)
{
    *(ptr_u *)a2 = (void *)sub_14331c550;
    return this;
}

struct class_1463f0140 *class_1463f0140::sub_145732380(void *a2)
{
    *(ptr_u *)a2 = (void *)sub_14331c630;
    return this;
}

struct class_1463f0080 *class_1463f0080::ctor(struct s_1410d5e10_1 *a2)
{
    void *v1;
    uint64_t local_40;
    uint8_t local_38[9];

    ((struct class_1463efe40 *)((struct class_1463efe40 *)this))->ctor(a2->f0x10_8);
    v1 = ((char *)((void *)this)) + 72;
    this->vt = ((struct class_1463f0080_vtbl *)((void *)&g_1463f0080));
    *(uint128_u *)(((char *)((void *)this)) + 56) = 0;
    sub_1410d7620(((struct s_1410d7620_0 *)(&local_40)), this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), a2->f0x10_8);
    ((struct class_1463efde0 *)((struct class_1463efde0 *)v1))->ctor(*(uint8_t *)&local_38[8], 0x835ab535);
    sub_1410d7610(((struct s_140001550_33 *)(local_40)), *(uint64_u *)local_38);
    this->f0xa0_64 = 0;
    this->f0xa8_32 = 0;
    this->f0xb0_64 = 0;
    this->f0xb8_32 = 0;
    *(uint64_u *)local_38 = 0;
    sub_145738df0(this, ((uint64_t)(sub_14331aa10)), local_38);
    local_40 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 189, ((uint64_t)(&local_40)));
    *(uint64_u *)local_38 = 0;
    sub_145738df0(this, ((uint64_t)(sub_14331ac00)), local_38);
    local_40 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 190, ((uint64_t)(&local_40)));
    *(uint64_u *)local_38 = 0;
    sub_145738df0(this, ((uint64_t)(sub_14331ac50)), local_38);
    local_40 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 191, ((uint64_t)(&local_40)));
    *(uint64_u *)local_38 = 0;
    sub_145732560(this, local_38);
    local_40 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 192, ((uint64_t)(&local_40)));
    *(uint64_u *)local_38 = 0;
    sub_145732570(this, local_38);
    local_40 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 193, ((uint64_t)(&local_40)));
    *(uint64_u *)local_38 = 0;
    sub_14573b4c0(this, local_38);
    local_40 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 74, ((uint64_t)(&local_40)));
    ((struct class_1463efe40 *)(this))->sub_1410d76a0(v1);
    return this;
}

struct class_1463f0080 *sub_145732560(struct class_1463f0080 *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_14331adf0;
    return a1;
}

struct class_1463f0080 *sub_145732570(struct class_1463f0080 *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_14331b280;
    return a1;
}

struct class_1463f0680 *class_1463f0680::ctor(struct s_1410d5e10_1 *a2)
{
    uint64_t local_30;
    uint64_t local_28;

    ((struct class_1463efe40 *)((struct class_1463efe40 *)this))->ctor(a2->f0x10_8);
    this->vt = ((struct class_1463f0680_vtbl *)((void *)&g_1463f0680));
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 56)), 0x2e2b4701, 0x3a0eb4fd, 0x5b5eeffe);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 72)), 0xb842cfe7, 0x3a0eb4fd, 0x5b5eeffe);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 88)), 0x6e19e974, 0x3a0eb4fd, 0x5b5eeffe);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 104)), 0xf11e63c6, 0x3a0eb4fd, 0x5b5eeffe);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 120)), 0x84bc7e6c, 0x3a0eb4fd, 0x5b5eeffe);
    ((void * (*)(FD_ANYARGS))sub_140438820)(((char *)((void *)this)) + 136, 108, 253, 254);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 152)), 0xcd0f9ad5, 0x3a0eb4fd, 0x5b5eeffe);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 168)), 0x10d74e3f, 0x3a0eb4fd, 0x5b5eeffe);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 184)), 0xef7b377, 0x3a0eb4fd, 0x5b5eeffe);
    local_28 = 0;
    ((void * (*)(FD_ANYARGS))sub_145738df0)(this, sub_143317a30, &local_28, 254);
    local_30 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 222, ((uint64_t)(&local_30)));
    local_28 = 0;
    sub_145732760(this, &local_28);
    local_30 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 223, ((uint64_t)(&local_30)));
    local_28 = 0;
    sub_145732770(this, &local_28);
    local_30 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 224, ((uint64_t)(&local_30)));
    local_28 = 0;
    sub_145732780(this, &local_28);
    local_30 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 56, ((uint64_t)(&local_30)));
    return this;
}

struct class_1463f0680 *sub_145732760(struct class_1463f0680 *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_143317a40;
    return a1;
}

struct class_1463f0680 *sub_145732770(struct class_1463f0680 *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_143317a50;
    return a1;
}

struct class_1463f0680 *sub_145732780(struct class_1463f0680 *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_143317a60;
    return a1;
}

void sub_145732790(void)
{
    *(uint8_t *)&g_1485684e8 = 1;
    return;
}

int32_t sub_1457327a0(struct s_1457327e0_0 *a1, struct s_1457327a0_1 *a2)
{
    uint64_t rbx;
    uint8_t v1;

    v1 = a2->f0xa1_8;
    if (v1 == 0) {
        sub_1457327e0(a1, a2);
    }
    return (rbx & 0xffffffffffffff00) | (v1 ^ 1);
}

void sub_1457327c0(struct s_1457327c0_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0x78_32;
    a1->f0x78_32 = v1 < 0xfffffffe ? v1 + 1 : 1;
    return;
}

void sub_1457327e0(struct s_1457327e0_0 *a1, void *a2)
{
    uint64_t v1, v4, v5, v6;
    void *v2;
    uint32_t v3, v7;

    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, a2,   &v1);
    v2 = (void *)a1->f0x4c8_64;
    v3 = a1->f0x4c4_32;
    if (v3 != 0) {
        v4 = (uint64_t)v3 << 2;
        v5 = 0;
        do {
            if (*(uint32_u *)(((char *)(v2)) + v5) == (uint32_t)v1) {
                return;
            }
            v5 = v5 + 4;
        } while (v4 != v5);
    }
    if (v3 != a1->f0x4c0_32) {
        v6 = v3;
    } else {
        v7 = v3 >> 1;
        ((void (*)(FD_ANYARGS))sub_14571fe80)(((char *)((void *)a1)) + 1216, (v3 > 1 ? v7 : 1) + v3, (uint8_t)v7);
        v6 = a1->f0x4c4_32;
        v2 = (void *)a1->f0x4c8_64;
    }
    a1->f0x4c4_32 = (uint32_t)v6 + 1;
    *(uint32_u *)(((char *)(v2)) + (v6 << 2)) = v1;
    sub_1410d65d0(((struct s_14554cd50_0 *)(((char *)((void *)a1)) + 128)), ((uint64_t)(a2))); return;
}

struct class_1463efe40 *class_1463efe40::ctor_9(struct s_1410d5e10_1 *a2)
{
    struct class_1463efda0 *v1;
    struct class_1463efe40 *v2;
    struct class_1463f0380 *v3;
    struct class_1463f0380 *v4;
    struct class_1463f05c0 *v5;
    struct class_1463f0480 *v6;
    struct class_1463f04c0 *v7;
    uint8_t local_40[16];
    uint8_t local_28[16];

    this->ctor(a2->f0x10_8);
    this->vt = ((struct class_1463efe40_vtbl *)((void *)&g_1463efe40));
    sub_1410d7620(((struct s_1410d7620_0 *)(local_40)), this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), a2->f0x10_8);
    v1 = (struct class_1463efda0 *)sub_144f97130(40);
    if (v1 != NULL) {
        sub_1410d75f0(((struct s_1401807d0_0 *)(local_28)), 0x91f9a755, 0, 0xd609028b);
        ((struct class_1463efda0 *)(v1))->ctor(((struct s_1410d5e10_1 *)(local_40)), ((struct s_14001b020_1 *)(local_28)), 64);
    }
    this->sub_1410d6f50(v1);
    v2 = (struct class_1463efe40 *)sub_144f97130(56);
    if (v2 != NULL) {
        ((struct class_1463efe40 *)(v2))->ctor_10(((struct s_1410d5e10_1 *)(local_40)));
    }
    this->sub_1410d6f50(v2);
    v3 = (struct class_1463f0380 *)sub_144f97130(32);
    if (v3 != NULL) {
        ((struct class_1463f0380 *)(v3))->ctor_2(((struct s_1410d5e10_1 *)(local_40)));
    }
    this->sub_1410d6f50(v3);
    v4 = (struct class_1463f0380 *)sub_144f97130(32);
    if (v4 != NULL) {
        ((struct class_1463f0380 *)(v4))->ctor_3(((struct s_1410d5e10_1 *)(local_40)));
    }
    this->sub_1410d6f50(v4);
    v5 = (struct class_1463f05c0 *)sub_144f97130(104);
    if (v5 != NULL) {
        ((struct class_1463f05c0 *)(v5))->ctor(((struct s_1410d5e10_1 *)(local_40)));
    }
    this->sub_1410d6f50(v5);
    v6 = (struct class_1463f0480 *)sub_144f97130(464);
    if (v6 != NULL) {
        ((struct class_1463f0480 *)(v6))->ctor(((struct s_1410d5e10_1 *)(local_40)));
    }
    this->sub_1410d6f50(v6);
    v7 = (struct class_1463f04c0 *)sub_144f97130(1280);
    if (v7 != NULL) {
        ((struct class_1463f04c0 *)(v7))->ctor(((struct s_1410d5e10_1 *)(local_40)));
    }
    this->sub_1410d6f50(v7);
    sub_1410d7610(((struct s_140001550_33 *)(*(uint64_u *)local_40)), *(uint64_u *)&local_40[8]);
    return this;
}

struct class_1463f0380 *class_1463f0380::ctor_2(struct s_1410d5e10_1 *a2)
{
    uint64_t local_28;
    uint64_t local_20;

    this->f0x8_8 = a2->f0x10_8;
    this->vt = ((struct class_1463f0380_vtbl *)((void *)&g_1463f0380));
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 16)), 0x8c509200, 0, 0xd609028b);
    local_20 = 0;
    this->sub_145732af0(&local_20);
    local_28 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 97, ((uint64_t)(&local_28)));
    return this;
}

struct class_1463f0380 *class_1463f0380::sub_145732af0(void *a2)
{
    *(ptr_u *)a2 = (void *)sub_143319ee0;
    return this;
}

struct class_1463f0380 *class_1463f0380::ctor_3(struct s_1410d5e10_1 *a2)
{
    uint64_t local_28;
    uint64_t local_20;

    this->f0x8_8 = a2->f0x10_8;
    this->vt = ((struct class_1463f0380_vtbl *)((void *)&g_1463f0380));
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 16)), 0x8939ab04, 0x45835226, 0xd609028b);
    local_20 = 0;
    this->sub_145732b80(&local_20, (uint64_t)(38), (uint64_t)(139));
    local_28 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 105, ((uint64_t)(&local_28)));
    return this;
}

struct class_1463f0380 *class_1463f0380::sub_145732b80(void *a2, uint64_t x1, uint64_t x2)
{
    *(ptr_u *)a2 = (void *)sub_143319ea0;
    return this;
}

struct class_1463efe40 *class_1463efe40::ctor_10(struct s_1410d5e10_1 *a2)
{
    struct class_1463f0560 *v1;
    struct class_1463f0500 *v2;
    struct class_1463f0500 *v3;
    struct class_1463f0500 *v4;
    struct class_1463f0500 *v5;
    struct class_1463f0500 *v6;
    struct class_1463f0500 *v7;
    uint8_t local_28[16];

    this->ctor(a2->f0x10_8);
    this->vt = ((struct class_1463efe40_vtbl *)((void *)&g_1463efe40));
    sub_1410d7620(((struct s_1410d7620_0 *)(local_28)), this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), a2->f0x10_8);
    v1 = (struct class_1463f0560 *)sub_144f97130(224);
    if (v1 != NULL) {
        ((struct class_1463f0560 *)(v1))->ctor(((struct s_1410d5e10_1 *)(local_28)));
    }
    this->sub_1410d6f50(v1);
    v2 = (struct class_1463f0500 *)sub_144f97130(120);
    if (v2 != NULL) {
        ((struct class_1463f0500 *)(v2))->ctor(((struct s_1410d5e10_1 *)(local_28)), 0xd52465d7, 1);
    }
    this->sub_1410d6f50(v2);
    v3 = (struct class_1463f0500 *)sub_144f97130(120);
    if (v3 != NULL) {
        ((struct class_1463f0500 *)(v3))->ctor(((struct s_1410d5e10_1 *)(local_28)), 0x655c839, 2);
    }
    this->sub_1410d6f50(v3);
    v4 = (struct class_1463f0500 *)sub_144f97130(120);
    if (v4 != NULL) {
        ((struct class_1463f0500 *)(v4))->ctor(((struct s_1410d5e10_1 *)(local_28)), 0xb87eac8c, 3);
    }
    this->sub_1410d6f50(v4);
    v5 = (struct class_1463f0500 *)sub_144f97130(120);
    if (v5 != NULL) {
        ((struct class_1463f0500 *)(v5))->ctor(((struct s_1410d5e10_1 *)(local_28)), 0x7e12b7b1, 4);
    }
    this->sub_1410d6f50(v5);
    v6 = (struct class_1463f0500 *)sub_144f97130(120);
    if (v6 != NULL) {
        ((struct class_1463f0500 *)(v6))->ctor(((struct s_1410d5e10_1 *)(local_28)), 0x66a188cf, 5);
    }
    this->sub_1410d6f50(v6);
    v7 = (struct class_1463f0500 *)sub_144f97130(120);
    if (v7 != NULL) {
        ((struct class_1463f0500 *)(v7))->ctor(((struct s_1410d5e10_1 *)(local_28)), 0xe067fc5a, 6);
    }
    this->sub_1410d6f50(v7);
    sub_1410d7610(((struct s_140001550_33 *)(*(uint64_u *)local_28)), *(uint64_u *)&local_28[8]);
    return this;
}

struct class_1463f0560 *class_1463f0560::ctor(struct s_1410d5e10_1 *a2)
{
    uint64_t local_30;
    uint64_t local_28;

    ((struct class_1463f0500 *)((struct class_1463f0500 *)this))->ctor(a2, 0xdf3407b5, 1);
    this->vt = ((struct class_1463f0560_vtbl *)((void *)&g_1463f0560));
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 120)), 0xcc1794f6, 0xdd245b9c, 0);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 136)), 0xcc1794f6, 0xf5a638b9, 0);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 152)), 0x66d53921, 0, 0xd609028b);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 168)), 0x4c54d4c8, 0, 0xd609028b);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 184)), 0x3cc7fbb1, 0x61cf93d6, 0);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 200)), 0xc17af4b3, 0x9d96a45a, 0xd609028b);
    this->f0xd8_8 = 0;
    local_28 = 0;
    ((void * (*)(FD_ANYARGS))sub_14573b4c0)(this, &local_28, 90, 139);
    local_30 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 106, ((uint64_t)(&local_30)));
    local_28 = 0;
    sub_14573b4c0(this, &local_28);
    local_30 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 102, ((uint64_t)(&local_30)));
    local_28 = 0;
    sub_14573b4c0(this, &local_28);
    local_30 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 111, ((uint64_t)(&local_30)));
    local_28 = 0;
    sub_14573b4c0(this, &local_28);
    local_30 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 39, ((uint64_t)(&local_30)));
    return this;
}

struct class_1463eff80 *class_1463eff80::ctor(struct s_1410d5e10_1 *a2)
{
    uint64_t local_30;
    uint64_t local_28;

    this->f0x8_8 = a2->f0x10_8;
    this->vt = ((struct class_1463eff80_vtbl *)((void *)&g_1463eff80));
    this->f0x10_64 = 0;
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 24)), 0x846c4e99, 0, 0xd609028b);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 40)), 0xa3a357a4, 0, 0xd609028b);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 56)), 0xcf5bf2fa, 0x2a13d29a, 0xd609028b);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 72)), 0xcf5bf2fa, 0x9872324c, 0xd609028b);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 88)), 0xcf5bf2fa, 0x8dd3e414, 0xd609028b);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 104)), 0xcf5bf2fa, 0x982c418f, 0xd609028b);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 120)), 0xcf5bf2fa, 0x8a5573ea, 0xd609028b);
    local_28 = 0;
    ((void * (*)(FD_ANYARGS))sub_145738df0)(this, sub_145eda210, &local_28, 139);
    local_30 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 77, ((uint64_t)(&local_30)));
    local_28 = 0;
    sub_145738df0(this, ((uint64_t)(sub_1458e9e60)), &local_28);
    local_30 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 78, ((uint64_t)(&local_30)));
    local_28 = 0;
    this->sub_1457331e0(&local_28);
    local_30 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 74, ((uint64_t)(&local_30)));
    local_28 = 0;
    this->sub_1457331e0(&local_28);
    local_30 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 68, ((uint64_t)(&local_30)));
    local_28 = 0;
    this->sub_1457331e0(&local_28);
    local_30 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 72, ((uint64_t)(&local_30)));
    local_28 = 0;
    this->sub_1457331e0(&local_28);
    local_30 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 64, ((uint64_t)(&local_30)));
    local_28 = 0;
    this->sub_1457331e0(&local_28);
    local_30 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 76, ((uint64_t)(&local_30)));
    local_28 = 0;
    this->sub_1457331f0(&local_28);
    local_30 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 80, ((uint64_t)(&local_30)));
    local_28 = 0;
    this->sub_145733200(&local_28);
    local_30 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 119, ((uint64_t)(&local_30)));
    return this;
}

struct class_1463eff80 *class_1463eff80::sub_1457331e0(void *a2)
{
    *(ptr_u *)a2 = (void *)sub_145d524f0;
    return this;
}

struct class_1463eff80 *class_1463eff80::sub_1457331f0(void *a2)
{
    *(ptr_u *)a2 = (void *)sub_14331cd00;
    return this;
}

struct class_1463eff80 *class_1463eff80::sub_145733200(void *a2)
{
    *(ptr_u *)a2 = (void *)sub_14331cd10;
    return this;
}

struct class_1463f05c0 *class_1463f05c0::ctor(struct s_1410d5e10_1 *a2)
{
    void *v1;
    uint64_t local_30;
    uint64_t local_28;

    this->f0x8_8 = a2->f0x10_8;
    this->vt = ((struct class_1463f05c0_vtbl *)((void *)&g_1463f05c0));
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 16)), 0x87217f52, 0xc06bbbd7, 0);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 32)), 0x87217f52, 0x4f233feb, 0);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 48)), 0xcc1794f6, 0x11ca4541, 0);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 64)), 0xcc1794f6, 0x933d5fd7, 0);
    v1 = ((char *)((void *)this)) + 80;
    *(uint128_u *)v1 = 0;
    ((void (*)(FD_ANYARGS))sub_1456ea900)(v1, 10, 215);
    this->f0x60_16 = 0;
    local_28 = 0;
    this->sub_1457334b0(&local_28);
    local_30 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 106, ((uint64_t)(&local_30)));
    local_28 = 0;
    this->sub_1457334b0(&local_28);
    local_30 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 102, ((uint64_t)(&local_30)));
    local_28 = 0;
    this->sub_1457334b0(&local_28);
    local_30 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 107, ((uint64_t)(&local_30)));
    local_28 = 0;
    this->sub_1457334b0(&local_28);
    local_30 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 100, ((uint64_t)(&local_30)));
    local_28 = 0;
    this->sub_1457334b0(&local_28);
    local_30 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 101, ((uint64_t)(&local_30)));
    local_28 = 0;
    this->sub_1457334b0(&local_28);
    local_30 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 64, ((uint64_t)(&local_30)));
    local_28 = 0;
    this->sub_1457334b0(&local_28);
    local_30 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 76, ((uint64_t)(&local_30)));
    local_28 = 0;
    this->sub_1457334b0(&local_28);
    local_30 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 68, ((uint64_t)(&local_30)));
    local_28 = 0;
    this->sub_1457334b0(&local_28);
    local_30 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 39, ((uint64_t)(&local_30)));
    local_28 = 0;
    this->sub_1457334b0(&local_28);
    local_30 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 74, ((uint64_t)(&local_30)));
    local_28 = 0;
    this->sub_1457334b0(&local_28);
    local_30 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 72, ((uint64_t)(&local_30)));
    return this;
}

struct class_1463f05c0 *class_1463f05c0::sub_1457334b0(void *a2)
{
    *(ptr_u *)a2 = (void *)sub_1459189f0;
    return this;
}
