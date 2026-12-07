#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1448089d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/physics/physics_140038160.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/physics/physics_1402c15c0.h"
#include "americas/src/sub_story/game/physics/physics_14037c890.h"
#include "americas/src/sub_story/game/physics/physics_14037cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/control/control_1406f8830.h"
#include "americas/src/sub_story/game/peds/peds_1407e00f0.h"
#include "americas/src/sub_story/game/scene/scene_1409934b0.h"
#include "americas/src/sub_story/game/physics/physics_1409e33a0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a9cf50.h"
#include "americas/src/sub_story/game/peds/peds_140ba7f60.h"
#include "americas/src/sub_story/game/renderer/renderer_140c3f380.h"
#include "americas/src/sub_story/game/task/ai_140cf0be0.h"
#include "americas/src/sub_story/game/script/script_140e11390.h"
#include "americas/src/sub_story/game/animation/animation_1411069c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14111a5f0.h"
#include "americas/src/sub_story/game/physics/physics_14124ba30.h"
#include "americas/src/sub_story/game/physics/physics_14172afb0.h"
#include "americas/src/sub_story/game/streaming/streaming_1423d0c70.h"
#include "americas/src/sub_story/game/task/ai_14415bdc0.h"
#include "americas/src/sub_story/game/task/ai_14415be90.h"
#include "americas/src/sub_story/game/camera/camera_14415c380.h"
#include "americas/src/sub_story/game/camera/camera_14415c3a0.h"
#include "americas/src/sub_story/game/physics/physics_1448088c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144e3f350.h"
#include "americas/src/sub_story/game/system/system_144e3f360.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/network_14512ae40.h"
#include "americas/src/sub_story/game/network/network_14522d750.h"
#include "americas/src/sub_story/game/task/ai_1453de3f0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

struct class_14667f4d0 *sub_1448089d0(void)
{
    struct class_14667f4d0 *v1;

    v1 = (struct class_14667f4d0 *)sub_144f97130(208);
    if (v1 != NULL) {
        ((struct class_14667f4d0 *)(v1))->ctor_3();
    }
    return v1;
}

struct class_14667f540 *sub_144808a00(void)
{
    struct class_14667f540 *v1;

    v1 = (struct class_14667f540 *)sub_144f97130(184);
    if (v1 != NULL) {
        ((struct class_14667f540 *)(v1))->ctor_3();
    }
    return v1;
}

void sub_144808a30(void *a1, struct class_14667f540 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14667f540 *)(a2))->ctor(a1); return;
}

void sub_144808a50(void)
{
    uint64_t v1;

    if (*(uint8_t *)&g_149e4f948 == 1) {
        v1 = *(uint64_u *)&g_149e4f938;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}

struct class_14667f600 *sub_144808a70(void)
{
    struct class_14667f600 *v1;

    v1 = (struct class_14667f600 *)sub_144f97130(56);
    if (v1 != NULL) {
        ((struct class_14667f600 *)(v1))->ctor_3();
    }
    return v1;
}

struct class_14667f650 *sub_144808aa0(void)
{
    struct class_14667f650 *v1;

    v1 = (struct class_14667f650 *)sub_144f97130(72);
    if (v1 != NULL) {
        ((struct class_14667f650 *)(v1))->ctor_3();
    }
    return v1;
}

struct class_14667f6a0 *sub_144808ad0(void)
{
    struct class_14667f6a0 *v1;

    v1 = (struct class_14667f6a0 *)sub_144f97130(72);
    if (v1 != NULL) {
        ((struct class_14667f6a0 *)(v1))->ctor_3();
    }
    return v1;
}

struct class_14667f6f0 *sub_144808b00(void)
{
    struct class_14667f6f0 *v1;

    v1 = (struct class_14667f6f0 *)sub_144f97130(56);
    if (v1 != NULL) {
        ((struct class_14667f6f0 *)(v1))->ctor_3();
    }
    return v1;
}

void sub_144808b30(void *a1, struct class_14667f6f0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14667f6f0 *)(a2))->ctor(a1); return;
}

void sub_144808b50(void)
{
    void *v1, *v4, *v6, *v7;
    uint32_t v2, v11;
    uint64_t v3, v5;
    struct s_144e3f360_0 *v8;
    struct s_140993d40_0 *v9;
    struct s_144808b50_32 *v10;

    v1 = *(ptr_u *)&g_149e4fa88;
    v2 = *(uint32_u *)&g_149e4fa80;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 528 + (uint64_t)v1;
        v4 = ((char *)(v1)) + 40;
        do {
            v5 = 0;
            v6 = v4;
            do {
                v7 = ((char *)(v1)) + v5;
                if (sub_overflow_s8(0, *(uint8_t *)v7)) goto continue_b11;
                *(uint8_t *)v7 = 128;
                v8 = ((struct s_140034e90_1 *)(*(ptr_u *)v6));
                if (v8 != NULL) {
                    sub_144e3f350(v8);
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v8, 64);
                }
                v9 = ((struct class_146699e40 *)(*(ptr_u *)(((char *)(v6)) - 8)));
                if (v9 != NULL) {
                    sub_140993d40(v9);
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v9, 224);
                }
                v10 = ((struct s_1400189b0_35 *)(*(ptr_u *)(((char *)(v6)) - 16)));
                if (v10 == NULL) goto continue_b11;
                v11 = atomic_add32((uint64_t)&v10->f0x10_32, 0xffffffff);
                if (v11 == 1) {
                    VCALL(v10, 0)(v10, 1);
                }
            continue_b11:
                v5 = v5 + 1;
                v6 = ((char *)(v6)) + 32;
            } while (v5 != 16);
            v1 = ((char *)(v1)) + 528;
            v4 = ((char *)(v4)) + 528;
        } while ((uint64_t)v1 != v3);
        v1 = *(ptr_u *)&g_149e4fa88;
    }
    *(uint32_u *)&g_149e4fa84 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_149e4fa80 = 0;
    *(uint64_u *)&g_149e4fa88 = 0;
    return;
}

struct class_14659e650 *sub_144808c50(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146d7f1b8));
}

struct s_144808ce0_0 *sub_144808c60(void)
{
    struct s_144808ce0_0 *v1;

    v1 = (struct s_144808ce0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(104, 8);
    if (v1 != NULL) {
        sub_144808ce0(v1);
    }
    return v1;
}

void sub_144808c90(uint64_t a1, struct s_144808ce0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_144808ce0(a2); return;
}

uint64_t sub_144808ca0(uint64_t a1, void *a2)
{
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)(a2)) + 64)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)(a2)) + 48)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)(a2)) + 32)));
    return sub_1403c9020(((struct s_140008d40_0 *)(((char *)(a2)) + 16)));
}

struct s_144808ce0_0 *sub_144808ce0(struct s_144808ce0_0 *a1)
{
    a1->f0x0_32 = 0;
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)a1)) + 16)), 0, 0);
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)a1)) + 32)), 0, 0);
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)a1)) + 48)), 0, 0);
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)a1)) + 64)), 0, 0);
    a1->f0x58_32 = 1;
    return a1;
}

struct class_14667f6f0 *class_14667f6f0::ctor(void *a2)
{
    ((struct class_14667f5b0 *)((struct class_14667f5b0 *)this))->ctor(a2);
    this->vt = ((struct class_14667f6f0_vtbl *)((void *)&g_14667f6f0));
    sub_140038160(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 32);
    return this;
}

struct class_14667f6f0 *class_14667f6f0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 56);
    }
    return this;
}

int32_t class_14667f6f0::vf2()
{
    uint64_t v1;
    int64_t v2;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;

    local_34 = (uint32_t)sub_144809100(((struct class_14667f2a0 *)(this)));
    local_30 = this->f0x28_16;
    sub_144809190(&local_34, ((struct s_1453de3f0_1 *)(&local_30)), 4);
    if ((int32_t)local_30 >= 1) {
        v1 = 0;
        v2 = 0;
        do {
            local_2c = (uint32_t)sub_144809200(((struct s_1453de3f0_1 *)(this->f0x20_64 + v1)));
            sub_144809190(&local_34, ((struct s_1453de3f0_1 *)(&local_2c)), 4);
            v2 = v2 + 1;
            v1 = v1 + 4;
        } while (v2 < (int32_t)local_30);
    }
    return local_34;
}

void sub_144808e40(uint64_t a1, uint64_t a2, struct s_144808e40_2 *a3)
{
    uint64_t v1;

    v1 = a3->f0x0_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a3->f0x0_64 = 0;
    a3->f0x8_32 = 0;
    return;
}

void sub_144808e70(uint64_t a1, uint64_t a2, void *a3, void *a4)
{
    *(uint32_u *)a3 = 0x7f7fffff;
    *(uint32_u *)a4 = 0xff7fffff;
    return;
}

int32_t class_14667f6f0::vf7(uint64_t a2, uint32_t a3, uint64_t a4)
{
    uint128_t xmm6;
    uint128_t ymm6h;
    uint64_t v1, v5, v9;
    uint8_t v2;
    uint32_t v3;
    v256_t v4, v6, v7, v8, v12, v13, v14, v16, v17, v18, v19;
    uint128_t v10, v11, v15;

    v1 = this->f0x20_64 + ((uint64_t)a3 << 2);
    v2 = *(uint8_t *)(v1 + 1);
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = concat256_128(ymm6h, xmm6);
        v5 = (uint32_t)((uint64_t)v2 + 7) & 0xfffffff8;
        v6 = zext256_64((uint64_t)v2 - 1);
        v7 = zext256_8(*(uint8_t *)v1);
        v8 = xor256(v_shuffle64x4(v6, v6, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v9 = 0;
        v10 = u128(0x300000002, 0x100000000);
        v11 = u128(0x700000006, 0x500000004);
        do {
            v12 = v_shuffle64x4(zext256_64(v9), zext256_64(v9), 0, 0, 0, 0);
            v13 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v12, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v8)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v12, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v8)));
            v14 = xor256(v_shuffle64x4(v13, v13, 0, 2, 1, 3), v_eq32x8(v4, v4));
            v15 = ((uint128_t)v_truncsats32to16x4(extract128_256(v14, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v14));
            v16 = concat256_128(v11, v10);
            v17 = v_add32x8(v16, v_shuffle32x8(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0));
            v18 = v_add32x8(v16, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
            v19 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v15, v15, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v9,   a4,   trunc128_256(v19),   trunc128_256(v17),   extract128_256(v19, 128),   extract128_256(v17, 128));
            v9 = v9 + 8;
            v10 = trunc128_256(v18);
            v11 = extract128_256(v18, 128);
        } while (v5 != v9);
        v3 = v2;
    }
    return v3;
}

struct class_14667f6f0 *class_14667f6f0::vf8()
{
    struct class_14667f6f0 *v1;

    v1 = (struct class_14667f6f0 *)sub_144f97130(56);
    if (v1 != NULL) {
        ((struct class_14667f6f0 *)(v1))->ctor_2(this);
    }
    return v1;
}

uint64_t class_14667f6f0__vf9(void)
{
    return (uint64_t)&g_149e4f9f8;
}

struct class_14667f6f0 *class_14667f6f0::ctor_2(struct class_14667f6f0 *a2)
{
    uint16_t v1, v6;
    uint64_t v2, v3, v4, v8, v9;
    void *v5, *v7;

