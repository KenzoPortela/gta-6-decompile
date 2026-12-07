#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144c5c910.h"
#include "americas/src/sub_story/game/streaming/streaming_140005420.h"
#include "americas/src/sub_story/game/system/system_14006bbb0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_140264850.h"
#include "americas/src/sub_story/game/audio/audio_14032c3a0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#include "americas/src/sub_story/game/audio/audio_140633340.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/renderer/renderer_140b42600.h"
#include "americas/src/sub_story/game/renderer/renderer_140b43a90.h"
#include "americas/src/sub_story/game/camera/camera_140b440c0.h"
#include "americas/src/sub_story/game/task/ai_141535290.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144843490.h"
#include "americas/src/sub_story/game/renderer/renderer_1448c3ec0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/control/control_1453587f0.h"
#include "americas/src/sub_story/game/audio/audio_14544ed30.h"
#include "americas/src/sub_story/game/renderer/renderer_14547a4b0.h"

struct class_146713b50 *sub_144c5c910(uint64_t a1)
{
    struct class_146713b50 *v1;

    v1 = (struct class_146713b50 *)sub_144f97130(248);
    ((struct class_1463cd890 *)((struct class_1463cd890 *)v1))->ctor(((void *)(a1)));
    v1->f0xa0_64 = a1 + 56;
    v1->f0xa8_8 = v1->f0xa8_8 & 0xfc;
    v1->f0xb0_64 = 0;
    v1->f0x98_64 = (uint64_t)&g_14670be20;
    *(uint128_u *)(((char *)((void *)v1)) + 184) = 0;
    v1->vt = ((struct class_146713b50_vtbl *)((void *)&g_146713b50));
    v1->f0xd0_64 = a1 + 80;
    v1->f0xd8_8 = v1->f0xd8_8 & 0xfc;
    v1->f0xe0_64 = 0;
    v1->f0xc8_64 = (uint64_t)&g_14670be20;
    *(uint128_u *)(((char *)((void *)v1)) + 232) = 0;
    return v1;
}

struct class_146713b50 *sub_144c5c9b0(uint64_t a1, void *a2)
{
    struct class_146713b50 *v1;

    v1 = ((struct class_146713b50 *)(*(ptr_u *)a2));
    ((struct class_1463cd890 *)((struct class_1463cd890 *)v1))->ctor(((void *)(a1)));
    v1->f0xa0_64 = a1 + 56;
    v1->f0xa8_8 = v1->f0xa8_8 & 0xfc;
    v1->f0xb0_64 = 0;
    v1->f0x98_64 = (uint64_t)&g_14670be20;
    *(uint128_u *)(((char *)((void *)v1)) + 184) = 0;
    v1->vt = ((struct class_146713b50_vtbl *)((void *)&g_146713b50));
    v1->f0xd0_64 = a1 + 80;
    v1->f0xd8_8 = v1->f0xd8_8 & 0xfc;
    v1->f0xe0_64 = 0;
    v1->f0xc8_64 = (uint64_t)&g_14670be20;
    *(uint128_u *)(((char *)((void *)v1)) + 232) = 0;
    v1->f0x10_8 = v1->f0x10_8 | 2;
    *(uint64_u *)a2 = *(uint64_u *)a2 + 256;
    return v1;
}

struct class_146713b50 *class_146713b50::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_146713b50_vtbl *)((void *)&g_146713b50));
    sub_140487090(((struct class_14671af50 *)(((char *)((void *)this)) + 200)));
    this->vt = ((struct class_146713b50_vtbl *)((void *)&g_146713830));
    sub_140487090(((struct class_14671af50 *)(((char *)((void *)this)) + 152)));
    ((struct class_1463cd890 *)((struct class_1463cd890 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 248);
    }
    return this;
}

void class_146713b50::vf5()
{
    uint64_t v1;

    if (this->f0x8_64 == 0) {
        v1 = ((uint64_t)(sub_140264850(((struct s_14005bce0_43 *)(*(uint64_u *)&g_146dd80c0)))));
        this->vt->vf1(this, v1, 1); return;
    }
    return;
}

int32_t sub_144c5caf0(struct s_144c5caf0_0 *a1, struct s_144c5caf0_1 *a2)
{
    struct s_144c5caf0_32 *v1;
    float v2;

    if (a2->f0x43c_32 - 6 <= 3) {
        if (*(uint32_u *)(a1->f0x8_64 + 72) != 0) {
            sub_14547a4b0(256, 1);
            v1 = (struct s_144c5caf0_32 *)a1->f0x8_64;
            v2 = v1->f0x30_f32;
            sub_144846840(v1->f0x48_32, v2 > 0.0f ? (uint32_t)f32_to_i64_trunc(v2 * 1000.0f) << 1 : 30);
        }
    }
    return 0;
}

