#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14221b0f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/peds/peds_140003ab0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/physics/physics_140054df0.h"
#include "americas/src/sub_story/game/audio/audio_14005a070.h"
#include "americas/src/sub_story/game/audio/audio_140065f80.h"
#include "americas/src/sub_story/game/renderer/renderer_140072420.h"
#include "americas/src/sub_story/game/audio/audio_1400931e0.h"
#include "americas/src/sub_story/game/audio/audio_140093420.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/system/system_1400e8890.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7c20.h"
#include "americas/src/sub_story/game/network/network_140104070.h"
#include "americas/src/sub_story/game/network/network_1401154a0.h"
#include "americas/src/sub_story/game/task/ai_14014b910.h"
#include "americas/src/sub_story/game/task/ai_14014c640.h"
#include "americas/src/sub_story/game/audio/audio_1401784d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14030c090.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/stats/stats_14044f620.h"
#include "americas/src/sub_story/game/stats/stats_14044f900.h"
#include "americas/src/sub_story/game/renderer/renderer_14047eb00.h"
#include "americas/src/sub_story/game/stats/MapUnit.h"
#include "americas/src/sub_story/game/system/system_140515970.h"
#include "americas/src/sub_story/game/network/network_14079e350.h"
#include "americas/src/sub_story/game/physics/physics_1409df920.h"
#include "americas/src/sub_story/game/peds/peds_140a03fd0.h"
#include "americas/src/sub_story/game/peds/peds_140a04100.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/system/system_140f2c460.h"
#include "americas/src/sub_story/game/peds/peds_140f51c00.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6c420.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6c490.h"
#include "americas/src/sub_story/game/network/network_1412d87c0.h"
#include "americas/src/sub_story/game/network/network_1412d8800.h"
#include "americas/src/sub_story/game/network/network_1412d88b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141795170.h"
#include "americas/src/sub_story/game/network/network_141835cf0.h"
#include "americas/src/sub_story/game/network/network_141923a00.h"
#include "americas/src/sub_story/game/system/system_14197f8c0.h"
#include "americas/src/sub_story/game/system/system_14197f930.h"
#include "americas/src/sub_story/game/system/system_14197f980.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ad0d60.h"
#include "americas/src/sub_story/game/streaming/streaming_141b14900.h"
#include "americas/src/sub_story/game/streaming/streaming_141b14950.h"
#include "americas/src/sub_story/game/streaming/streaming_141ceaca0.h"
#include "americas/src/sub_story/game/audio/audio_141d109b0.h"
#include "americas/src/sub_story/game/network/network_141d275c0.h"
#include "americas/src/sub_story/game/system/system_141d6c3b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d6edc0.h"
#include "americas/src/sub_story/game/peds/peds_141ddebc0.h"
#include "americas/src/sub_story/game/network/network_141de0d80.h"
#include "americas/src/sub_story/game/system/system_141e6c110.h"
#include "americas/src/sub_story/game/network/network_141f678e0.h"
#include "americas/src/sub_story/game/audio/audio_142083f10.h"
#include "americas/src/sub_story/game/system/system_1421b5cc0.h"
#include "americas/src/sub_story/game/system/system_1421b5ce0.h"
#include "americas/src/sub_story/game/system/disableHangInSafeZone.h"
#include "americas/src/sub_story/game/system/system_142210390.h"
#include "americas/src/sub_story/game/system/system_142213c90.h"
#include "americas/src/sub_story/game/system/system_142219970.h"
#include "americas/src/sub_story/game/system/system_142219bb0.h"
#include "americas/src/sub_story/game/streaming/fiDeviceDirectStorage.h"
#include "americas/src/sub_story/game/streaming/streaming_1428cb910.h"
#include "americas/src/sub_story/game/streaming/streaming_1428d4cc0.h"
#include "americas/src/sub_story/game/network/network_1428d4d50.h"
#include "americas/src/sub_story/game/physics/physics_144077740.h"
#include "americas/src/sub_story/game/physics/physics_144079490.h"
#include "americas/src/sub_story/game/system/system_1443a42e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9d9f0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/network_144da41a0.h"
#include "americas/src/sub_story/game/network/network_144da4200.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/frontend/frontend_144fab310.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14503ae80.h"
#include "americas/src/sub_story/game/audio/audio_1450f2b70.h"
#include "americas/src/sub_story/game/system/system_1451e1780.h"
#include "americas/src/sub_story/game/audio/audio_1451e1790.h"
#include "americas/src/sub_story/game/system/system_1452384c0.h"
#include "americas/src/sub_story/game/system/system_1452e7a40.h"
#include "americas/src/sub_story/3rdparty/zlib/zlib_145534890.h"
#include "americas/src/sub_story/game/system/system_14555b2c0.h"
#include "americas/src/sub_story/game/system/system_14555b340.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/text/text_14582ac50.h"
#include "americas/src/sub_story/game/task/ai_1458cfa80.h"
#include "americas/src/sub_story/game/audio/audio_1458f4f90.h"
#include "americas/src/sub_story/game/vfx/vfx_145a61130.h"
#include "americas/src/sub_story/game/weapons/weapons_145a9e7b0.h"
#include "americas/src/sub_story/game/system/system_145b32780.h"
#include "americas/src/sub_story/game/system/system_145c8fb10.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd3ed0.h"
#include "americas/src/sub_story/game/network/network_145ea6910.h"
#include "americas/src/sub_story/game/network/network_145f02910.h"
uint64_t sub_14221c194(FD_ANYARGS);
uint64_t sub_14221c1b4(FD_ANYARGS);

void sub_14221b0f0(void)
{
    uint64_t v1, v4;
    void *v2;
    struct class_146188120 *v3;
    uint32_t v5;

    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 1320;
    if (*(uint64_u *)v1 == 0) {
        v2 = (void *)sub_144fc99c0(0, 0);
        if (*(uint32_u *)&g_1471bfa50 + 0xffe0ffff >= 0xffdfffff) {
            v3 = (struct class_146188120 *)((uint64_t (*)(FD_ANYARGS))sub_140104070)(v2, 0x10000, 8);
            if (v3 != NULL) {
                v4 = VCALL(v2, 9)(v2, v3);
                v5 = atomic_add32((uint64_t)&g_1471bfa50, (uint32_t)v4);
                ((struct class_146188120 *)(v3))->ctor(((char *)((void *)v3)) + 56, (uint32_t)(v4 - 56));
                *(ptr_u *)v1 = v3;
            }
        }
    }
    return;
}

void sub_14221b180(void)
{
    uint64_t v1, v3, v5, v7;
    struct s_14221b180_34 *v2, *v4;
    void *v6;
    uint32_t v8;

    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 1320;
    v2 = ((struct s_1400535c0_34 *)(*(ptr_u *)v1));
    if (v2 != NULL) {
        v3 = VCALL(v2, 31)(v2);
        v4 = ((struct s_1400535c0_34 *)(*(ptr_u *)v1));
        v5 = v3 - 56;
        if ((uint8_t)sub_1451e1790(((struct s_142219970_0 *)(v4))) != 0) {
            sub_142219970(((struct s_142219970_0 *)(v4)));
        }
        VCALL(v4, 8)(v4, 0);
        *(uint64_u *)v1 = 0;
        v6 = (void *)sub_144fc99c0(0, 0);
        v7 = VCALL(v6, 9)(v6, v5);
        sub_140093420(v6, v5);
        v8 = atomic_sub32((uint64_t)&g_1471bfa50, (uint32_t)v7);
    }
    return;
}

struct class_1461884e0 *class_1461884e0::ctor()
{
    ((struct class_146187c20 *)((struct class_146187c20 *)this))->ctor();
    this->vt = ((struct class_1461884e0_vtbl *)((void *)&g_1461884e0));
    this->f0x20_64 = 9;
    return this;
}

uint64_t class_1461884e0::vf1(uint64_t a2, uint64_t a3)
{
    int64_t v1;
    void *v2;

    if (a2 == 0) {
        return 0;
    }
    if ((int32_t)this->f0x24_32 < 1) {
        __trap("bp");
    }
    v1 = 0;
    for (;;) {
        v2 = *(ptr_u *)(((char *)((void *)this)) + (v1 << 3) + 40);
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 24))(v2)   != 0) break;
        v1 = v1 + 1;
        if (__builtin_expect(!!(v1 >= (int32_t)this->f0x24_32), 1)) {
            __trap("bp");
        }
    }
    return VCALL(v2, 1)(v2, a2, a3);
}

uint64_t class_1461884e0::vf5()
{
    uint64_t v1, v3;
    int64_t v2;
    void *v4;

    if ((int32_t)this->f0x24_32 < 1) {
        v1 = 0;
    } else {
        v2 = 0;
        for (;;) {
            v3 = (uint64_t)this + (v2 << 3) + 40;
            v4 = *(ptr_u *)v3;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 24))(v4)   != 0) break;
            v2 = v2 + 1;
            if (v2 >= (int32_t)this->f0x24_32) {
                return 0;
            }
        }
        v1 = *(uint64_u *)v3;
    }
    return v1;
}

struct class_1461884e0 *class_1461884e0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 112);
    }
    return this;
}

uint64_t class_1461884e0::vf12()
{
    uint64_t v1, v4, v7;
    void *v2, *v6;
    int32_t v3, v5;

    if ((int32_t)this->f0x24_32 < 1) {
        v1 = 0;
    } else {
        v2 = (void *)this->f0x28_64;
        v1 = VCALL(v2, 12)(v2);
        v3 = this->f0x24_32;
        if (v3 < 2) {
            return v1;
        }
        v4 = 6;
        v5 = v3;
        for (;;) {
            v6 = ((char *)((void *)this)) + (v4 << 3);
            v7 = *(uint64_u *)v6;
            if (v7 != *(uint64_u *)(((char *)(v6)) - 8)) {
                v1 = v1 + VCALL(v7, 12)(v7);
                v5 = this->f0x24_32;
            }
            if ((int64_t)(v4 - 4) < v5) {
                v4 = v4 + 1;
            } else {
                break;
            }
        }
    }
    return v1;
}

uint64_t class_1461884e0::vf14()
{
    uint64_t v1, v4, v7;
    void *v2, *v6;
    int32_t v3, v5;

    if ((int32_t)this->f0x24_32 < 1) {
        v1 = 0;
    } else {
        v2 = (void *)this->f0x28_64;
        v1 = VCALL(v2, 14)(v2);
        v3 = this->f0x24_32;
        if (v3 < 2) {
            return v1;
        }
        v4 = 6;
        v5 = v3;
        for (;;) {
            v6 = ((char *)((void *)this)) + (v4 << 3);
            v7 = *(uint64_u *)v6;
            if (v7 != *(uint64_u *)(((char *)(v6)) - 8)) {
                v1 = v1 + VCALL(v7, 14)(v7);
                v5 = this->f0x24_32;
            }
            if ((int64_t)(v4 - 4) < v5) {
                v4 = v4 + 1;
            } else {
                break;
            }
        }
    }
    return v1;
}

uint64_t class_1461884e0::vf16()
{
    uint64_t v1, v4;
    int64_t v2;
    void *v3;

    if ((int32_t)this->f0x24_32 < 1) {
        v1 = 0;
    } else {
        v2 = 0;
        v1 = 0;
        do {
            v3 = *(ptr_u *)(((char *)((void *)this)) + (v2 << 3) + 40);
            v4 = VCALL(v3, 16)(v3);
            v1 = v4 > v1 ? v4 : v1;
            v2 = v2 + 1;
        } while (v2 < (int32_t)this->f0x24_32);
    }
    return v1;
}

void class_1461884e0::vf23()
{
    int64_t v1;
    void *v2;

    if ((int32_t)this->f0x24_32 >= 1) {
        v1 = 0;
        do {
            v2 = *(ptr_u *)(((char *)((void *)this)) + (v1 << 3) + 40);
            VCALL(v2, 23)(v2);
            v1 = v1 + 1;
        } while (v1 < (int32_t)this->f0x24_32);
    }
    return;
}

uint64_t class_1461884e0::vf24()
{
    uint64_t v1;
    int64_t v2;
    void *v3;

    if ((int32_t)this->f0x24_32 < 1) {
        v1 = 0;
    } else {
        v2 = 0;
        do {
            v3 = *(ptr_u *)(((char *)((void *)this)) + (v2 << 3) + 40);
            v1 = VCALL(v3, 24)(v3);
            if ((uint8_t)v1 != 0) {
                return v1;
            }
            v2 = v2 + 1;
        } while (v2 < (int32_t)this->f0x24_32);
    }
    return v1;
}

uint64_t class_1461884e0::vf27(uint64_t a2)
{
    int64_t v1;
    uint64_t v2;
    void *v3, *v4;

    if ((int32_t)this->f0x24_32 < 1) {
        return 0;
    }
    v1 = 0;
    for (;;) {
        v2 = (uint64_t)this + (v1 << 3) + 40;
        v3 = *(ptr_u *)v2;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 24))(v3)   != 0) break;
        v1 = v1 + 1;
        if (__builtin_expect(!!(v1 >= (int32_t)this->f0x24_32), 1)) {
            return 0;
        }
    }
    v4 = *(ptr_u *)v2;
    return VCALL(v4, 27)(v4, a2);
}

uint64_t class_1461884e0::vf33(uint64_t a2)
{
    int64_t v1;
    uint64_t v2;
    void *v3, *v4;

    if ((int32_t)this->f0x24_32 < 1) {
        return 0;
    }
    v1 = 0;
    for (;;) {
        v2 = (uint64_t)this + (v1 << 3) + 40;
        v3 = *(ptr_u *)v2;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 24))(v3)   != 0) break;
        v1 = v1 + 1;
        if (__builtin_expect(!!(v1 >= (int32_t)this->f0x24_32), 1)) {
            return 0;
        }
    }
    v4 = *(ptr_u *)v2;
    return VCALL(v4, 33)(v4, a2);
}

uint64_t class_1461884e0::vf34(uint64_t a2)
{
    int64_t v1;
    uint64_t v2;
    void *v3, *v4;

    if ((int32_t)this->f0x24_32 < 1) {
        return 0xffffffff;
    }
    v1 = 0;
    for (;;) {
        v2 = (uint64_t)this + (v1 << 3) + 40;
        v3 = *(ptr_u *)v2;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 24))(v3)   != 0) break;
        v1 = v1 + 1;
        if (__builtin_expect(!!(v1 >= (int32_t)this->f0x24_32), 1)) {
            return 0xffffffff;
        }
    }
    v4 = *(ptr_u *)v2;
    return VCALL(v4, 34)(v4, a2);
}

void class_1461884e0::vf35(uint64_t a2, uint32_t a3)
{
    int64_t v1;
    uint64_t v2;
    void *v3, *v4;

    if ((int32_t)this->f0x24_32 < 1) {
        return;
    }
    v1 = 0;
    for (;;) {
        v2 = (uint64_t)this + (v1 << 3) + 40;
        v3 = *(ptr_u *)v2;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 24))(v3)   != 0) break;
        v1 = v1 + 1;
        if (__builtin_expect(!!(v1 >= (int32_t)this->f0x24_32), 1)) {
            return;
        }
    }
    v4 = *(ptr_u *)v2;
    VCALL(v4, 35)(v4, a2, a3); return;
}

int32_t sub_14221b6b0(struct s_14221b6b0_0 *a1)
{
    return a1->f0x24_32;
}

void class_1461884e0::dtor()
{
    this->vt = ((struct class_1461884e0_vtbl *)((void *)&g_1461884e0));
    this->f0x20_64 = 9;
    ((struct class_146187c20 *)((struct class_146187c20 *)this))->dtor(); return;
}