    ((struct class_14667f5b0 *)((struct class_14667f5b0 *)this))->ctor_2(((struct class_14667f5b0 *)(a2)));
    this->vt = ((struct class_14667f6f0_vtbl *)((void *)&g_14667f6f0));
    this->f0x20_64 = 0;
    this->f0x28_32 = 0;
    v1 = a2->f0x28_16;
    if (v1 == 0) {
        return this;
    }
    this->f0x28_16 = v1;
    this->f0x2a_16 = v1;
    v2 = (uint32_t)v1 << 2;
    v3 = sub_144d9c140(1, v2);
    v4 = 0;
    do {
        v5 = (void *)(v3 + v4);
        if (v5 != NULL) {
            sub_140c3f6a0(v5);
        }
        v4 = v4 + 4;
    } while (v2 != v4);
    this->f0x20_64 = v3;
    v6 = this->f0x28_16;
    if (v6 != 0) {
        v7 = (void *)a2->f0x20_64;
        v8 = (uint32_t)v6 << 2;
        v9 = 0;
        do {
            *(uint32_u *)(v3 + v9) = *(uint32_u *)(((char *)(v7)) + v9);
            v9 = v9 + 4;
        } while (v8 != v9);
    }
    return this;
}

struct class_14667f5b0 *class_14667f5b0::ctor_2(struct class_14667f5b0 *a2)
{
    uint16_t v1, v3;
    uint64_t v2, v5, v6;
    void *v4;

    this->vt = ((struct class_14667f5b0_vtbl *)((void *)&g_14667f5b0));
    this->f0x8_32 = a2->f0x8_32;
    this->f0x10_64 = 0;
    this->f0x18_32 = 0;
    v1 = a2->f0x18_16;
    if (v1 != 0) {
        this->f0x18_16 = v1;
        this->f0x1a_16 = v1;
        v2 = sub_144d9c140(4, (uint32_t)v1 << 3);
        this->f0x10_64 = v2;
        v3 = this->f0x18_16;
        if (v3 != 0) {
            v4 = (void *)a2->f0x10_64;
            v5 = (uint32_t)v3 << 3;
            v6 = 0;
            do {
                *(uint64_u *)(v2 + v6) = *(uint64_u *)(((char *)(v4)) + v6);
                v6 = v6 + 8;
            } while (v5 != v6);
        }
    }
    return this;
}

int32_t sub_144809100(struct s_144809100_0 *a1)
{
    uint64_t v1;
    int64_t v2;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;

    local_34 = 0;
    local_30 = a1->f0x18_16;
    sub_144809190(&local_34, ((struct s_1453de3f0_1 *)(&local_30)), 4);
    if ((int32_t)local_30 >= 1) {
        v1 = 0;
        v2 = 0;
        do {
            local_2c = (uint32_t)sub_1448091b0(((struct s_1453de3f0_1 *)(a1->f0x10_64 + v1)));
            sub_144809190(&local_34, ((struct s_1453de3f0_1 *)(&local_2c)), 4);
            v2 = v2 + 1;
            v1 = v1 + 8;
        } while (v2 < (int32_t)local_30);
    }
    return local_34;
}

void sub_144809190(void *a1, struct s_1453de3f0_1 *a2, uint32_t a3)
{
    *(uint32_u *)a1 = (uint32_t)sub_1407e0400(*(uint32_u *)a1, a2, a3);
    return;
}

int32_t sub_1448091b0(struct s_1453de3f0_1 *a1)
{
    uint32_t local_14;

    local_14 = 0;
    sub_144809190(&local_14, a1, 4);
    sub_144809190(&local_14, ((struct s_1453de3f0_1 *)(((char *)((void *)a1)) + 4)), 4);
    return local_14;
}

int32_t sub_144809200(struct s_1453de3f0_1 *a1)
{
    uint32_t local_14;

    local_14 = 0;
    sub_144809190(&local_14, a1, 1);
    sub_144809190(&local_14, ((struct s_1453de3f0_1 *)(((char *)((void *)a1)) + 1)), 1);
    return local_14;
}

void class_14667f6f0::dtor()
{
    uint64_t v1;

    this->vt = ((struct class_14667f6f0_vtbl *)((void *)&g_14667f6f0));
    class_14667f6f0__vf1(this);
    if (this->f0x2a_16 != 0) {
        v1 = this->f0x20_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    ((struct class_14667f5b0 *)((struct class_14667f5b0 *)this))->ctor_3(); return;
}

void class_14667f5b0::ctor_3()
{
    uint64_t v1;

    this->vt = ((struct class_14667f5b0_vtbl *)((void *)&g_14667f5b0));
    if (this->f0x1a_16 != 0) {
        v1 = this->f0x10_64;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}

struct class_14667f6f0 *class_14667f6f0::ctor_3()
{
    ((struct class_14667f5b0 *)((struct class_14667f5b0 *)this))->ctor_4(3);
    this->vt = ((struct class_14667f6f0_vtbl *)((void *)&g_14667f6f0));
    this->f0x20_64 = 0;
    this->f0x28_32 = 0;
    return this;
}

struct class_14667f5b0 *class_14667f5b0::ctor_4(uint32_t a2)
{
    this->vt = ((struct class_14667f5b0_vtbl *)((void *)&g_14667f5b0));
    this->f0x8_32 = a2;
    this->f0x10_64 = 0;
    this->f0x18_32 = 0;
    return this;
}

struct class_14667f6a0 *class_14667f6a0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 72);
    }
    return this;
}

int32_t class_14667f6a0::vf1()
{
    this->f0x28_16 = 0;
    this->f0x38_16 = 0;
    return 0;
}

int32_t class_14667f6a0::vf2()
{
    int32_t v1, v3;
    int64_t v2, v6, v8;
    uint64_t v4, v5, v7;
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_44;

    local_48 = (uint32_t)sub_144809100(((struct class_14667f2a0 *)(this)));
    local_44 = this->f0x28_16;
    sub_144809190(&local_48, ((struct s_1453de3f0_1 *)(&local_44)), 4);
    v1 = local_44;
    if (v1 >= 1) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = this->f0x20_64 + (v2 << 4);
            local_4c = *(uint16_u *)(v4 + 8);
            sub_144809190(&local_48, ((struct s_1453de3f0_1 *)(&local_4c)), 4);
            if ((int32_t)local_4c < 1) goto continue_b6;
            v5 = 0;
            v6 = 0;
            do {
                sub_144809190(&local_48, ((struct s_1453de3f0_1 *)(*(uint64_u *)v4 + v5)), 4);
                v6 = v6 + 1;
                v5 = v5 + 4;
            } while (v6 < (int32_t)local_4c);
            v3 = local_44;
        continue_b6:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    local_4c = this->f0x38_16;
    sub_144809190(&local_48, ((struct s_1453de3f0_1 *)(&local_4c)), 4);
    if ((int32_t)local_4c >= 1) {
        v7 = 0;
        v8 = 0;
        do {
            sub_144809190(&local_48, ((struct s_1453de3f0_1 *)(this->f0x30_64 + v7)), 4);
            v8 = v8 + 1;
            v7 = v7 + 4;
        } while (v8 < (int32_t)local_4c);
    }
    sub_144809190(&local_48, ((struct s_1453de3f0_1 *)(((char *)((void *)this)) + 64)), 1);
    return local_48;
}

void class_14667f6a0::vf5(uint64_t a2, struct s_140a9d040_1 *a3)
{
    uint64_t v1, v4, v5, v13, v15, v16;
    uint16_t v2, v7, v9;
    struct s_144809490_32 *v3;
    void *v6, *v8, *v10, *v11;
    uint32_t v12, v17, v18;
    bool v14;

    v1 = a3->f0x0_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a3->f0x0_64 = 0;
    a3->f0x8_32 = 0;
    v2 = this->f0x28_16;
    if (v2 == 0) {
        return;
    }
    v3 = (struct s_144809490_32 *)this->f0x20_64;
    v4 = ((uint32_t)v2 << 4) + (uint64_t)v3;
    v5 = 0;
    v6 = NULL;
    v7 = 0;
    v8 = NULL;
    do {
        v9 = v3->f0x8_16;
        if (v9 == 0) goto continue_b18;
        v10 = (void *)v3->f0x0_64;
        v11 = ((char *)(v10)) + ((uint64_t)v9 << 2);
        do {
            v12 = *(uint32_u *)v10;
            v13 = (uint16_t)v5;
            v14 = (uint16_t)v5 == 0;
            if (!v14) {
                v15 = v13 << 2;
                v16 = 0;
                do {
                    if (*(uint32_u *)(((char *)(v6)) + v16) == v12) goto continue_b17;
                    v16 = v16 + 4;
                } while (v15 != v16);
            }
            if ((uint16_t)v5 == v7) {
                v8 = (void *)sub_144d9c140(4, ((uint64_t)v7 << 2) + 64);
                if (!v14) {
                    memcpy(v8, v6, v13 << 2);
                }
                if (v6 != NULL) {
                    sub_144d9c130(((uint64_t)(v6)));
                }
                v17 = (uint32_t)v7 + 16;
                a3->f0xa_16 = v17;
                a3->f0x0_64 = (uint64_t)v8;
                v5 = a3->f0x8_16;
                v13 = v5;
                v7 = v17;
            }
            v18 = (uint32_t)v5 + 1;
            a3->f0x8_16 = v18;
            *(uint32_u *)(((char *)(v8)) + (v13 << 2)) = v12;
            v5 = v18;
            v6 = v8;
        continue_b17:
            v10 = ((char *)(v10)) + 4;
        } while (v10 != v11);
    continue_b18:
        v3 = ((struct s_140040120_33 *)(((char *)((void *)v3)) + 16));
    } while ((uint64_t)v3 != v4);
    return;
}

struct class_14667f6a0 *class_14667f6a0::vf8()
{
    struct class_14667f6a0 *v1;

    v1 = (struct class_14667f6a0 *)sub_144f97130(72);
    if (v1 != NULL) {
        ((struct class_14667f6a0 *)(v1))->ctor_2(this);
    }
    return v1;
}

uint64_t class_14667f6a0__vf9(void)
{
    return (uint64_t)&g_149e4f9c0;
}

struct class_14667f6a0 *class_14667f6a0::ctor_2(struct class_14667f6a0 *a2)
{
    uint16_t v1, v6, v9, v10, v11, v12, v18, v20;
    uint64_t v2, v4, v8, v13, v14, v16, v17, v19, v22, v23;
    struct s_144809620_32 *v3;
    void *v5, *v15, *v21;
    struct s_144809620_33 *v7;

