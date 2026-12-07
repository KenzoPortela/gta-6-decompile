#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a99bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/vfx/vfx_14002d460.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/audio/audio_140063820.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_140113370.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/renderer/renderer_1401399d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14013a6f0.h"
#include "americas/src/sub_story/game/audio/audio_14013b5a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015c7e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/peds/peds_1401a1ca0.h"
#include "americas/src/sub_story/game/text/text_1402bc310.h"
#include "americas/src/sub_story/game/peds/peds_1402e3ec0.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140439b40.h"
#include "americas/src/sub_story/game/scene/scene_140955e40.h"
#include "americas/src/sub_story/game/audio/audio_1409e8380.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a905a0.h"
#include "americas/src/sub_story/game/system/system_140abe2f0.h"
#include "americas/src/sub_story/game/text/text_140d074e0.h"
#include "americas/src/sub_story/game/streaming/streaming_140d2e6c0.h"
#include "americas/src/sub_story/game/peds/peds_140de1f70.h"
#include "americas/src/sub_story/game/animation/animation_140e6db00.h"
#include "americas/src/sub_story/game/weapons/weapons_140faa810.h"
#include "americas/src/sub_story/game/task/ai_140fdba70.h"
#include "americas/src/sub_story/game/task/ai_14152d3e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b2a00.h"
#include "americas/src/sub_story/game/network/network_141810010.h"
#include "americas/src/sub_story/game/text/text_1418a1860.h"
#include "americas/src/sub_story/game/weapons/weapons_14194c860.h"
#include "americas/src/sub_story/game/renderer/renderer_141ce5350.h"
#include "americas/src/sub_story/game/weapons/weapons_141d16950.h"
#include "americas/src/sub_story/game/weapons/weapons_141d16b00.h"
#include "americas/src/sub_story/game/weapons/FreezeFrame.h"
#include "americas/src/sub_story/game/weapons/weapons_141d17400.h"
#include "americas/src/sub_story/game/weapons/weapons_141d17c20.h"
#include "americas/src/sub_story/game/weapons/weapons_141d17c30.h"
#include "americas/src/sub_story/game/weapons/weapons_141d17c80.h"
#include "americas/src/sub_story/game/weapons/weapons_141d183f0.h"
#include "americas/src/sub_story/game/weapons/weapons_141d18440.h"
#include "americas/src/sub_story/game/streaming/streaming_141dc3b60.h"
#include "americas/src/sub_story/game/animation/animation_142277b50.h"
#include "americas/src/sub_story/game/animation/animation_142bb1540.h"
#include "americas/src/sub_story/game/animation/animation_142bb15d0.h"
#include "americas/src/sub_story/game/renderer/renderer_142bb1b80.h"
#include "americas/src/sub_story/game/renderer/renderer_142bb1bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_143780dd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/audio/audio_144ea6770.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/game/system/system_1451fa610.h"
#include "americas/src/sub_story/game/scene/scene_145503b80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a9730.h"
#include "americas/src/sub_story/game/streaming/streaming_1457f6d10.h"
#include "americas/src/sub_story/game/streaming/streaming_1459ac3e0.h"

void sub_145a99bd0(uint64_t a1, struct class_14633cee8 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14633cee8 *)(a2))->ctor(); return;
}

struct class_14633cee8 *class_14633cee8::ctor()
{
    ((struct class_14633cef8 *)((struct class_14633cef8 *)this))->ctor();
    this->vt = ((struct class_14633cee8_vtbl *)((void *)&g_14633cee8));
    *(v256_u *)(((char *)((void *)this)) + 32) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 64) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 96) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 128) = v256(0, 0, 0, 0);
    return this;
}

struct class_14633cef8 *class_14633cef8::ctor()
{
    this->vt = ((struct class_14633cef8_vtbl *)((void *)&g_14633cef8));
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->f0x18_64 = 0;
    sub_145a99c60(this);
    return this;
}