struct class_1461ecb50 *class_1461ecb50::deleting_dtor(uint32_t a2)
{
    sub_1452e7a40(this);
    ((struct class_146187c20 *)((struct class_146187c20 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}

uint64_t class_1461ecb50::vf14()
{
    return this->f0x28_64 - this->f0x30_64;
}

int8_t class_1461ecb50::vf24(uint64_t a2)
{
    uint64_t v1;

    v1 = this->f0x20_64;
    return (v1 + this->f0x28_64 > a2) & (v1 <= a2);
}

void sub_14221b750(void)
{
    sub_14221b760(); return;
}

void sub_14221b760(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_1471bfab0;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    sub_14221b780(); return;
}

void sub_14221b780(void)
{
    uint64_t v1, v2;

    v1 = *(uint64_u *)&g_1471bfb08;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_1471bfb08 = 0;
    v2 = *(uint64_u *)&g_1471bfb10;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    *(uint64_u *)&g_1471bfb10 = 0;
    return;
}

void sub_14221b7d0(uint32_t a1)
{
    uint64_t v1, v6, v7, v8, v9, v11, v13, v15, v21;
    uint32_t v2, v3, v4, v5, v10, v12, v14, v16, v17, v18, v19, v20, v22;

    v1 = a1;
    v2 = (*(uint32_u *)(*(uint64_u *)&g_1471bfb08 + (v1 << 3)) >> 15) & 0x1f;
    v3 = v2 < 24 ? v2 : 0;
    v4 = shl32(1, (uint8_t)v3);
    *(uint32_u *)&g_1471bfb20 = *(uint32_u *)&g_1471bfb20 - v4;
    v5 = v4 + a1;
    if (v5 > a1) {
        v6 = v1;
        do {
            v7 = v6 << 3;
            v8 = *(uint64_u *)&g_1471bfb08 + v7;
            v9 = *(uint64_u *)&g_1471bfb08 + v7;
            *(uint64_u *)v8 = *(uint64_u *)v8 & 0x7fffffffffffffff;
            *(uint64_u *)v9 = *(uint64_u *)v9 & 0xbfffffffffffffff;
            v6 = v6 + 1;
        } while (v5 != v6);
    }
    v10 = v4 ^ a1;
    if (v10 >= *(uint32_u *)&g_1471bfb18) {
        sub_145238960((uint32_t)v1); return;
    }
    v11 = v10;
    v13 = (v3 << 15) + 0x8000;
    v12 = v3 - 1;
    v14 = v4;
    for (;;) {
        v15 = *(uint64_u *)(*(uint64_u *)&g_1471bfb08 + ((uint64_t)(uint32_t)v11 << 3));
        if ((~(uint32_t)v15 & 0xc0000) != 0) {
            if (v15 << 49 != 0) break;
        } else if (((uint32_t)v15 & 0x3fffc) != 0) break;
        v16 = ((uint32_t)v15 >> 15) & 0x1f;
        v17 = v12 + 1;
        if (v17 != (v16 > 23 ? 0 : v16)) break;
        v18 = v13 + 0x8000;
        sub_14221b910(v11);
        v19 = ~v14 & (uint32_t)v1;
        v20 = v14 << 1;
        v21 = *(uint64_u *)&g_1471bfb08 + ((uint64_t)v19 << 3);
        *(uint64_u *)v21 = (*(uint64_u *)v21 & 0xfffffffffff07fff) | ((uint32_t)v13 & 0xf8000);
        v22 = v20 ^ v19;
        if (v22 >= *(uint32_u *)&g_1471bfb18) {
            v1 = v19;
            break;
        }
        v11 = v22;
        v12 = v17;
        v13 = v18;
        v14 = v20;
        v1 = v19;
    }
    sub_145238960((uint32_t)v1); return;
}

void sub_14221b910(uint32_t a1)
{
    void *v1, *v7, *v8, *v9;
    uint64_t v2, v3, v4, v10;
    uint32_t v5, v6;

    v1 = *(ptr_u *)&g_1471bfb08;
    v2 = (uint64_t)a1 << 3;
    v3 = *(uint64_u *)(((char *)(v1)) + v2);
    v4 = v3 & 0x1fffff00000;
    v5 = (uint32_t)(v3 >> 41) & 0x1fffff;
    if (__builtin_expect(!!(v4 == 0x1fffff00000), 0)) {
        v6 = ((uint32_t)v3 >> 15) & 0x1f;
        *(uint32_u *)(g_1471bfb24 + ((uint64_t)(v6 < 24 ? v6 : 0) << 2)) = v5;
    } else {
        v7 = ((char *)(v1)) + ((uint64_t)((uint32_t)(v3 >> 20) & 0x1fffff) << 3);
        *(uint64_u *)v7 = (*(uint64_u *)v7 & 0xc00001ffffffffff) | (v3 & 0x3ffffe0000000000);
        v1 = *(ptr_u *)&g_1471bfb08;
    }
    if (v5 != 0x1fffff) {
        v8 = ((char *)(v1)) + ((uint64_t)v5 << 3);
        *(uint64_u *)v8 = (*(uint64_u *)v8 & 0xfffffe00000fffff) | v4;
        v1 = *(ptr_u *)&g_1471bfb08;
    }
    v9 = ((char *)(v1)) + v2;
    *(uint64_u *)v9 = *(uint64_u *)v9 | 0x1fffff00000;
    v10 = *(uint64_u *)&g_1471bfb08 + v2;
    *(uint64_u *)v10 = *(uint64_u *)v10 | 0x3ffffe0000000000;
    return;
}

uint64_t sub_14221b9e0(uint64_t a1)
{
    uint8_t v1;
    uint32_t v2;
    uint64_t v3;

    sub_140004b40(((struct s_140004b40_0 *)(&g_1471bfad8)));
    *(uint64_u *)&g_1471bfaf8 = *(uint64_u *)&g_1471bfaf8 + a1;
    v1 = -(uint8_t)clz64((a1 >> 16) - 1) & 0x1f;
    *(uint64_u *)&g_1471bfb00 = *(uint64_u *)&g_1471bfb00 + (shl32(0x10000, v1) - a1);
    v2 = (uint32_t)sub_145238780(shl32(1, v1));
    v3 = v2 != 0x1fffff ? ((uint64_t)v2 << 16) + *(uint64_u *)&g_149e1dac0 : 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1471bfad8)));
    return v3;
}

int32_t sub_14221ba60(uint32_t a1)
{
    uint64_t v1, v2, v3;

    if (*(uint32_u *)&g_1471bfb18 <= a1) {
        v1 = 0xffffffff;
    } else {
        v2 = *(uint64_u *)&g_1471bfb08 + ((uint64_t)a1 << 3);
        v3 = *(uint64_u *)v2;
        if (((uint32_t)v3 & 0x7fff) == 0) {
            v1 = 0xffffffff;
        } else {
            v1 = (uint32_t)(v3 >> 20) & 0x1fffff;
            if (v1 >= *(uint64_u *)&g_1471bfac8 >> 16) {
                v1 = 0xffffffff;
            } else {
                *(uint64_u *)v2 = v3 | 0x1fffff00000;
                sub_1400e8890(a1);
            }
        }
    }
    return v1;
}

void sub_14221bad0(struct s_14221bad0_0 *a1, uint32_t a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v2, v5, v6, v9;
    uint32_t v3, v4, v10, v12;
    void *v7, *v8, *v11;

    v1 = a4 >> 16;
    if (!(a2 > 5)) {
        v3 = (uint32_t)(v1 + 255) >> 8;
        v4 = (uint32_t)(a4 >> 16);
        switch ((uint64_t)a2) {
        case 0:
            a1->f0x18_32 = a1->f0x18_32 + (uint32_t)(a4 >> 16);
        case 2:
            a1->f0x1c_32 = a1->f0x1c_32 + (uint32_t)(a4 >> 16);
            v5 = 32;
            v4 = v3;
            goto L_b4;
        case 1:
            v5 = 24;
            goto L_b4;
        case 3:
            a1->f0x18_32 = a1->f0x18_32 + (uint32_t)(a4 >> 16);
        case 5:
            a1->f0x1c_32 = a1->f0x1c_32 + v3;
            v6 = 32;
            v4 = v3;
            break;
        case 4:
            v6 = 24;
            break;
        default:
            __unreachable();
        }
        v7 = ((char *)((void *)a1)) + v6;
        *(uint32_u *)v7 = *(uint32_u *)v7 + v4;
        v2 = (a3 - *(uint64_u *)&g_149e1dac0) >> 16;
        goto L_b9;
    L_b4:
        v8 = ((char *)((void *)a1)) + v5;
        *(uint32_u *)v8 = *(uint32_u *)v8 + v4;
        v9 = a3 - *(uint64_u *)&g_149e1dac0;
        v2 = v9 >> 16;
        sub_14555b2c0((uint32_t)(v9 >> 16), (uint32_t)(a4 >> 16), a2 != 2, (a2 != 1) | (*(uint64_u *)&g_1471bfaa8 == 0));
    } else {
        v2 = (a3 - *(uint64_u *)&g_149e1dac0) >> 16;
    }
L_b9:
    if ((uint32_t)(a4 >> 16) != 0) {
        v10 = a2 << 29;
        v11 = (void *)a1->f0x8_64;
        for (;;) {
            v12 = (uint32_t)v1 < 256 ? (uint32_t)v1 : 256;
            *(uint32_u *)v11 = (v12 - 1) | (((uint32_t)v2 << 8) | v10);
            v11 = ((char *)(v11)) + 4;
            if (__builtin_expect(!!((uint32_t)v1 != v12), 0)) {
                v1 = (uint32_t)v1 - v12;
                v2 = (uint32_t)(v12 + v2);
            } else {
                break;
            }
        }
        a1->f0x8_64 = (uint64_t)v11;
    }
    return;
}

