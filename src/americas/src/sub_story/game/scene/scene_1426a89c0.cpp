#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1426a89c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/script/script_140194570.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d1f30.h"
#include "americas/src/sub_story/game/physics/physics_14082ee50.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/renderer/renderer_140d27cf0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179ce40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ad1b30.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa120.h"
#include "americas/src/sub_story/game/scene/scene_1452b35c0.h"

struct class_14626dbe0 *class_14626dbe0::ctor(struct s_1400016d0_33 *a2)
{
    uint128_t local_38;
    uint8_t local_28[16];

    ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->ctor();
    this->vt = ((struct class_14626dbe0_vtbl *)((void *)&g_14626dbe0));
    this->f0x10_32 = 186;
    local_38 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_38, local_28);
    sub_140872830(((struct class_14625c0a0 *)(this)), local_28, a2, 0);
    return this;
}

struct class_146293ce0 *class_146293ce0::ctor(struct s_1400016d0_33 *a2)
{
    uint128_t local_38;
    uint8_t local_28[16];

    ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->ctor();
    this->vt = ((struct class_146293ce0_vtbl *)((void *)&g_146293ce0));
    this->f0x10_32 = 154;
    local_38 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_38, local_28);
    sub_140872830(((struct class_14625c0a0 *)(this)), local_28, a2, 0);
    return this;
}

struct class_1462a2140 *class_1462a2140::ctor(struct s_1400016d0_33 *a2)
{
    uint128_t local_38;
    uint8_t local_28[16];

    ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->ctor();
    this->vt = ((struct class_1462a2140_vtbl *)((void *)&g_1462a2140));
    this->f0x10_32 = 622;
    local_38 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_38, local_28);
    sub_140872830(((struct class_14625c0a0 *)(this)), local_28, a2, 0);
    return this;
}

int32_t sub_1426a8ae0(void)
{
    return 52;
}

int8_t class_1462a2140__vf115(uint64_t a1, uint64_t a2, void *a3, void *a4)
{
    *(uint32_u *)a3 = *(uint32_u *)&g_1477bb310;
    *(uint32_u *)a4 = *(uint32_u *)&g_1477bb314;
    return 1;
}

uint128_t class_1462a2140__vf116(void)
{
    float v1;

    v1 = f32_max_x86(*(float_u *)&g_1477bb2f4, *(float_u *)&g_1477bb2fc);
    return v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v1), (uint128_t)as_u32(v1), u128(0x41f0000041f00000, 0x41f0000041f00000));
}

struct class_1462a2140 *class_1462a2140::vf140()
{
    struct class_1462a2140 *v1;

    v1 = (struct class_1462a2140 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_1462a2140 *)(v1))->ctor_2();
        sub_140872380(((struct class_14625cbb0 *)(this)), ((struct class_14625c0a0 *)(v1)), 1);
    }
    return v1;
}

uint64_t class_1462a2140__vf147(void)
{
    return (uint64_t)&g_1477bb2e0;
}

struct class_1462a2140 *class_1462a2140::ctor_2()
{
    ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->ctor();
    this->vt = ((struct class_1462a2140_vtbl *)((void *)&g_1462a2140));
    this->f0x10_32 = 622;
    return this;
}

int32_t sub_1426a8bc0(void)
{
    return 51;
}

int8_t class_1462a1bd0__vf115(uint64_t a1, uint64_t a2, void *a3, void *a4)
{
    *(uint32_u *)a3 = *(uint32_u *)&g_1477bb258;
    *(uint32_u *)a4 = *(uint32_u *)&g_1477bb25c;
    return 1;
}

uint128_t class_1462a1bd0__vf116(void)
{
    float v1;

    v1 = f32_max_x86(*(float_u *)&g_1477bb23c, *(float_u *)&g_1477bb244);
    return v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v1), (uint128_t)as_u32(v1), u128(0x41f0000041f00000, 0x41f0000041f00000));
}

int8_t class_14626ec30__vf115(uint64_t a1, uint64_t a2, void *a3, void *a4)
{
    *(uint32_u *)a3 = *(uint32_u *)&g_1477b54e8;
    *(uint32_u *)a4 = *(uint32_u *)&g_1477b54ec;
    return 1;
}