void sub_145a99c60(struct s_145a99c60_0 *a1)
{
    struct s_145a99ca0_0 *v1;

    if (a1->f0x8_64 == 0) {
        v1 = (struct s_145a99ca0_0 *)sub_144f97130(160);
        if (v1 != NULL) {
            sub_145a99ca0(v1);
        }
        a1->f0x8_64 = (uint64_t)v1;
        *(ptr_u *)&g_14ab7f640 = v1;
    }
    return;
}

struct s_145a99ca0_0 *sub_145a99ca0(struct s_145a99ca0_0 *a1)
{
    *(uint128_u *)(((char *)((void *)a1)) + 8) = 0;
    a1->f0x18_64 = 0;
    a1->f0x0_64 = (uint64_t)a1;
    a1->f0x38_64 = (uint64_t)a1;
    a1->f0x40_8 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 32) = 0;
    a1->f0x30_32 = 0;
    a1->f0x58_64 = 127;
    a1->f0x50_64 = 0xffffffff00000000;
    a1->f0x60_32 = 0;
    a1->f0x6c_32 = 1000;
    a1->f0x70_64 = 0;
    a1->f0x78_32 = 0;
    a1->f0x88_64 = 127;
    a1->f0x80_64 = 0xffffffff00000000;
    a1->f0x90_32 = 0;
    a1->f0x9c_32 = 1000;
    sub_141d16950(a1);
    return a1;
}

uint64_t sub_145a99d30(struct s_1418a1860_1 *a1, uint32_t a2, void *a3)
{
    if (a3 == NULL || *(uint8_t *)a3 == 0 || a1 == NULL) {
        return 0;
    }
    return sub_145a99d60(a1, a3, a2 | 0x80001);
}

uint64_t sub_145a99d60(struct s_1418a1860_1 *a1, void *a2, uint32_t a3)
{
    struct class_14663bde0 *v1;
    struct s_145a99d60_32 *v2;
    uint64_t v3;
    void *v4, *v5, *v8, *v9, *v12, *v13, *v16, *v17;
    uint32_t v6, v10, v14, v18;
    struct class_14663bde0 *v7;
    struct class_14663bde0 *v11;
    struct class_14663bde0 *v15;
    struct class_14663bde0 *v19;
    uint64_t local_50;
    uint32_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;

    v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v2 = (struct s_145a99d60_32 *)v1->vt->vf10__purecall(v1, 144, 0);
    ((struct class_146636410 *)((struct class_146636410 *)v2))->ctor(a1, 0, 0);
    if (__builtin_expect(!!(((uint8_t)a3 & 0x40) != 0), 0)) {
        v2->f0x70_8 = 1;
    }
    if (__builtin_expect(!!(v2->f0x58_64 == 0), 0)) {
        v3 = 0;
    } else {
        sub_140d074e0(&local_50, ((void *)(&g_14678d1bb)));
        sub_140d074e0(&local_30, a2);
        local_48 = 0;
        sub_1451fa610(&local_40, ((struct s_140343780_0 *)(&local_30)));
        sub_1451fa610(&local_38, ((struct s_140343780_0 *)(&local_50)));
        v4 = (void *)(local_30 & 0xfffffffffffffffc);
        v5 = ((char *)(v4)) + 8;
        v6 = atomic_add32((uint64_t)v5, 0xffffffff);
        if (__builtin_expect(!!(v6 == 1), 0)) {
            v7 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v7->vt->vf12__purecall(v7, v4);
        }
        v8 = (void *)(local_50 & 0xfffffffffffffffc);
        v9 = ((char *)(v8)) + 8;
        v10 = atomic_add32((uint64_t)v9, 0xffffffff);
        if (__builtin_expect(!!(v10 == 1), 0)) {
            v11 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v11->vt->vf12__purecall(v11, v8);
        }
        v3 = ((uint64_t)(sub_141d16b00(v2, ((struct s_1401d85a0_41 *)(&local_48)), a3, 0)));
        v12 = (void *)(local_38 & 0xfffffffffffffffc);
        v13 = ((char *)(v12)) + 8;
        v14 = atomic_add32((uint64_t)v13, 0xffffffff);
        if (__builtin_expect(!!(v14 == 1), 0)) {
            v15 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v15->vt->vf12__purecall(v15, v12);
        }
        v16 = (void *)(local_40 & 0xfffffffffffffffc);
        v17 = ((char *)(v16)) + 8;
        v18 = atomic_add32((uint64_t)v17, 0xffffffff);
        if (v18 == 1) {
            v19 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v19->vt->vf12__purecall(v19, v16);
        }
    }
    sub_14503e5c0(((struct class_146568df0 *)(v2)));
    return v3;
}