void sub_14221bbc0(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v4, v6, v7, v12, v13, v15, v21, v23, v27, v28, v29, v31, v32, v33, v34, v36, v37, v38,
        v39, v41, v42, v43, v44, v45, v47, v49, v50, v51, v53, v54, v56, v57, v58, v59, v60, v65, v66,
        v67, v69, v70, v72, v73, v75, v76, v77, v80, v81;
    void *v2, *v10, *v20, *v24, *v25, *v30, *v35, *v40, *v46, *v48, *v52, *v55, *v61, *v62, *v63, *v64,
        *v68, *v71, *v74, *v78, *v79, *v82, *v83;
    int64_t v3, v5, v8, v9, v11, v14, v16, v17, v18, v19, v22, v26;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 257) {
        v2 = a2;
        do {
            v3 = v1 >> 4;
            if ((int64_t)a3 < 1) {
                v4 = (v1 >> 3) - 1;
                v5 = v4 >> 1;
                for (;;) {
                    v6 = v3 - 1;
                    v7 = *(uint64_u *)(((char *)(a1)) + (v3 << 3) - 8);
                    if (v3 > v5) {
                        v8 = v6;
                    } else {
                        v9 = v6;
                        do {
                            v10 = ((char *)(a1)) + (v9 << 4);
                            if (*(uint64_u *)(((char *)(v10)) + 16) < *(uint64_u *)(((char *)(v10)) + 8)) {
                                v8 = (v9 << 1) + 1;
                            } else {
                                v8 = (v9 << 1) + 2;
                            }
                            *(uint64_u *)(((char *)(a1)) + (v9 << 3)) = *(uint64_u *)(((char *)(a1)) + (v8 << 3));
                            v9 = v8;
                        } while (v9 < v5);
                    }
                    if (((uint8_t)v1 & 8) == 0 && v8 == v5) {
                        *(uint64_u *)(((char *)(a1)) + (v5 << 3)) = *(uint64_u *)(((char *)(a1)) + (v1 & 0xfffffffffffffff8) - 8);
                        v8 = v4;
                    }
                    if (v8 >= v3) {
                        for (;;) {
                            v11 = (v8 - 1) >> 1;
                            v12 = *(uint64_u *)(((char *)(a1)) + (v11 << 3));
                            if (v12 >= v7) break;
                            *(uint64_u *)(((char *)(a1)) + (v8 << 3)) = v12;
                            if (v11 < v3) {
                                v8 = v11;
                                break;
                            }
                            v8 = v11;
                        }
                    }
                    *(uint64_u *)(((char *)(a1)) + (v8 << 3)) = v7;
                    if (v3 > 1) {
                        v3 = v6;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 9) {
                    return;
                }
                for (;;) {
                    a2 = ((char *)(a2)) - 8;
                    *(uint64_u *)a2 = *(uint64_u *)a1;
                    v13 = *(uint64_u *)a2;
                    v14 = (uint64_t)a2 - (uint64_t)a1;
                    v15 = v14 >> 3;
                    v16 = v15 - 1;
                    v17 = v16 >> 1;
                    if (v17 < 1) {
                        v18 = 0;
                    } else {
                        v19 = 0;
                        do {
                            v20 = ((char *)(a1)) + (v19 << 4);
                            if (*(uint64_u *)(((char *)(v20)) + 16) < *(uint64_u *)(((char *)(v20)) + 8)) {
                                v18 = (v19 << 1) + 1;
                            } else {
                                v18 = (v19 << 1) + 2;
                            }
                            *(uint64_u *)(((char *)(a1)) + (v19 << 3)) = *(uint64_u *)(((char *)(a1)) + (v18 << 3));
                            v19 = v18;
                        } while (v19 < v17);
                    }
                    if (((uint8_t)v14 & 8) == 0 && v18 == v17) {
                        *(uint64_u *)(((char *)(a1)) + (v17 << 3)) = *(uint64_u *)(((char *)(a1)) + (v15 << 3) - 8);
                        v18 = v16;
                    }
                    if (v18 < 1) goto continue_b108;
                    for (;;) {
                        v21 = v18 - 1;
                        v22 = v21 >> 1;
                        v23 = *(uint64_u *)(((char *)(a1)) + (v22 << 3));
                        if (v23 >= v13) break;
                        *(uint64_u *)(((char *)(a1)) + (v18 << 3)) = v23;
                        if (v21 <= 1) {
                            v18 = 0;
                            break;
                        }
                        v18 = v22;
                    }
                continue_b108:
                    *(uint64_u *)(((char *)(a1)) + (v18 << 3)) = v13;
                    if (v14 <= 8) {
                        return;
                    }
                }
            }
            v24 = ((char *)(a2)) - 8;
            v25 = ((char *)(a1)) + (v3 << 3);
            v26 = (int64_t)((uint64_t)v24 - (uint64_t)a1) >> 3;
            if (v26 < 41) {
                v27 = *(uint64_u *)a1;
                v28 = *(uint64_u *)v25;
                if (v28 < v27) {
                    *(uint64_u *)v25 = v27;
                    *(uint64_u *)a1 = v28;
                    v28 = *(uint64_u *)v25;
                }
                v29 = *(uint64_u *)v24;
                if (v29 >= v28) {
                    v30 = v25;
                } else {
                    *(uint64_u *)v24 = v28;
                    *(uint64_u *)v25 = v29;
                    v31 = *(uint64_u *)a1;
                    if (v29 >= v31) {
                        v30 = v25;
                    } else {
                        *(uint64_u *)v25 = v31;
                        *(uint64_u *)a1 = v29;
                        v30 = v25;
                    }
                }
            } else {
                v32 = v26 + 1;
                v33 = *(uint64_u *)a1;
                v34 = v32 & 0xfffffffffffffff8;
                v35 = ((char *)(a1)) + v34;
                v36 = *(uint64_u *)v35;
                v37 = v32 >> 3;
                if (v36 < v33) {
                    *(uint64_u *)v35 = v33;
                    *(uint64_u *)a1 = v36;
                    v36 = *(uint64_u *)v35;
                }
                v38 = v37 << 1;
                v39 = v37 << 4;
                v40 = ((char *)(a1)) + v39;
                v41 = *(uint64_u *)v40;
                if (v41 < v36) {
                    *(uint64_u *)v40 = v36;
                    *(uint64_u *)v35 = v41;
                    v42 = *(uint64_u *)a1;
                    if (v41 < v42) {
                        *(uint64_u *)v35 = v42;
                        *(uint64_u *)a1 = v41;
                    }
                }
                v43 = -v37;
                v44 = *(uint64_u *)(((char *)(v25)) - v34);
                v45 = *(uint64_u *)v25;
                if (v45 < v44) {
                    *(uint64_u *)v25 = v44;
                    *(uint64_u *)(((char *)(v25)) + (v43 << 3)) = v45;
                    v45 = *(uint64_u *)v25;
                }
                v46 = ((char *)(v25)) + v34;
                v47 = *(uint64_u *)v46;
                if (v47 < v45) {
                    *(uint64_u *)v46 = v45;
                    *(uint64_u *)v25 = v47;
                    v48 = ((char *)(v25)) + (v43 << 3);
                    v49 = *(uint64_u *)v48;
                    if (v47 < v49) {
                        *(uint64_u *)v25 = v49;
                        *(uint64_u *)v48 = v47;
                    }
                }
                v50 = -v38;
                v51 = *(uint64_u *)(((char *)(v24)) - v39);
                v52 = ((char *)(v24)) + (v43 << 3);
                v53 = *(uint64_u *)v52;
                if (v53 < v51) {
                    *(uint64_u *)v52 = v51;
                    *(uint64_u *)(((char *)(v24)) + (v50 << 3)) = v53;
                    v53 = *(uint64_u *)v52;
                }
                v54 = *(uint64_u *)v24;
                if (v54 < v53) {
                    *(uint64_u *)v24 = v53;
                    *(uint64_u *)v52 = v54;
                    v55 = ((char *)(v24)) + (v50 << 3);
                    v56 = *(uint64_u *)v55;
                    if (v54 < v56) {
                        *(uint64_u *)v52 = v56;
                        *(uint64_u *)v55 = v54;
                    }
                }
                v57 = *(uint64_u *)v35;
                v58 = *(uint64_u *)v25;
                if (v58 < v57) {
                    *(uint64_u *)v25 = v57;
                    *(uint64_u *)v35 = v58;
                    v58 = *(uint64_u *)v25;
                }
                v59 = *(uint64_u *)v52;
                if (v59 >= v58) {
                    v30 = v25;
                } else {
                    *(uint64_u *)v52 = v58;
                    *(uint64_u *)v25 = v59;
                    v60 = *(uint64_u *)v35;
                    if (v59 >= v60) {
                        v30 = v25;
                    } else {
                        *(uint64_u *)v25 = v60;
                        *(uint64_u *)v35 = v59;
                        v30 = v25;
                    }
                }
            }
            while ((uint64_t)v30 > (uint64_t)a1) {
                v61 = ((char *)(v30)) - 8;
                if (*(uint64_u *)v30 != *(uint64_u *)v61) break;
                v30 = v61;
            }
            v62 = ((char *)(v25)) + 8;
            while ((uint64_t)v62 < (uint64_t)a2) {
                if (*(uint64_u *)v30 != *(uint64_u *)v62) break;
                v62 = ((char *)(v62)) + 8;
            }
            v63 = v62;
            v64 = v30;
            for (;;) {
                if ((uint64_t)v62 < (uint64_t)a2) {
                    v65 = *(uint64_u *)v62;
                    v66 = *(uint64_u *)v30;
                    if (v66 >= v65) {
                        if (v66 > v65) goto L_b42;
                        if (v62 != v63) {
                            v67 = *(uint64_u *)v63;
                            *(uint64_u *)v63 = v65;
                            *(uint64_u *)v62 = v67;
                        }
                        v63 = ((char *)(v63)) + 8;
                    }
                    v62 = ((char *)(v62)) + 8;
                    continue;
                }
            L_b42:
                if ((uint64_t)v64 <= (uint64_t)a1) {
                    v68 = v64;
                } else {
                    do {
                        v69 = *(uint64_u *)v30;
                        v68 = ((char *)(v64)) - 8;
                        v70 = *(uint64_u *)v68;
                        if (v70 >= v69) {
                            if (v70 > v69) {
                                v68 = v64;
                                goto L_b52;
                            }
                            v71 = ((char *)(v30)) - 8;
                            if (v64 == v30) {
                                v30 = v71;
                            } else {
                                v72 = *(uint64_u *)v71;
                                *(uint64_u *)v71 = v70;
                                *(uint64_u *)v68 = v72;
                                v30 = v71;
                            }
                        }
                        v64 = v68;
                    } while ((uint64_t)v64 > (uint64_t)a1);
                }
            L_b52:
                if (v62 == a2 && v68 == a1) break;
                if (v68 == a1) {
                    v73 = *(uint64_u *)v30;
                    if (v63 != v62) {
                        *(uint64_u *)v30 = *(uint64_u *)v63;
                        *(uint64_u *)v63 = v73;
                        v73 = *(uint64_u *)v30;
                    }
                    *(uint64_u *)v30 = *(uint64_u *)v62;
                    *(uint64_u *)v62 = v73;
                    v62 = ((char *)(v62)) + 8;
                    v30 = ((char *)(v30)) + 8;
                    v63 = ((char *)(v63)) + 8;
                    v64 = v68;
                } else {
                    v64 = ((char *)(v68)) - 8;
                    if (v62 == a2) {
                        v74 = ((char *)(v30)) - 8;
                        v75 = *(uint64_u *)v74;
                        if (v68 != v30) {
                            v76 = *(uint64_u *)v64;
                            *(uint64_u *)v64 = v75;
                            *(uint64_u *)v74 = v76;
                            v75 = v76;
                        }
                        v63 = ((char *)(v63)) - 8;
                        *(uint64_u *)v74 = *(uint64_u *)v63;
                        *(uint64_u *)v63 = v75;
                        v30 = v74;
                    } else {
                        v77 = *(uint64_u *)v62;
                        *(uint64_u *)v62 = *(uint64_u *)v64;
                        *(uint64_u *)v64 = v77;
                        v62 = ((char *)(v62)) + 8;
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if (__builtin_expect(!!((int64_t)((uint64_t)v30 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v63)), 0)) {
                sub_14221bbc0(v63, a2, a3);
                v2 = v30;
                a2 = v30;
                v63 = a1;
            } else {
                sub_14221bbc0(a1, v30, a3);
                v2 = a2;
                a1 = v63;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 256);
        a1 = v63;
    }
    if (a1 == a2) {
        return;
    }
    v78 = ((char *)(a1)) + 8;
    if (v78 == a2) {
        return;
    }
    v79 = a1;
    do {
        v80 = *(uint64_u *)(((char *)(v79)) + 8);
        if (__builtin_expect(!!(v80 >= *(uint64_u *)a1), 0)) {
            v81 = *(uint64_u *)(((char *)(v78)) - 8);
            v82 = v78;
            while (v80 < v81) {
                *(uint64_u *)v82 = v81;
                v81 = *(uint64_u *)(((char *)(v82)) - 16);
                v82 = ((char *)(v82)) - 8;
            }
        } else {
            sub_14503ae80(a1, v78, ((char *)(v79)) + 16);
            v82 = a1;
        }
        *(uint64_u *)v82 = v80;
        v83 = ((char *)(v78)) + 8;
        v79 = v78;
        v78 = v83;
    } while (v78 != a2);
    return;
}

int32_t sub_14221c0c0(uint64_t a1)
{
    uint64_t rbx;
    uint64_t v1, v2;
    uint32_t v3;

    sub_140004b40(((struct s_140004b40_0 *)(&g_1471bfad8)));
    v1 = a1 + *(uint64_u *)&g_1498d26d8;
    v2 = *(uint64_u *)&g_149c3e060;
    if (v1 > v2) {
        *(uint8_t *)&g_1498d26d0 = 1;
    } else {
        *(uint64_u *)&g_1498d26d8 = v1;
        if (*(uint64_u *)&g_1475ddb98 < v1) {
            *(uint64_u *)&g_1475ddb98 = v1;
        }
    }
    v3 = (rbx & 0xffffffffffffff00) | (uint8_t)(v1 <= v2);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1471bfad8)));
    return v3;
}

void sub_14221c130(uint64_t a1)
{
    uint64_t v1;

    sub_140004b40(((struct s_140004b40_0 *)(&g_1471bfad8)));
    v1 = *(uint64_u *)&g_1498d26d8;
    if (__builtin_expect(!!(v1 >= a1), 0)) {
        *(uint64_u *)&g_1498d26d8 = v1 - a1;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1471bfad8))); return;
    }
    __trap("bp");
}

uint64_t sub_14221c180(void *a1)
{
    uint64_t v1;

    if (__builtin_expect(!!(a1 == NULL), 1)) {
        return 0;
    }
    v1 = *(uint64_u *)(((char *)(a1)) - 16);
    if (__builtin_expect(!!((v1 >> 16) & 1), 0)) {
        return (v1 >> 16) & 0xfffffffffffffff0;
    }
    __trap("bp");
}

uint64_t sub_14221c190(void *a1)
{
    return sub_14221c194(a1);
}

int32_t sub_14221c1a0(void *a1)
{
    uint32_t v1;

    if (__builtin_expect(!!(a1 == NULL), 1)) {
        return 0;
    }
    v1 = *(uint64_u *)(((char *)(a1)) - 16);
    if (__builtin_expect(!!((v1 >> 16) & 1), 0)) {
        return (v1 >> 17) & 7;
    }
    __trap("bp");
}

uint64_t sub_14221c1b0(void *a1)
{
    return sub_14221c1b4(a1);
}

uint64_t sub_14221c1d0(struct s_14221c1d0_0 *a1)
{
    uint64_t v1, v2;

    for (v1 = 0; a1 != NULL; v2 = a1->f0x0_64 >> 16, a1 = ((struct s_14221c1d0_0 *)(a1->f0x18_64)), v1 = v2 > v1 ? v2 : v1) {
    }
    return v1;
}

void sub_14221c1f0(struct s_14221c1f0_0 *a1)
{
    struct s_14221c1f0_33 *v1;
    struct s_14221c1f0_34 *v2;
    struct s_14221c1f0_35 *v3, *v19;
    struct s_144d9d9f0_0 *v4;
    int8_t v5, v10, v11, v21;
    bool v6;
    uint64_t v7, v8, v9, v12, v13, v17, v24;
    void *v14, *v25, *v28;
    uint32_t v15, v18, v22, v23, v26, v27, v29;
    int32_t v16;
    uint16_t v20;
    uint8_t local_178[48];

    sub_144fab4b0(8);
    v1 = (struct s_14221c1f0_33 *)a1->f0x8_64;
    v2 = ((struct s_14221c1f0_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    v2->f0x530_32 = a1->f0x20_32;
    v2->f0x534_32 = v1->f0x10_32;
    sub_14221b0f0();
    if (*(uint64_u *)&g_1471bfcf0 != 0) {
        sub_141de0d80();
    }
    *(ptr_u *)&local_178[40] = a1;
    v3 = NULL;
    for (;;) {
        if (__builtin_expect(!!(v3 == NULL), 0)) {
            v3 = (struct s_14221c1f0_35 *)sub_144d9d9f0(((struct s_1403c1960_37 *)(v1)));
            if (v3 == NULL) {
                v4 = (struct s_144d9d9f0_0 *)v1->f0x30_64;
                if (v4 != NULL) {
                    v3 = (struct s_14221c1f0_35 *)sub_144d9d9f0(v4);
                    if (v3 != NULL) goto L_b5;
                }
                a1->f0x10_32 = 0;
                v3 = (struct s_14221c1f0_35 *)sub_144d9d9f0(((struct s_1403c1960_37 *)(v1)));
                if (v3 != NULL) {
                    a1->f0x10_32 = 1;
                    continue;
                }
                sub_1401784d0(((void *)(a1->f0x18_64)));
                if (v1->f0x20_32 != 0) {
                    v3 = NULL;
                    continue;
                }
                sub_14221b180(); return;
            }
        L_b5:;
        }
        v5 = v3->f0xa_8;
        v6 = v5 == 0;
        if (__builtin_expect(!!(!v6), 0)) {
            v7 = 0;
            do {
                v8 = v7 << 3;
                v9 = *(uint64_u *)(((char *)((void *)v3)) + v8 + 16);
                *(uint64_u *)(local_178 + v8 + 48) = v9;
                prefetch_nta(v9);
                v7 = v7 + 1;
            } while (v5 != v7);
        }
        v10 = v3->f0xd_8;
        v11 = v3->f0xb_8;
        v12 = ((fn_t)v3->f0x0_64)(v3);
        v13 = (uint32_t)v11 << 6;
        v14 = ((char *)((void *)g_1471bfd00)) + v13;
        if ((uint8_t)v12 == 0) {
            v15 = v3->f0xc_32;
            v3->f0xc_8 = (uint8_t)(v15 + ((uint8_t)v15 == 0)) - 1;
            sub_144da41a0(((void *)(*(uint64_u *)(g_1471bfd08 + v13))), v3);
        } else {
            v16 = -(uint32_t)v10;
            if (__builtin_expect(!!(!v6), 0)) {
                v17 = 0;
                v18 = v11;
                v3 = NULL;
                do {
                    v19 = ((struct class_1465e5e40 *)(*(ptr_u *)(local_178 + (v17 << 3) + 48)));
                    v20 = atomic_add16((uint64_t)&v19->f0x8_16, 0xffff);
                    if (v20 != 1) goto continue_b18;
                    v21 = v19->f0xb_8;
                    if (v21 != (uint8_t)v18) {
                        sub_1450f6bd0(((struct s_144da4110_0 *)(g_1471bfd00 + ((uint32_t)v21 << 6))), v19);
                    } else {
                        v22 = v16 + (uint32_t)v19->f0xd_8;
                        if (v3 != NULL) {
                            v16 = v22;
                        } else {
                            v23 = v19->f0xc_8;
                            *(uint32_u *)&local_178[36] = v22;
                            v24 = sub_14555b340(((struct s_1403c1960_37 *)(v14)), v23 + 1);
                            v18 = v18;
                            v16 = *(uint32_u *)&local_178[36];
                            if ((uint8_t)v24 == 0) {
                                v3 = v19;
                                goto continue_b18;
                            }
                        }
                        sub_144da41a0(((void *)(*(uint64_u *)(g_1471bfd08 + v13))), v19);
                    }
                continue_b18:
                    v17 = v17 + 1;
                } while (v5 != v17);
                v25 = ((char *)((void *)g_1471bfd1c)) + v13;
                v26 = atomic_add32((uint64_t)v25, (uint32_t)v16);
                v27 = v26 + v16;
                a1 = ((struct s_14221c1f0_0 *)(*(ptr_u *)&local_178[40]));
                if (v16 < 1) continue;
                sub_144da4200(((struct s_144da4200_0 *)(v14)), v27);
                continue;
            }
            v28 = ((char *)((void *)g_1471bfd1c)) + v13;
            v29 = atomic_sub32((uint64_t)v28, (uint32_t)v10);
        }
        v3 = NULL;
    }
}

void sub_14221c3f0(struct s_14221c3f0_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v3, v4, v5, v6, v7;

    a1->f0x20_32 = 0;
    v1 = a1->f0x14_32;
    if (v1 != 0) {
        v2 = (uint64_t)v1 << 6;
        v3 = 0;
        do {
            SetEvent(((void *)(*(uint64_u *)(a1->f0x0_64 + v3 + 24))));
            v3 = v3 + 64;
        } while (v2 != v3);
        v4 = 0;
        do {
            sub_145b32780(((void *)(*(uint64_u *)(a1->f0x0_64 + v4))));
            v4 = v4 + 64;
        } while (v2 != v4);
        v5 = 0;
        do {
            CloseHandle(((void *)(*(uint64_u *)(a1->f0x0_64 + v5 + 24))));
            v5 = v5 + 64;
        } while (v2 != v5);
    }
    v6 = a1->f0x0_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    v7 = a1->f0x8_64;
    if (v7 == 0) {
        return;
    }
    sub_144d9c130(v7); return;
}

void sub_14221c480(void)
{
    sub_14221c3f0(((struct s_141ad0d60_0 *)(&g_1471bfd00)));
    sub_14221c3f0(((struct s_141ad0d60_0 *)(&g_1471bfd40)));
    sub_14221c3f0(((struct s_141ad0d60_0 *)(&g_1471bfd80)));
    sub_14221c3f0(((struct s_141ad0d60_0 *)(&g_1471bfdc0))); return;
}

void sub_14221c4c0(uint32_t a1, uint32_t a2)
{
    uint64_t v1, v2;

    v1 = (uint64_t)a2 << 6;
    v2 = (uint64_t)a1 << 6;
    *(ptr_u *)(g_1471bfd30 + v2) = ((char *)((void *)g_1471bfd00)) + v1;
    *(ptr_u *)(g_1471bfd28 + v1) = ((char *)((void *)g_1471bfd00)) + v2;
    return;
}

void sub_14221c4f0(uint32_t a1, uint32_t a2)
{
    *(uint64_u *)(g_1471bfd30 + ((uint64_t)a1 << 6)) = 0;
    *(uint64_u *)(g_1471bfd28 + ((uint64_t)a2 << 6)) = 0;
    return;
}

struct class_146188630 *class_146188630::ctor()
{
    ((struct class_146188770 *)((struct class_146188770 *)this))->ctor();
    this->vt = ((struct class_146188630_vtbl *)((void *)&g_146188630));
    return this;
}

struct class_146188770 *class_146188770::ctor()
{
    ((struct class_1461886c0 *)((struct class_1461886c0 *)this))->ctor();
    this->vt = ((struct class_146188770_vtbl *)((void *)&g_146188770));
    this->f0x4f_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 56) = 0;
    this->f0x48_32 = 0;
    return this;
}

int8_t sub_14221c580(uint64_t a1, uint32_t a2)
{
    return a2 < 2;
}

int16_t sub_14221c590(void)
{
    return 0xffff;
}

struct class_1461886c0 *class_1461886c0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 56);
    }
    return this;
}