uint128_t class_14626ec30__vf116(void)
{
    float v1;

    v1 = f32_max_x86(*(float_u *)&g_1477b54cc, *(float_u *)&g_1477b54d4);
    return v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v1), (uint128_t)as_u32(v1), u128(0x41f0000041f00000, 0x41f0000041f00000));
}

uint64_t class_14626ec30__vf147(void)
{
    return (uint64_t)&g_1477b54b8;
}

int32_t sub_1426a8c80(void)
{
    return 26;
}

int8_t class_146293ce0__vf115(uint64_t a1, uint64_t a2, void *a3, void *a4)
{
    *(uint32_u *)a3 = *(uint32_u *)&g_1477b3320;
    *(uint32_u *)a4 = *(uint32_u *)&g_1477b3324;
    return 1;
}

uint128_t class_146293ce0__vf116(void)
{
    float v1;

    v1 = f32_max_x86(*(float_u *)&g_1477b3304, *(float_u *)&g_1477b330c);
    return v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v1), (uint128_t)as_u32(v1), u128(0x41f0000041f00000, 0x41f0000041f00000));
}

struct class_146293ce0 *class_146293ce0::vf140()
{
    struct class_146293ce0 *v1;

    v1 = (struct class_146293ce0 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146293ce0 *)(v1))->ctor_2();
        sub_140872380(((struct class_14625cbb0 *)(this)), ((struct class_14625c0a0 *)(v1)), 1);
    }
    return v1;
}

uint64_t class_146293ce0__vf147(void)
{
    return (uint64_t)&g_1477b32f0;
}

struct class_146293ce0 *class_146293ce0::ctor_2()
{
    ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->ctor();
    this->vt = ((struct class_146293ce0_vtbl *)((void *)&g_146293ce0));
    this->f0x10_32 = 154;
    return this;
}

int32_t sub_1426a8d60(void)
{
    return 174;
}

int32_t class_14626aae0::vf97(struct s_1400016d0_33 *a2)
{
    uint64_t v1;
    struct s_1452b35c0_0 *v2;
    struct s_1426a8d70_32 *v3;

    if (a2 == NULL) {
        sub_140d27cf0(((struct class_14626b050 *)(this)), a2);
        return 7;
    }
    if ((uint8_t)sub_144ef6160(a2) == 0) {
        sub_140d27cf0(((struct class_14626b050 *)(this)), a2);
        return 7;
    }
    v1 = sub_14179ce40(((struct class_1467149b0 *)(this)));
    if (v1 != 0) {
        v2 = (struct s_1452b35c0_0 *)sub_144f20050(a2->f0x9c_32);
        if (v2 != NULL) {
            v3 = (struct s_1426a8d70_32 *)sub_1452b35c0(v2, ((void *)(v1)));
            if (v3 != NULL) {
                v3->f0x1b8_32 = *(uint32_u *)&g_14abbef40;
            }
        }
    }
    sub_140d27cf0(((struct class_14626b050 *)(this)), a2);
    return 7;
}

int8_t class_14626aae0__vf115(uint64_t a1, uint64_t a2, void *a3, void *a4)
{
    *(uint32_u *)a3 = *(uint32_u *)&g_1477b3268;
    *(uint32_u *)a4 = *(uint32_u *)&g_1477b326c;
    return 1;
}

uint128_t class_14626aae0__vf116(void)
{
    float v1;

    v1 = f32_max_x86(*(float_u *)&g_1477b324c, *(float_u *)&g_1477b3254);
    return v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v1), (uint128_t)as_u32(v1), u128(0x41f0000041f00000, 0x41f0000041f00000));
}

uint64_t class_14626aae0__vf147(void)
{
    return (uint64_t)&g_1477b3238;
}

int32_t sub_1426a8e50(void)
{
    return 183;
}

uint64_t class_14626e150__vf147(void)
{
    return (uint64_t)&g_1477b5348;
}

int32_t sub_1426a8e70(void)
{
    return 178;
}