void class_146713b50::vf40(uint64_t a2, uint32_t a3)
{
    void *v1;
    uint64_t local_10;

    if (a3 == 1) {
        sub_145227d00(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 200)), &local_10);
        v1 = (void *)local_10;
        if (v1 != NULL) {
            sub_14547a4b0(256, 1);
            VCALL(v1, 6)(v1, 1);
        }
    }
    return;
}

void class_146713b50::vf41(uint64_t a2, uint32_t a3)
{
    void *v1;
    uint64_t local_10;

    if (a3 == 1) {
        sub_145227d00(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 200)), &local_10);
        v1 = (void *)local_10;
        if (v1 != NULL) {
            if ((*(uint8_t *)&g_14ab75da9 & 1) == 0) {
                sub_14547a4b0(256, 1);
                VCALL(v1, 6)(v1, 1);
            }
        }
    }
    return;
}

void sub_144c5cc00(void)
{
    sub_14547a4b0(256, 0); return;
}

uint64_t class_146713b50::vf44()
{
    ((struct class_146713830 *)((struct class_146713830 *)this))->vf44();
    return sub_140a21bd0(((char *)((void *)this)) + 200);
}

void *sub_144c5cc40(void *a1, void *a2)
{
    sub_1403805c0(((struct s_1403805c0_0 *)(((char *)(a1)) + 152)), a2);
    return a2;
}

uint64_t class_146713830::vf44()
{
    uint64_t v1, v2, v3, v4, v5;

    v1 = sub_14544ed30(1, 8);
    v2 = sub_14544ed30((uint32_t)v1, 16);
    v3 = sub_14544ed30((uint32_t)v2, 32);
    this->f0x80_32 = this->f0x80_32 | (uint32_t)v3;
    sub_140a21bd0(((char *)((void *)this)) + 152);
    v4 = this->f0xb8_64;
    if (v4 != 0) {
        if (*(uint32_u *)(this->f0x58_64 + 8) == 0) {
            this->f0x60_8 = this->f0xa8_8;
            this->f0x58_64 = this->f0xa0_64;
            v5 = this->f0xc0_64;
            this->f0x68_64 = this->f0xb0_64;
            this->f0x70_64 = v4;
            this->f0x78_64 = v5;
        }
    }
    return v4;
}

struct class_146713830 *sub_144c5cd00(struct class_146713830 *a1, uint32_t a2)
{
    a1->vt = ((struct class_146713830_vtbl *)((void *)&g_146713830));
    sub_140487090(((struct class_14671af50 *)(((char *)((void *)a1)) + 152)));
    ((struct class_1463cd890 *)((struct class_1463cd890 *)a1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 200);
    }
    return a1;
}

void class_146713830::vf5()
{
    uint64_t v1;

    if (this->f0x8_64 == 0) {
        v1 = ((uint64_t)(sub_140264850(((struct s_14005bce0_43 *)(*(uint64_u *)&g_146dd8078)))));
        this->vt->vf1(this, v1, 1); return;
    }
    return;
}

void class_146713830::vf40(struct s_1402422a0_32 *a2, uint32_t a3)
{
    struct s_144c5cd90_32 *v1;
    uint32_t v2;
    float v3;

    if (a3 != 1) {
        return;
    }
    if (a2->f0x43c_32 - 6 > 3) {
        return;
    }
    v1 = (struct s_144c5cd90_32 *)this->f0x8_64;
    if (v1->f0x48_32 == 0) {
        return;
    }
    if ((*(uint8_t *)&g_14ab75da9 & 1) != 0) {
        return;
    }
    if ((uint8_t)sub_140b440c0() == 0) {
        v2 = 30;
    } else {
        v3 = v1->f0x30_f32;
        if (!(v3 > 0.0f)) {
            v2 = 30;
        } else {
            v2 = f32_to_i64_trunc(v3 * 1000.0f);
        }
    }
    sub_14547a4b0(256, 1);
    sub_14547a4b0(1, 1);
    sub_144846840(*(uint32_u *)(this->f0x8_64 + 72), v2); return;
}

void class_146713830::vf41(struct s_1402422a0_32 *a2, uint32_t a3)
{
    if (a3 != 1) {
        return;
    }
    if (a2->f0x43c_32 - 6 <= 3) {
        if (*(uint32_u *)(this->f0x8_64 + 72) != 0) {
            if ((*(uint8_t *)&g_14ab75da9 & 1) == 0) {
                sub_14547a4b0(256, 1);
                sub_144846840(*(uint32_u *)(this->f0x8_64 + 72), 30); return;
            }
        }
    }
    return;
}

struct class_1467139c0 *sub_144c5ce90(uint64_t a1)
{
    struct class_1467139c0 *v1;