int8_t sub_14221c5d0(uint64_t a1, uint32_t a2)
{
    return a2 == 0;
}

int32_t class_1461886c0::vf5(uint32_t a2, uint8_t a3, uint16_t a4)
{
    struct s_14221c5e0_32 *v1;
    uint32_t v2, v3;
    uint64_t v4, v5;

    v2 = a4;
    v1 = (struct s_14221c5e0_32 *)this->f0x8_64;
    v3 = ((uint64_t)v1 & 0xffffffffffff0000) | 0xffff;
    if (v1->f0x4_32 - 1 <= v2) {
        return v3;
    }
    v4 = v2 << 4;
    v5 = a4;
    while (*(uint32_u *)(*(uint64_u *)(this->f0x8_64 + 8) + v4 + 4) != a2 || *(uint8_t *)(*(uint64_u *)(this->f0x8_64 + 8) + v4 + 12) != a3) {
        v5 = v5 + 1;
        if (v5 >= *(uint32_u *)(this->f0x8_64 + 4) - 1) {
            return v3;
        }
        v4 = v4 + 16;
    }
    return v5;
}

uint64_t sub_14221c640(struct s_140f6c4d0_0 *a1, uint16_t a2)
{
    return ((uint64_t)(sub_140f6c4d0(a1, a2)));
}

void sub_14221c650(struct s_14221c650_0 *a1, struct s_14221c650_1 *a2)
{
    struct s_14221c650_32 *v1, *v29, *v36, *v44;
    uint64_t v2, v3, v5, v9, v12, v14, v17, v23, v25, v31, v35, v38, v42, v46, v51, v52, v55;
    uint32_t v4, v7, v8, v11, v20, v24, v26, v27, v30, v33, v34, v37, v40, v41, v45, v48, v49;
    void *v6, *v10, *v15, *v16, *v22, *v32, *v39, *v43, *v53, *v54, *v56;
    uint8_t v13, v18, v21, v28;
    float v19;
    struct s_1403c9020_0 *v47, *v50;
    uint8_t local_88[64];

    v1 = (struct s_14221c650_32 *)a1->f0x8_64;
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, &g_14678d1bb,   &v2);
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, &g_14678d1bb,   &v3);
    v4 = v1->f0x4_32;
    if (v4 != v1->f0x0_32) {
        v5 = v4;
        v6 = (void *)v1->f0x8_64;
    } else {
        v7 = v4 + 50;
        v6 = (void *)sub_144d9c140(4, (uint64_t)v7 << 4);
        v8 = v1->f0x4_32;
        if (v8 != 0) {
            memcpy(v6, ((void *)(v1->f0x8_64)), (uint64_t)v8 << 4);
        }
        v9 = v1->f0x8_64;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
        v1->f0x8_64 = (uint64_t)v6;
        v1->f0x0_32 = v7;
        v5 = v1->f0x4_32;
    }
    v1->f0x4_32 = v5 + 1;
    v10 = ((char *)(v6)) + ((uint64_t)(uint32_t)v5 << 4);
    *(uint32_u *)v10 = v2;
    *(uint32_u *)(((char *)(v10)) + 4) = v3;
    *(uint32_u *)(((char *)(v10)) + 8) = 0;
    *(uint16_u *)(((char *)(v10)) + 12) = 262;
    v11 = *(uint32_u *)(a1->f0x8_64 + 4) + 0xffff;
    v12 = (v11 & 0xffff) << 4;
    *(uint32_u *)(*(uint64_u *)(a1->f0x8_64 + 8) + v12) = a2->f0x20_32;
    *(uint8_t *)(*(uint64_u *)(a1->f0x8_64 + 8) + v12 + 12) = a2->f0x24_8;
    *(uint8_t *)(*(uint64_u *)(a1->f0x8_64 + 8) + v12 + 13) = a2->f0x25_8;
    *(v256_u *)&local_88[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_88 = v256(0, 0, 0, 0);
    v13 = a2->f0x24_8;
    if (v13 <= 5) {
        switch ((uint64_t)v13) {
        case 0:
            v14 = a2->f0x10_64;
            v15 = *(ptr_u *)(a1->f0x8_64 + 8);
            v16 = (void *)((int8_t)a2->f0x1f_8 < 0 ? (uint64_t)&a2->f0x10_64 : (v14 != 0 ? v14 : (uint64_t)&g_14678d1bb));
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, v16,   &v17);
            *(uint32_u *)(((char *)(v15)) + v12 + 4) = v17;
            v18 = 0;
            break;
        case 1:
            sub_145534890(local_88, ((void *)("%f,%f,%f")), (double)a2->f0x0_f32, (double)a2->f0x4_f32, (double)a2->f0x8_f32);
            v18 = 0;
            break;
        case 2:
            v19 = a2->f0x0_f32;
            *(float_u *)(*(uint64_u *)(a1->f0x8_64 + 8) + v12 + 8) = v19;
            sub_145534890(local_88, ((void *)("%f")), (double)v19);
            v18 = 1;
            break;
        case 3:
            v20 = a2->f0x0_32;
            *(uint32_u *)(*(uint64_u *)(a1->f0x8_64 + 8) + v12 + 8) = v20;
            sub_145534890(local_88, ((void *)("%i")), v20);
            v18 = 1;
            break;
        case 4:
            v21 = a2->f0x0_8;
            *(uint8_t *)(*(uint64_u *)(a1->f0x8_64 + 8) + v12 + 8) = v21;
            sub_145534890(local_88, ((void *)("%s")), v21 != 0 ? (uint64_t)"true" : (uint64_t)"false");
            v18 = 1;
            break;
        case 5:
            sub_145534890(local_88, ((void *)("%I64i")), a2->f0x0_64);
            v18 = 0;
            break;
        default:
            __unreachable();
        }
        if (*(uint8_t *)local_88 != 0) {
            v22 = *(ptr_u *)(a1->f0x8_64 + 8);
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, local_88,   &v23);
            *(uint32_u *)(((char *)(v22)) + v12 + 4) = v23;
        }
        if (v18 != 0) {
            return;
        }
    }
    v24 = 0;
    do {
        v25 = VCALL(a1, 5)(a1, *(uint32_u *)(*(uint64_u *)(a1->f0x8_64 + 8) + v12 + 4), *(uint8_t *)(*(uint64_u *)(a1->f0x8_64 + 8) + v12 + 12), v24);
        if ((uint16_t)v25 == 0xffff) break;
        if ((uint16_t)v25 == (uint16_t)v11) goto continue_b25;
        if (a2->f0x24_8 != 0) {
            v26 = (uint16_t)v25;
        } else {
            if ((uint8_t)sub_14221cc00(((struct s_140008d40_0 *)(((char *)((void *)a2)) + 16)), ((struct s_140008d40_0 *)(((uint64_t)*(uint32_u *)(*(uint64_u *)(a1->f0x8_64 + 8) + ((uint32_t)(uint16_t)v25 << 4) + 8) << 4) + *(uint64_u *)(a1->f0x8_64 + 24)))) == 0) goto continue_b25;
            v26 = (uint16_t)v25;
        }
        *(uint32_u *)(*(uint64_u *)(a1->f0x8_64 + 8) + v12 + 8) = *(uint32_u *)(*(uint64_u *)(a1->f0x8_64 + 8) + (v26 << 4) + 8);
        return;
    continue_b25:
        v27 = (uint32_t)v25 + 1;
        v24 = v27;
    } while ((uint16_t)v24 != 0xffff);
    v28 = a2->f0x24_8;
    if (__builtin_expect(!!(v28 == 5), 0)) {
        *(uint32_u *)(*(uint64_u *)(a1->f0x8_64 + 8) + v12 + 8) = *(uint32_u *)(a1->f0x8_64 + 52);
        v29 = (struct s_14221c650_32 *)a1->f0x8_64;
        v30 = v29->f0x34_32;
        if (v30 != v29->f0x30_32) {
            v31 = v30;
            v32 = (void *)v29->f0x38_64;
        } else {
            v33 = (v30 > 1 ? v30 >> 1 : 1) + v30;
            v32 = (void *)sub_144d9c140(8, (uint64_t)v33 << 3);
            v34 = v29->f0x34_32;
            if (v34 != 0) {
                memcpy(v32, ((void *)(v29->f0x38_64)), (uint64_t)v34 << 3);
            }
            v35 = v29->f0x38_64;
            if (v35 != 0) {
                sub_144d9c130(v35);
            }
            v29->f0x38_64 = (uint64_t)v32;
            v29->f0x30_32 = v33;
            v31 = v29->f0x34_32;
        }
        v29->f0x34_32 = v31 + 1;
        *(uint64_u *)(((char *)(v32)) + ((uint64_t)(uint32_t)v31 << 3)) = a2->f0x0_64;
        return;
    }
    if (v28 == 1) {
        *(uint32_u *)(*(uint64_u *)(a1->f0x8_64 + 8) + v12 + 8) = *(uint32_u *)(a1->f0x8_64 + 36);
        v36 = (struct s_14221c650_32 *)a1->f0x8_64;
        v37 = v36->f0x24_32;
        if (v37 != v36->f0x20_32) {
            v38 = v37;
            v39 = (void *)v36->f0x28_64;
        } else {
            v40 = (v37 > 1 ? v37 >> 1 : 1) + v37;
            v39 = (void *)sub_144d9c140(4, ((uint64_t)v40 << 2) + ((uint64_t)v40 << 3));
            v41 = v36->f0x24_32;
            if (v41 != 0) {
                memcpy(v39, ((void *)(v36->f0x28_64)), ((uint64_t)v41 << 2) + ((uint64_t)v41 << 3));
            }
            v42 = v36->f0x28_64;
            if (v42 != 0) {
                sub_144d9c130(v42);
            }
            v36->f0x28_64 = (uint64_t)v39;
            v36->f0x20_32 = v40;
            v38 = v36->f0x24_32;
        }
        v36->f0x24_32 = v38 + 1;
        v43 = ((char *)(v39)) + (uint64_t)(uint32_t)v38 * 12;
        *(uint32_u *)(((char *)(v43)) + 8) = a2->f0x8_32;
        *(uint64_u *)v43 = a2->f0x0_64;
        return;
    }
    if (__builtin_expect(!!(v28 != 0), 0)) {
        return;
    }
    *(uint32_u *)(*(uint64_u *)(a1->f0x8_64 + 8) + v12 + 8) = *(uint32_u *)(a1->f0x8_64 + 20);
    v44 = (struct s_14221c650_32 *)a1->f0x8_64;
    v45 = v44->f0x14_32;
    if (__builtin_expect(!!(v45 != v44->f0x10_32), 0)) {
        v46 = v45;
        v47 = (struct s_1403c9020_0 *)v44->f0x18_64;
    } else {
        v48 = (v45 > 1 ? v45 >> 1 : 1) + v45;
        v47 = (struct s_1403c9020_0 *)sub_144d9c140(8, (uint64_t)v48 << 4);
        v49 = v44->f0x14_32;
        if (v49 != 0) {
            v50 = (struct s_1403c9020_0 *)v44->f0x18_64;
            v51 = (uint64_t)v49 << 4;
            v52 = 0;
            do {
                v53 = ((char *)((void *)v47)) + v52;
                if (v53 != NULL) {
                    v54 = ((char *)((void *)v50)) + v52;
                    *(uint128_u *)v54 = 0;
                    *(uint128_u *)v53 = *(uint128_u *)v54;
                }
                v52 = v52 + 16;
            } while (v51 != v52);
            do {
                sub_1403c9020(v50);
                v50 = ((struct s_140008d40_0 *)(((char *)((void *)v50)) + 16));
                v51 = v51 - 16;
            } while (v51 != 0);
        }
        v55 = v44->f0x18_64;
        if (v55 != 0) {
            sub_144d9c130(v55);
        }
        v44->f0x18_64 = (uint64_t)v47;
        v44->f0x10_32 = v48;
        v46 = v44->f0x14_32;
    }
    v44->f0x14_32 = v46 + 1;
    v56 = ((char *)((void *)v47)) + ((uint64_t)(uint32_t)v46 << 4);
    if (__builtin_expect(!!(v47 != NULL), 0)) {
        sub_1401bd1f0(((struct s_140008d40_0 *)(v56)), 0, 0);
    }
    sub_14047eb00(((struct s_140008d40_0 *)(v56)), ((struct s_140008d40_0 *)(((char *)((void *)a2)) + 16)));
    return;
}

int8_t sub_14221cc00(struct s_14221cc00_0 *a1, struct s_14221cc00_1 *a2)
{
    int8_t v1, v2;
    bool v3, v4;
    uint8_t v5;
    struct s_14221cc00_1 *v6;
    struct s_14221cc00_0 *v7;
    uint64_t v8;

    v1 = a1->f0xf_8;
    v2 = a2->f0xf_8;
    v3 = v1 < 0;
    v4 = v2 < 0;
    if ((v3 ? (uint32_t)(uint8_t)v1 & 0x7f : (uint32_t)a1->f0x8_16) != (v4 ? (uint32_t)(uint8_t)v2 & 0x7f : (uint32_t)a2->f0x8_16)) {
        v5 = 0;
    } else {
        v6 = (struct s_14221cc00_1 *)a2->f0x0_64;
        v7 = (struct s_14221cc00_0 *)a1->f0x0_64;
        v8 = strcmp(((void *)(v3 ? (uint64_t)a1 : (v7 == NULL ? (uint64_t)&g_14678d1bb : (uint64_t)v7))), ((void *)(v4 ? (uint64_t)a2 : (v6 == NULL ? (uint64_t)&g_14678d1bb : (uint64_t)v6))));
        v5 = (uint32_t)v8 == 0;
    }
    return v5;
}

int32_t sub_14221cc80(void *a1, int32_t a2)
{
    int32_t v1;
    void *v2;
    uint32_t v3;

    v1 = *(uint32_u *)(((char *)(a1)) + (int64_t)a2 * 12 + 8);
    if (__builtin_expect(!!(v1 > -1), 0)) {
        v2 = ((char *)(a1)) + ((int64_t)v1 << 3);
        if (*(uint8_t *)(((char *)(v2)) + 120) != 1) {
            v3 = 0;
        } else {
            v3 = *(uint32_u *)(((char *)(v2)) + 124);
        }
    } else {
        v3 = 0;
    }
    return v3;
}

int8_t sub_14221ccb0(struct s_14221ccb0_0 *a1, uint16_t a2, void *a3, int32_t a4)
{
    uint32_t v1, v4, v6;
    uint64_t v2;
    void *v3;
    int16_t v5;
    uint32_t local_24;

    if (__builtin_expect(!!(a1->f0x8_64 == 0), 1)) {
        return 0;
    }
    v1 = a2;
    if (*(uint32_u *)(a1->f0x8_64 + 68) <= v1) {
        return 0;
    }
    v2 = *(uint64_u *)(a1->f0x8_64 + 72) + (v1 << 4);
    v3 = ((char *)(a3)) + (int64_t)a4 * 12;
    if (*(uint32_u *)v2 == *(uint32_u *)v3) {
        v4 = *(uint32_u *)(((char *)(v3)) + 4);
        if (__builtin_expect(!!(v4 == 0), 1)) {
            return 1;
        }
        v5 = (uint16_t)sub_140f6c570(a1, *(uint16_u *)(v2 + 12), *(uint8_t *)(v2 + 14), v4);
        if (v5 != 0xffff) {
            v6 = *(uint32_u *)(*(uint64_u *)(a1->f0x8_64 + 8) + ((uint32_t)v5 << 4) + 4);
            sub_14221cd60(a3, &local_24, (uint32_t)a4);
            return v6 == local_24;
        }
    }
    return 0;
}

