#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144c323f0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/peds/peds_140264850.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#include "americas/src/sub_story/game/audio/audio_140633340.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/vfx/vfx_1424e9b50.h"
#include "americas/src/sub_story/game/physics/physics_1448b7d30.h"
#include "americas/src/sub_story/game/audio/audio_144c326f0.h"
#include "americas/src/sub_story/game/audio/audio_144c32700.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/control/control_1453587f0.h"
#include "americas/src/sub_story/game/audio/audio_14544ed30.h"

struct class_146718bd0 *sub_144c323f0(uint64_t a1)
{
    struct class_146718bd0 *v1;

    v1 = (struct class_146718bd0 *)sub_144f97130(160);
    ((struct class_1463cd890 *)((struct class_1463cd890 *)v1))->ctor(((void *)(a1)));
    v1->vt = ((struct class_146718bd0_vtbl *)((void *)&g_146718bd0));
    v1->f0x98_32 = 0xffffffff;
    return v1;
}

struct class_146718bd0 *sub_144c32430(uint64_t a1, void *a2)
{
    struct class_146718bd0 *v1;

    v1 = ((struct class_146718bd0 *)(*(ptr_u *)a2));
    ((struct class_1463cd890 *)((struct class_1463cd890 *)v1))->ctor(((void *)(a1)));
    v1->vt = ((struct class_146718bd0_vtbl *)((void *)&g_146718bd0));
    v1->f0x98_32 = 0xffffffff;
    v1->f0x10_8 = v1->f0x10_8 | 2;
    *(uint64_u *)a2 = *(uint64_u *)a2 + 160;
    return v1;
}

struct class_146718bd0 *class_146718bd0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_146718bd0_vtbl *)((void *)&g_146718bd0));
    this->sub_144c32680();
    ((struct class_1463cd890 *)((struct class_1463cd890 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 160);
    }
    return this;
}

void class_146718bd0::vf5()
{
    uint64_t v1;

    if (this->f0x8_64 == 0) {
        v1 = ((uint64_t)(sub_140264850(((struct s_14005bce0_43 *)(*(uint64_u *)&g_146dd91e0)))));
        this->vt->vf1(this, v1, 1); return;
    }
    return;
}

void class_146718bd0::vf40(uint64_t a2, uint32_t a3)
{
    struct s_144c324f0_32 *v1;
    uint128_t v2, v3, v4;
    uint32_t v5, v7, v8, v9, v11;
    uint64_t v6;
    uint8_t v10, v12;
    uint8_t local_a0[8];
    uint8_t local_98[32];
    uint8_t local_78[72];

    if (a3 != 0) {
        return;
    }
    v1 = (struct s_144c324f0_32 *)this->f0x8_64;
    v2 = *(uint128_t *)(((char *)((void *)v1)) + 64);
    if (a2 != 0 && v1->f0x50_8 == 1) {
        sub_1450fcbe0(((void *)(a2)), local_78);
        v3 = *(uint128_t *)&local_78[16];
        v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v1 = (struct s_144c324f0_32 *)this->f0x8_64;
        v2 = v_fadd32x4(v_fmuladd32x4(v_shuffle64x2(v4, v4, 1, 3), 0x4200000042000000, v3), v2);
    }
    if (v1->f0x64_8 != 1) {
        v5 = 0xbf800000;
    } else {
        v5 = v1->f0x68_32;
    }
    v6 = v1->f0x54_64;
    v7 = v1->f0x5c_32;
    v8 = v1->f0x60_32;
    if (v1->f0x6c_8 != 1) {
        v9 = 0xbf800000;
    } else {
        v9 = v1->f0x70_32;
    }
    v10 = v1->f0x51_8;
    v11 = v1->f0x52_8 == 0 ? (uint32_t)v10 : (uint32_t)((uint64_t)v10 + 2);
    v12 = v1->f0x53_8;
    *(ptr_u *)local_78 = this;
    *(uint128_t *)&local_78[16] = v2;
    *(uint64_u *)&local_78[32] = 0;
    *(uint32_u *)&local_78[40] = 0xffffffff;
    *(uint64_u *)&local_78[44] = v6;
    *(uint32_u *)&local_78[52] = v7;
    *(uint32_u *)&local_78[56] = v8;
    *(uint32_u *)&local_78[60] = v5;
    *(ptr_u *)local_98 = local_78;
    *(uint32_u *)&local_78[64] = v9;
    *(ptr_u *)&local_98[8] = (void *)sub_144c32700;
    *(uint32_u *)&local_78[68] = v12 == 0 ? v11 : v11 + 4;
    *(ptr_u *)&local_98[16] = (void *)sub_1424eb140;
    *(ptr_u *)&local_98[24] = (void *)sub_140004380;
    sub_1453588a0(((struct class_1463cda20 *)(this->f0x48_64)), local_a0);
    sub_140242550(local_98);
    return;
}

uint64_t class_146718bd0::sub_144c32640()
{
    return this->sub_144c32680();
}

int32_t sub_144c32650(struct s_144c32650_0 *a1)
{
    uint64_t v1;

    v1 = sub_14544ed30(8, 32);
    a1->f0x80_32 = a1->f0x80_32 | (uint32_t)v1;
    return v1;
}

uint64_t class_146718bd0::sub_144c32680()
{
    uint32_t v1;
    uint64_t v2;
    uint32_t local_34;
    uint8_t local_30[8];
    uint8_t local_28[32];

    v1 = this->f0x98_32;
    if (v1 == -1) {
        v2 = v1;
    } else {
        this->f0x98_32 = 0xffffffff;
        local_34 = v1;
        *(ptr_u *)local_28 = &local_34;
        *(ptr_u *)&local_28[8] = (void *)sub_144c326f0;
        *(ptr_u *)&local_28[16] = (void *)sub_1413b41f0;
        *(ptr_u *)&local_28[24] = (void *)sub_140004380;
        sub_1453588a0(((struct class_1463cda20 *)(this->f0x48_64)), local_30);
        v2 = sub_140242550(local_28);
    }
    return v2;
}