    v1 = (struct class_1467139c0 *)sub_144f97130(200);
    ((struct class_1463cd890 *)((struct class_1463cd890 *)v1))->ctor(((void *)(a1)));
    v1->f0xa0_64 = a1 + 56;
    v1->f0xa8_8 = v1->f0xa8_8 & 0xfc;
    v1->f0xb0_64 = 0;
    v1->f0x98_64 = (uint64_t)&g_14670be20;
    *(uint128_u *)(((char *)((void *)v1)) + 184) = 0;
    v1->vt = ((struct class_1467139c0_vtbl *)((void *)&g_1467139c0));
    return v1;
}

struct class_1467139c0 *sub_144c5cf00(uint64_t a1, void *a2)
{
    struct class_1467139c0 *v1;

    v1 = ((struct class_1467139c0 *)(*(ptr_u *)a2));
    ((struct class_1463cd890 *)((struct class_1463cd890 *)v1))->ctor(((void *)(a1)));
    v1->f0xa0_64 = a1 + 56;
    v1->f0xa8_8 = v1->f0xa8_8 & 0xfc;
    v1->f0xb0_64 = 0;
    v1->f0x98_64 = (uint64_t)&g_14670be20;
    *(uint128_u *)(((char *)((void *)v1)) + 184) = 0;
    v1->vt = ((struct class_1467139c0_vtbl *)((void *)&g_1467139c0));
    v1->f0x10_8 = v1->f0x10_8 | 2;
    *(uint64_u *)a2 = *(uint64_u *)a2 + 208;
    return v1;
}

void class_1467139c0::vf5()
{
    uint64_t v1;

    if (this->f0x8_64 == 0) {
        v1 = ((uint64_t)(sub_140264850(((struct s_14005bce0_43 *)(*(uint64_u *)&g_146dd80a0)))));
        this->vt->vf1(this, v1, 1); return;
    }
    return;
}

void class_1467139c0::vf40(uint64_t a2, uint32_t a3)
{
    struct s_145100c20_0 *v1;
    struct s_144c5cfc0_32 *v2;
    struct s_1450fcf60_0 *v3;
    uint128_t v4, v5, v6, v7, v8, v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20;
    void *v10;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;

    if (a3 == 1) {
        v1 = (struct s_145100c20_0 *)this->f0x48_64;
        v2 = (struct s_144c5cfc0_32 *)this->f0x8_64;
        sub_1453588a0(v1, &local_78);
        v3 = (struct s_1450fcf60_0 *)local_78;
        sub_145100c20(v1, &local_80);
        sub_1450fcf60(v3, &local_70, ((void *)(local_80)));
        v4 = v2->f0x50_32;
        v5 = v2->f0x54_32;
        v6 = v2->f0x58_32;
        v7 = v2->f0x60_32;
        v8 = v2->f0x70_32;
        v9 = v2->f0x80_32;
        v10 = *(ptr_u *)(local_70 + 8);
        v11 = *(uint128_t *)(((char *)(v10)) + 16);
        v12 = *(uint128_t *)(((char *)(v10)) + 32);
        v13 = *(uint128_t *)(((char *)(v10)) + 48);
        v14 = v2->f0x64_32;
        v15 = v2->f0x68_32;
        v16 = v2->f0x74_32;
        v17 = v2->f0x78_32;
        v18 = v2->f0x88_32;
        v19 = v2->f0x84_32;
        v20 = v_fmuladd32x4(v13, v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_fmuladd32x4(v12, v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_fmuladd32x4(v11, v_shuffle32x4(v9, v9, 0, 0, 0, 0), *(uint128_u *)(((char *)(v10)) + 64))));
        sub_14547a4b0(256, 1);
        *(uint128_t *)&g_14ab75e80 = v_fmuladd32x4(v13, v_shuffle32x4(v6, v6, 0, 0, 0, 0), v_fmuladd32x4(v12, v_shuffle32x4(v5, v5, 0, 0, 0, 0), v_fmul32x4(v11, v_shuffle32x4(v4, v4, 0, 0, 0, 0))));
        *(uint128_t *)&g_14ab75e90 = v_fmuladd32x4(v13, v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_fmuladd32x4(v12, v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_fmul32x4(v11, v_shuffle32x4(v7, v7, 0, 0, 0, 0))));
        *(uint128_t *)&g_14ab75ea0 = v_fmuladd32x4(v13, v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_fmuladd32x4(v12, v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), v11)));
        *(uint128_t *)&g_14ab75eb0 = v20;
    }
    return;
}