void sub_145a99eb0(void)
{
    struct s_141d17140_0 *v1;

    v1 = (struct s_141d17140_0 *)sub_144f97130(320);
    sub_145a99ee0(v1);
    *(ptr_u *)&g_14ab6cc68 = v1;
    sub_141d17140(v1); return;
}

struct s_145a99ee0_0 *sub_145a99ee0(struct s_145a99ee0_0 *a1)
{
    a1->f0x0_32 = 0;
    a1->f0x4_8 = 0;
    sub_1402e3ec0(((struct s_1402e3ec0_0 *)(((char *)((void *)a1)) + 16)));
    sub_1402e3ec0(((struct s_1402e3ec0_0 *)(((char *)((void *)a1)) + 80)));
    sub_1402e3ec0(((struct s_1402e3ec0_0 *)(((char *)((void *)a1)) + 144)));
    sub_1402e3ec0(((struct s_1402e3ec0_0 *)(((char *)((void *)a1)) + 208)));
    a1->f0x118_64 = 0;
    a1->f0x120_16 = 0xffff;
    a1->f0x110_32 = 0;
    a1->f0x122_64 = 0;
    a1->f0x128_64 = 0;
    return a1;
}

int32_t sub_145a99f50(uint8_t a1)
{
    return a1 != 0 ? (uint32_t)26 : 87;
}

struct s_145a99f60_0 *sub_145a99f60(struct s_145a99f60_0 *a1)
{
    *(uint128_u *)a1 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 23) = 0;
    a1->f0x27_8 = 0;
    a1->f0x10_16 = *(uint16_u *)&g_149c3d7e8;
    a1->f0x12_16 = *(uint16_u *)&g_149c3d7e6;
    a1->f0x14_8 = *(uint8_t *)&g_149c3d7e4;
    a1->f0x15_16 = 1024;
    return a1;
}

void sub_145a99fa0(void *a1)
{
    uint64_t v1, v2;

    v1 = sub_145a99fd0();
    v2 = sub_145a99fe0();
    sub_141d17400(((char *)(a1)) + 296, (uint16_t)v2, (uint16_t)v1); return;
}

int32_t sub_145a99fd0(void)
{
    return *(uint32_u *)&g_1499fecfc;
}

int32_t sub_145a99fe0(void)
{
    return *(uint32_u *)&g_1499fecf8;
}

int8_t sub_145a99ff0(uint32_t a1)
{
    uint64_t v1, v2;
    bool v3;

    v1 = sub_144fd53c0();
    v2 = sub_140fab7f0(a1);
    v3 = (uint32_t)sub_144dc06d0((uint32_t)v2, (uint32_t)v1) < 0x2710;
    return v3;
}