void sub_14221cd60(void *a1, void *a2, int32_t a3)
{
    int32_t v1;
    void *v2;

    *(uint32_u *)a2 = 0;
    v1 = *(uint32_u *)(((char *)(a1)) + (int64_t)a3 * 12 + 8);
    if (v1 >= 0) {
        v2 = ((char *)(a1)) + ((int64_t)v1 << 3);
        if (*(uint8_t *)(((char *)(v2)) + 120) == 2) {
            *(uint32_u *)a2 = *(uint32_u *)(((char *)(v2)) + 124);
        }
    }
    return;
}

void *sub_14221cd90(void *a1)
{
    uint8_t v1;

    for (;;) {
        v1 = *(uint8_t *)a1;
        if (v1 != 32 && v1 != 9) break;
        a1 = ((char *)(a1)) + 1;
    }
    return a1;
}

int32_t sub_14221cdb0(void *a1, struct s_14221cdb0_1 *a2)
{
    void *v1, *v9, *v10;
    uint64_t v2, v3, v4, v11, v12, v13, v18;
    uint8_t v5, v14;
    bool v6, v15;
    double v7, v16, v19;
    float v8, v17, v20;
    uint64_t local_a0;
    uint8_t local_98[100];

    *(uint32_u *)&local_98[96] = 0;
    *(v256_u *)&local_98[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_98[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    v1 = (void *)strchr(a1, 44);
    v2 = (uint64_t)v1 - (uint64_t)a1;
    if (((v1 == a1) | (v1 == NULL)) != 0) {
        return 0;
    }
    v3 = v2 + 1;
    v4 = v3 < 100 ? v3 : 100;
    strncpy(local_98, a1, v4);
    *(uint8_t *)(local_98 + v4 - 1) = 0;
    v5 = (uint8_t)sub_14197f930(local_98, &local_a0);
    v6 = v5 == 0;
    if (v5 != 0) {
        v7 = as_f64(local_a0);
        v8 = (float)v7;
    } else {
        v8 = as_f32(a2->f0x0_32);
    }
    a2->f0x0_32 = as_u32(v8);
    if (v6) {
        return 0;
    }
    v9 = (void *)sub_14221cd90(((char *)(v1)) + 1);
    v10 = (void *)strchr(v9, 44);
    v11 = (uint64_t)v10 - (uint64_t)v9;
    if (((v10 == v9) | (v10 == NULL)) != 0) {
        return 0;
    }
    v12 = v11 + 1;
    v13 = v12 < 100 ? v12 : 100;
    strncpy(local_98, v9, v13);
    *(uint8_t *)(local_98 + v13 - 1) = 0;
    v14 = (uint8_t)sub_14197f930(local_98, &local_a0);
    v15 = v14 == 0;
    if (v14 != 0) {
        v16 = as_f64(local_a0);
        v17 = (float)v16;
    } else {
        v17 = as_f32(a2->f0x4_32);
    }
    a2->f0x4_32 = as_u32(v17);
    if (v15) {
        return 0;
    }
    v18 = sub_14197f930(sub_14221cd90(((char *)(v10)) + 1), &local_a0);
    if ((uint8_t)v18 != 0) {
        v19 = as_f64(local_a0);
        v20 = (float)v19;
    } else {
        v20 = as_f32(a2->f0x8_32);
    }
    a2->f0x8_32 = as_u32(v20);
    return v18;
}

int8_t sub_14221cf30(void *a1)
{
    uint8_t v1;
    uint64_t v2, v3, v4, v5;
    uint64_t local_28;
    uint8_t local_20[8];
    uint8_t local_18[16];

    if (a1 == NULL) {
        v1 = 0;
    } else {
        local_28 = 0;
        v2 = sub_14221cdb0(a1, ((struct s_140005a50_0 *)(local_18)));
        if ((uint8_t)v2 != 0) {
            return 1;
        }
        if ((uint8_t)sub_14197f8c0(a1, &local_28) == 0) {
            v3 = sub_14197f930(a1, local_20);
            if ((uint8_t)v3 != 0) {
                v1 = 2;
            } else {
                v4 = sub_14197f980(a1, local_20);
                v1 = (uint8_t)v4 << 2;
            }
        } else {
            v5 = local_28;
            v1 = (((uint64_t)(int32_t)v5 != v5) << 1) + 3;
        }
    }
    return v1;
}

__regs_t sub_14221cfb0(struct s_14221c650_0 *a1, void *a2, void *a3)
{
    uint64_t r15;
    uint64_t r14;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbp;
    uint64_t rbx;
    uint128_t xmm6;
    uint64_t v1, v2, v3, v5, v6, v8, v10, v12, v13, v14, v16;
    uint32_t v4, v9;
    float v7;
    uint8_t v11;
    uint128_t v15;
    uint8_t local_80[12];
    uint8_t local_70[22];
    uint8_t local_58[12];
    uint128_t local_48;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = r15;
    local_10 = r14;
    local_18 = rsi;
    local_20 = rdi;
    local_28 = rbp;
    local_30 = rbx;
    local_48 = xmm6;
    *(uint32_u *)local_80 = 0;
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_70)), 0, 0);
    *(uint32_u *)&local_70[16] = 0;
    *(uint16_u *)&local_70[20] = 6;
    v1 = (uint8_t)sub_14221cf30(a3);
    v2 = *(int32_u *)(g_14674c2ec + (v1 << 2)) + (uint64_t)g_14674c2ec;
    switch (v1) {
    case 0:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, a2,   &v3);
        *(uint32_u *)&local_70[16] = v3;
        sub_14079e350(((struct s_140008d40_0 *)(local_70)), a3);
        *(uint16_u *)&local_70[20] = 256;
        break;
    case 1:
        sub_14221cdb0(a3, ((struct s_140005a50_0 *)(local_58)));
        v4 = *(uint32_u *)&local_58[8];
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, a2,   &v5);
        v6 = *(uint64_u *)local_58;
        *(uint32_u *)&local_70[16] = v5;
        *(uint64_u *)local_80 = v6;
        *(uint16_u *)&local_70[20] = 257;
        *(uint32_u *)&local_80[8] = v4;
        break;
    case 2:
        v7 = (float)as_f64((uint64_t)atof(a3));
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, a2,   &v8);
        *(uint32_u *)&local_70[16] = v8;
        *(float_u *)local_80 = v7;
        *(uint16_u *)&local_70[20] = 258;
        break;
    case 3:
        v9 = (uint32_t)atoi(a3);
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, a2,   &v10);
        *(uint32_u *)&local_70[16] = v10;
        *(uint32_u *)local_80 = v9;
        *(uint16_u *)&local_70[20] = 259;
        break;
    case 4:
        *(uint8_t *)local_58 = 0;
        sub_14197f980(a3, local_58);
        v11 = *(uint8_t *)local_58;
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, a2,   &v12);
        *(uint32_u *)&local_70[16] = v12;
        *(uint8_t *)local_80 = v11;
        *(uint16_u *)&local_70[20] = 260;
        break;
    case 5:
        *(uint64_u *)local_58 = 0;
        sub_14197f8c0(a3, local_58);
        v13 = *(uint64_u *)local_58;
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, a2,   &v14);
        *(uint32_u *)&local_70[16] = v14;
        *(uint64_u *)local_80 = v13;
        *(uint16_u *)&local_70[20] = 261;
        break;
    default:
        __indirect_jump(__undef64(),   v2,   g_14674c2ec,   a2,   local_70,   a1,   a3,   0);
    }
    sub_14221c650(a1, ((struct s_14221c650_1 *)(local_80)));
    ((uint128_t (*)(FD_ANYARGS))sub_1403c9020)(local_70,   &v15,   &v16);
    return __regs(  v16,   v15);
}

void sub_14221d160(struct s_14221c650_0 *a1, struct s_14221d160_1 *a2)
{
    void *v1;
    uint64_t v2;
    uint8_t local_58[70];

    *(v256_u *)&local_58[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_58 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_58[62] = 0;
    v1 = (void *)sub_141d275c0(((struct s_141d275c0_0 *)(a2)), local_58, 70, 0, 0);
    v2 = a2->f0x0_64;
    sub_14221cfb0(a1, ((void *)(v2 != 0 ? v2 : (uint64_t)"value")), v1);
    return;
}

int16_t sub_14221d1d0(struct s_14221d1d0_0 *a1, void *a2)
{
    uint64_t r15;
    int16_t v1, v10, v15, v32, v40, v44, v54;
    struct s_14221d1d0_33 *v2, *v42, *v56;
    struct s_14221d1d0_32 *v3, *v33, *v45;
    uint32_t v4, v31, v34, v38, v41, v46, v50, v55;
    void *v5, *v6, *v8, *v12, *v13, *v17, *v20, *v35, *v36, *v43, *v47, *v48, *v57;
    uint64_t v7, v11, v14, v16, v18, v19, v21, v22, v24, v25, v26, v30, v37, v39, v49, v51, v52, v53;
    struct s_14221d1d0_34 *v9;
    struct s_14221d1d0_35 *v23, *v27;
    uint128_t v28;
    float v29;
    uint8_t local_a8[4];
    uint16_t local_a2;
    uint64_t local_a0;
    uint8_t local_98[12];
    uint8_t local_88[32];

    v1 = *(uint16_u *)(a1->f0x8_64 + 68);
    v2 = (struct s_14221d1d0_33 *)sub_144d9c140(8, 256);
    v2->f0x0_64 = (uint64_t)a2;
    local_a2 = v1;
    v2->f0x8_16 = v1;
    v3 = (struct s_14221d1d0_32 *)a1->f0x8_64;
    v4 = v3->f0x44_32;
    v5 = (void *)v3->f0x48_64;
    v3->f0x44_32 = v4 + 1;
    if (v5 != NULL) {
        v6 = ((char *)(v5)) + ((uint64_t)v4 << 4);
        *(uint32_u *)v6 = 0;
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, &g_14678d1bb,   &v3);
        *(uint32_u *)v6 = (uint32_t)(uint64_t)v3;
        *(uint64_u *)(((char *)(v6)) + 4) = 0xffffffffffffffff;
        *(uint32_u *)(((char *)(v6)) + 12) = 0x100ffff;
    }
    *(uint32_u *)local_a8 = ((uint64_t)v3 & 0xffffffffffff0000) | 16;
    v7 = (r15 & 0xffffffffffff0000) | 1;
    do {
        local_a0 = v7;
        v8 = ((char *)((void *)v2)) + ((uint32_t)(uint16_t)v7 << 4);
        v9 = ((struct s_14221d1d0_34 *)(*(ptr_u *)(((char *)(v8)) - 16)));
        v10 = *(uint16_u *)(((char *)(v8)) - 8);
        v11 = v9->f0x0_64;
        v12 = *(ptr_u *)(a1->f0x8_64 + 72);
        *(uint64_u *)&local_88[24] = v10;
        v13 = ((char *)(v12)) + ((uint32_t)v10 << 4);
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, v11 == 0 ? (uint64_t)"Item" : v11,   &v14);
        *(uint32_u *)v13 = v14;
        v15 = v9->f0x10_16;
        *(uint16_u *)(((char *)(v13)) + 12) = *(uint16_u *)(a1->f0x8_64 + 4);
        if (__builtin_expect(!!(v15 == 0), 0)) {
            v16 = local_a0;
            if (v9->f0x48_64 != 0) goto L_b19;
            *(uint8_t *)(((char *)(v13)) + 14) = 1;
            *(uint32_u *)local_98 = 0;
            sub_1401bd1f0(((struct s_140008d40_0 *)(local_88)), 0, 0);
            *(uint32_u *)&local_88[16] = 0;
            *(uint16_u *)&local_88[20] = 6;
            if (v9->f0x58_32 == 0) {
                v17 = NULL;
            } else {
                v17 = (void *)v9->f0x50_64;
            }
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "text",   &v18);
            *(uint32_u *)&local_88[16] = v18;
            sub_14079e350(((struct s_140008d40_0 *)(local_88)), v17);
            *(uint16_u *)&local_88[20] = 256;
            v19 = (uint64_t)local_88;
        } else {
            v20 = ((char *)(v13)) + 14;
            *(uint8_t *)v20 = v15;
            v21 = ((uint64_t)v15 << 3) + ((uint64_t)v15 << 4);
            v22 = 0;
            do {
                sub_14221d160(a1, ((struct s_1400535c0_34 *)(v9->f0x8_64 + v22)));
                v22 = v22 + 24;
            } while (v21 != v22);
            v16 = local_a0;
            if (v15 != 3) goto L_b19;
            v23 = (struct s_14221d1d0_35 *)v9->f0x8_64;
            if (v23->f0x10_8 == 0 || v23->f0x28_8 == 0 || v23->f0x40_8 == 0) goto L_b19;
            v24 = v23->f0x0_64;
            if ((uint32_t)_stricmp(((void *)(v24 == 0 ? (uint64_t)"value" : v24)), ((void *)(&g_146778eee))) != 0) goto L_b19;
            v25 = *(uint64_u *)(v9->f0x8_64 + 24);
            if ((uint32_t)_stricmp(((void *)(v25 == 0 ? (uint64_t)"value" : v25)), ((void *)(&g_1467789e4))) != 0) goto L_b19;
            v26 = *(uint64_u *)(v9->f0x8_64 + 48);
            if ((uint32_t)_stricmp(((void *)(v26 == 0 ? (uint64_t)"value" : v26)), ((void *)(&g_1467783f3))) != 0) goto L_b19;
            *(uint8_t *)v20 = *(uint8_t *)v20 + 1;
            *(uint32_u *)local_98 = 0;
            sub_1401bd1f0(((struct s_140008d40_0 *)(local_88)), 0, 0);
            *(uint32_u *)&local_88[16] = 0;
            *(uint16_u *)&local_88[20] = 6;
            v27 = (struct s_14221d1d0_35 *)v9->f0x8_64;
            v28 = ((uint128_t)v27->f0x20_64 << 64) | v27->f0x8_64;
            v29 = (float)v27->f0x38_f64;
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "vec3",   &v30);
            *(uint32_u *)&local_88[16] = v30;
            *(uint64_u *)local_98 = v_fconvert64to32x2(v28);
            *(float_u *)&local_98[8] = v29;
            *(uint16_u *)&local_88[20] = 257;
            v19 = (uint64_t)local_88;
        }
        sub_14221c650(a1, ((struct s_14221c650_1 *)(local_98)));
        sub_1403c9020(((struct s_140008d40_0 *)(v19)));
    L_b19:
        v31 = v16 - 1;
        if (__builtin_expect(!!(v9->f0x48_64 == 0), 0)) {
            v7 = v31;
        } else {
            v32 = *(uint32_u *)(a1->f0x8_64 + 68);
            v33 = (struct s_14221d1d0_32 *)a1->f0x8_64;
            v34 = v33->f0x44_32;
            v35 = (void *)v33->f0x48_64;
            v33->f0x44_32 = v34 + 1;
            if (v35 != NULL) {
                v36 = ((char *)(v35)) + ((uint64_t)v34 << 4);
                *(uint32_u *)v36 = 0;
                ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, &g_14678d1bb,   &v37);
                *(uint32_u *)v36 = v37;
                *(uint64_u *)(((char *)(v36)) + 4) = 0xffffffffffffffff;
                *(uint32_u *)(((char *)(v36)) + 12) = 0x100ffff;
            }
            v38 = *(uint64_u *)&local_88[24];
            *(uint16_u *)(*(uint64_u *)(a1->f0x8_64 + 72) + (v38 << 4) + 6) = v32;
            *(uint16_u *)(*(uint64_u *)(a1->f0x8_64 + 72) + ((uint32_t)v32 << 4) + 4) = v38;
            v39 = v9->f0x48_64;
            v40 = *(uint32_u *)local_a8;
            if ((uint16_t)v31 == v40) {
                v41 = (uint64_t)v40 + 16;
                *(uint32_u *)local_a8 = v41;
                v42 = (struct s_14221d1d0_33 *)sub_144d9c140(8, v41 << 4);
                memcpy(v42, v2, (uint32_t)v40 << 4);
                if (v2 != NULL) {
                    sub_144d9c130(((uint64_t)(v2)));
                }
                v2 = v42;
            }
            v43 = ((char *)((void *)v2)) + ((uint32_t)(uint16_t)v31 << 4);
            *(uint64_u *)v43 = v39;
            v7 = local_a0;
            *(uint16_u *)(((char *)(v43)) + 8) = v32;
        }
        if (v9->f0x30_64 == 0) continue;
        v44 = *(uint32_u *)(a1->f0x8_64 + 68);
        v45 = (struct s_14221d1d0_32 *)a1->f0x8_64;
        v46 = v45->f0x44_32;
        v47 = (void *)v45->f0x48_64;
        v45->f0x44_32 = v46 + 1;
        if (v47 != NULL) {
            v48 = ((char *)(v47)) + ((uint64_t)v46 << 4);
            *(uint32_u *)v48 = 0;
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, &g_14678d1bb,   &v49);
            *(uint32_u *)v48 = v49;
            *(uint64_u *)(((char *)(v48)) + 4) = 0xffffffffffffffff;
            *(uint32_u *)(((char *)(v48)) + 12) = 0x100ffff;
        }
        v50 = *(uint64_u *)&local_88[24];
        v51 = v50 << 4;
        *(uint16_u *)(*(uint64_u *)(a1->f0x8_64 + 72) + v51 + 8) = v44;
        v52 = (uint32_t)v44 << 4;
        *(uint16_u *)(*(uint64_u *)(a1->f0x8_64 + 72) + v52 + 10) = v50;
        *(uint16_u *)(*(uint64_u *)(a1->f0x8_64 + 72) + v52 + 4) = *(uint16_u *)(*(uint64_u *)(a1->f0x8_64 + 72) + v51 + 4);
        v53 = v9->f0x30_64;
        v54 = *(uint32_u *)local_a8;
        if ((uint16_t)v7 == v54) {
            v55 = (uint64_t)v54 + 16;
            *(uint32_u *)local_a8 = v55;
            v56 = (struct s_14221d1d0_33 *)sub_144d9c140(8, v55 << 4);
            memcpy(v56, v2, (uint32_t)v54 << 4);
            if (v2 != NULL) {
                sub_144d9c130(((uint64_t)(v2)));
            }
            v2 = v56;
        }
        v57 = ((char *)((void *)v2)) + ((uint32_t)(uint16_t)v7 << 4);
        *(uint64_u *)v57 = v53;
        *(uint16_u *)(((char *)(v57)) + 8) = v44;
        v7 = (uint32_t)(v7 + 1);
    } while ((uint16_t)v7 != 0);
    if (*(uint16_u *)local_a8 != 0 && v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    return local_a2;
}