void class_1467139c0::vf41(uint64_t a2, uint32_t a3)
{
    struct s_145100c20_0 *v1;
    void *v2, *v8;
    struct s_1450fcf60_0 *v3;
    uint128_t v4, v5, v6, v7, v9, v10, v11, v12, v13, v14, v15, v16;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;

    if (a3 == 1) {
        v1 = (struct s_145100c20_0 *)this->f0x48_64;
        v2 = (void *)this->f0x8_64;
        sub_1453588a0(v1, &local_60);
        v3 = (struct s_1450fcf60_0 *)local_60;
        sub_145100c20(v1, &local_68);
        sub_1450fcf60(v3, &local_70, ((void *)(local_68)));
        if ((*(uint8_t *)&g_14ab75da9 & 1) == 0) {
            v4 = *(uint128_t *)(((char *)(v2)) + 128);
            v5 = *(uint128_t *)(((char *)(v2)) + 112);
            v6 = *(uint128_t *)(((char *)(v2)) + 96);
            v7 = *(uint128_t *)(((char *)(v2)) + 80);
            v8 = *(ptr_u *)(local_70 + 8);
            v9 = *(uint128_t *)(((char *)(v8)) + 16);
            v10 = (uint32_t)v4;
            v11 = *(uint128_t *)(((char *)(v8)) + 32);
            v12 = *(uint128_t *)(((char *)(v8)) + 48);
            v13 = v_fmuladd32x4(v12, v_shuffle32x4(v4, v4, 2, 2, 6, 6), v_fmuladd32x4(v11, v_shuffle32x4(v4, v4, 1, 1, 5, 5), v_fmuladd32x4(v9, v_shuffle32x4(v10, v10, 0, 0, 0, 0), *(uint128_u *)(((char *)(v8)) + 64))));
            v14 = (uint32_t)v5;
            v15 = (uint32_t)v6;
            v16 = (uint32_t)v7;
            *(uint128_t *)&g_14ab75e80 = v_fmuladd32x4(v12, v_shuffle32x4(v7, v7, 2, 2, 6, 6), v_fmuladd32x4(v11, v_shuffle32x4(v7, v7, 1, 1, 5, 5), v_fmul32x4(v9, v_shuffle32x4(v16, v16, 0, 0, 0, 0))));
            *(uint128_t *)&g_14ab75e90 = v_fmuladd32x4(v12, v_shuffle32x4(v6, v6, 2, 2, 6, 6), v_fmuladd32x4(v11, v_shuffle32x4(v6, v6, 1, 1, 5, 5), v_fmul32x4(v9, v_shuffle32x4(v15, v15, 0, 0, 0, 0))));
            *(uint128_t *)&g_14ab75ea0 = v_fmuladd32x4(v12, v_shuffle32x4(v5, v5, 2, 2, 6, 6), v_fmuladd32x4(v11, v_shuffle32x4(v5, v5, 1, 1, 5, 5), v_fmul32x4(v9, v_shuffle32x4(v14, v14, 0, 0, 0, 0))));
            *(uint128_t *)&g_14ab75eb0 = v13;
        }
    }
    return;
}

uint64_t class_1467139c0::vf44()
{
    return ((struct class_146713830 *)((struct class_146713830 *)this))->vf44();
}

struct class_146713830 *sub_144c5d290(uint64_t a1)
{
    struct class_146713830 *v1;

    v1 = (struct class_146713830 *)sub_144f97130(200);
    ((struct class_1463cd890 *)((struct class_1463cd890 *)v1))->ctor(((void *)(a1)));
    v1->vt = ((struct class_146713830_vtbl *)((void *)&g_146713830));
    v1->f0xa0_64 = a1 + 56;
    v1->f0xa8_8 = v1->f0xa8_8 & 0xfc;
    v1->f0xb0_64 = 0;
    v1->f0x98_64 = (uint64_t)&g_14670be20;
    *(uint128_u *)(((char *)((void *)v1)) + 184) = 0;
    return v1;
}

struct class_146713830 *sub_144c5d300(uint64_t a1, void *a2)
{
    struct class_146713830 *v1;

    v1 = ((struct class_146713830 *)(*(ptr_u *)a2));
    ((struct class_1463cd890 *)((struct class_1463cd890 *)v1))->ctor(((void *)(a1)));
    v1->vt = ((struct class_146713830_vtbl *)((void *)&g_146713830));
    v1->f0xa0_64 = a1 + 56;
    v1->f0xa8_8 = v1->f0xa8_8 & 0xfc;
    v1->f0xb0_64 = 0;
    v1->f0x98_64 = (uint64_t)&g_14670be20;
    *(uint128_u *)(((char *)((void *)v1)) + 184) = 0;
    v1->f0x10_8 = v1->f0x10_8 | 2;
    *(uint64_u *)a2 = *(uint64_u *)a2 + 208;
    return v1;
}