void sub_145a9a020(uint32_t a1)
{
    void *v1, *v9, *v10, *v12, *v13, *v17, *v24;
    uint32_t v2, v3, v7, v14, v15, v16, v19;
    uint64_t v4, v5, v6, v8, v11, v20;
    uint128_t v18;
    v256_t v21, v22, v23;

    v1 = *(ptr_u *)&g_147c1cc18;
    v2 = *(uint32_u *)&g_147c1cc10;
    v3 = (uint32_t)sub_145503b80(a1 < 17 ? 16 : a1, 87);
    v4 = (uint64_t)v3 * 1808;
    v5 = sub_144d9c140(16, v4);
    *(uint64_u *)&g_147c1cc18 = v5;
    *(uint32_u *)&g_147c1cc10 = v3;
    if (v3 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v5 + v6))) + 8) = 0x8080808080808080;
            v6 = v6 + 1808;
        } while (v4 != v6);
    }
    if (v2 == 0) {
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            sub_144d9c130(((uint64_t)(v1))); return;
        }
        return;
    }
    v7 = v3 - 1;
    v8 = (uint64_t)v2 * 1808 + (uint64_t)v1;
    v9 = v1;
    for (;;) {
        v10 = ((char *)(v9)) + 16;
        v11 = 0;
        do {
            v12 = ((char *)(v9)) + v11;
            if (sub_overflow_s8(0, *(uint8_t *)v12)) goto continue_b13;
            v13 = ((char *)(v10)) + v11 * 112;
            v14 = *(uint64_u *)v13;
            v15 = v14 >> 7;
            for (;;) {
                v16 = v15 & v7;
                v17 = (void *)(v5 + (uint64_t)v16 * 1808);
                v18 = *(uint128_t *)v17;
                v19 = movemask8x16(v_select8x16(v18, v_neg8x16(v18), v18) & v_ne8x16(v18, 0));
                if (v19 != 0) break;
                v15 = v16 + 1;
            }
            v20 = ctz32(v19);
            *(uint8_t *)(((char *)(v17)) + v20) = (uint8_t)v14 & 0x7f;
            v21 = *(v256_u *)v13;
            v22 = *(v256_u *)(((char *)(v13)) + 32);
            v23 = *(v256_u *)(((char *)(v13)) + 64);
            v24 = ((char *)(v17)) + v20 * 112;
            *(v256_u *)(((char *)(v24)) + 96) = *(v256_u *)(((char *)(v13)) + 80);
            *(v256_u *)(((char *)(v24)) + 80) = v23;
            *(v256_u *)(((char *)(v24)) + 48) = v22;
            *(v256_u *)(((char *)(v24)) + 16) = v21;
            *(uint8_t *)v12 = 128;
        continue_b13:
            v11 = v11 + 1;
        } while (v11 != 16);
        v9 = ((char *)(v9)) + 1808;
        if ((uint64_t)v9 == v8) break;
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1))); return;
    }
    return;
}

void sub_145a9a190(void)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    if (*(uint32_u *)&g_14745173c == 0) {
        return;
    }
    sub_141d17c20();
    v1 = *(uint32_u *)&g_14745173c;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_147451740;
        v3 = (uint64_t)v1 << 2;
        do {
            sub_144fefc30(v2);
            v2 = ((char *)(v2)) + 4;
            v3 = v3 - 4;
        } while (v3 != 0);
    }
    *(uint32_u *)&g_14745173c = 0;
    return;
}

struct s_145a9a210_0 *sub_145a9a1e0(void)
{
    struct s_145a9a210_0 *v1;

    v1 = (struct s_145a9a210_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(128, 8);
    if (v1 != NULL) {
        sub_145a9a210(v1);
    }
    return v1;
}

struct s_145a9a210_0 *sub_145a9a210(struct s_145a9a210_0 *a1)
{
    a1->f0x40_32 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 32) = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 72) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 96) = v256(0, 0, 0, 0);
    return a1;
}

void sub_145a9a240(uint64_t a1, struct class_14647dcc0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14647dcc0 *)(a2))->ctor(); return;
}

void sub_145a9a250(uint64_t a1, struct class_146509be0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146509be0 *)(a2))->ctor(); return;
}

struct class_146509be0 *class_146509be0::ctor()
{
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->ctor();
    this->f0x10_32 = 0;
    this->vt = ((struct class_146509be0_vtbl *)((void *)&g_146509be0));
    this->f0x18_64 = 0;
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    sub_145a9a2a0(this);
    return this;
}

void sub_145a9a2a0(struct class_146509be0 *a1)
{
    uint64_t v1;
    void *v2;

    if (__builtin_expect(!!(a1->f0x20_16 != 0), 0)) {
        v1 = 0;
        for (;;) {
            sub_1459ac450(((void *)(*(uint64_u *)(a1->f0x18_64 + (v1 << 3)))));
            v1 = v1 + 1;
            if (v1 >= a1->f0x20_16) break;
        }
    }
    v2 = (void *)a1->f0x28_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        VCALL(v2, 0)(v2, 1);
        a1->f0x28_64 = 0;
    }
    return;
}

