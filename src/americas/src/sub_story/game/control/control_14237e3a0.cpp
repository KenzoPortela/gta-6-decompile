#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14237e3a0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140013790.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/task/ai_140060340.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/network/network_1400f9c40.h"
#include "americas/src/sub_story/game/frontend/frontend_1400fb5b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1401ce460.h"
#include "americas/src/sub_story/game/script/script_14080bcf0.h"
#include "americas/src/sub_story/game/peds/peds_140a78d40.h"
#include "americas/src/sub_story/game/audio/audio_1419e9770.h"
#include "americas/src/sub_story/game/network/network_141a616b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141ce8b30.h"
#include "americas/src/sub_story/game/audio/audio_14225c6f0.h"
#include "americas/src/sub_story/game/audio/audio_14225c830.h"
#include "americas/src/sub_story/game/audio/audio_14225c8c0.h"
#include "americas/src/sub_story/game/audio/audio_14225c9e0.h"
#include "americas/src/sub_story/game/audio/audio_14225cb60.h"
#include "americas/src/sub_story/game/audio/audio_14225d170.h"
#include "americas/src/sub_story/game/control/control_1422e9d00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/system/system_144faf710.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/network/network_14587b200.h"
#include "americas/src/sub_story/game/network/network_14587b240.h"
#include "americas/src/sub_story/game/frontend/frontend_14588ccc0.h"

int8_t class_1463a7d40__vf7(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_14237e5a0)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = sub_1422e9d00(__noarg, &local_18);
    }
    return v3;
}

void *class_1463a7d40__vf8(uint64_t a1, void *a2)
{
    sub_14237e5a0(a2);
    return a2;
}

int8_t sub_14237e400(struct s_14237e400_0 *a1)
{
    return (a1->f0x38_8 & 7) != 0;
}

int8_t sub_14237e410(struct s_14237e410_0 *a1)
{
    return (a1->f0x38_8 & 8) >> 3;
}

int8_t sub_14237e420(struct s_14237e420_0 *a1)
{
    return ((uint32_t)a1->f0x38_16 & 0x130) != 0;
}

uint64_t sub_14237e430(struct s_14237e430_0 *a1)
{
    uint32_t v1, v2;

    v1 = a1->f0x38_32;
    v2 = ((uint32_t)(uint8_t)sub_14237e590(v1) << 6) + 64;
    return ((uint64_t)v2 & 0xffffffffffffff00) | (uint8_t)((v1 & v2) != 0);
}

uint64_t sub_14237e460(struct s_14237e460_0 *a1)
{
    uint32_t v1, v2;

    v1 = a1->f0x38_32;
    v2 = ((uint32_t)((uint8_t)sub_14237e590(v1) ^ 1) | 0x14) << 8;
    return ((uint64_t)v2 & 0xffffffffffffff00) | (uint8_t)((v1 & v2) != 0);
}

int8_t sub_14237e490(struct s_14237e490_0 *a1)
{
    uint32_t v1, v2;

    v1 = a1->f0x38_32;
    if ((uint8_t)sub_14237e550(v1) != 0) {
        v2 = 128;
    } else {
        v2 = (uint8_t)sub_14237e570(v1) != 0 ? (uint32_t)512 : 2048;
    }
    return (v1 & v2) != 0;
}

int32_t sub_14237e4d0(struct s_14237e4d0_0 *a1)
{
    uint32_t v1, v3;
    uint64_t v2;

    v1 = a1->f0x38_32;
    v2 = sub_14237e550(v1);
    if ((uint8_t)v2 == 0) {
        if ((uint8_t)sub_14237e570(v1) == 0) {
            v3 = 0;
        } else {
            v3 = (v1 >> 12) & 1;
        }
    } else {
        v3 = (v2 & 0xffffffffffffff00) | (uint8_t)((v1 & 0x1400) != 0);
    }
    return v3;
}

int32_t sub_14237e510(struct s_14237e510_0 *a1)
{
    uint32_t v1, v2;

    v1 = a1->f0x38_32;
    if (((uint8_t)sub_14237e550(v1) & (uint8_t)((v1 >> 9) & 1)) != 0) {
        v2 = 257;
    } else if ((uint8_t)sub_14237e570(v1) == 0) {
        v2 = 0;
    } else {
        v2 = (v1 >> 11) & 1;
    }
    return v2;
}

int8_t sub_14237e550(uint32_t a1)
{
    uint8_t v1;

    v1 = ~(uint8_t)sub_14237e590(a1) & (uint8_t)((a1 >> 8) & 1);
    return v1;
}