    ((struct class_14667f5b0 *)((struct class_14667f5b0 *)this))->ctor_2(((struct class_14667f5b0 *)(a2)));
    this->vt = ((struct class_14667f6a0_vtbl *)((void *)&g_14667f6a0));
    this->f0x20_64 = 0;
    this->f0x28_32 = 0;
    v1 = a2->f0x28_16;
    if (v1 != 0) {
        this->f0x28_16 = v1;
        this->f0x2a_16 = v1;
        v2 = (uint32_t)v1 << 4;
        v3 = (struct s_144809620_32 *)sub_144d9c140(8, v2);
        v4 = 0;
        do {
            v5 = ((char *)((void *)v3)) + v4;
            if (v5 != NULL) {
                *(uint64_u *)v5 = 0;
                *(uint32_u *)(((char *)(v5)) + 8) = 0;
            }
            v4 = v4 + 16;
        } while (v2 != v4);
        this->f0x20_64 = (uint64_t)v3;
        v6 = this->f0x28_16;
        if (v6 != 0) {
            v7 = (struct s_144809620_33 *)a2->f0x20_64;
            v8 = ((uint32_t)v6 << 4) + (uint64_t)v7;
            do {
                if ((void *)v3 == v7) goto continue_b16;
                v10 = v7->f0x8_16;
                v9 = v3->f0x8_16;
                if (__builtin_expect(!!(v9 == v10 || v3->f0xa_16 == 0), 0)) {
                    v11 = v9;
                    v12 = v10;
                } else {
                    v13 = v3->f0x0_64;
                    if (__builtin_expect(!!(v13 == 0), 1)) {
                        v11 = v9;
                        v12 = v10;
                    } else {
                        sub_144d9c130(v13);
                        v11 = v3->f0x8_16;
                        v12 = v7->f0x8_16;
                    }
                }
                if (__builtin_expect(!!(v11 == v12), 0)) {
                    v14 = v3->f0x0_64;
                } else {
                    v3->f0x8_16 = v12;
                    v3->f0xa_16 = v12;
                    if (__builtin_expect(!!(v12 == 0), 0)) {
                        v3->f0x0_64 = 0;
                        goto continue_b16;
                    }
                    v14 = sub_144d9c140(4, (uint32_t)v12 << 2);
                    v3->f0x0_64 = v14;
                    v12 = v3->f0x8_16;
                }
                if (v12 == 0) goto continue_b16;
                v15 = (void *)v7->f0x0_64;
                v16 = (uint32_t)v12 << 2;
                v17 = 0;
                do {
                    *(uint32_u *)(v14 + v17) = *(uint32_u *)(((char *)(v15)) + v17);
                    v17 = v17 + 4;
                } while (v16 != v17);
            continue_b16:
                v7 = ((struct s_140040120_33 *)(((char *)((void *)v7)) + 16));
                v3 = ((struct s_140123730_33 *)(((char *)((void *)v3)) + 16));
            } while ((uint64_t)v7 != v8);
        }
    }
    this->f0x30_64 = 0;
    this->f0x38_32 = 0;
    v18 = a2->f0x38_16;
    if (v18 != 0) {
        this->f0x38_16 = v18;
        this->f0x3a_16 = v18;
        v19 = sub_144d9c140(4, (uint32_t)v18 << 2);
        this->f0x30_64 = v19;
        v20 = this->f0x38_16;
        if (v20 != 0) {
            v21 = (void *)a2->f0x30_64;
            v22 = (uint32_t)v20 << 2;
            v23 = 0;
            do {
                *(uint32_u *)(v19 + v23) = *(uint32_u *)(((char *)(v21)) + v23);
                v23 = v23 + 4;
            } while (v22 != v23);
        }
    }
    this->f0x40_8 = a2->f0x40_8;
    return this;
}

void class_14667f6a0::dtor()
{
    uint64_t v1, v4, v5, v7;
    uint16_t v2;
    void *v3, *v6;

    this->vt = ((struct class_14667f6a0_vtbl *)((void *)&g_14667f6a0));
    this->vf1();
    if (this->f0x3a_16 != 0) {
        v1 = this->f0x30_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    v2 = this->f0x2a_16;
    if (v2 == 0) {
        ((struct class_14667f5b0 *)((struct class_14667f5b0 *)this))->ctor_3(); return;
    }
    v3 = (void *)this->f0x20_64;
    v4 = (uint32_t)v2 << 4;
    v5 = 0;
    do {
        v6 = ((char *)(v3)) + v5;
        if (*(uint16_u *)(((char *)(v6)) + 10) == 0) goto continue_b8;
        v7 = *(uint64_u *)v6;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
    continue_b8:
        v5 = v5 + 16;
    } while (v4 != v5);
    if (v3 != NULL) {
        sub_144d9c130(((uint64_t)(v3)));
    }
    ((struct class_14667f5b0 *)((struct class_14667f5b0 *)this))->ctor_3(); return;
}

struct class_14667f6a0 *class_14667f6a0::ctor_3()
{
    ((struct class_14667f5b0 *)((struct class_14667f5b0 *)this))->ctor_4(4);
    this->vt = ((struct class_14667f6a0_vtbl *)((void *)&g_14667f6a0));
    this->f0x20_64 = 0;
    this->f0x28_32 = 0;
    this->f0x30_64 = 0;
    this->f0x38_32 = 0;
    return this;
}

struct class_14667f650 *class_14667f650::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 72);
    }
    return this;
}

void class_14667f650::vf1()
{
    this->f0x38_16 = 0;
    return;
}

int32_t class_14667f650::vf2()
{
    uint16_t v1;
    struct s_1448098d0_32 *v2;
    uint64_t v3, v6, v9, v10;
    uint32_t v4, v7;
    struct s_1453de3f0_1 *v5;
    struct s_1453de3f0_1 *v8;
    int64_t v11;
    uint8_t local_40[4];
    uint32_t local_3c;

    local_3c = (uint32_t)sub_144809100(((struct class_14667f2a0 *)(this)));
    v1 = this->f0x28_16;
    *(uint32_u *)local_40 = v1;
    sub_144809190(&local_3c, ((struct s_1453de3f0_1 *)(local_40)), 4);
    if (v1 != 0) {
        v2 = (struct s_1448098d0_32 *)this->f0x20_64;
        v3 = (uint64_t)v1 * 120 + (uint64_t)v2;
        do {
            *(uint32_u *)local_40 = v2->f0x34_32;
            sub_144809190(&local_3c, ((struct s_1453de3f0_1 *)(local_40)), 4);
            v4 = v2->f0x34_32;
            if (v4 != 0) {
                v5 = (struct s_1453de3f0_1 *)v2->f0x38_64;
                v6 = (uint64_t)v4 << 4;
                do {
                    sub_144809190(&local_3c, v5, 16);
                    v5 = ((struct s_1453de3f0_1 *)(((char *)((void *)v5)) + 16));
                    v6 = v6 - 16;
                } while (v6 != 0);
            }
            *(uint32_u *)local_40 = v2->f0x44_32;
            sub_144809190(&local_3c, ((struct s_1453de3f0_1 *)(local_40)), 4);
            v7 = v2->f0x44_32;
            if (v7 == 0) goto continue_1448099b2;
            v8 = (struct s_1453de3f0_1 *)v2->f0x48_64;
            v9 = (uint64_t)v7 << 4;
            do {
                sub_144809190(&local_3c, v8, 16);
                v8 = ((struct s_1453de3f0_1 *)(((char *)((void *)v8)) + 16));
                v9 = v9 - 16;
            } while (v9 != 0);
        continue_1448099b2:
            *(uint8_t *)local_40 = 0;
            sub_144809190(&local_3c, ((struct s_1453de3f0_1 *)(local_40)), 1);
            *(uint8_t *)local_40 = v2->f0x64_8;
            sub_144809190(&local_3c, ((struct s_1453de3f0_1 *)(local_40)), 1);
            v2 = ((struct s_1448098d0_32 *)(((char *)((void *)v2)) + 120));
        } while ((uint64_t)v2 != v3);
    }
    *(uint32_u *)local_40 = this->f0x38_16;
    sub_144809190(&local_3c, ((struct s_1453de3f0_1 *)(local_40)), 4);
    if (*(int32_u *)local_40 >= 1) {
        v10 = 0;
        v11 = 0;
        do {
            sub_144809190(&local_3c, ((struct s_1453de3f0_1 *)(this->f0x30_64 + v10)), 16);
            v11 = v11 + 1;
            v10 = v10 + 16;
        } while (v11 < *(int32_u *)local_40);
    }
    *(uint32_u *)local_40 = this->f0x40_32;
    sub_144809190(&local_3c, ((struct s_1453de3f0_1 *)(local_40)), 4);
    sub_144809190(&local_3c, ((struct s_1453de3f0_1 *)(((char *)((void *)this)) + 68)), 4);
    return local_3c;
}

struct class_14667f650 *class_14667f650::vf8()
{
    struct class_14667f650 *v1;

    v1 = (struct class_14667f650 *)sub_144f97130(72);
    if (v1 != NULL) {
        ((struct class_14667f650 *)(v1))->ctor_2(this);
    }
    return v1;
}

uint64_t class_14667f650__vf9(void)
{
    return (uint64_t)&g_149e4f988;
}

struct class_14667f650 *class_14667f650::ctor_2(struct class_14667f650 *a2)
{
    uint16_t v1, v6, v9, v11;
    uint64_t v2, v4, v8, v10, v13, v14;
    struct s_144809be0_0 *v3;
    void *v5, *v12;
    struct s_144809be0_1 *v7;

    ((struct class_14667f5b0 *)((struct class_14667f5b0 *)this))->ctor_2(((struct class_14667f5b0 *)(a2)));
    this->vt = ((struct class_14667f650_vtbl *)((void *)&g_14667f650));
    this->f0x20_64 = 0;
    this->f0x28_32 = 0;
    v1 = a2->f0x28_16;
    if (v1 != 0) {
        v2 = (uint64_t)v1 * 120;
        this->f0x28_16 = v1;
        this->f0x2a_16 = v1;
        v3 = (struct s_144809be0_0 *)sub_144d9c140(8, v2);
        v4 = 0;
        do {
            v5 = ((char *)((void *)v3)) + v4;
            if (v5 != NULL) {
                sub_14415be90(((struct s_142d3e7c0_32 *)(v5)));
            }
            v4 = v4 + 120;
        } while (v2 != v4);
        this->f0x20_64 = (uint64_t)v3;
        v6 = this->f0x28_16;
        if (v6 != 0) {
            v7 = (struct s_144809be0_1 *)a2->f0x20_64;
            v8 = (uint64_t)v6 * 120;
            do {
                sub_144809be0(v3, v7);
                v3 = ((struct s_140e115b0_0 *)(((char *)((void *)v3)) + 120));
                v7 = ((struct s_14124bf10_32 *)(((char *)((void *)v7)) + 120));
                v8 = v8 - 120;
            } while (v8 != 0);
        }
    }
    this->f0x30_64 = 0;
    this->f0x38_32 = 0;
    v9 = a2->f0x38_16;
    if (__builtin_expect(!!(v9 == 0), 1)) {
        this->f0x40_64 = a2->f0x40_64;
        return this;
    }
    this->f0x38_16 = v9;
    this->f0x3a_16 = v9;
    v10 = sub_144d9c140(16, (uint32_t)v9 << 4);
    this->f0x30_64 = v10;
    v11 = this->f0x38_16;
    if (v11 != 0) {
        v12 = (void *)a2->f0x30_64;
        v13 = (uint32_t)v11 << 4;
        v14 = 0;
        do {
            *(uint128_t *)(v10 + v14) = *(uint128_t *)(((char *)(v12)) + v14);
            v14 = v14 + 16;
        } while (v13 != v14);
    }
    this->f0x40_64 = a2->f0x40_64;
    return this;
}

struct s_144809be0_0 *sub_144809be0(struct s_144809be0_0 *a1, struct s_144809be0_1 *a2)
{
    uint32_t v1, v6, v11, v17, v22, v27;
    void *v2, *v7, *v18, *v23, *v28;
    uint64_t v3, v4, v5, v8, v9, v10, v13, v14, v16, v19, v20, v21, v24, v25, v26, v29, v30, v31;
    struct s_14415c380_1 *v12;
    struct s_14415c380_0 *v15;