void sub_145a9a300(struct s_145a9a300_0 *a1, float a2, uint64_t a3)
{
    uint128_t v1;
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_128[48];
    uint8_t local_f8[52];

    if (__builtin_expect(!!(-200.0f >= a1->f0x8_f32), 0)) {
        a1->f0x8_32 = (uint32_t)sub_140fdba70(a1->f0x0_32, a1->f0x4_32);
    }
    ((struct class_1465283f0 *)((struct class_1465283f0 *)local_f8))->ctor_5();
    v1 = (uint128_t)as_u32(a2);
    *(uint64_u *)&local_f8[40] = 0;
    *(uint32_u *)&local_f8[32] = 1;
    *(uint32_u *)&local_f8[48] = 0;
    *(uint8_t *)&local_f8[36] = 1;
    local_138 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    *(ptr_u *)local_f8 = (void *)&g_146719470;
    *(uint64_u *)local_128 = 0x3f800000;
    *(uint64_u *)&local_128[8] = 0;
    *(uint64_u *)&local_128[16] = 0x3f80000000000000;
    *(uint64_u *)&local_128[24] = 0;
    *(uint64_u *)&local_128[32] = 0;
    *(uint64_u *)&local_128[40] = 0x3f800000;
    local_148 = *(uint128_t *)a1;
    sub_144ea6fe0(((struct class_1466d3c90 *)(local_f8)), &local_148, local_128, &local_138);
    sub_141d17c80(((struct s_140052c00_37 *)(local_f8)), a3);
    ((struct class_146719690 *)((struct class_146719690 *)local_f8))->dtor();
    return;
}

struct class_146187b70 *class_146187b70::ctor_18()
{
    void *v1;

    v1 = ((char *)((void *)this)) + 16;
    this->vt = ((struct class_146187b70_vtbl *)((void *)&g_146187b70));
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    sub_145a9a450(this, v1);
    this->f0x8_64 = (uint64_t)this;
    sub_141ce5350(((struct s_141ce5350_0 *)(((char *)((void *)this)) + 8)), 1);
    return this;
}

struct class_146187b70 *sub_145a9a450(struct class_146187b70 *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)class_14662f2f0__vf33;
    return a1;
}

void sub_145a9a460(uint64_t a1, struct class_1465c9470 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465c9470 *)(a2))->ctor(); return;
}

void sub_145a9a470(uint64_t a1, struct class_1465c4370 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465c4370 *)(a2))->ctor(); return;
}

struct class_1465ff510 *sub_145a9a480(void)
{
    struct class_1465ff510 *v1;

    v1 = (struct class_1465ff510 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_1465ff510 *)(v1))->ctor();
    }
    return v1;
}

struct class_1465ff510 *class_1465ff510::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_1465ff510_vtbl *)((void *)&g_1465ff510));
    this->f0x10_64 = 0;
    this->f0x18_8 = 0;
    return this;
}

void sub_145a9a4e0(void *a1)
{
    struct s_145a9a4e0_32 *v1;
    uint64_t v2, v3, v4, v5;
    uint64_t local_8;

    v1 = ((struct s_140de1f90_32 *)(*(ptr_u *)a1));
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_8 = v3;
    if (__builtin_expect(!!(v2 <= v3 && v2 + 0x1fffff >= v3), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_8 - v4;
        if (__builtin_expect(!!(((v5 > 0xffffff) | ((uint64_t)&local_8 < v4)) == 0), 0)) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = ((struct s_140de1f90_32 *)(*(ptr_u *)a1));
            v3 = local_8;
        }
    }
    sub_145a9a560(((struct s_145a9a560_0 *)(v3 + 8)), v1->f0x8_32, v1->f0x10_32, v1->f0x18_32);
    return;
}