int8_t sub_14237e570(uint32_t a1)
{
    uint8_t v1;

    v1 = ~(uint8_t)sub_14237e550(a1) & (uint8_t)((a1 >> 10) & 1);
    return v1;
}

int8_t sub_14237e590(uint32_t a1)
{
    return (a1 & 0x130) == 256;
}

void sub_14237e5a0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146a75fb8;
    return;
}

uint64_t sub_14237e5b0(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146887120 : 0;
}

uint64_t sub_14237e5d0(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_14688711c : 0;
}

uint64_t sub_14237e5f0(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146887118 : 0;
}

uint64_t sub_14237e610(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146887114 : 0;
}

struct class_1461c9bc0 *sub_14237e630(void)
{
    struct class_1461c9bc0 *v1;

    v1 = (struct class_1461c9bc0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(112, 8);
    if (v1 != NULL) {
        ((struct class_1461c9bc0 *)(v1))->ctor();
    }
    return v1;
}

void sub_14237e660(uint64_t a1, struct class_1461c9bc0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1461c9bc0 *)(a2))->ctor(); return;
}

uint64_t sub_14237e670(uint64_t a1, struct s_14237e670_1 *a2)
{
    void *v1;

    sub_144fb0750(((void *)(a2->f0x68_64)));
    sub_144fb0750(((void *)(a2->f0x60_64)));
    sub_144fb0750(((void *)(a2->f0x58_64)));
    a2->f0x0_64 = (uint64_t)&g_1466259a0;
    a2->f0x10_64 = (uint64_t)&g_1466259f8;
    v1 = (void *)a2->f0x18_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    a2->f0x0_64 = (uint64_t)&g_146209118;
    return sub_144faf870(((struct class_146209118 *)(a2)));
}

struct class_1461c9bc0 *class_1461c9bc0::ctor()
{
    ((struct class_1463a7d40 *)((struct class_1463a7d40 *)this))->ctor_2(1);
    this->vt = ((struct class_1461c9bc0_vtbl *)((void *)&g_1461c9bc0));
    this->f0x10_64 = (uint64_t)&g_1461c9ba8;
    *(uint128_u *)(((char *)((void *)this)) + 88) = 0;
    this->f0x68_64 = 0;
    return this;
}

uint64_t sub_14237e730(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146887218 : 0;
}

uint64_t sub_14237e750(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146887214 : 0;
}

uint64_t sub_14237e770(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146887210 : 0;
}

struct class_1461c9af0 *sub_14237e790(void)
{
    struct class_1461c9af0 *v1;

    v1 = (struct class_1461c9af0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(136, 8);
    if (v1 != NULL) {
        ((struct class_1461c9af0 *)(v1))->ctor();
    }
    return v1;
}

void sub_14237e7c0(uint64_t a1, struct class_1461c9af0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1461c9af0 *)(a2))->ctor(); return;
}

struct class_1461c9af0 *class_1461c9af0::ctor()
{
    ((struct class_1463a7d40 *)((struct class_1463a7d40 *)this))->ctor_2(8);
    this->vt = ((struct class_1461c9af0_vtbl *)((void *)&g_1461c9af0));
    this->f0x10_64 = (uint64_t)&g_1461c9ba8;
    *(v256_u *)(((char *)((void *)this)) + 88) = v256(0, 0, 0, 0);
    this->f0x78_64 = 0xd2ed599d00000000;
    this->f0x80_64 = 0;
    return this;
}

uint64_t sub_14237e830(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_14688720c : 0;
}

uint64_t sub_14237e850(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146887208 : 0;
}

uint64_t sub_14237e870(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146887204 : 0;
}

uint64_t sub_14237e890(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146887200 : 0;
}

uint64_t sub_14237e8b0(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_1468871fc : 0;
}

uint64_t sub_14237e8d0(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_1468871f8 : 0;
}

uint64_t sub_14237e8f0(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_1468871f4 : 0;
}

uint64_t sub_14237e910(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_1468871f0 : 0;
}

uint64_t sub_14237e930(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_1468871ec : 0;
}

uint64_t sub_14237e950(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_1468871e8 : 0;
}

uint64_t sub_14237e970(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_1468871e4 : 0;
}

uint64_t sub_14237e990(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_1468871e0 : 0;
}

struct class_14659e650 *sub_14237e9b0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146883e78));
}

struct class_1461c9a30 *sub_14237e9c0(void)
{
    struct class_1461c9a30 *v1;