void sub_14221d6c0(uint64_t a1, uint64_t a2, uint64_t a3, void *a4, uint64_t a5, uint64_t a6)
{
    uint64_t rbx;
    void *v1, *v4, *v7, *v15, *v17, *v20;
    uint64_t v2, v9, v12, v13, v16, v18, v19;
    uint16_t v3, v8;
    uint32_t v5, v10, v11;
    struct s_14221d6c0_32 *v6;
    uint8_t v14;
    uint32_t local_9c;
    uint64_t local_98;
    uint64_t local_90;
    uint8_t local_88[70];

    local_98 = a2;
    local_90 = a3;
    v1 = (void *)sub_144d9c140(8, 128);
    *(uint64_u *)v1 = a1;
    v2 = (rbx & 0xffffffffffff0000) | 1;
    v3 = 16;
    do {
        v4 = (void *)local_90;
        v5 = v2 - 1;
        v6 = ((struct s_14221d6c0_32 *)(*(ptr_u *)(((char *)(v1)) + ((uint64_t)(uint16_t)v2 << 3) - 8)));
        v7 = (void *)local_98;
        local_9c = v5;
        *(uint32_u *)v7 = *(uint32_u *)v7 + 1;
        v8 = v6->f0x10_16;
        *(uint32_u *)v4 = *(uint32_u *)v4 + v8;
        if (v8 == 0) {
            v9 = v6->f0x48_64;
            if (v9 == 0) {
                *(uint32_u *)a4 = *(uint32_u *)a4 + 1;
                v10 = v5;
                v2 = v10;
                goto L_b19;
            }
            v11 = v5;
        } else {
            v12 = 0;
            v13 = 0;
            do {
                *(v256_u *)&local_88[32] = v256(0, 0, 0, 0);
                *(v256_u *)local_88 = v256(0, 0, 0, 0);
                *(uint64_u *)&local_88[62] = 0;
                v14 = (uint8_t)sub_14221cf30(sub_141d275c0(((struct s_141d275c0_0 *)(v6->f0x8_64 + v12)), local_88, 70, 0, 0));
                if (__builtin_expect(!!(v14 == 0), 0)) {
                    v15 = a4;
                } else if (v14 == 5) {
                    v15 = (void *)a6;
                } else {
                    if (v14 != 1) goto continue_14221d79e;
                    v15 = (void *)a5;
                }
                *(uint32_u *)v15 = *(uint32_u *)v15 + 1;
            continue_14221d79e:
                v13 = v13 + 1;
                v12 = v12 + 24;
            } while (v13 < v6->f0x10_16);
            v9 = v6->f0x48_64;
            v11 = local_9c;
            if (v9 == 0) {
                v2 = v11;
                goto L_b19;
            }
        }
        if ((uint16_t)v11 == v3) {
            v16 = (uint64_t)v3 << 3;
            v17 = (void *)sub_144d9c140(8, v16 + 128);
            memcpy(v17, v1, v16);
            if (v1 != NULL) {
                sub_144d9c130(((uint64_t)(v1)));
            }
            v11 = local_9c;
            v1 = v17;
            v3 = (uint32_t)v3 + 16;
        }
        *(uint64_u *)(((char *)(v1)) + ((uint64_t)(uint16_t)v11 << 3)) = v9;
    L_b19:
        v18 = v6->f0x30_64;
        if (v18 == 0) continue;
        if ((uint16_t)v2 == v3) {
            v19 = (uint64_t)v3 << 3;
            v20 = (void *)sub_144d9c140(8, v19 + 128);
            memcpy(v20, v1, v19);
            if (v1 != NULL) {
                sub_144d9c130(((uint64_t)(v1)));
            }
            v1 = v20;
            v3 = (uint32_t)v3 + 16;
        }
        *(uint64_u *)(((char *)(v1)) + ((uint64_t)(uint16_t)v2 << 3)) = v18;
        v2 = (uint32_t)(v2 + 1);
    } while ((uint16_t)v2 != 0);
    if (v3 != 0 && v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    return;
}

void sub_14221d8b0(struct class_146188630 *a1, void *a2, uint32_t a3)
{
    uint64_t v1;

    ((struct class_1461886c0 *)(a1))->sub_141b14950();
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, a2,   &v1);
    a1->f0x10_32 = v1;
    sub_14079e350(((struct s_140008d40_0 *)(((char *)((void *)a1)) + 24)), a2);
    a1->f0x28_32 = a3;
    return;
}

int32_t sub_14221d8f0(void *a1)
{
    void *v1;
    uint32_t v2;

    if (a1 == NULL || *(uint8_t *)a1 == 0) {
        return 0xffffffff;
    }
    v1 = (void *)strchr(a1, 46);
    if (v1 == NULL) {
        return 0;
    }
    if ((uint32_t)_stricmp(v1, ((void *)(".BIN"))) == 0) {
        return 0;
    }
    if ((uint32_t)_stricmp(v1, ((void *)(".PSO.META"))) == 0) {
        v2 = 1;
    } else if ((uint32_t)_stricmp(v1, ((void *)(".XML"))) == 0) {
        v2 = 4;
    } else if ((uint32_t)_stricmp(v1, ((void *)(".META"))) == 0) {
        v2 = 3;
    } else {
        v2 = (uint32_t)-(int32_t)((uint32_t)_stricmp(v1, ((void *)(".JSON"))) != 0) | 2;
    }
    return v2;
}

void sub_14221d9b0(struct class_146188630 *a1, uint32_t a2)
{
    ((struct class_1461886c0 *)(a1))->sub_141b14950();
    a1->f0x10_32 = a2;
    a1->f0x28_32 = 0;
    return;
}

uint64_t sub_14221d9e0(uint32_t a1)
{
    uint32_t v1;

    v1 = a1 + 1;
    if (__builtin_expect(!!(v1 > 5), 0)) {
        return (uint64_t)&g_14678d1bb;
    }
    return *(uint64_u *)(g_146188cf8 + ((uint64_t)v1 << 3));
}

void sub_14221da00(struct class_146188630 *a1)
{
    struct s_14221da00_32 *v1, *v2;
    uint32_t v3, v6, v7;
    uint64_t v4, v8, v9;
    void *v5;
    uint32_t local_1c;

    a1->f0x2d_8 = 1;
    if (a1->f0x8_64 != 0) {
        return;
    }
    v1 = (struct s_14221da00_32 *)sub_144f97130(80);
    if (v1 != NULL) {
        *(v256_u *)(((char *)((void *)v1)) + 48) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v1)) + 32) = v256(0, 0, 0, 0);
        *(v256_u *)v1 = v256(0, 0, 0, 0);
    }
    v2 = (struct s_14221da00_32 *)a1->f0x8_64;
    a1->f0x8_64 = (uint64_t)v1;
    v3 = v2->f0x44_32;
    if (v3 != v2->f0x40_32) {
        v4 = v3;
        v5 = (void *)v2->f0x48_64;
    } else {
        v6 = (v3 > 1 ? v3 >> 1 : 1) + v3;
        v5 = (void *)sub_144d9c140(4, (uint64_t)v6 << 4);
        v7 = v2->f0x44_32;
        if (v7 != 0) {
            memcpy(v5, ((void *)(v2->f0x48_64)), (uint64_t)v7 << 4);
        }
        v8 = v2->f0x48_64;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
        v2->f0x48_64 = (uint64_t)v5;
        v2->f0x40_32 = v6;
        v4 = v2->f0x44_32;
    }
    v2->f0x44_32 = v4 + 1;
    v9 = ((uint64_t)(uint32_t)v4 << 4) + (uint64_t)v5;
    if (v5 != NULL) {
        *(uint32_u *)v9 = 0;
        sub_144fc2180(0, ((void *)(&g_14678d1bb)));
        *(uint64_u *)(v9 + 4) = 0xffffffffffffffff;
        *(uint32_u *)(v9 + 12) = 0x100ffff;
    }
    sub_14221db10(&local_1c);
    *(uint32_u *)v9 = local_1c;
    return;
}

void sub_14221db10(void *a1)
{
    *(uint32_u *)a1 = 0xc090afad;
    return;
}

void sub_14221db20(struct s_14221db20_0 *a1)
{
    uint64_t v1, v4, v7, v8;
    int8_t v2;
    bool v3;
    uint32_t v5;
    void *v6;

    v1 = sub_144f97130(80);
    if (v1 != 0) {
        *(v256_u *)(v1 + 48) = v256(0, 0, 0, 0);
        *(v256_u *)(v1 + 32) = v256(0, 0, 0, 0);
        *(v256_u *)v1 = v256(0, 0, 0, 0);
    }
    a1->f0x8_64 = v1;
    a1->f0x2e_8 = 1;
    v2 = a1->f0x27_8;
    v3 = v2 < 0;
    if ((v3 ? (uint32_t)(uint8_t)v2 & 0x7f : (uint32_t)a1->f0x20_16) == 0) {
        a1->f0x2d_8 = 1;
        return;
    }
    v4 = a1->f0x18_64;
    v5 = a1->f0x28_32;
    v6 = (void *)(v3 ? (uint64_t)&a1->f0x18_64 : (v4 != 0 ? v4 : (uint64_t)&g_14678d1bb));
    if (!(v5 < 2)) {
        if (v5 - 3 > 1) {
            if (v5 != 2) {
                a1->f0x2d_8 = 1;
                return;
            }
            v7 = 2;
            v8 = (__clobbered_r9 & 0xffffffffffffff00) | 1;
        } else {
            v7 = v5;
            v8 = 0;
        }
        sub_14221dc00(a1, v6, v7, v8);
    } else {
        sub_14221dbe0(a1, v6);
    }
    a1->f0x2d_8 = 1;
    return;
}

void sub_14221dbe0(struct s_14221dbe0_0 *a1, void *a2)
{
    sub_14221e190(((struct s_1400f2190_33 *)(*(uint64_u *)&g_14abcd240)), a2, a1->f0x8_64); return;
}