    if ((void *)a2 != a1) {
        a1->f0x4_32 = 0;
        v1 = a2->f0x4_32;
        if (v1 != 0) {
            v3 = (uint64_t)v1 << 4;
            v2 = (void *)a2->f0x8_64;
            if (a1->f0x0_32 < v1) {
                v4 = a1->f0x8_64;
                if (v4 != 0) {
                    sub_144d9c130(v4);
                }
                a1->f0x8_64 = 0;
                a1->f0x0_32 = 0;
                v5 = sub_144d9c140(16, v3);
                a1->f0x8_64 = v5;
                if (v5 == 0) {
                    __trap("bp");
                }
                a1->f0x0_32 = v1;
            }
            memcpy(((void *)(a1->f0x8_64)), v2, v3);
            a1->f0x4_32 = v1;
        }
        a1->f0x14_32 = 0;
        v6 = a2->f0x14_32;
        if (__builtin_expect(!!(v6 != 0), 0)) {
            v8 = (uint64_t)v6 << 2;
            v7 = (void *)a2->f0x18_64;
            if (a1->f0x10_32 < v6) {
                v9 = a1->f0x18_64;
                if (v9 != 0) {
                    sub_144d9c130(v9);
                }
                a1->f0x18_64 = 0;
                a1->f0x10_32 = 0;
                v10 = sub_144d9c140(4, v8);
                a1->f0x18_64 = v10;
                if (v10 == 0) {
                    __trap("bp");
                }
                a1->f0x10_32 = v6;
            }
            memcpy(((void *)(a1->f0x18_64)), v7, v8);
            a1->f0x14_32 = v6;
        }
        a1->f0x24_32 = 0;
        v11 = a2->f0x24_32;
        if (v11 != 0) {
            v12 = (struct s_14415c380_1 *)a2->f0x28_64;
            if (a1->f0x20_32 < v11) {
                v13 = a1->f0x28_64;
                if (v13 != 0) {
                    sub_144d9c130(v13);
                }
                a1->f0x28_64 = 0;
                a1->f0x20_32 = 0;
                v14 = sub_144d9c140(4, ((uint64_t)v11 << 2) + ((uint64_t)v11 << 4));
                a1->f0x28_64 = v14;
                if (v14 == 0) {
                    __trap("bp");
                }
                a1->f0x20_32 = v11;
            }
            v15 = (struct s_14415c380_0 *)a1->f0x28_64;
            v16 = ((uint64_t)v11 << 2) + ((uint64_t)v11 << 4);
            do {
                if (v15 != NULL) {
                    sub_14415c380(v15, v12);
                }
                v15 = ((struct s_14415c380_0 *)(((char *)((void *)v15)) + 20));
                v12 = ((struct s_14415c380_0 *)(((char *)((void *)v12)) + 20));
                v16 = v16 - 20;
            } while (v16 != 0);
            a1->f0x24_32 = v11;
        }
        a1->f0x34_32 = 0;
        v17 = a2->f0x34_32;
        if (v17 != 0) {
            v19 = (uint64_t)v17 << 4;
            v18 = (void *)a2->f0x38_64;
            if (a1->f0x30_32 < v17) {
                v20 = a1->f0x38_64;
                if (v20 != 0) {
                    sub_144d9c130(v20);
                }
                a1->f0x38_64 = 0;
                a1->f0x30_32 = 0;
                v21 = sub_144d9c140(16, v19);
                a1->f0x38_64 = v21;
                if (v21 == 0) {
                    __trap("bp");
                }
                a1->f0x30_32 = v17;
            }
            memcpy(((void *)(a1->f0x38_64)), v18, v19);
            a1->f0x34_32 = v17;
        }
        a1->f0x44_32 = 0;
        v22 = a2->f0x44_32;
        if (v22 != 0) {
            v24 = (uint64_t)v22 << 4;
            v23 = (void *)a2->f0x48_64;
            if (a1->f0x40_32 < v22) {
                v25 = a1->f0x48_64;
                if (v25 != 0) {
                    sub_144d9c130(v25);
                }
                a1->f0x48_64 = 0;
                a1->f0x40_32 = 0;
                v26 = sub_144d9c140(16, v24);
                a1->f0x48_64 = v26;
                if (v26 == 0) {
                    __trap("bp");
                }
                a1->f0x40_32 = v22;
            }
            memcpy(((void *)(a1->f0x48_64)), v23, v24);
            a1->f0x44_32 = v22;
        }
        a1->f0x54_32 = 0;
        v27 = a2->f0x54_32;
        if (v27 != 0) {
            v29 = (uint64_t)v27 << 4;
            v28 = (void *)a2->f0x58_64;
            if (a1->f0x50_32 < v27) {
                v30 = a1->f0x58_64;
                if (v30 != 0) {
                    sub_144d9c130(v30);
                }
                a1->f0x58_64 = 0;
                a1->f0x50_32 = 0;
                v31 = sub_144d9c140(16, v29);
                a1->f0x58_64 = v31;
                if (v31 == 0) {
                    __trap("bp");
                }
                a1->f0x50_32 = v27;
            }
            memcpy(((void *)(a1->f0x58_64)), v28, v29);
            a1->f0x54_32 = v27;
        }
    }
    a1->f0x70_64 = a2->f0x70_64;
    *(uint128_u *)(((char *)((void *)a1)) + 96) = *(uint128_u *)(((char *)((void *)a2)) + 96);
    return a1;
}

void class_14667f650::dtor()
{
    uint64_t v1, v3, v4, v5;
    uint16_t v2;

    this->vt = ((struct class_14667f650_vtbl *)((void *)&g_14667f650));
    this->vf1();
    if (this->f0x3a_16 != 0) {
        v1 = this->f0x30_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    v2 = this->f0x2a_16;
    if (v2 == 0) {
        ((struct class_14667f5b0 *)((struct class_14667f5b0 *)this))->ctor_3(); return;
    }
    v3 = this->f0x20_64;
    v4 = (uint64_t)v2 * 120;
    v5 = 0;
    do {
        sub_14415bdc0(((struct s_140e115b0_0 *)(v3 + v5)));
        v5 = v5 + 120;
    } while (v4 != v5);
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    ((struct class_14667f5b0 *)((struct class_14667f5b0 *)this))->ctor_3(); return;
}

struct class_14667f650 *class_14667f650::ctor_3()
{
    ((struct class_14667f5b0 *)((struct class_14667f5b0 *)this))->ctor_4(2);
    this->vt = ((struct class_14667f650_vtbl *)((void *)&g_14667f650));
    this->f0x20_64 = 0;
    this->f0x28_32 = 0;
    this->f0x30_64 = 0;
    this->f0x38_32 = 0;
    return this;
}

struct class_14667f600 *class_14667f600::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 56);
    }
    return this;
}

void class_14667f600::vf1()
{
    uint16_t v1;
    void *v2, *v5;
    uint64_t v3, v4, v6;

    v1 = this->f0x2a_16;
    v2 = (void *)this->f0x20_64;
    if (v1 != 0) {
        v3 = (uint32_t)v1 << 4;
        v4 = 0;
        do {
            v5 = ((char *)(v2)) + v4;
            if (*(uint16_u *)(((char *)(v5)) + 10) == 0) goto continue_b5;
            v6 = *(uint64_u *)v5;
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
        continue_b5:
            v4 = v4 + 16;
        } while (v3 != v4);
    }
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    this->f0x20_64 = 0;
    this->f0x28_32 = 0;
    return;
}

int32_t class_14667f600::vf2()
{
    int32_t v1, v3;
    int64_t v2, v6;
    uint64_t v4, v5;
    uint32_t local_50;
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_44;

    local_4c = (uint32_t)sub_144809100(((struct class_14667f2a0 *)(this)));
    local_48 = this->f0x28_16;
    sub_144809190(&local_4c, ((struct s_1453de3f0_1 *)(&local_48)), 4);
    v1 = local_48;
    if (v1 < 1) {
        return local_4c;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = this->f0x20_64 + (v2 << 4);
        local_50 = *(uint16_u *)(v4 + 8);
        sub_144809190(&local_4c, ((struct s_1453de3f0_1 *)(&local_50)), 4);
        if ((int32_t)local_50 < 1) goto continue_b6;
        v5 = 0;
        v6 = 0;
        do {
            local_44 = (uint32_t)sub_14480a310(((struct s_1453de3f0_1 *)(*(uint64_u *)v4 + v5)));
            sub_144809190(&local_4c, ((struct s_1453de3f0_1 *)(&local_44)), 4);
            v6 = v6 + 1;
            v5 = v5 + 8;
        } while (v6 < (int32_t)local_50);
        v3 = local_48;
    continue_b6:
        v2 = v2 + 1;
    } while (v2 < v3);
    return local_4c;
}

struct class_14667f600 *class_14667f600::vf8()
{
    struct class_14667f600 *v1;

    v1 = (struct class_14667f600 *)sub_144f97130(56);
    if (v1 != NULL) {
        ((struct class_14667f600 *)(v1))->ctor_2(this);
    }
    return v1;
}

uint64_t class_14667f600__vf9(void)
{
    return (uint64_t)&g_149e4f950;
}

struct class_14667f600 *class_14667f600::ctor_2(struct class_14667f600 *a2)
{
    uint16_t v1, v6, v9, v10, v11, v12;
    uint64_t v2, v4, v8, v13, v14, v15, v16, v19, v20;
    struct s_14480a190_32 *v3;
    void *v5, *v17, *v18;
    struct s_14480a190_33 *v7;

    ((struct class_14667f5b0 *)((struct class_14667f5b0 *)this))->ctor_2(((struct class_14667f5b0 *)(a2)));
    this->vt = ((struct class_14667f600_vtbl *)((void *)&g_14667f600));
    this->f0x20_64 = 0;
    this->f0x28_32 = 0;
    v1 = a2->f0x28_16;
    if (v1 == 0) {
        return this;
    }
    this->f0x28_16 = v1;
    this->f0x2a_16 = v1;
    v2 = (uint32_t)v1 << 4;
    v3 = (struct s_14480a190_32 *)sub_144d9c140(8, v2);
    v4 = 0;
    do {
        v5 = ((char *)((void *)v3)) + v4;
        if (v5 != NULL) {
            *(uint64_u *)v5 = 0;
            *(uint32_u *)(((char *)(v5)) + 8) = 0;
        }
        v4 = v4 + 16;
    } while (v2 != v4);
    this->f0x20_64 = (uint64_t)v3;
    v6 = this->f0x28_16;
    if (v6 == 0) {
        return this;
    }
    v7 = (struct s_14480a190_33 *)a2->f0x20_64;
    v8 = ((uint32_t)v6 << 4) + (uint64_t)v7;
    do {
        if ((void *)v3 == v7) goto continue_b25;
        v10 = v7->f0x8_16;
        v9 = v3->f0x8_16;
        if (__builtin_expect(!!(v9 == v10 || v3->f0xa_16 == 0), 0)) {
            v11 = v9;
            v12 = v10;
        } else {
            v13 = v3->f0x0_64;
            if (v13 == 0) {
                v11 = v9;
                v12 = v10;
            } else {
                sub_144d9c130(v13);
                v11 = v3->f0x8_16;
                v12 = v7->f0x8_16;
            }
        }
        if (v11 != v12) {
            v3->f0x8_16 = v12;
            v3->f0xa_16 = v12;
            if (v12 == 0) {
                v3->f0x0_64 = 0;
                goto continue_b25;
            }
            v14 = (uint32_t)v12 << 3;
            v15 = sub_144d9c140(4, v14);
            v16 = 0;
            do {
                v17 = (void *)(v15 + v16);
                if (v17 != NULL) {
                    sub_1406f8830(((struct s_14012e600_0 *)(v17)));
                }
                v16 = v16 + 8;
            } while (v14 != v16);
            v3->f0x0_64 = v15;
            v12 = v3->f0x8_16;
        } else {
            v15 = v3->f0x0_64;
        }
        if (v12 == 0) goto continue_b25;
        v18 = (void *)v7->f0x0_64;
        v19 = (uint32_t)v12 << 3;
        v20 = 0;
        do {
            *(uint64_u *)(v15 + v20) = *(uint64_u *)(((char *)(v18)) + v20);
            v20 = v20 + 8;
        } while (v19 != v20);
    continue_b25:
        v7 = ((struct s_140123730_33 *)(((char *)((void *)v7)) + 16));
        v3 = ((struct s_140123730_33 *)(((char *)((void *)v3)) + 16));
    } while ((uint64_t)v7 != v8);
    return this;
}