int32_t class_14626dbe0::vf86(struct s_1400016d0_33 *a2)
{
    uint64_t v1, v4, v6, v12;
    uint32_t v2, v5, v8, v9;
    struct s_1426a8e80_32 *v3;
    struct s_1426a8e80_33 *v7;
    void *v10;
    struct s_1426a8e80_34 *v11;

    v1 = ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->vf86(a2);
    if ((uint32_t)v1 > 7) {
        return v1;
    }
    v2 = a2->f0x9c_32;
    v3 = (struct s_1426a8e80_32 *)sub_144dd7540(v2);
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v4 = v3->f0x898_64;
    }
    v5 = this->f0xf0_32;
    v6 = (uint64_t)v5 & 0x1ffff;
    if (v6 == 0x1ffff) {
        return 1;
    }
    v7 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3))));
    if (v7 == NULL) {
        return 1;
    }
    v8 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
    if (((v8 >> 17) & 0x3ff) != v5 >> 22) {
        return 1;
    }
    v9 = v7->f0x30_32;
    if ((v8 & v9) != v9) {
        return 1;
    }
    v10 = (void *)v7->f0x0_64;
    if (v10 == NULL) {
        return 1;
    }
    v11 = (struct s_1426a8e80_34 *)sub_144dd7540(*(uint32_u *)(((char *)(v10)) + (uint32_t)v6 * v7->f0x8_32 + 156));
    if (v11 == NULL) {
        return 1;
    }
    v12 = v11->f0x898_64;
    if (v12 == 0) {
        return 1;
    }
    if (__builtin_expect(!!(v12 == v4), 0)) {
        return 355;
    }
    if (((uint64_t)(sub_144de6230(v2))) == v12) {
        return 356;
    }
    return 1;
}

int32_t class_14626dbe0::vf97(struct s_1400016d0_33 *a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v6, v7;
    struct s_1426a8f70_32 *v3;
    struct s_1452b35c0_0 *v8;
    struct s_1426a8f70_33 *v9;

    if (a2 == NULL) {
        sub_140d27cf0(((struct class_14626b050 *)(this)), a2);
        return 7;
    }
    if ((uint8_t)sub_144ef6160(a2) == 0) {
        sub_140d27cf0(((struct class_14626b050 *)(this)), a2);
        return 7;
    }
    v1 = this->f0xf0_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        sub_140d27cf0(((struct class_14626b050 *)(this)), a2);
        return 7;
    }
    v3 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        sub_140d27cf0(((struct class_14626b050 *)(this)), a2);
        return 7;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        sub_140d27cf0(((struct class_14626b050 *)(this)), a2);
        return 7;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        sub_140d27cf0(((struct class_14626b050 *)(this)), a2);
        return 7;
    }
    v6 = v3->f0x0_64;
    if (v6 != 0) {
        v7 = (uint32_t)v2 * v3->f0x8_32;
        v8 = (struct s_1452b35c0_0 *)sub_144f20050(a2->f0x9c_32);
        if (v8 != NULL) {
            v9 = (struct s_1426a8f70_33 *)sub_1452b35c0(v8, ((void *)(v6 + v7)));
            if (v9 != NULL) {
                v9->f0x1b8_32 = *(uint32_u *)&g_14abbef40;
            }
        }
    }
    sub_140d27cf0(((struct class_14626b050 *)(this)), a2);
    return 7;
}

int8_t class_14626dbe0__vf115(uint64_t a1, uint64_t a2, void *a3, void *a4)
{
    *(uint32_u *)a3 = *(uint32_u *)&g_1477b5208;
    *(uint32_u *)a4 = *(uint32_u *)&g_1477b520c;
    return 1;
}

uint128_t class_14626dbe0__vf116(void)
{
    float v1;

    v1 = f32_max_x86(*(float_u *)&g_1477b51ec, *(float_u *)&g_1477b51f4);
    return v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v1), (uint128_t)as_u32(v1), u128(0x41f0000041f00000, 0x41f0000041f00000));
}

struct class_14626dbe0 *class_14626dbe0::vf140()
{
    struct class_14626dbe0 *v1;

    v1 = (struct class_14626dbe0 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_14626dbe0 *)(v1))->ctor_2();
        sub_140872380(((struct class_14625cbb0 *)(this)), ((struct class_14625c0a0 *)(v1)), 1);
    }
    return v1;
}

uint64_t class_14626dbe0__vf147(void)
{
    return (uint64_t)&g_1477b51d8;
}

struct class_14626dbe0 *class_14626dbe0::ctor_2()
{
    ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->ctor();
    this->vt = ((struct class_14626dbe0_vtbl *)((void *)&g_14626dbe0));
    this->f0x10_32 = 186;
    return this;
}