void sub_14221dc00(struct s_14221dc00_0 *a1, void *a2, uint32_t a3, uint32_t a4)
{
    void *v1, *v3, *v4, *v6, *v11, *v18, *v23, *v33, *v34, *v38, *v43, *v48, *v52;
    uint64_t v2, v10, v14, v15, v20, v25, v31, v32, v35, v40, v45, v49, v54;
    uint8_t v5;
    struct s_14221dc00_37 *v7;
    struct s_14221dc00_38 *v8, *v16, *v21, *v26, *v36, *v41, *v46;
    uint32_t v9, v12, v13, v17, v19, v22, v24, v27, v29, v37, v39, v42, v44, v47;
    struct s_1403c9020_0 *v28, *v30;
    struct s_14221dc00_39 *v50;
    uint16_t v51;
    struct s_14221dc00_40 *v53;
    uint32_t local_80;
    uint32_t local_7c;
    uint32_t local_78;
    uint8_t local_74[12];
    uint32_t local_68;
    uint32_t local_64;
    uint8_t local_60[32];

    v1 = *(ptr_u *)&g_14abcd240;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4696;
    v3 = *(ptr_u *)v2;
    if (v3 == NULL) {
        v3 = ((char *)(v1)) + 104;
        v4 = NULL;
    } else if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
        v4 = v3;
    } else {
        sub_1455db994();
        v3 = *(ptr_u *)v2;
        v4 = v3;
    }
    *(uint128_u *)&local_60[8] = *(uint128_u *)(((char *)(v3)) + 8);
    *(ptr_u *)local_60 = (void *)&g_14667d140;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v5 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        *(uint64_u *)&local_60[24] = *(uint64_u *)v2;
        if (v5 == 0) {
            sub_1455db994();
        }
    } else {
        *(ptr_u *)&local_60[24] = v4;
    }
    v6 = *(ptr_u *)&g_14abcd240;
    *(ptr_u *)v2 = local_60;
    *(uint8_t *)&local_60[20] = *(uint8_t *)&local_60[20] | 1;
    v7 = (struct s_14221dc00_37 *)sub_141d700e0(v6, a2, ((void *)(sub_14221d9e0(a3))));
    if (v7 == NULL) {
        v8 = (struct s_14221dc00_38 *)a1->f0x8_64;
        v9 = v8->f0x44_32;
        if (v9 != v8->f0x40_32) {
            v10 = v9;
            v11 = (void *)v8->f0x48_64;
        } else {
            v12 = (v9 > 1 ? v9 >> 1 : 1) + v9;
            v11 = (void *)sub_144d9c140(4, (uint64_t)v12 << 4);
            v13 = v8->f0x44_32;
            if (v13 != 0) {
                memcpy(v11, ((void *)(v8->f0x48_64)), (uint64_t)v13 << 4);
            }
            v14 = v8->f0x48_64;
            if (v14 != 0) {
                sub_144d9c130(v14);
            }
            v8->f0x48_64 = (uint64_t)v11;
            v8->f0x40_32 = v12;
            v10 = v8->f0x44_32;
        }
        v8->f0x44_32 = v10 + 1;
        v15 = ((uint64_t)(uint32_t)v10 << 4) + (uint64_t)v11;
        if (v11 != NULL) {
            *(uint32_u *)v15 = 0;
            sub_144fc2180(0, ((void *)(&g_14678d1bb)));
            *(uint64_u *)(v15 + 4) = 0xffffffffffffffff;
            *(uint32_u *)(v15 + 12) = 0x100ffff;
        }
        sub_14221db10(&local_80);
        a1->f0x2c_8 = 0;
        *(uint32_u *)v15 = local_80;
    } else {
        *(uint64_u *)&local_74[4] = v2;
        local_80 = 0;
        *(uint32_u *)local_74 = 0;
        local_78 = 0;
        local_7c = 0;
        local_64 = 1;
        sub_14221d6c0(v7->f0x0_64, ((uint64_t)(&local_64)), ((uint64_t)(&local_80)), local_74, ((uint64_t)(&local_78)), ((uint64_t)(&local_7c)));
        v16 = (struct s_14221dc00_38 *)a1->f0x8_64;
        v17 = local_64;
        if (v16->f0x40_32 < v17) {
            v18 = (void *)sub_144d9c140(4, (uint64_t)v17 << 4);
            v19 = v16->f0x44_32;
            if (v19 != 0) {
                memcpy(v18, ((void *)(v16->f0x48_64)), (uint64_t)v19 << 4);
            }
            v20 = v16->f0x48_64;
            if (v20 != 0) {
                sub_144d9c130(v20);
            }
            v16->f0x48_64 = (uint64_t)v18;
            v16->f0x40_32 = v17;
        }
        v21 = (struct s_14221dc00_38 *)a1->f0x8_64;
        v22 = local_80;
        if (v21->f0x0_32 < v22) {
            v23 = (void *)sub_144d9c140(4, (uint64_t)v22 << 4);
            v24 = v21->f0x4_32;
            if (v24 != 0) {
                memcpy(v23, ((void *)(v21->f0x8_64)), (uint64_t)v24 << 4);
            }
            v25 = v21->f0x8_64;
            if (v25 != 0) {
                sub_144d9c130(v25);
            }
            v21->f0x8_64 = (uint64_t)v23;
            v21->f0x0_32 = v22;
        }
        v26 = (struct s_14221dc00_38 *)a1->f0x8_64;
        v27 = *(uint32_u *)local_74;
        if (v26->f0x10_32 < v27) {
            v28 = (struct s_1403c9020_0 *)sub_144d9c140(8, (uint64_t)v27 << 4);
            v29 = v26->f0x14_32;
            if (v29 != 0) {
                v30 = (struct s_1403c9020_0 *)v26->f0x18_64;
                v31 = (uint64_t)v29 << 4;
                v32 = 0;
                do {
                    v33 = ((char *)((void *)v28)) + v32;
                    if (v33 != NULL) {
                        v34 = ((char *)((void *)v30)) + v32;
                        *(uint128_u *)v34 = 0;
                        *(uint128_u *)v33 = *(uint128_u *)v34;
                    }
                    v32 = v32 + 16;
                } while (v31 != v32);
                do {
                    sub_1403c9020(v30);
                    v30 = ((struct s_140008d40_0 *)(((char *)((void *)v30)) + 16));
                    v31 = v31 - 16;
                } while (v31 != 0);
            }
            v35 = v26->f0x18_64;
            if (v35 != 0) {
                sub_144d9c130(v35);
            }
            v26->f0x18_64 = (uint64_t)v28;
            v26->f0x10_32 = v27;
        }
        v36 = (struct s_14221dc00_38 *)a1->f0x8_64;
        v37 = local_78;
        if (v36->f0x20_32 < v37) {
            v38 = (void *)sub_144d9c140(4, ((uint64_t)v37 << 2) + ((uint64_t)v37 << 3));
            v39 = v36->f0x24_32;
            if (v39 != 0) {
                memcpy(v38, ((void *)(v36->f0x28_64)), ((uint64_t)v39 << 2) + ((uint64_t)v39 << 3));
            }
            v40 = v36->f0x28_64;
            if (v40 != 0) {
                sub_144d9c130(v40);
            }
            v36->f0x28_64 = (uint64_t)v38;
            v36->f0x20_32 = v37;
        }
        v41 = (struct s_14221dc00_38 *)a1->f0x8_64;
        v42 = local_7c;
        if (v41->f0x30_32 < v42) {
            v43 = (void *)sub_144d9c140(8, (uint64_t)v42 << 3);
            v44 = v41->f0x34_32;
            if (v44 != 0) {
                memcpy(v43, ((void *)(v41->f0x38_64)), (uint64_t)v44 << 3);
            }
            v45 = v41->f0x38_64;
            if (v45 != 0) {
                sub_144d9c130(v45);
            }
            v41->f0x38_64 = (uint64_t)v43;
            v41->f0x30_32 = v42;
        }
        v46 = (struct s_14221dc00_38 *)a1->f0x8_64;
        v47 = v46->f0x44_32;
        v48 = (void *)v46->f0x48_64;
        v46->f0x44_32 = v47 + 1;
        v49 = ((uint64_t)v47 << 4) + (uint64_t)v48;
        if (v48 != NULL) {
            *(uint32_u *)v49 = 0;
            sub_144fc2180(0, ((void *)(&g_14678d1bb)));
            *(uint64_u *)(v49 + 4) = 0xffffffffffffffff;
            *(uint32_u *)(v49 + 12) = 0x100ffff;
        }
        sub_14221db10(&local_68);
        *(uint32_u *)v49 = local_68;
        v50 = (struct s_14221dc00_39 *)v7->f0x0_64;
        if ((((uint8_t)a4 ^ 1) | (v50 == NULL)) == 0) {
            v50 = (struct s_14221dc00_39 *)v50->f0x48_64;
        }
        v51 = (uint16_t)sub_14221d1d0(a1, v50);
        v52 = (void *)(v49 + 6);
        *(uint16_u *)v52 = v51;
        if (a1->f0x8_64 != 0 && *(uint32_u *)(a1->f0x8_64 + 68) > v51) {
            v53 = (struct s_14221dc00_40 *)sub_14221c640(a1, *(uint16_u *)v52);
            if (v53 != NULL) {
                v53->f0x4_16 = 0;
            }
        }
        sub_140115780(v7);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v7, 40);
        v2 = *(uint64_u *)&local_74[4];
        a1->f0x2c_8 = 1;
    }
    *(ptr_u *)local_60 = (void *)&g_14667d140;
    v54 = *(uint64_u *)&local_60[24];
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint64_u *)v2 = v54;
    return;
}

struct class_14667d140 *class_14667d140::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_14667d140_vtbl *)((void *)&g_14667d140));
    v1 = this->f0x18_64;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4696) = v1;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

void sub_14221e190(struct s_144079490_0 *a1, void *a2, uint64_t a3)
{
    sub_141795170(a1, a2, ((void *)(&g_14678d1bb)), sub_142210410(), a3);
    return;
}

void sub_14221e1d0(struct class_146188630 *a1, uint64_t a2)
{
    struct s_14221e1d0_32 *v1;
    uint64_t v2, v3, v4, v7, v8;
    struct s_1403c9020_0 *v5;
    uint32_t v6;

    if (a1->f0x2e_8 == 1) {
        v1 = (struct s_14221e1d0_32 *)a1->f0x8_64;
        if (v1 != NULL) {
            v1->f0x44_32 = 0;
            v2 = v1->f0x48_64;
            if (v2 != 0) {
                sub_144d9c130(v2);
            }
            v1->f0x40_32 = 0;
            v1->f0x48_64 = 0;
            v1->f0x34_32 = 0;
            v3 = v1->f0x38_64;
            if (v3 != 0) {
                sub_144d9c130(v3);
            }
            v1->f0x30_32 = 0;
            v1->f0x38_64 = 0;
            v1->f0x24_32 = 0;
            v4 = v1->f0x28_64;
            if (v4 != 0) {
                sub_144d9c130(v4);
            }
            v1->f0x20_32 = 0;
            v1->f0x28_64 = 0;
            v5 = (struct s_1403c9020_0 *)v1->f0x18_64;
            v6 = v1->f0x14_32;
            if (v6 != 0) {
                v7 = (uint64_t)v6 << 4;
                do {
                    sub_1403c9020(v5);
                    v5 = ((struct s_140008d40_0 *)(((char *)((void *)v5)) + 16));
                    v7 = v7 - 16;
                } while (v7 != 0);
                v5 = (struct s_1403c9020_0 *)v1->f0x18_64;
            }
            v1->f0x14_32 = 0;
            if (v5 != NULL) {
                sub_144d9c130(((uint64_t)(v5)));
            }
            v1->f0x10_32 = 0;
            v1->f0x18_64 = 0;
            v1->f0x4_32 = 0;
            v8 = v1->f0x8_64;
            if (v8 != 0) {
                sub_144d9c130(v8);
            }
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 80);
        }
    }
    a1->f0x8_64 = a2;
    a1->f0x2e_8 = 0;
    a1->f0x2c_8 = 1;
    a1->f0x2d_8 = 1;
    return;
}

struct class_1461886f0 *class_1461886f0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 144);
    }
    return this;
}

void class_1461886f0::vf1(struct class_146188630 *a2, uint32_t a3, uint8_t a4)
{
    this->f0x9_8 = a4;
    this->f0x88_64 = (uint64_t)a2;
    if (a2 == NULL) {
        return;
    }
    if ((a2->f0x2d_8 & 1) != 0) {
        return;
    }
    if (a3 == 1) {
        sub_14221db20(((struct class_146188630 *)(this->f0x88_64))); return;
    }
    if (__builtin_expect(!!(a3 == 2), 1)) {
        this->f0x10_64 = (uint64_t)sub_14221e3b0;
        this->f0x18_32 = 0;
        this->f0x1c_16 = 1280;
        this->f0x30_64 = (uint64_t)this;
        this->f0x38_64 = (uint64_t)this + 128;
        this->f0x8_8 = 1;
        sub_1450f6bb0(((struct class_1465e5e40 *)(((char *)((void *)this)) + 16))); return;
    }
    return;
}

void class_1461886f0::vf3()
{
    this->f0xc_32 = this->f0xc_32 + 1;
    return;
}

uint64_t class_1461886f0::vf4()
{
    int32_t v1, v3;
    struct s_14221e390_32 *v2;

    v1 = this->f0xc_32;
    if (v1 == 0) {
        v2 = (struct s_14221e390_32 *)(uint64_t)v1;
    } else {
        v3 = v1 - 1;
        this->f0xc_32 = v3;
        if (v1 != 1) {
            v2 = (struct s_14221e390_32 *)(uint64_t)v3;
        } else {
            v2 = (struct s_14221e390_32 *)this->f0x88_64;
            if (v2 != NULL) {
                v2->f0x30_8 = 1;
            }
        }
    }
    return (uint64_t)v2;
}

int8_t sub_14221e3b0(struct s_14221e3b0_0 *a1)
{
    sub_14221e3e0(((struct class_146188630 *)(*(uint64_u *)(a1->f0x20_64 + 136))));
    SetEvent(((void *)(*(uint64_u *)a1->f0x28_64)));
    return 1;
}

void sub_14221e3e0(struct s_14221db20_0 *a1)
{
    if (a1 != NULL) {
        sub_14221db20(a1); return;
    }
    return;
}

struct class_146188720 *class_146188720::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}

uint64_t class_146188720::vf1(void *a2, uint32_t a3)
{
    uint64_t v1, v2;
    uint16_t v3, v7;
    struct s_14221e420_32 *v4, *v6;
    void *v5, *v8;

    v1 = a3;
    sub_140004b40(((struct s_140004b40_0 *)(&g_1471bfea0)));
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, a2,   &v2);
    v3 = this->f0x10_16;
    v4 = (struct s_14221e420_32 *)sub_14221e8b0(((void *)(this->f0x8_64)), v3, (uint32_t)v2);
    if (v4 != NULL) {
        v5 = (void *)v4->f0x88_64;
        if (v5 == NULL) {
            if (v3 < this->f0x12_16) goto L_b7;
        } else if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 3))(v5, 1, (uint32_t)v2)   != 0) {
            VCALL(v4, 3)(v4);
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_1471bfea0)));
            return (uint64_t)v5;
        }
        v5 = NULL;
        VCALL(v4, 3)(v4);
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1471bfea0)));
        return (uint64_t)v5;
    }
    if (v3 >= this->f0x12_16) {
        v5 = NULL;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1471bfea0)));
        return (uint64_t)v5;
    }
L_b7:
    v5 = (void *)sub_144f97130(80);
    if (v5 != NULL) {
        ((struct class_146188630 *)((struct class_146188630 *)v5))->ctor();
    }
    sub_14221d8b0(((struct class_146188630 *)(v5)), a2, v1);
    sub_14221da00(((struct class_146188630 *)(v5)));
    v6 = (struct s_14221e420_32 *)this->vt->vf9(this);
    VCALL(v6, 1)(v6, v5, 1, 1);
    v8 = (void *)this->f0x8_64;
    v7 = this->f0x10_16;
    this->f0x10_16 = v7 + 1;
    *(ptr_u *)(((char *)(v8)) + ((uint64_t)v7 << 3)) = v6;
    this->vt->vf7(this);
    VCALL(v6, 3)(v6);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1471bfea0)));
    return (uint64_t)v5;
}

uint64_t class_146188720::vf2(void *a2)
{
    uint64_t v1;

    v1 = sub_14221d8f0(a2);
    return this->vt->vf1(this, a2, (uint32_t)v1);
}

uint64_t class_146188720::vf3(uint32_t a2, uint8_t a3, uint32_t a4)
{
    uint16_t v1;
    struct s_14221e570_32 *v2, *v4;
    void *v3, *v6;
    uint64_t v5;

    sub_140004b40(((struct s_140004b40_0 *)(&g_1471bfea0)));
    v1 = this->f0x10_16;
    v2 = (struct s_14221e570_32 *)sub_14221e8b0(((void *)(this->f0x8_64)), v1, a2);
    if (v2 != NULL) {
        v3 = (void *)v2->f0x88_64;
        if (__builtin_expect(!!(v3 == NULL), 0)) {
            if (v1 < this->f0x12_16) goto L_14221e5ed;
        } else if (((uint32_t (*)(FD_ANYARGS))VCALL(v3, 1))(v3, __noarg, a2)   == a4) {
            VCALL(v2, 3)(v2);
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_1471bfea0)));
            return (uint64_t)v3;
        }
        v3 = NULL;
        VCALL(v2, 3)(v2);
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1471bfea0)));
        return (uint64_t)v3;
    }
    if (v1 >= this->f0x12_16) {
        v3 = NULL;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1471bfea0)));
        return (uint64_t)v3;
    }
L_14221e5ed:
    if (a4 == 1) {
        v3 = (void *)sub_144f97130(80);
        if (v3 != NULL) {
            ((struct class_146188630 *)((struct class_146188630 *)v3))->ctor();
        }
    } else if (a4 != 0) {
        v3 = NULL;
    } else {
        v3 = (void *)sub_144f97130(80);
        if (v3 != NULL) {
            ((struct class_146188770 *)((struct class_146188770 *)v3))->ctor();
        }
    }
    sub_14221d9b0(((struct class_146188630 *)(v3)), a2);
    v4 = (struct s_14221e570_32 *)this->vt->vf9(this);
    VCALL(v4, 1)(v4, v3, (uint32_t)a3 + 1, 1);
    v6 = (void *)this->f0x8_64;
    v5 = this->f0x10_16;
    this->f0x10_16 = v5 + 1;
    *(ptr_u *)(((char *)(v6)) + (v5 << 3)) = v4;
    VCALL(v4, 3)(v4);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1471bfea0)));
    return (uint64_t)v3;
}

uint64_t class_146188720::vf4(void *a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1;
    uint64_t v2, v3, v8;
    uint16_t v4;
    struct s_14221e6a0_32 *v5, *v7;
    void *v6, *v9;

    v1 = a5;
    v2 = a3;
    sub_140004b40(((struct s_140004b40_0 *)(&g_1471bfea0)));
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, a2,   &v3);
    v4 = this->f0x10_16;
    v5 = (struct s_14221e6a0_32 *)sub_14221e8b0(((void *)(this->f0x8_64)), v4, (uint32_t)v3);
    if (v5 != NULL) {
        v6 = (void *)v5->f0x88_64;
        if (__builtin_expect(!!(v6 == NULL), 0)) {
            if (v4 < this->f0x12_16) goto L_b7;
        } else if (((uint32_t (*)(FD_ANYARGS))VCALL(v6, 1))(v6, __noarg, (uint32_t)v3)   == v1) {
            VCALL(v5, 3)(v5);
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_1471bfea0)));
            return (uint64_t)v6;
        }
        v6 = NULL;
        VCALL(v5, 3)(v5);
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1471bfea0)));
        return (uint64_t)v6;
    }
    if (v4 >= this->f0x12_16) {
        v6 = NULL;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1471bfea0)));
        return (uint64_t)v6;
    }