int32_t sub_14480a310(struct s_1453de3f0_1 *a1)
{
    uint32_t local_14;

    local_14 = 0;
    sub_144809190(&local_14, a1, 4);
    sub_144809190(&local_14, ((struct s_1453de3f0_1 *)(((char *)((void *)a1)) + 4)), 1);
    return local_14;
}

void class_14667f600::dtor()
{
    uint16_t v1;
    void *v2, *v5;
    uint64_t v3, v4, v6;

    this->vt = ((struct class_14667f600_vtbl *)((void *)&g_14667f600));
    this->vf1();
    v1 = this->f0x2a_16;
    if (v1 == 0) {
        ((struct class_14667f5b0 *)((struct class_14667f5b0 *)this))->ctor_3(); return;
    }
    v2 = (void *)this->f0x20_64;
    v3 = (uint32_t)v1 << 4;
    v4 = 0;
    do {
        v5 = ((char *)(v2)) + v4;
        if (*(uint16_u *)(((char *)(v5)) + 10) == 0) goto continue_b5;
        v6 = *(uint64_u *)v5;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    continue_b5:
        v4 = v4 + 16;
    } while (v3 != v4);
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    ((struct class_14667f5b0 *)((struct class_14667f5b0 *)this))->ctor_3(); return;
}

struct class_14667f600 *class_14667f600::ctor_3()
{
    ((struct class_14667f5b0 *)((struct class_14667f5b0 *)this))->ctor_4(1);
    this->vt = ((struct class_14667f600_vtbl *)((void *)&g_14667f600));
    this->f0x20_64 = 0;
    this->f0x28_32 = 0;
    return this;
}

struct class_14667f540 *class_14667f540::ctor(void *a2)
{
    ((struct class_14667f1c0 *)((struct class_14667f1c0 *)this))->ctor(a2);
    this->vt = ((struct class_14667f540_vtbl *)((void *)&g_14667f540));
    sub_14037cbc0(((char *)((void *)this)) + 32, a2);
    sub_140038160(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 152);
    return this;
}

struct class_14667f540 *class_14667f540::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 184);
    }
    return this;
}

void class_14667f540::vf1()
{
    this->f0xac_64 = 1;
    return;
}

int8_t class_14667f540::vf2()
{
    return this->f0x84_8;
}

int32_t class_14667f540::vf4()
{
    return this->f0xb0_32;
}

int8_t class_14667f540::vf5(struct s_140001140_32 *a2, struct s_140004ce0_1 *a3)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    void *v1, *v6, *v9;
    uint64_t v2, v3, v4, v10;
    uint32_t v5, v7, v8;
    uint8_t local_48[16];
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = rsi;
    local_28 = rdi;
    local_30 = rbx;
    sub_14522d970(((void *)(a3->f0x0_64)), a3->f0x8_32);
    v1 = ((char *)((void *)this)) + 32;
    v2 = (uint64_t)this->f0x80_32 << 4;
    __chkstk();
    v3 = (uint64_t)local_48 - v2;
    v4 = v3 - 32;
    sub_14480aa40(this, a2, ((void *)(v3)));
    *(uint128_t *)local_48 = 0;
    if (this->f0xa0_16 == 0) {
        v5 = this->f0xac_32;
        *(uint32_u *)(v3 - 16) = this->f0xa8_32;
        sub_140e11520(((struct s_140e115b0_0 *)(v1)), v5, ((void *)(v3)), ((uint64_t)(local_48)), __unset(stack_28));
    } else {
        v6 = (void *)this->f0x98_64;
        v7 = this->f0xac_32;
        *(uint32_u *)(v3 - 24) = this->f0xa8_32;
        *(uint32_u *)(v3 - 16) = 0x7f7fffff;
        *(ptr_u *)v4 = local_48;
        sub_140e115b0(((struct s_140e115b0_0 *)(v1)), v7, v6, ((void *)(v3)), __unset(stack_28), __unset(stack_30), __unset(stack_38));
    }
    v8 = *(uint32_u *)&local_48[4];
    v9 = (void *)a3->f0x0_64;
    if (__builtin_expect(!!(v8 != this->f0xac_32), 0)) {
        *(uint32_u *)v9 = 0x3f800000;
    } else {
        sub_14480aad0(v9, a3->f0x8_32, v8, ((void *)(*(uint64_u *)&local_48[8])));
    }
    *(uint32_u *)&local_48[4] = 0;
    v10 = *(uint64_u *)&local_48[8];
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    return 1;
}

uint64_t class_14667f540::vf6(struct s_140001140_32 *a2)
{
    uint64_t rbp;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint64_t rax;
    void *v1, *v4;
    uint64_t v2, v3, v5, v6;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = rsi;
    local_18 = rdi;
    local_20 = rbx;
    local_28 = rax;
    v1 = ((char *)((void *)this)) + 32;
    v2 = (uint64_t)this->f0x80_32 << 4;
    __chkstk();
    v3 = (uint64_t)&local_28 - v2;
    sub_14480aa40(this, a2, ((void *)(v3)));
    if (this->f0xa0_16 == 0) {
        v4 = NULL;
        v5 = this->f0xa8_32;
    } else {
        v4 = (void *)this->f0x98_64;
        v5 = this->f0xa8_32;
    }
    ((uint128_t (*)(FD_ANYARGS))sub_14415c3a0)(v1, v3, v4, v5,   &v6);
    return v6;
}

int32_t class_14667f540::vf7()
{
    uint32_t v1, v4;
    struct s_1453de3f0_1 *v2;
    uint64_t v3, v6, v7;
    struct s_1453de3f0_1 *v5;
    int64_t v8;
    uint32_t local_28;
    uint8_t local_24[4];

    local_28 = (uint32_t)sub_144809100(((struct class_14667f2a0 *)(this)));
    v1 = this->f0x54_32;
    *(uint32_u *)local_24 = v1;
    sub_144809190(&local_28, ((struct s_1453de3f0_1 *)(local_24)), 4);
    if (v1 != 0) {
        v2 = (struct s_1453de3f0_1 *)this->f0x58_64;
        v3 = (uint64_t)v1 << 4;
        do {
            sub_144809190(&local_28, v2, 16);
            v2 = ((struct s_1453de3f0_1 *)(((char *)((void *)v2)) + 16));
            v3 = v3 - 16;
        } while (v3 != 0);
    }
    v4 = this->f0x64_32;
    *(uint32_u *)local_24 = v4;
    sub_144809190(&local_28, ((struct s_1453de3f0_1 *)(local_24)), 4);
    if (v4 != 0) {
        v5 = (struct s_1453de3f0_1 *)this->f0x68_64;
        v6 = (uint64_t)v4 << 4;
        do {
            sub_144809190(&local_28, v5, 16);
            v5 = ((struct s_1453de3f0_1 *)(((char *)((void *)v5)) + 16));
            v6 = v6 - 16;
        } while (v6 != 0);
    }
    *(uint8_t *)local_24 = 0;
    sub_144809190(&local_28, ((struct s_1453de3f0_1 *)(local_24)), 1);
    *(uint8_t *)local_24 = this->f0x84_8;
    sub_144809190(&local_28, ((struct s_1453de3f0_1 *)(local_24)), 1);
    *(uint32_u *)local_24 = this->f0xa0_16;
    sub_144809190(&local_28, ((struct s_1453de3f0_1 *)(local_24)), 4);
    if (*(int32_u *)local_24 >= 1) {
        v7 = 0;
        v8 = 0;
        do {
            sub_144809190(&local_28, ((struct s_1453de3f0_1 *)(this->f0x98_64 + v7)), 16);
            v8 = v8 + 1;
            v7 = v7 + 16;
        } while (v8 < *(int32_u *)local_24);
    }
    *(uint32_u *)local_24 = this->f0xa8_32;
    sub_144809190(&local_28, ((struct s_1453de3f0_1 *)(local_24)), 4);
    sub_144809190(&local_28, ((struct s_1453de3f0_1 *)(((char *)((void *)this)) + 172)), 4);
    sub_144809190(&local_28, ((struct s_1453de3f0_1 *)(((char *)((void *)this)) + 176)), 4);
    return local_28;
}

int32_t class_14667f540::vf8()
{
    uint32_t v1;

    v1 = this->f0xac_32;
    return v1 + (v1 == 0);
}

void *class_14667f540::vf10(uint32_t a2, void *a3, void *a4)
{
    uint64_t v1, v2;
    void *v3;

    v1 = (a2 & 3) << 2;
    v2 = (uint64_t)(a2 >> 2) << 4;
    *(uint32_u *)a3 = *(uint32_u *)(v1 + (this->f0x58_64 + v2));
    v3 = (void *)(v2 + this->f0x68_64);
    *(uint32_u *)a4 = *(uint32_u *)(((char *)(v3)) + v1);
    return v3;
}

struct class_14667f540 *class_14667f540::vf11()
{
    struct class_14667f540 *v1;

    v1 = (struct class_14667f540 *)sub_144f97130(184);
    if (v1 != NULL) {
        ((struct class_14667f540 *)(v1))->ctor_2(this);
    }
    return v1;
}

uint64_t class_14667f540__vf12(void)
{
    return (uint64_t)&g_149e4f900;
}

struct class_14667f540 *class_14667f540::ctor_2(struct class_14667f540 *a2)
{
    void *v1, *v8;
    uint16_t v2, v3, v4, v5;
    uint64_t v6, v7, v9, v10;

    ((struct class_14667f1c0 *)((struct class_14667f1c0 *)this))->ctor_2(((struct class_14667f1c0 *)(a2)));
    v1 = ((char *)((void *)this)) + 32;
    this->vt = ((struct class_14667f540_vtbl *)((void *)&g_14667f540));
    sub_14415be90(((struct s_142d3e7c0_32 *)(v1)));
    this->f0x98_64 = 0;
    this->f0xa0_32 = 0;
    sub_144809be0(((struct s_140e115b0_0 *)(v1)), ((struct s_14124bf10_32 *)(((char *)((void *)a2)) + 32)));
    this->f0xa8_32 = a2->f0xa8_32;
    if ((void *)this == a2) {
        this->f0xac_64 = a2->f0xac_64;
        return this;
    }
    v2 = this->f0xa0_16;
    v3 = a2->f0xa0_16;
    if (__builtin_expect(!!(v2 == v3 || this->f0xa2_16 == 0), 1)) {
        v4 = v2;
        v5 = v3;
    } else {
        v6 = this->f0x98_64;
        if (v6 == 0) {
            v4 = v2;
            v5 = v3;
        } else {
            sub_144d9c130(v6);
            v4 = this->f0xa0_16;
            v5 = a2->f0xa0_16;
        }
    }
    if (__builtin_expect(!!(v4 != v5), 0)) {
        this->f0xa0_16 = v5;
        this->f0xa2_16 = v5;
        if (v5 == 0) {
            this->f0x98_64 = 0;
            this->f0xac_64 = a2->f0xac_64;
            return this;
        }
        v7 = sub_144d9c140(16, (uint32_t)v5 << 4);
        this->f0x98_64 = v7;
        v5 = this->f0xa0_16;
    } else {
        v7 = this->f0x98_64;
    }
    if (v5 != 0) {
        v8 = (void *)a2->f0x98_64;
        v9 = (uint32_t)v5 << 4;
        v10 = 0;
        do {
            *(uint128_t *)(v7 + v10) = *(uint128_t *)(((char *)(v8)) + v10);
            v10 = v10 + 16;
        } while (v9 != v10);
    }
    this->f0xac_64 = a2->f0xac_64;
    return this;
}