    v1 = (struct class_1461c9a30 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(104, 8);
    if (v1 != NULL) {
        ((struct class_1461c9a30 *)(v1))->ctor();
    }
    return v1;
}

void sub_14237e9f0(uint64_t a1, struct class_1461c9a30 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1461c9a30 *)(a2))->ctor(); return;
}

uint64_t sub_14237ea00(uint64_t a1, struct s_14237ea00_1 *a2)
{
    void *v1;

    sub_144fb0750(((void *)(a2->f0x60_64)));
    a2->f0x0_64 = (uint64_t)&g_1466259a0;
    a2->f0x10_64 = (uint64_t)&g_1466259f8;
    v1 = (void *)a2->f0x18_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    a2->f0x0_64 = (uint64_t)&g_146209118;
    return sub_144faf870(((struct class_146209118 *)(a2)));
}

struct class_1461c9a30 *class_1461c9a30::ctor()
{
    ((struct class_1463a7d40 *)((struct class_1463a7d40 *)this))->ctor_2(4);
    this->vt = ((struct class_1461c9a30_vtbl *)((void *)&g_1461c9a30));
    this->f0x10_64 = (uint64_t)&g_1461c9638;
    this->f0x58_32 = 0;
    this->f0x60_64 = 0;
    return this;
}

struct class_14659e650 *class_1461c9960__vf6(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146883dd0));
}

struct class_1461c9960 *sub_14237eaa0(void)
{
    struct class_1461c9960 *v1;

    v1 = (struct class_1461c9960 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(192, 8);
    if (v1 != NULL) {
        ((struct class_1461c9960 *)(v1))->ctor();
    }
    return v1;
}

void sub_14237ead0(uint64_t a1, struct class_1461c9960 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1461c9960 *)(a2))->ctor(); return;
}

uint64_t sub_14237eae0(uint64_t a1, struct s_14237eae0_1 *a2)
{
    void *v1;

    sub_144fb0750(((void *)(a2->f0xa8_64)));
    sub_144fb0750(((void *)(a2->f0x98_64)));
    sub_144fefc30(((char *)((void *)a2)) + 136);
    sub_1419e9a40(((struct s_1404f4210_37 *)(((char *)((void *)a2)) + 112)));
    a2->f0x0_64 = (uint64_t)&g_1466259a0;
    a2->f0x10_64 = (uint64_t)&g_1466259f8;
    v1 = (void *)a2->f0x18_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    a2->f0x0_64 = (uint64_t)&g_146209118;
    return sub_144faf870(((struct class_146209118 *)(a2)));
}

uint64_t sub_14237eb60(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_1468871d4 : 0;
}

uint64_t sub_14237eb80(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_1468871d0 : 0;
}

uint64_t sub_14237eba0(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_1468871cc : 0;
}

uint64_t sub_14237ebc0(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_1468871c8 : 0;
}

uint64_t sub_14237ebe0(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_1468871c4 : 0;
}

uint64_t sub_14237ec00(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_1468871c0 : 0;
}

uint64_t sub_14237ec20(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_1468871bc : 0;
}

uint64_t sub_14237ec40(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_1468871b8 : 0;
}

struct class_1461c9960 *class_1461c9960::ctor()
{
    ((struct class_1463a7d40 *)((struct class_1463a7d40 *)this))->ctor_2(13);
    this->vt = ((struct class_1461c9960_vtbl *)((void *)&g_1461c9960));
    this->f0x10_64 = (uint64_t)&g_1461c9a18;
    sub_14587b200(((struct s_14173cb00_0 *)(((char *)((void *)this)) + 88)));
    this->f0x90_32 = 0;
    this->f0x98_64 = 0;
    this->f0xa0_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 168) = 0;
    this->f0xb8_8 = 0;
    return this;
}