L_b7:
    if (v1 == 1) {
        v6 = (void *)sub_144f97130(80);
        if (v6 != NULL) {
            ((struct class_146188630 *)((struct class_146188630 *)v6))->ctor();
        }
    } else if (v1 != 0) {
        v6 = NULL;
    } else {
        v6 = (void *)sub_144f97130(80);
        if (v6 != NULL) {
            ((struct class_146188770 *)((struct class_146188770 *)v6))->ctor();
        }
    }
    sub_14221d8b0(((struct class_146188630 *)(v6)), a2, v2);
    v7 = (struct s_14221e6a0_32 *)this->vt->vf9(this);
    VCALL(v7, 1)(v7, v6, (uint32_t)(uint8_t)a4 + 1, 1);
    v9 = (void *)this->f0x8_64;
    v8 = this->f0x10_16;
    this->f0x10_16 = v8 + 1;
    *(ptr_u *)(((char *)(v9)) + (v8 << 3)) = v7;
    VCALL(v7, 3)(v7);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1471bfea0)));
    return (uint64_t)v6;
}

uint64_t class_146188720::vf5(void *a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1;

    v1 = sub_14221d8f0(a2);
    return this->vt->vf4(this, a2, (uint32_t)v1, a3, a4);
}

int16_t class_146188720::vf6()
{
    uint16_t v1, v2;
    uint64_t v3;
    void *v4;

    v1 = this->f0x10_16;
    if (v1 == 0) {
        v2 = v1;
        this->f0x10_16 = 0;
        return v2;
    }
    v3 = 0;
    v2 = v1;
    do {
        v4 = *(ptr_u *)(this->f0x8_64 + (v3 << 3));
        if (v4 != NULL) {
            VCALL(v4, 0)(v4, 1);
            v2 = this->f0x10_16;
        }
        v3 = v3 + 1;
    } while (v3 < v2);
    this->f0x10_16 = 0;
    return v2;
}

struct class_1461886f0 *class_146188720__vf9(void)
{
    struct class_1461886f0 *v1;

    v1 = (struct class_1461886f0 *)sub_144f97130(144);
    if (v1 != NULL) {
        ((struct class_1461886f0 *)(v1))->ctor();
    }
    return v1;
}

uint64_t sub_14221e8b0(void *a1, uint16_t a2, uint32_t a3)
{
    return ((uint64_t)(sub_14221e8c0(a1, a2, a3)));
}

void *sub_14221e8c0(void *a1, uint16_t a2, uint32_t a3)
{
    uint64_t v1;
    struct s_14221e8c0_32 *v2;

    if (a2 != 0) {
        v1 = 0;
        do {
            v2 = ((struct s_14221e8c0_32 *)(*(ptr_u *)(((char *)(a1)) + (v1 << 3))));
            if (*(uint32_u *)(v2->f0x88_64 + 16) == a3) {
                return (void *)v2;
            }
            v1 = v1 + 1;
        } while (a2 != v1);
    }
    return NULL;
}

void class_146188720::dtor()
{
    uint64_t v1;

    this->vt = ((struct class_146188720_vtbl *)((void *)&g_146188720));
    this->vf6();
    if (this->f0x12_16 != 0) {
        v1 = this->f0x8_64;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}

void sub_14221e930(struct s_14221e930_0 *a1)
{
    if (a1 != NULL) {
        VCALL(a1, 4)(a1);
        (void)((uint8_t)sub_140a040d0(a1) != 0);
    }
    return;
}

void sub_14221e960(void *a1, uint16_t a2, uint64_t a3)
{
    struct s_14221e960_32 *v1, *v3;
    uint64_t v2;

    if (a2 == 0) {
        v1 = NULL;
    } else {
        v2 = 0;
        v1 = NULL;
        do {
            v3 = ((struct s_140a04010_32 *)(*(ptr_u *)(((char *)(a1)) + (v2 << 3))));
            v1 = v3->f0x88_64 == a3 ? v3 : v1;
            v2 = v2 + 1;
        } while (a2 != v2);
    }
    sub_14221e930(v1); return;
}

uint64_t sub_14221e990(void *a1, uint16_t a2, uint32_t a3)
{
    struct s_14221e990_32 *v1;
    uint64_t v2;

    v1 = (struct s_14221e990_32 *)sub_14221e8c0(a1, a2, a3);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x88_64;
    }
    return v2;
}

struct s_14221e9b0_0 *sub_14221e9b0(struct s_14221e9b0_0 *a1, uint32_t a2, uint8_t a3)
{
    struct s_14221e9b0_0 *v1;

    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0xffffffff;
    a1->f0xc_64 = 0;
    a1->f0x14_32 = 0xffffffff;
    a1->f0x18_64 = 0;
    a1->f0x20_32 = 0xffffffff;
    a1->f0x24_64 = 0;
    a1->f0x2c_32 = 0xffffffff;
    a1->f0x30_64 = 0;
    a1->f0x38_32 = 0xffffffff;
    a1->f0x3c_64 = 0;
    a1->f0x44_32 = 0xffffffff;
    a1->f0x48_64 = 0;
    a1->f0x50_32 = 0xffffffff;
    a1->f0x54_64 = 0;
    a1->f0x5c_32 = 0xffffffff;
    a1->f0x60_64 = 0;
    a1->f0x68_32 = 0xffffffff;
    a1->f0x6c_64 = 0;
    a1->f0x74_32 = 0xffffffff;
    a1->f0x78_16 = 0;
    a1->f0x7c_32 = 0;
    a1->f0x80_16 = 0;
    a1->f0x84_64 = 0;
    a1->f0x8e_8 = a2 != 0;
    a1->f0x8c_16 = 0;
    if (a3 != 0) {
        v1 = ((struct s_14221e9b0_0 *)(((char *)((void *)a1)) + 136));
    } else {
        a1->f0x8c_8 = 1;
        v1 = a1;
    }
    v1->f0x0_32 = a2;
    return a1;
}

void sub_14221ea50(struct s_14221ea50_0 *a1, struct s_14221ea50_1 *a2)
{
    uint32_t v1, v2, v3, v4, v8, v10;
    int8_t v5, v11, v12, v15;
    uint16_t v6, v16;
    uint64_t v7, v9, v17;
    struct s_14221ea50_0 *v13;
    bool v14;
    uint8_t local_58[16];
    uint8_t local_48[16];

    v1 = (uint32_t)sub_1428d7c70(a1, 32, 0xffffffff);
    if (v1 == -1) {
        v2 = 0;
    } else {
        v3 = v1;
        v2 = 0;
        do {
            v4 = v3 - v2;
            if (v3 != v2) {
                sub_1401bd1f0(((struct s_140008d40_0 *)(local_58)), 0, 0);
                sub_1428d4cc0(((struct s_140008d40_0 *)(local_58)), a1, v2, v4);
                if (*(int8_t *)&local_58[15] < 0) {
                    *(uint128_t *)local_48 = *(uint128_u *)local_58;
                } else {
                    sub_1401bd1f0(((struct s_140008d40_0 *)(local_48)), ((void *)(*(uint64_u *)local_58)), *(uint16_u *)&local_58[8]);
                }
                sub_1428d8290(((struct s_1428d8060_0 *)(local_48)));
                v5 = *(uint8_t *)&local_48[15];
                if ((v5 < 0 ? (uint32_t)(uint8_t)v5 & 0x7f : (uint32_t)*(uint16_u *)&local_48[8]) != 0) {
                    v6 = a2->f0x8_16;
                    if (v6 != a2->f0xa_16) {
                        v7 = v6;
                    } else {
                        sub_14221ec90(a2, (uint64_t)v6 + 16, v6);
                        v7 = a2->f0x8_16;
                    }
                    a2->f0x8_16 = v7 + 1;
                    sub_14047eb00(((struct s_140008d40_0 *)(((uint32_t)(uint16_t)v7 << 4) + a2->f0x0_64)), ((struct s_140008d40_0 *)(local_58)));
                }
                sub_1403c9020(((struct s_140008d40_0 *)(local_48)));
                v8 = v3 + 1;
                v9 = sub_1428d7c70(a1, 32, v8);
                sub_1403c9020(((struct s_140008d40_0 *)(local_58)));
                v3 = v9;
                v2 = v8;
            } else {
                v10 = v3 + 1;
                v3 = (uint32_t)sub_1428d7c70(a1, 32, v10);
                v2 = v10;
            }
        } while (v3 != -1);
    }
    v11 = a1->f0xf_8;
    if ((int32_t)v2 > (int32_t)(v11 < 0 ? (uint32_t)(uint8_t)v11 & 0x7f : (uint32_t)a1->f0x8_16)) {
        return;
    }
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_58)), 0, 0);
    v12 = a1->f0xf_8;
    v13 = (struct s_14221ea50_0 *)a1->f0x0_64;
    v14 = v12 < 0;
    sub_141836950(((struct s_140008d40_0 *)(local_58)), ((void *)(v14 ? (uint64_t)a1 : (v13 != NULL ? (uint64_t)v13 : (uint64_t)&g_14678d1bb))), v14 ? (uint32_t)(uint8_t)v12 & 0x7f : (uint32_t)a1->f0x8_16, v2, 0xffffffff);
    if (*(int8_t *)&local_58[15] < 0) {
        *(uint128_t *)local_48 = *(uint128_u *)local_58;
    } else {
        sub_1401bd1f0(((struct s_140008d40_0 *)(local_48)), ((void *)(*(uint64_u *)local_58)), *(uint16_u *)&local_58[8]);
    }
    sub_1428d8290(((struct s_1428d8060_0 *)(local_48)));
    v15 = *(uint8_t *)&local_48[15];
    if ((v15 < 0 ? (uint32_t)(uint8_t)v15 & 0x7f : (uint32_t)*(uint16_u *)&local_48[8]) != 0) {
        v16 = a2->f0x8_16;
        if (v16 != a2->f0xa_16) {
            v17 = v16;
        } else {
            sub_14221ec90(a2, (uint64_t)v16 + 16, v16);
            v17 = a2->f0x8_16;
        }
        a2->f0x8_16 = v17 + 1;
        sub_14047eb00(((struct s_140008d40_0 *)(((uint32_t)(uint16_t)v17 << 4) + a2->f0x0_64)), ((struct s_140008d40_0 *)(local_58)));
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_48)));
    sub_1403c9020(((struct s_140008d40_0 *)(local_58)));
    return;
}

void sub_14221ec90(struct s_14221ec90_0 *a1, int32_t a2, uint32_t a3)
{
    struct s_1403c9020_0 *v1, *v3, *v13;
    uint64_t v2, v4, v5, v6, v9, v11, v14;
    void *v7, *v8;
    struct s_1401bd1f0_0 *v10;
    uint16_t v12;

    v1 = (struct s_1403c9020_0 *)a1->f0x0_64;
    v2 = a2;
    if (a2 == 0) {
        v3 = NULL;
    } else {
        v3 = (struct s_1403c9020_0 *)sub_144d9c140(8, v2 << 4);
    }
    v4 = a3;
    if (a3 != 0) {
        v5 = v4 << 4;
        v6 = 0;
        do {
            v7 = ((char *)((void *)v3)) + v6;
            if (__builtin_expect(!!(v7 != NULL), 0)) {
                v8 = ((char *)((void *)v1)) + v6;
                *(uint128_u *)v7 = *(uint128_u *)v8;
                *(uint128_u *)v8 = 0;
            }
            v6 = v6 + 16;
        } while (v5 != v6);
    }
    if (a3 != (uint32_t)a2) {
        v9 = v4 << 4;
        v10 = ((struct s_140008d40_0 *)(((char *)((void *)v3)) + v9));
        v11 = (v2 << 4) - v9;
        do {
            if (v10 != NULL) {
                sub_1401bd1f0(v10, 0, 0);
            }
            v10 = ((struct s_140008d40_0 *)(((char *)((void *)v10)) + 16));
            v11 = v11 - 16;
        } while (v11 != 0);
    }
    v12 = a1->f0xa_16;
    if (v12 != 0) {
        v13 = v1;
        v14 = (uint32_t)v12 << 4;
        do {
            sub_1403c9020(v13);
            v13 = ((struct s_140008d40_0 *)(((char *)((void *)v13)) + 16));
            v14 = v14 - 16;
        } while (v14 != 0);
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0xa_16 = a2;
    a1->f0x0_64 = (uint64_t)v3;
    return;
}

struct class_1461d17f0 *class_1461d17f0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1461d17f0_vtbl *)((void *)&g_1461d17f0));
    sub_1458f4f90(((struct class_14618dfd0 *)(this)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}

int32_t sub_14221edc0(uint32_t a1, struct s_14221edc0_1 *a2)
{
    struct s_14221edc0_33 *v1;
    uint64_t v2, v3, v4;
    struct s_145f02910_0 *v5;
    uint128_t v6;
    struct s_1412d8800_0 *v7;
    uint8_t local_30[24];

    if (__builtin_expect(!!((uint8_t)sub_1458cfa80() == 0), 1)) {
        return 0;
    }
    sub_140f51c00();
    sub_145a9e7b0();
    sub_144fab4b0(1);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
        v1 = ((struct s_140054df0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        v1->f0x1440_8 = 1;
        v2 = sub_1400063f0();
        v1->f0x1438_64 = v2;
    } else {
        v2 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    *(uint64_u *)&g_147445df0 = v2;
    sub_145a61130();
    if (__builtin_expect(!!(((a2 == NULL) | (a1 == 0)) != 0), 0)) {
        v3 = (uint64_t)"unknown";
    } else {
        v3 = a2->f0x0_64;
    }
    *(uint64_u *)&g_146845e28 = v3;
    sub_142216220(a1, a2);
    v4 = *(uint64_u *)&g_147445dd8;
    if (v4 != 0) {
        sub_145cd3ed0(v4);
    }
    sub_1428cb0e0();
    sub_145ea6910();
    sub_142214c50();
    sub_14582cab0(0, ((struct s_1406b03a0_2 *)(&g_146188d28)));
    sub_14582cab0(1, ((struct s_1406b03a0_2 *)(&g_146188d40)));
    sub_14582cab0(3, ((struct s_1406b03a0_2 *)(&g_146188d58)));
    sub_145c8fb10();
    if (*(uint64_u *)&g_14abcd240 == 0) {
        v5 = (struct s_145f02910_0 *)sub_144f97130(136);
        if (v5 != NULL) {
            sub_145f02910(v5);
        }
        *(ptr_u *)&g_14abcd240 = v5;
    }
    sub_1412d87c0();
    v6 = *(uint128_u *)&g_14a958660;
    v7 = ((struct s_140096f50_193 *)(*(ptr_u *)&g_14abcd240));
    *(ptr_u *)local_30 = (void *)&g_1462feb60;
    *(uint128_u *)&local_30[8] = v6;
    sub_1412d8800(v7, ((struct class_1462feb60 *)(local_30)));
    return sub_14221ef40();
}

int8_t sub_14221ef40(void)
{
    sub_1443a42e0();
    if (*(uint64_u *)&g_147445db8 == 0) {
        return 1;
    }
    return sub_1421b5ce0();
}

int32_t sub_14221ef70(void)
{
    *(uint32_u *)&g_147445e00 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_147445df8))();
    return 0;
}

void sub_14221ef90(void)
{
    struct s_144077740_0 *v1;

    sub_14221eff0();
    if ((uint8_t)sub_1412d88b0(((struct s_1412d88b0_0 *)(*(uint64_u *)&g_14abcd240))) != 0) {
        v1 = ((struct s_144077740_0 *)(*(ptr_u *)&g_14abcd240));
        if (v1 != NULL) {
            sub_144077740(v1);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 136);
        }
        *(uint64_u *)&g_14abcd240 = 0;
    }
    sub_14221a260();
    sub_14221c480();
    sub_1428cb910();
    sub_1428cb1e0(); return;
}

void sub_14221eff0(void)
{
    if (*(uint64_u *)&g_147445dc0 != 0) {
        sub_1421b5cc0(); return;
    }
    return;
}