struct class_14667f1c0 *class_14667f1c0::ctor_2(struct class_14667f1c0 *a2)
{
    uint16_t v1, v3;
    uint64_t v2, v5, v6;
    void *v4;

    this->vt = ((struct class_14667f1c0_vtbl *)((void *)&g_14667f1c0));
    this->f0x8_32 = a2->f0x8_32;
    this->f0x10_64 = 0;
    this->f0x18_32 = 0;
    v1 = a2->f0x18_16;
    if (v1 != 0) {
        this->f0x18_16 = v1;
        this->f0x1a_16 = v1;
        v2 = sub_144d9c140(4, (uint32_t)v1 << 3);
        this->f0x10_64 = v2;
        v3 = this->f0x18_16;
        if (v3 != 0) {
            v4 = (void *)a2->f0x10_64;
            v5 = (uint32_t)v3 << 3;
            v6 = 0;
            do {
                *(uint64_u *)(v2 + v6) = *(uint64_u *)(((char *)(v4)) + v6);
                v6 = v6 + 8;
            } while (v5 != v6);
        }
    }
    return this;
}

void sub_14480aa40(struct class_14667f540 *a1, struct s_14480aa40_1 *a2, void *a3)
{
    uint64_t v1, v3;
    void *v2;
    uint32_t v4, v7;
    uint16_t v5;
    uint128_t v6;

    v1 = 0;
    v2 = a3;
    for (;;) {
        v3 = a1->f0x80_32;
        if (v1 >= v3) break;
        *(uint128_t *)v2 = 0;
        v1 = v1 + 1;
        v2 = ((char *)(v2)) + 16;
    }
    if (((uint32_t (*)(FD_ANYARGS))a1->vt->vf2__purecall)(a1, v3)   != 0) {
        v4 = 0;
        for (;;) {
            v5 = a1->f0x18_16;
            ((uint64_t (*)(FD_ANYARGS))sub_14512ae40)(a1->f0x10_64, v5, a2->f0x8_64, v4,   &v6);
            v7 = v4 + 1;
            *(uint32_u *)(((char *)(a3)) + ((uint64_t)(v4 >> 2) << 4) + ((uint64_t)(v4 & 3) << 2)) = v6;
            if (v7 < ((uint32_t (*)(FD_ANYARGS))a1->vt->vf2__purecall)(a1, v5, __noarg, v4)) {
                v4 = v7;
            } else {
                break;
            }
        }
    }
    return;
}

void sub_14480aad0(void *a1, uint32_t a2, int32_t a3, void *a4)
{
    uint64_t v1, v3, v6, v7, v9, v18, v19, v20, v21, v25;
    float v2, v4, v5, v8, v10, v12, v13, v15, v16, v17;
    void *v11;
    uint128_t v14, v29, v31, v32;
    v256_t v22, v23, v24, v26, v27, v28, v30, v33;

    if (a3 < 1) {
        return;
    }
    v1 = (uint32_t)a3;
    v2 = 0.0f;
    v3 = 0;
    do {
        v4 = v2 + *(float_u *)(((char *)(a4)) + (v3 << 3) + 4);
        v3 = v3 + 1;
        v2 = v4;
    } while (v1 != v3);
    if (!(v4 > 0.0f)) {
        v5 = 1.0f / (float)a3;
        v6 = 0;
        for (;;) {
            v7 = v6 + 1;
            *(float_u *)(((char *)(a1)) + ((uint64_t)*(uint32_u *)(((char *)(a4)) + (v6 << 3)) << 2)) = v5;
            if (v1 == v7) {
                return;
            }
            v6 = v7;
        }
    }
    v8 = 1.0f / v4;
    v9 = 0;
    v10 = 0.0f;
    do {
        v11 = ((char *)(a4)) + (v9 << 3);
        v9 = v9 + 1;
        v12 = f32_fma(-*(float_u *)(((char *)(v11)) + 4), v8, 1.0f);
        v13 = f32_min_x86(1.0f, v12);
        v14 = insert128(0x3f800000, as_u32(v13), 0, 32);
        v15 = as_f32((uint32_t)~(int32_t)-(int32_t)(v12 < 0.0f) & as_u32(v13));
        v10 = v15 + v10;
        *(float_u *)(((char *)(a1)) + ((uint64_t)*(uint32_u *)v11 << 2)) = v15;
    } while (v1 != v9);
    v16 = v10 + -1.0f;
    if (1e-6f >= f32_max_x86(as_f32(as_u32(v16) ^ 0x80000000), v16)) {
        return;
    }
    if (!(v10 > 0.0f)) {
        v17 = 1.0f / (float)a3;
        v18 = 0;
        do {
            v19 = v18 + 1;
            *(float_u *)(((char *)(a1)) + ((uint64_t)*(uint32_u *)(((char *)(a4)) + (v18 << 3)) << 2)) = v17;
            v18 = v19;
        } while (v1 != v18);
    } else if (a2 != 0) {
        v20 = a2;
        v21 = (v20 + 7) & 0xfffffffffffffff8;
        v22 = zext256_64(v20 - 1);
        v23 = xor256(v_shuffle64x4(v22, v22, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v24 = zext256_32(as_u32(1.0f / v10));
        v25 = 0;
        do {
            v26 = v_shuffle64x4(zext256_64(v25), zext256_64(v25), 0, 0, 0, 0);
            v27 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v26, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v23)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v26, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v23)));
            v28 = xor256(v_shuffle64x4(v27, v27, 0, 2, 1, 3), v_eq32x8(zext256_128(v14), zext256_128(v14)));
            v29 = ((uint128_t)v_truncsats32to16x4(extract128_256(v28, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v28));
            v30 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v29, v29, 0, 2, 1, 3)), 31);
            __unknown("unlifted vmaskmovps mem=read",   a1,   v25,   trunc128_256(v30),   extract128_256(v30, 128),   &v31,   &v32);
            v33 = v_fmul32x8(concat256_128(v31, v32), v_shuffle32x8(v24, v24, 0, 0, 0, 0, 0, 0, 0, 0));
            __unknown("unlifted vmaskmovps mem=rw",   a1,   v25,   trunc128_256(v30),   trunc128_256(v33),   extract128_256(v30, 128),   extract128_256(v33, 128));
            v25 = v25 + 8;
        } while (v21 != v25);
    }
    return;
}

void class_14667f540::dtor()
{
    uint64_t v1;

    this->vt = ((struct class_14667f540_vtbl *)((void *)&g_14667f540));
    this->vf1();
    if (this->f0xa2_16 != 0) {
        v1 = this->f0x98_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    sub_14415bdc0(((struct s_140e115b0_0 *)(((char *)((void *)this)) + 32)));
    ((struct class_14667f1c0 *)((struct class_14667f1c0 *)this))->ctor_3(); return;
}

void class_14667f1c0::ctor_3()
{
    uint64_t v1;

    this->vt = ((struct class_14667f1c0_vtbl *)((void *)&g_14667f1c0));
    if (this->f0x1a_16 != 0) {
        v1 = this->f0x10_64;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}

struct class_14667f540 *class_14667f540::ctor_3()
{
    ((struct class_14667f1c0 *)((struct class_14667f1c0 *)this))->ctor_4(7);
    this->vt = ((struct class_14667f540_vtbl *)((void *)&g_14667f540));
    ((struct s_14415be90_0 * (*)(FD_ANYARGS))sub_14415be90)(((char *)((void *)this)) + 32, 7);
    this->f0x98_64 = 0;
    this->f0xa0_32 = 0;
    this->f0xa8_64 = 0x100000001;
    this->f0xb0_32 = 0;
    return this;
}

struct class_14667f1c0 *class_14667f1c0::ctor_4(uint32_t a2)
{
    this->vt = ((struct class_14667f1c0_vtbl *)((void *)&g_14667f1c0));
    this->f0x8_32 = a2;
    this->f0x10_64 = 0;
    this->f0x18_32 = 0;
    return this;
}

struct class_14667f4d0 *class_14667f4d0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 208);
    }
    return this;
}

int32_t class_14667f4d0::vf1()
{
    this->f0xa0_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 164) = v256(0xff7fffff7f7fffff, 0xff7fffff7f7fffff, 0xff7fffff7f7fffff, 0xff7fffff7f7fffff);
    this->f0x28_16 = 0;
    this->f0xc4_64 = 0xff7fffff7f7fffff;
    this->f0x38_16 = 0;
    return 0;
}

float class_14667f4d0::vf6(struct s_140001140_32 *a2, struct s_140001140_32 *a3)
{
    uint16_t v1;
    void *v2, *v3, *v18;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v16, v19, v20, v21, v22, v23, v24, v25, v26;
    float v14, v15, v17;

    v1 = this->f0x18_16;
    v2 = (void *)a2->f0x8_64;
    v3 = (void *)this->f0x10_64;
    ((uint64_t (*)(FD_ANYARGS))sub_14512ae40)(v3, v1, v2, 0,   &v4);
    ((uint64_t (*)(FD_ANYARGS))sub_14512ae40)(v3, v1, v2, 1,   &v5);
    ((uint64_t (*)(FD_ANYARGS))sub_14512ae40)(v3, v1, v2, 2,   &v6);
    ((uint64_t (*)(FD_ANYARGS))sub_14512ae40)(v3, v1, v2, 3,   &v7);
    ((uint64_t (*)(FD_ANYARGS))sub_14512ae40)(v3, v1, v2, 4,   &v8);
    v9 = this->f0xa4_32;
    v10 = this->f0xa8_32;
    v11 = *(uint128_u *)(((char *)((void *)this)) + 172);
    v12 = *(uint128_u *)(((char *)((void *)this)) + 176);
    v13 = this->f0xc0_32;
    v14 = this->f0xc4_f32;
    v15 = this->f0xc8_f32;
    if (a3 == NULL) {
        v16 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        v17 = 1.0f;
    } else {
        v18 = (void *)a3->f0x8_64;
        ((uint64_t (*)(FD_ANYARGS))sub_14512ae40)(v3, v1, v18, 0,   &v19);
        ((uint64_t (*)(FD_ANYARGS))sub_14512ae40)(v3, v1, v18, 1,   &v20);
        ((uint64_t (*)(FD_ANYARGS))sub_14512ae40)(v3, v1, v18, 2,   &v21);
        ((uint64_t (*)(FD_ANYARGS))sub_14512ae40)(v3, v1, v18, 3,   &v22);
        ((uint64_t (*)(FD_ANYARGS))sub_14512ae40)(v3, v1, v18, 4,   &v23);
        v16 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v20, v22, 0, 4, 2, 3), (uint128_t)(uint32_t)v19, 0, 1, 4, 3), v21, 0, 1, 2, 4);
        v17 = as_f32((uint32_t)v23);
    }
    v24 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v5, v7, 0, 4, 2, 3), v4, 0, 1, 4, 3), v6, 0, 1, 2, 4);
    v25 = v_fmul32x4(v16, v_fadd32x4(v_fmax_x86_32x4(v_fsub32x4(v24, v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v12, v13, 0, 4, 2, 3), v10, 0, 1, 4, 3), v12, 0, 1, 2, 6)), 0), v_fmax_x86_32x4(v_fsub32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v11, v12, 0, 7, 2, 3), v9, 0, 1, 4, 3), v12, 0, 1, 2, 5), v24), 0)));
    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    return f32_fma(v17, f32_max_x86(as_f32((uint32_t)v8) - v15, 0.0f) + f32_max_x86(v14 - as_f32((uint32_t)v8), 0.0f), as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7))));
}