void sub_145a9a560(struct s_145a9a560_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    struct class_1463ce850 *v1;
    struct s_1409e83a0_3 *v2;
    struct s_145a9a560_32 *v3;
    struct s_145a9a560_33 *v4;

    v1 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
    v2 = (struct s_1409e83a0_3 *)v1->vt->vf14(v1, a3, a4);
    v3 = (struct s_145a9a560_32 *)a1->f0x8_64;
    if (__builtin_expect(!!(a1->f0x20_8 != 1), 1)) {
        sub_1409e8380(((struct s_14003bdc0_0 *)(((char *)((void *)v3)) + (uint64_t)v3->f0x648_32 * 48 + 1616)), a2, v2); return;
    }
    v4 = (struct s_145a9a560_33 *)VCALL(v3, 1)(v3);
    if (v4 == NULL) {
        return;
    }
    sub_14152d3e0(((struct s_140034d40_0 *)(v4->f0x10_64)), a2, v2); return;
}

int8_t sub_145a9a5e0(void)
{
    sub_145a9a6a0();
    sub_145a9a600(2);
    return 1;
}

void sub_145a9a600(uint32_t a1)
{
    if (a1 == 2) {
        sub_145a9a610(); return;
    }
    return;
}

void sub_145a9a610(void)
{
    struct class_14633cee8 *v1;
    void *v2, *v3, *v4, *v5;

    if (__builtin_expect(!!(*(uint64_u *)&g_14ab73ae8 == 0), 0)) {
        v1 = (struct class_14633cee8 *)sub_144f97130(160);
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            v2 = ((char *)((void *)v1)) + 128;
            *(v256_u *)v2 = v256(0, 0, 0, 0);
            v3 = ((char *)((void *)v1)) + 96;
            *(v256_u *)v3 = v256(0, 0, 0, 0);
            v4 = ((char *)((void *)v1)) + 64;
            *(v256_u *)v4 = v256(0, 0, 0, 0);
            v5 = ((char *)((void *)v1)) + 32;
            *(v256_u *)v5 = v256(0, 0, 0, 0);
            *(v256_u *)v1 = v256(0, 0, 0, 0);
            ((struct class_14633cef8 *)((struct class_14633cef8 *)v1))->ctor();
            v1->vt = ((struct class_14633cee8_vtbl *)((void *)&g_14633cee8));
            *(v256_u *)v5 = v256(0, 0, 0, 0);
            *(v256_u *)v4 = v256(0, 0, 0, 0);
            *(v256_u *)v3 = v256(0, 0, 0, 0);
            *(v256_u *)v2 = v256(0, 0, 0, 0);
        }
        *(ptr_u *)&g_14ab73ae8 = v1;
    }
    return;
}

void sub_145a9a6a0(void)
{
    struct class_1463392a8 *v1;
    void *v2, *v3;

    if (*(uint64_u *)&g_147bde278 == 0) {
        v1 = (struct class_1463392a8 *)sub_144f97130(112);
        if (v1 != NULL) {
            *(v256_u *)(((char *)((void *)v1)) + 80) = v256(0, 0, 0, 0);
            v2 = ((char *)((void *)v1)) + 64;
            *(v256_u *)v2 = v256(0, 0, 0, 0);
            v3 = ((char *)((void *)v1)) + 32;
            *(v256_u *)v3 = v256(0, 0, 0, 0);
            *(v256_u *)v1 = v256(0, 0, 0, 0);
            ((struct class_14633c910 *)((struct class_14633c910 *)v1))->ctor();
            v1->vt = ((struct class_1463392a8_vtbl *)((void *)&g_1463392a8));
            *(v256_u *)v3 = v256(0, 0, 0, 0);
            sub_140e70210(v2);
            v1->f0x60_64 = 0;
            v1->f0x68_32 = 0;
        }
        *(ptr_u *)&g_147bde278 = v1;
    }
    return;
}

struct class_14633c910 *class_14633c910::ctor()
{
    this->vt = ((struct class_14633c910_vtbl *)((void *)&g_14633c910));
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->f0x18_64 = 0;
    this->sub_145a9a770();
    return this;
}

void class_14633c910::sub_145a9a770()
{
    struct s_145a99ca0_0 *v1;

    if (this->f0x8_64 == 0) {
        v1 = (struct s_145a99ca0_0 *)sub_144f97130(160);
        if (v1 != NULL) {
            sub_145a99ca0(v1);
        }
        this->f0x8_64 = (uint64_t)v1;
        *(ptr_u *)&g_147bde280 = v1;
    }
    return;
}