int8_t class_1461c9960__vf7(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_14237efd0)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_1463a7d40__vf7(((uint64_t)((struct class_1463a7d40 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_1461c9960__vf8(uint64_t a1, void *a2)
{
    sub_14237efd0(a2);
    return a2;
}

void *sub_14237ed30(uint64_t a1, void *a2)
{
    class_1463a7d40__vf8(((uint64_t)((struct class_1463a7d40 *)__noarg)), a2);
    return a2;
}

void sub_14237ed50(struct s_14237ed50_0 *a1, struct s_14237ee00_0 *a2)
{
    uint64_t v1, v2;
    uint64_t local_20;
    uint64_t local_18;

    v1 = a1->f0x60_64;
    if (v1 != 0) {
        v2 = sub_144f97130(4);
        if (v2 != 0) {
            *(uint32_u *)v2 = 0xfffffff;
        }
        local_18 = v2;
        local_20 = v1;
        sub_14237ee00(a2, &local_20, &local_18);
    }
    return;
}

uint64_t class_1461c9960::vf22()
{
    uint32_t v1;
    uint64_t v2;

    sub_14588ccc0(((struct s_14173cb00_0 *)(((char *)((void *)this)) + 88)));
    v1 = this->f0x34_32;
    if (v1 > 779492135) {
        if (v1 == 982055866) {
            v2 = 0xd7bc7b5c;
        } else {
            if (v1 != 779492136) {
                return (uint32_t)v1;
            }
            v2 = 0xa7dcdb59;
        }
    } else if (v1 == -1852374542) {
        v2 = 0x952d293e;
    } else {
        if (v1 != -1100870227) {
            return (uint32_t)v1;
        }
        v2 = 0xc1af94c7;
    }
    this->f0x20_32 = v2;
    return v2;
}

void sub_14237ee00(struct s_14237ee00_0 *a1, void *a2, void *a3)
{
    uint32_t v1, v5, v9, v13;
    int32_t v2, v11;
    uint64_t v3, v4, v6, v7, v12, v14, v18, v19, v20;
    uint8_t v8;
    void *v10, *v17;
    struct s_14237ee00_32 *v15, *v16;
    struct s_14237ee00_33 *v21;
    uint64_t local_48;

    v1 = a1->f0x8_32;
    if (!(v1 == 0)) {
        v7 = v1;
        v8 = a1->f0x17_8 == 0;
    } else {
        v2 = (uint32_t)sub_1400f6200(10);
        a1->f0x8_32 = v2;
        v3 = (int64_t)v2 << 3;
        sub_144fc9930(&local_48, 0);
        v4 = sub_144d9c140(8, v3);
        sub_144fd9d80(local_48);
        a1->f0x0_64 = v4;
        v5 = a1->f0x8_32;
        if (v5 != 0) {
            v6 = 0;
            do {
                *(uint64_u *)(a1->f0x0_64 + (v6 << 3)) = 0;
                v6 = v6 + 1;
            } while (v5 != v6);
        }
        a1->f0x17_8 = 1;
        v7 = v5;
        v8 = 0;
    }
    v9 = a1->f0x10_32 + 1;
    a1->f0x10_32 = v9;
    if (v9 != (uint32_t)v7 || v8 != 0) {
        v10 = (void *)a1->f0x0_64;
    } else {
        v11 = (uint32_t)sub_1400f6200(v7);
        v12 = (int64_t)v11 << 3;
        sub_144fc9930(&local_48, 0);
        v10 = (void *)sub_144d9c140(8, v12);
        sub_144fd9d80(local_48);
        memset(v10, 0, (uint64_t)(uint32_t)v11 << 3);
        v13 = a1->f0x8_32;
        if (v13 != 0) {
            v14 = 0;
            do {
                v15 = ((struct s_14237ee00_32 *)(*(ptr_u *)(a1->f0x0_64 + (v14 << 3))));
                while (v15 != NULL) {
                    v16 = (struct s_14237ee00_32 *)v15->f0x10_64;
                    v17 = ((char *)(v10)) + ((v15->f0x0_64 % (uint32_t)v11) << 3);
                    v15->f0x10_64 = *(uint64_u *)v17;
                    *(ptr_u *)v17 = v15;
                    v15 = v16;
                }
                v14 = v14 + 1;
            } while (v14 != v13);
        }
        a1->f0x8_32 = v11;
        v18 = a1->f0x0_64;
        sub_144fc9930(&local_48, 0);
        if (v18 != 0) {
            sub_144d9c130(v18);
        }
        sub_144fd9d80(local_48);
        a1->f0x0_64 = (uint64_t)v10;
        v7 = a1->f0x8_32;
    }
    v19 = (*(uint64_u *)a2 % (uint32_t)v7) << 3;
    v20 = *(uint64_u *)(((char *)(v10)) + v19);
    sub_144fc9930(&local_48, 0);
    v21 = (struct s_14237ee00_33 *)sub_144d9c140(8, 24);
    sub_144fd9d80(local_48);
    if (v21 != NULL) {
        v21->f0x0_64 = *(uint64_u *)a2;
        v21->f0x8_64 = *(uint64_u *)a3;
        v21->f0x10_64 = v20;
    }
    *(ptr_u *)(a1->f0x0_64 + v19) = v21;
    return;
}

void sub_14237efd0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146883de0;
    return;
}