int32_t class_14667f4d0::vf7()
{
    uint32_t local_20;
    uint32_t local_1c;

    local_1c = (uint32_t)sub_144809100(((struct class_14667f2a0 *)(this)));
    local_20 = this->f0x28_16;
    sub_144809190(&local_1c, ((struct s_1453de3f0_1 *)(&local_20)), 4);
    local_20 = this->f0x38_16;
    sub_144809190(&local_1c, ((struct s_1453de3f0_1 *)(&local_20)), 4);
    local_20 = this->f0x48_16;
    sub_144809190(&local_1c, ((struct s_1453de3f0_1 *)(&local_20)), 4);
    sub_144809190(&local_1c, ((struct s_1453de3f0_1 *)(((char *)((void *)this)) + 160)), 4);
    sub_144809190(&local_1c, ((struct s_1453de3f0_1 *)(((char *)((void *)this)) + 164)), 4);
    sub_144809190(&local_1c, ((struct s_1453de3f0_1 *)(((char *)((void *)this)) + 168)), 4);
    sub_144809190(&local_1c, ((struct s_1453de3f0_1 *)(((char *)((void *)this)) + 172)), 4);
    sub_144809190(&local_1c, ((struct s_1453de3f0_1 *)(((char *)((void *)this)) + 176)), 4);
    sub_144809190(&local_1c, ((struct s_1453de3f0_1 *)(((char *)((void *)this)) + 180)), 4);
    sub_144809190(&local_1c, ((struct s_1453de3f0_1 *)(((char *)((void *)this)) + 184)), 4);
    sub_144809190(&local_1c, ((struct s_1453de3f0_1 *)(((char *)((void *)this)) + 188)), 4);
    sub_144809190(&local_1c, ((struct s_1453de3f0_1 *)(((char *)((void *)this)) + 192)), 4);
    sub_144809190(&local_1c, ((struct s_1453de3f0_1 *)(((char *)((void *)this)) + 196)), 4);
    sub_144809190(&local_1c, ((struct s_1453de3f0_1 *)(((char *)((void *)this)) + 200)), 4);
    return local_1c;
}

int32_t class_14667f4d0::vf8()
{
    return (uint32_t)this->f0x28_16 << 4;
}

void class_14667f4d0::vf10(uint32_t a2, void *a3, void *a4)
{
    void *v1;

    if (a2 <= 4) {
        v1 = ((char *)((void *)this)) + ((uint64_t)a2 << 3);
        *(uint32_u *)a3 = *(uint32_u *)(((char *)(v1)) + 164);
        *(uint32_u *)a4 = *(uint32_u *)(((char *)(v1)) + 168);
    }
    return;
}

struct class_14667f4d0 *class_14667f4d0::vf11()
{
    struct class_14667f4d0 *v1;

    v1 = (struct class_14667f4d0 *)sub_144f97130(208);
    if (v1 != NULL) {
        ((struct class_14667f4d0 *)(v1))->ctor_2(this);
    }
    return v1;
}

uint64_t class_14667f4d0__vf12(void)
{
    return (uint64_t)&g_149e4f8c8;
}

struct class_14667f4d0 *class_14667f4d0::ctor_2(struct class_14667f4d0 *a2)
{
    void *v1, *v8, *v11, *v12;
    uint16_t v2, v3, v4, v5;
    uint64_t v6, v7, v9, v10;

    ((struct class_14667f1c0 *)((struct class_14667f1c0 *)this))->ctor_2(((struct class_14667f1c0 *)(a2)));
    v1 = ((char *)((void *)this)) + 80;
    this->vt = ((struct class_14667f4d0_vtbl *)((void *)&g_14667f4d0));
    this->f0x20_64 = 0;
    this->f0x28_32 = 0;
    this->f0x30_64 = 0;
    this->f0x38_32 = 0;
    this->f0x40_64 = 0;
    this->f0x48_32 = 0;
    sub_140ba7f60(v1);
    sub_14480b440(((struct s_14480b440_0 *)(((char *)((void *)this)) + 32)), ((struct s_14480b440_1 *)(((char *)((void *)a2)) + 32)));
    sub_14480b5f0(((struct s_140123730_33 *)(((char *)((void *)this)) + 48)), ((struct s_140040120_33 *)(((char *)((void *)a2)) + 48)));
    if ((void *)this != a2) {
        v2 = this->f0x48_16;
        v3 = a2->f0x48_16;
        if (v2 == v3 || this->f0x4a_16 == 0) {
            v4 = v2;
            v5 = v3;
        } else {
            v6 = this->f0x40_64;
            if (v6 == 0) {
                v4 = v2;
                v5 = v3;
            } else {
                sub_144d9c130(v6);
                v4 = this->f0x48_16;
                v5 = a2->f0x48_16;
            }
        }
        if (v4 != v5) {
            this->f0x48_16 = v5;
            this->f0x4a_16 = v5;
            if (v5 == 0) {
                this->f0x40_64 = 0;
                goto L_b14;
            }
            v7 = sub_144d9c140(2, (uint64_t)((uint32_t)v5 << 3) * 3);
            this->f0x40_64 = v7;
            v5 = this->f0x48_16;
        } else {
            v7 = this->f0x40_64;
        }
        if (v5 != 0) {
            v8 = (void *)a2->f0x40_64;
            v9 = (uint64_t)((uint32_t)v5 << 3) * 3;
            v10 = 0;
            do {
                v11 = ((char *)(v8)) + v10;
                v12 = (void *)(v7 + v10);
                *(uint64_u *)(((char *)(v12)) + 16) = *(uint64_u *)(((char *)(v11)) + 16);
                *(uint128_u *)v12 = *(uint128_u *)v11;
                v10 = v10 + 24;
            } while (v9 != v10);
        }
    }
L_b14:
    sub_14480b6d0(v1, ((char *)((void *)a2)) + 80);
    this->f0xa0_32 = a2->f0xa0_32;
    *(v256_u *)(((char *)((void *)this)) + 164) = *(v256_u *)(((char *)((void *)a2)) + 164);
    this->f0xc4_64 = a2->f0xc4_64;
    return this;
}

struct s_14480b440_0 *sub_14480b440(struct s_14480b440_0 *a1, struct s_14480b440_1 *a2)
{
    uint16_t v1, v2, v4, v10, v16, v17, v18, v19;
    struct s_14480b440_32 *v3, *v5;
    uint64_t v6, v7, v9, v11, v12, v15, v20, v21, v23, v24;
    void *v8, *v13, *v22;
    struct s_14480b440_33 *v14;

    if ((void *)a1 == a2) {
        return a1;
    }
    v1 = a1->f0x8_16;
    if (v1 == a2->f0x8_16) {
        v2 = v1;
        v3 = (struct s_14480b440_32 *)a1->f0x0_64;
    } else {
        v4 = a1->f0xa_16;
        if (v4 != 0) {
            v5 = (struct s_14480b440_32 *)a1->f0x0_64;
            v6 = (uint32_t)v4 << 4;
            v7 = 0;
            do {
                v8 = ((char *)((void *)v5)) + v7;
                if (*(uint16_u *)(((char *)(v8)) + 10) == 0) goto continue_b7;
                v9 = *(uint64_u *)v8;
                if (v9 != 0) {
                    sub_144d9c130(v9);
                }
            continue_b7:
                v7 = v7 + 16;
            } while (v6 != v7);
            if (v5 != NULL) {
                sub_144d9c130(((uint64_t)(v5)));
            }
        }
        v10 = a2->f0x8_16;
        if (__builtin_expect(!!(a1->f0x8_16 != v10), 0)) {
            a1->f0x8_16 = v10;
            a1->f0xa_16 = v10;
            if (v10 == 0) {
                a1->f0x0_64 = 0;
                return a1;
            }
            v11 = (uint32_t)v10 << 4;
            v3 = (struct s_14480b440_32 *)sub_144d9c140(8, v11);
            v12 = 0;
            do {
                v13 = ((char *)((void *)v3)) + v12;
                if (v13 != NULL) {
                    *(uint64_u *)v13 = 0;
                    *(uint32_u *)(((char *)(v13)) + 8) = 0;
                }
                v12 = v12 + 16;
            } while (v11 != v12);
            a1->f0x0_64 = (uint64_t)v3;
            v2 = a1->f0x8_16;
        } else {
            v2 = v10;
            v3 = (struct s_14480b440_32 *)a1->f0x0_64;
        }
    }
    if (v2 == 0) {
        return a1;
    }
    v14 = (struct s_14480b440_33 *)a2->f0x0_64;
    v15 = ((uint32_t)v2 << 4) + (uint64_t)v14;
    do {
        if ((void *)v3 == v14) goto continue_b28;
        v17 = v14->f0x8_16;
        v16 = v3->f0x8_16;
        if (__builtin_expect(!!(v16 == v17 || v3->f0xa_16 == 0), 0)) {
            v18 = v16;
            v19 = v17;
        } else {
            v20 = v3->f0x0_64;
            if (v20 == 0) {
                v18 = v16;
                v19 = v17;
            } else {
                sub_144d9c130(v20);
                v18 = v3->f0x8_16;
                v19 = v14->f0x8_16;
            }
        }
        if (v18 != v19) {
            v3->f0x8_16 = v19;
            v3->f0xa_16 = v19;
            if (v19 == 0) {
                v3->f0x0_64 = 0;
                goto continue_b28;
            }
            v21 = sub_144d9c140(2, (uint32_t)v19 << 5);
            v3->f0x0_64 = v21;
            v19 = v3->f0x8_16;
        } else {
            v21 = v3->f0x0_64;
        }
        if (v19 == 0) goto continue_b28;
        v22 = (void *)v14->f0x0_64;
        v23 = (uint32_t)v19 << 5;
        v24 = 0;
        do {
            *(v256_u *)(v21 + v24) = *(v256_u *)(((char *)(v22)) + v24);
            v24 = v24 + 32;
        } while (v23 != v24);
    continue_b28:
        v14 = ((struct s_140040120_33 *)(((char *)((void *)v14)) + 16));
        v3 = ((struct s_140123730_33 *)(((char *)((void *)v3)) + 16));
    } while ((uint64_t)v14 != v15);
    return a1;
}

struct s_14480b5f0_0 *sub_14480b5f0(struct s_14480b5f0_0 *a1, struct s_14480b5f0_1 *a2)
{
    uint16_t v1, v2, v3, v4;
    uint64_t v5, v6, v8, v11;
    void *v7, *v9, *v10;

    if ((void *)a1 == a2) {
        return a1;
    }
    v2 = a2->f0x8_16;
    v1 = a1->f0x8_16;
    if (__builtin_expect(!!(v1 == v2 || a1->f0xa_16 == 0), 0)) {
        v3 = v1;
        v4 = v2;
    } else {
        v5 = a1->f0x0_64;
        if (v5 == 0) {
            v3 = v1;
            v4 = v2;
        } else {
            sub_144d9c130(v5);
            v3 = a1->f0x8_16;
            v4 = a2->f0x8_16;
        }
    }
    if (v3 != v4) {
        a1->f0x8_16 = v4;
        a1->f0xa_16 = v4;
        if (v4 == 0) {
            a1->f0x0_64 = 0;
            return a1;
        }
        v6 = (uint64_t)((uint32_t)v4 << 4) * 5;
        v7 = (void *)sub_144d9c140(4, v6);
        v8 = 0;
        do {
            v9 = ((char *)(v7)) + v8;
            if (v9 != NULL) {
                sub_140ba7f60(v9);
            }
            v8 = v8 + 80;
        } while (v6 != v8);
        a1->f0x0_64 = (uint64_t)v7;
        v4 = a1->f0x8_16;
    } else {
        v7 = (void *)a1->f0x0_64;
    }
    if (v4 != 0) {
        v10 = (void *)a2->f0x0_64;
        v11 = (uint64_t)((uint32_t)v4 << 4) * 5;
        do {
            sub_14480b6d0(v7, v10);
            v7 = ((char *)(v7)) + 80;
            v10 = ((char *)(v10)) + 80;
            v11 = v11 - 80;
        } while (v11 != 0);
    }
    return a1;
}

void *sub_14480b6d0(void *a1, void *a2)
{
    *(v256_u *)a1 = *(v256_u *)a2;
    *(v256_u *)(((char *)(a1)) + 32) = *(v256_u *)(((char *)(a2)) + 32);
    *(uint128_u *)(((char *)(a1)) + 64) = *(uint128_u *)(((char *)(a2)) + 64);
    return a1;
}

void class_14667f4d0::dtor()
{
    uint64_t v1, v2, v5, v6, v8;
    uint16_t v3;
    void *v4, *v7;

    this->vt = ((struct class_14667f4d0_vtbl *)((void *)&g_14667f4d0));
    this->vf1();
    if (this->f0x4a_16 != 0) {
        v1 = this->f0x40_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (this->f0x3a_16 != 0) {
        v2 = this->f0x30_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    v3 = this->f0x2a_16;
    if (v3 == 0) {
        ((struct class_14667f1c0 *)((struct class_14667f1c0 *)this))->ctor_3(); return;
    }
    v4 = (void *)this->f0x20_64;
    v5 = (uint32_t)v3 << 4;
    v6 = 0;
    do {
        v7 = ((char *)(v4)) + v6;
        if (*(uint16_u *)(((char *)(v7)) + 10) == 0) goto continue_b11;
        v8 = *(uint64_u *)v7;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
    continue_b11:
        v6 = v6 + 16;
    } while (v5 != v6);
    if (v4 != NULL) {
        sub_144d9c130(((uint64_t)(v4)));
    }
    ((struct class_14667f1c0 *)((struct class_14667f1c0 *)this))->ctor_3(); return;
}

struct class_14667f4d0 *class_14667f4d0::ctor_3()
{
    ((struct class_14667f1c0 *)((struct class_14667f1c0 *)this))->ctor_4(8);
    this->vt = ((struct class_14667f4d0_vtbl *)((void *)&g_14667f4d0));
    this->f0x20_64 = 0;
    this->f0x28_32 = 0;
    this->f0x30_64 = 0;
    this->f0x38_32 = 0;
    this->f0x40_64 = 0;
    this->f0x48_32 = 0;
    ((void * (*)(FD_ANYARGS))sub_140ba7f60)(((char *)((void *)this)) + 80, 8);
    this->f0xa0_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 164) = v256(0xff7fffff7f7fffff, 0xff7fffff7f7fffff, 0xff7fffff7f7fffff, 0xff7fffff7f7fffff);
    this->f0xc4_64 = 0xff7fffff7f7fffff;
    return this;
}

struct class_14667f460 *class_14667f460::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 120);
    }
    return this;
}

int32_t class_14667f460::vf1()
{
    this->f0x50_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 84) = v256(0xff7fffff7f7fffff, 0xff7fffff7f7fffff, 0xff7fffff7f7fffff, 0xff7fffff7f7fffff);
    this->f0x48_16 = 0;
    this->f0x28_16 = 0;
    this->f0x38_16 = 0;
    return 0;
}

int32_t class_14667f460::vf7()
{
    uint64_t v1;
    int64_t v2;
    uint32_t local_28;
    uint32_t local_24;

    local_24 = (uint32_t)sub_144809100(((struct class_14667f2a0 *)(this)));
    local_28 = this->f0x28_16;
    sub_144809190(&local_24, ((struct s_1453de3f0_1 *)(&local_28)), 4);
    local_28 = this->f0x38_16;
    sub_144809190(&local_24, ((struct s_1453de3f0_1 *)(&local_28)), 4);
    local_28 = this->f0x48_16;
    sub_144809190(&local_24, ((struct s_1453de3f0_1 *)(&local_28)), 4);
    if ((int32_t)local_28 >= 1) {
        v1 = 0;
        v2 = 0;
        do {
            sub_144809190(&local_24, ((struct s_1453de3f0_1 *)(this->f0x40_64 + v1)), 4);
            v2 = v2 + 1;
            v1 = v1 + 4;
        } while (v2 < (int32_t)local_28);
    }
    sub_144809190(&local_24, ((struct s_1453de3f0_1 *)(((char *)((void *)this)) + 80)), 4);
    sub_144809190(&local_24, ((struct s_1453de3f0_1 *)(((char *)((void *)this)) + 84)), 4);
    sub_144809190(&local_24, ((struct s_1453de3f0_1 *)(((char *)((void *)this)) + 88)), 4);
    sub_144809190(&local_24, ((struct s_1453de3f0_1 *)(((char *)((void *)this)) + 92)), 4);
    sub_144809190(&local_24, ((struct s_1453de3f0_1 *)(((char *)((void *)this)) + 96)), 4);
    sub_144809190(&local_24, ((struct s_1453de3f0_1 *)(((char *)((void *)this)) + 100)), 4);
    sub_144809190(&local_24, ((struct s_1453de3f0_1 *)(((char *)((void *)this)) + 104)), 4);
    sub_144809190(&local_24, ((struct s_1453de3f0_1 *)(((char *)((void *)this)) + 108)), 4);
    sub_144809190(&local_24, ((struct s_1453de3f0_1 *)(((char *)((void *)this)) + 112)), 4);
    return local_24;
}

void class_14667f460::vf10(uint32_t a2, void *a3, void *a4)
{
    void *v1;

    if (a2 <= 3) {
        v1 = ((char *)((void *)this)) + ((uint64_t)a2 << 3);
        *(uint32_u *)a3 = *(uint32_u *)(((char *)(v1)) + 84);
        *(uint32_u *)a4 = *(uint32_u *)(((char *)(v1)) + 88);
    }
    return;
}

struct class_14667f460 *class_14667f460::vf11()
{
    struct class_14667f460 *v1;

    v1 = (struct class_14667f460 *)sub_144f97130(120);
    if (v1 != NULL) {
        ((struct class_14667f460 *)(v1))->ctor_2(this);
    }
    return v1;
}

uint64_t class_14667f460__vf12(void)
{
    return (uint64_t)&g_149e4f890;
}

struct class_14667f460 *class_14667f460::ctor_2(struct class_14667f460 *a2)
{
    uint16_t v1, v2, v3, v4;
    uint64_t v5, v6, v8, v9;
    void *v7;

    ((struct class_14667f1c0 *)((struct class_14667f1c0 *)this))->ctor_2(((struct class_14667f1c0 *)(a2)));
    this->vt = ((struct class_14667f460_vtbl *)((void *)&g_14667f460));
    this->f0x20_64 = 0;
    this->f0x28_32 = 0;
    this->f0x30_64 = 0;
    this->f0x38_32 = 0;
    this->f0x40_64 = 0;
    this->f0x48_32 = 0;
    sub_14480b440(((struct s_14480b440_0 *)(((char *)((void *)this)) + 32)), ((struct s_14480b440_1 *)(((char *)((void *)a2)) + 32)));
    sub_14480b5f0(((struct s_140123730_33 *)(((char *)((void *)this)) + 48)), ((struct s_140040120_33 *)(((char *)((void *)a2)) + 48)));
    if ((void *)this != a2) {
        v1 = this->f0x48_16;
        v2 = a2->f0x48_16;
        if (__builtin_expect(!!(v1 == v2 || this->f0x4a_16 == 0), 1)) {
            v3 = v1;
            v4 = v2;
        } else {
            v5 = this->f0x40_64;
            if (v5 == 0) {
                v3 = v1;
                v4 = v2;
            } else {
                sub_144d9c130(v5);
                v3 = this->f0x48_16;
                v4 = a2->f0x48_16;
            }
        }
        if (__builtin_expect(!!(v3 != v4), 0)) {
            this->f0x48_16 = v4;
            this->f0x4a_16 = v4;
            if (v4 == 0) {
                this->f0x40_64 = 0;
                goto L_14480bad9;
            }
            v6 = sub_144d9c140(4, (uint32_t)v4 << 2);
            this->f0x40_64 = v6;
            v4 = this->f0x48_16;
        } else {
            v6 = this->f0x40_64;
        }
        if (v4 != 0) {
            v7 = (void *)a2->f0x40_64;
            v8 = (uint32_t)v4 << 2;
            v9 = 0;
            do {
                *(uint32_u *)(v6 + v9) = *(uint32_u *)(((char *)(v7)) + v9);
                v9 = v9 + 4;
            } while (v8 != v9);
        }
    }
L_14480bad9:
    this->f0x50_32 = a2->f0x50_32;
    *(v256_u *)(((char *)((void *)this)) + 84) = *(v256_u *)(((char *)((void *)a2)) + 84);
    return this;
}

void class_14667f460::dtor()
{
    uint64_t v1, v2, v5, v6, v8;
    uint16_t v3;
    void *v4, *v7;

    this->vt = ((struct class_14667f460_vtbl *)((void *)&g_14667f460));
    this->vf1();
    if (this->f0x4a_16 != 0) {
        v1 = this->f0x40_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (this->f0x3a_16 != 0) {
        v2 = this->f0x30_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    v3 = this->f0x2a_16;
    if (v3 == 0) {
        ((struct class_14667f1c0 *)((struct class_14667f1c0 *)this))->ctor_3(); return;
    }
    v4 = (void *)this->f0x20_64;
    v5 = (uint32_t)v3 << 4;
    v6 = 0;
    do {
        v7 = ((char *)(v4)) + v6;
        if (*(uint16_u *)(((char *)(v7)) + 10) == 0) goto continue_b11;
        v8 = *(uint64_u *)v7;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
    continue_b11:
        v6 = v6 + 16;
    } while (v5 != v6);
    if (v4 != NULL) {
        sub_144d9c130(((uint64_t)(v4)));
    }
    ((struct class_14667f1c0 *)((struct class_14667f1c0 *)this))->ctor_3(); return;
}
