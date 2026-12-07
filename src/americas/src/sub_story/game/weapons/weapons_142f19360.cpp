#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_142f19360.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/task/ai_140060340.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/script/script_1400c70c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140100770.h"
#include "americas/src/sub_story/game/renderer/renderer_140101200.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/physics/physics_1401807d0.h"
#include "americas/src/sub_story/game/network/network_14019bad0.h"
#include "americas/src/sub_story/game/audio/audio_1401a32b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140203d10.h"
#include "americas/src/sub_story/game/streaming/streaming_1406132b0.h"
#include "americas/src/sub_story/game/camera/camera_140a0ef20.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0f160.h"
#include "americas/src/sub_story/game/scene/scene_140a7bec0.h"
#include "americas/src/sub_story/game/system/system_140aff870.h"
#include "americas/src/sub_story/game/streaming/streaming_140b1ee10.h"
#include "americas/src/sub_story/game/system/system_140ca3610.h"
#include "americas/src/sub_story/game/streaming/streaming_141093fa0.h"
#include "americas/src/sub_story/game/text/text_1412aeda0.h"
#include "americas/src/sub_story/game/audio/audio_1412d0070.h"
#include "americas/src/sub_story/game/weapons/weapons_1412d1040.h"
#include "americas/src/sub_story/game/script/script_14183c900.h"
#include "americas/src/sub_story/game/renderer/renderer_14186d100.h"
#include "americas/src/sub_story/game/scene/scene_1418f2ff0.h"
#include "americas/src/sub_story/game/peds/peds_141a7baf0.h"
#include "americas/src/sub_story/game/peds/peds_141a7bd10.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/weapons/weapons_141d91960.h"
#include "americas/src/sub_story/game/weapons/weapons_141d94da0.h"
#include "americas/src/sub_story/game/scene/scene_141fe8e10.h"
#include "americas/src/sub_story/game/scene/scene_141fe9210.h"
#include "americas/src/sub_story/game/scene/scene_141fe9290.h"
#include "americas/src/sub_story/game/audio/audio_14242a590.h"
#include "americas/src/sub_story/game/script/script_142892940.h"
#include "americas/src/sub_story/game/script/script_142892ad0.h"
#include "americas/src/sub_story/game/script/script_142892bc0.h"
#include "americas/src/sub_story/game/script/script_142892cd0.h"
#include "americas/src/sub_story/game/script/script_142892d80.h"
#include "americas/src/sub_story/game/script/script_142892e30.h"
#include "americas/src/sub_story/game/script/script_142b03d90.h"
#include "americas/src/sub_story/game/streaming/streaming_142b24ce0.h"
#include "americas/src/sub_story/game/streaming/streaming_142eed590.h"
#include "americas/src/sub_story/game/stats/stats_142f0df40.h"
#include "americas/src/sub_story/game/audio/audio_142f16070.h"
#include "americas/src/sub_story/game/peds/peds_14332e730.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_145037e50.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/network/network_1452db090.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/scene/scene_145458010.h"
#include "americas/src/sub_story/game/system/system_1454f4ff0.h"
#include "americas/src/sub_story/game/network/network_14583c020.h"

struct class_1463aa890 *sub_142f19360(void)
{
    struct class_1463aa890 *v1;

    v1 = (struct class_1463aa890 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->vt = ((struct class_1463aa890_vtbl *)((void *)&g_1463aa890));
        v1->f0x8_32 = 0;
    }
    return v1;
}

void sub_142f19390(uint64_t a1, struct class_1463aa890 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_1463aa890_vtbl *)((void *)&g_1463aa890));
        a2->f0x8_32 = 0;
    }
    return;
}

uint64_t class_1463aa890::vf1(struct s_140040120_33 *a2)
{
    struct s_142f193b0_32 *v1;
    void *v2, *v4, *v6, *v13;
    uint32_t v3, v8, v11, v14, v16;
    uint64_t v5, v7, v9, v10, v15;
    struct class_1463aa860 *v12;
    bool v17;
    uint32_t local_50;
    uint8_t local_4c[12];

    v1 = ((struct s_1400262f0_0 *)(*(ptr_u *)&g_14a922f90));
    v2 = ((char *)((void *)v1)) + 40;
    local_50 = this->f0x8_32;
    *(ptr_u *)&local_4c[4] = v2;
    sub_140004b40(((struct s_140004b40_0 *)(v2)));
    v4 = (void *)v1->f0x8_64;
    v3 = v1->f0x0_32;
    if (v3 == 0) {
        v5 = 0;
    } else {
        v6 = v4;
        v5 = 0;
        while (*(uint32_u *)v6 == 0) {
            v5 = v5 + 1;
            if (v3 == v5) {
                return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(*(uint64_u *)&local_4c[4])))));
            }
            v6 = ((char *)(v6)) + 16;
        }
    }
    if ((uint32_t)v5 == v3) {
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(*(uint64_u *)&local_4c[4])))));
    }
    for (;;) {
        v7 = (uint64_t)v4 + ((uint64_t)(uint32_t)v5 << 4);
        if (*(uint32_u *)v7 != 0) break;
        v8 = (uint32_t)v5 + 1;
        if (v3 == v8) {
            return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(*(uint64_u *)&local_4c[4])))));
        }
        v5 = v8;
    }
    if ((uint32_t)v5 == v3) {
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(*(uint64_u *)&local_4c[4])))));
    }
    v9 = (uint64_t)v3 << 4;
    v10 = a2->f0x8_16;
    for (;;) {
        v11 = *(uint32_u *)v7;
        sub_142b25b50(local_4c, v11);
        if (*(uint32_u *)local_4c == local_50) {
            v12 = (struct class_1463aa860 *)sub_144f97130(16);
            if (v12 != NULL) {
                v12->vt = ((struct class_1463aa860_vtbl *)((void *)&g_1463aa860));
                v12->f0x8_32 = v11;
            }
            v13 = (void *)a2->f0x0_64;
            v14 = v10 + 1;
            a2->f0x8_16 = v14;
            *(ptr_u *)(((char *)(v13)) + ((uint64_t)(uint16_t)v10 << 3)) = v12;
            v10 = v14;
        }
        if ((uint32_t)v5 == v3) {
            v15 = v3;
            v16 = v3;
            goto continue_b23;
        }
        v16 = (uint32_t)v5 + 1;
        for (;;) {
            v17 = v16 == v3;
            if (v16 >= v3) {
                if (v17) break;
            } else {
                v15 = v16;
                if (*(uint32_u *)(((char *)(v4)) + (v15 << 4)) != 0) goto continue_b23;
            }
            v16 = v16 + 1;
        }
        v15 = v3;
        v16 = v3;
    continue_b23:
        v7 = (v15 << 4) + (uint64_t)v4;
        if (v7 == v1->f0x8_64 + v9) {
            return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(*(uint64_u *)&local_4c[4])))));
        }
        v5 = v16;
    }
}

struct class_1463aa890 *class_1463aa890::vf2()
{
    struct class_1463aa890 *v1;

    v1 = (struct class_1463aa890 *)sub_144f97130(16);
    if (v1 != NULL) {
        v1->vt = ((struct class_1463aa890_vtbl *)((void *)&g_1463aa890));
        v1->f0x8_32 = this->f0x8_32;
    }
    return v1;
}

struct class_14659e650 *class_1463aa890__vf3(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a60a08));
}

struct class_14639f290 *class_1463aa860::vf1()
{
    struct class_14639f290 *v1;

    v1 = (struct class_14639f290 *)sub_144f97130(16);
    if (v1 != NULL) {
        ((struct class_14639f290 *)(v1))->ctor(this);
    }
    return v1;
}

struct class_1463aa860 *class_1463aa860::vf3()
{
    struct class_1463aa860 *v1;

    v1 = (struct class_1463aa860 *)sub_144f97130(16);
    if (v1 != NULL) {
        v1->vt = ((struct class_1463aa860_vtbl *)((void *)&g_1463aa860));
        v1->f0x8_32 = this->f0x8_32;
    }
    return v1;
}

struct class_14659e650 *class_1463aa860__vf4(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a609b8));
}

struct class_14639f290 *class_14639f290::ctor(struct class_1463aa860 *a2)
{
    ((struct class_14639edf0 *)((struct class_14639edf0 *)this))->ctor();
    this->vt = ((struct class_14639f290_vtbl *)((void *)&g_14639f290));
    this->f0x8_32 = a2->f0x8_32;
    return this;
}

void class_14639f290::vf1(uint32_t a2, struct s_1400095e0_35 *a3)
{
    void *v1;
    uint64_t v2;
    uint8_t local_64[12];
    uint8_t local_58[40];

    v1 = (void *)(*(uint64_u *)&g_1492e0470 + 240);
    *(uint64_u *)&local_58[32] = a3->f0x20_64;
    *(v256_u *)local_58 = *(v256_u *)a3;
    sub_141a7bd10(((struct s_1401807d0_0 *)(local_64)), this->f0x8_32);
    sub_142f197c0(((struct s_140a7bec0_0 *)(v1)), ((struct s_14001b020_1 *)(local_64)), a2, ((struct s_1400095e0_35 *)(local_58)));
    if ((uint8_t)sub_1406132b0(((struct s_140003fc0_0 *)(*(uint64_u *)&g_14a922f90)), this->f0x8_32, 2) != 0) {
        sub_1401807d0(((struct s_1401807d0_0 *)(local_64)), this->f0x8_32, 0, 0);
        *(uint32_u *)&local_58[20] = *(uint32_u *)&local_64[8];
        v2 = *(uint64_u *)local_64;
        *(uint64_u *)&local_58[12] = v2;
        *(uint64_u *)local_58 = 0x100000001;
        *(uint32_u *)&local_58[8] = 4;
        sub_1452db2e0(((struct s_14242bfd0_0 *)(a3)), ((struct class_14655d770 *)(local_58)));
    }
    return;
}

struct s_1401807d0_0 *class_14639edf0::vf6(struct s_1401807d0_0 *a2)
{
    uint32_t local_14;

    this->vt->vf7(this, &local_14);
    sub_1401807d0(a2, local_14, 0, 0);
    return a2;
}

uint64_t sub_142f196f0(struct s_142f196f0_0 *a1, uint32_t a2)
{
    return sub_142f19740(a1->f0x8_32, a2);
}

int8_t sub_142f19700(struct s_142f19700_0 *a1, void *a2)
{
    uint8_t v1;
    uint32_t v2;
    uint32_t local_14;

    if (a2 == NULL) {
        v1 = 0;
    } else {
        VCALL(a2, 7)(a2, &local_14);
        v2 = local_14;
        v1 = v2 == a1->f0x8_32;
    }
    return v1;
}

uint64_t sub_142f19740(uint32_t a1, uint32_t a2)
{
    struct class_1463a79e0 *v1;
    uint64_t v2;

    if (__builtin_expect(!!(a2 == 2), 0)) {
        v1 = (struct class_1463a79e0 *)sub_144f97130(16);
        if (v1 == NULL) {
            return 0;
        }
        v2 = (uint64_t)&g_1463a7980;
    } else {
        if (a2 != 1) {
            if (a2 != 0) {
                return 0;
            }
            v1 = (struct class_1463a79e0 *)sub_144f97130(16);
            if (v1 == NULL) {
                return 0;
            }
            v1->vt = ((struct class_1463a79e0_vtbl *)((void *)&g_1463a79e0));
            v1->f0x8_8 = 0;
            v1->f0xc_32 = a1;
            return (uint64_t)v1;
        }
        v1 = (struct class_1463a79e0 *)sub_144f97130(16);
        if (v1 == NULL) {
            return 0;
        }
        v2 = (uint64_t)&g_1463a7920;
    }
    v1->vt = ((struct class_1463a79e0_vtbl *)((void *)v2));
    v1->f0x8_32 = 0;
    v1->f0xc_32 = a1;
    return (uint64_t)v1;
}

uint64_t sub_142f197c0(struct s_142f197c0_0 *a1, struct s_142f197c0_1 *a2, uint32_t a3, struct s_142f197c0_3 *a4)
{
    void *v1, *v4, *v8;
    uint32_t v2, v5, v6;
    uint64_t v3, v7;
    v256_t v9;
    uint8_t local_b8[12];
    uint8_t local_a8[72];
    uint8_t local_60[48];

    v1 = ((char *)((void *)a1)) + 40;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    sub_141fe8e10(((struct s_141fe8e10_0 *)(local_a8)));
    *(v256_u *)&local_60[8] = *(v256_u *)a4;
    *(uint64_u *)&local_60[40] = a4->f0x20_64;
    *(uint32_u *)local_60 = a3;
    *(uint64_u *)local_b8 = a2->f0x0_64;
    *(uint32_u *)&local_b8[8] = a2->f0x8_32;
    sub_142f19900(((struct s_142f0ec50_0 *)(local_a8)), ((struct s_14001b020_1 *)(local_b8)), local_60);
    v2 = a1->f0x1c_32;
    if (v2 != a1->f0x18_32) {
        v3 = v2;
        v4 = (void *)a1->f0x20_64;
    } else {
        v5 = (v2 > 1 ? v2 >> 1 : 1) + v2;
        v4 = (void *)sub_144d9c140(8, ((uint64_t)v5 << 3) + ((uint64_t)v5 << 6));
        v6 = a1->f0x1c_32;
        if (__builtin_expect(!!(v6 != 0), 0)) {
            memcpy(v4, ((void *)(a1->f0x20_64)), ((uint64_t)v6 << 3) + ((uint64_t)v6 << 6));
        }
        v7 = a1->f0x20_64;
        if (__builtin_expect(!!(v7 != 0), 0)) {
            sub_144d9c130(v7);
        }
        a1->f0x20_64 = (uint64_t)v4;
        a1->f0x18_32 = v5;
        v3 = a1->f0x1c_32;
    }
    a1->f0x1c_32 = v3 + 1;
    v8 = ((char *)(v4)) + (uint64_t)(uint32_t)v3 * 72;
    *(uint64_u *)(((char *)(v8)) + 64) = *(uint64_u *)&local_a8[64];
    v9 = *(v256_u *)local_a8;
    *(v256_u *)(((char *)(v8)) + 32) = *(v256_u *)&local_a8[32];
    *(v256_u *)v8 = v9;
    sub_145458140(a1);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v1)))));
}

void sub_142f19900(struct s_142f19900_0 *a1, struct s_142f19900_1 *a2, void *a3)
{
    v256_t v1;

    a1->f0x8_32 = a2->f0x8_32;
    a1->f0x0_64 = a2->f0x0_64;
    v1 = *(v256_u *)(((char *)(a3)) + 16);
    *(v256_u *)(((char *)((void *)a1)) + 16) = *(v256_u *)a3;
    *(v256_u *)(((char *)((void *)a1)) + 32) = v1;
    a1->f0x40_32 = 0;
    a1->f0x44_8 = 1;
    return;
}

struct class_1463aa860 *sub_142f19930(void)
{
    struct class_1463aa860 *v1;

    v1 = (struct class_1463aa860 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->vt = ((struct class_1463aa860_vtbl *)((void *)&g_1463aa860));
        v1->f0x8_32 = 0;
    }
    return v1;
}

void sub_142f19960(uint64_t a1, struct class_1463aa860 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_1463aa860_vtbl *)((void *)&g_1463aa860));
        a2->f0x8_32 = 0;
    }
    return;
}

struct class_14639f1b0 *sub_142f19980(void)
{
    struct class_14639f1b0 *v1;

    v1 = (struct class_14639f1b0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_14639f1b0 *)(v1))->ctor();
    }
    return v1;
}

void sub_142f199b0(uint64_t a1, struct class_14639f1b0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14639f1b0 *)(a2))->ctor(); return;
}

struct class_14639f1b0 *class_14639f1b0::ctor()
{
    this->vt = ((struct class_14639f1b0_vtbl *)((void *)&g_14639f1b0));
    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    this->f0x18_32 = 0;
    return this;
}

struct class_14639f1b0 *class_14639f1b0::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_14639f1b0_vtbl *)((void *)&g_14639f1b0));
    if (this->f0x1a_16 != 0) {
        v1 = this->f0x10_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

void class_14639f1b0::vf1(struct s_140123730_33 *a2)
{
    uint16_t v1, v2, v3;
    void *v4, *v5, *v11;
    uint32_t v6, v12;
    uint64_t v7, v8, v9;
    struct class_14639f170 *v10;

    v1 = this->f0x18_16;
    if (a2->f0xa_16 >= v1) {
        v2 = v1;
    } else {
        v3 = a2->f0x8_16;
        v4 = (void *)a2->f0x0_64;
        v5 = (void *)sub_144d9c140(8, (uint32_t)v1 << 3);
        memcpy(v5, v4, (uint32_t)v3 << 3);
        if (v4 != NULL) {
            sub_144d9c130(((uint64_t)(v4)));
        }
        a2->f0xa_16 = v1;
        a2->f0x0_64 = (uint64_t)v5;
        v2 = this->f0x18_16;
    }
    if (v2 == 0) {
        return;
    }
    v6 = this->f0x8_32;
    v7 = (uint32_t)v2 << 2;
    v8 = 0;
    v9 = a2->f0x8_16;
    do {
        v10 = (struct class_14639f170 *)sub_144f97130(16);
        if (v10 != NULL) {
            ((struct class_14639f170 *)(v10))->ctor_2(*(uint32_u *)(this->f0x10_64 + v8), v6);
        }
        v11 = (void *)a2->f0x0_64;
        v12 = v9 + 1;
        v8 = v8 + 4;
        a2->f0x8_16 = v12;
        *(ptr_u *)(((char *)(v11)) + ((uint64_t)(uint16_t)v9 << 3)) = v10;
        v9 = v12;
    } while (v7 != v8);
    return;
}

struct class_14639f1b0 *class_14639f1b0::vf2()
{
    struct class_14639f1b0 *v1;
    uint16_t v2;
    void *v3, *v12, *v21;
    v256_t v4, v5, v9, v13, v14, v15, v16, v17, v19;
    uint64_t v6, v7, v8, v10, v11, v20, v22;
    uint128_t v18;

    v1 = (struct class_14639f1b0 *)sub_144f97130(32);
    if (v1 == NULL) {
        return v1;
    }
    v1->vt = ((struct class_14639f1b0_vtbl *)((void *)&g_14639f1b0));
    v1->f0x8_32 = this->f0x8_32;
    v1->f0x10_64 = 0;
    v1->f0x18_32 = 0;
    v2 = this->f0x18_16;
    if (v2 == 0) {
        return v1;
    }
    v1->f0x18_16 = v2;
    v1->f0x1a_16 = v2;
    v3 = (void *)sub_144d9c140(4, (uint64_t)v2 << 2);
    v4 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
    v5 = v_eq32x8(v4, v4);
    v6 = (uint64_t)v2 + 0x3fffffffffffffff;
    v7 = v6 & 0x3fffffffffffffff;
    v8 = v7 - ((uint32_t)v6 & 7) + 8;
    v9 = or256(v_shuffle64x4(zext256_64(v7), zext256_64(v7), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v10 = 0;
    v11 = 0;
    do {
        v12 = ((char *)(v3)) + v10;
        v10 = v10 + 32;
        v13 = v_shuffle64x4(zext256_64(v11), zext256_64(v11), 0, 0, 0, 0);
        v14 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v12 + 24), (uint128_t)((uint64_t)v12 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v12 + 16), (uint128_t)((uint64_t)v12 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v12 + 8), (uint128_t)((uint64_t)v12 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v12, (uint128_t)((uint64_t)v12 + 4), 0, 2)), v256(0, 0, 0, 0))));
        v15 = xor256(v_shuffle64x4(v14, v14, 0, 2, 1, 3), v5);
        v16 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v13, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v9)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v13, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v9)));
        v17 = xor256(v_shuffle64x4(v16, v16, 0, 2, 1, 3), v5);
        v18 = (((uint128_t)v_truncsats32to16x4(extract128_256(v17, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v17))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v15, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v15)));
        v19 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v18, v18, 0, 2, 1, 3)), 31);
        __unknown("unlifted vpmaskmovd mem=rw",   v3,   v11,   0,   trunc128_256(v19),   0,   extract128_256(v19, 128));
        v11 = v11 + 8;
    } while (v8 != v11);
    v1->f0x10_64 = (uint64_t)v3;
    v20 = (uint32_t)v2 << 2;
    v21 = (void *)this->f0x10_64;
    v22 = 0;
    do {
        *(uint32_u *)(((char *)(v3)) + v22) = *(uint32_u *)(((char *)(v21)) + v22);
        v22 = v22 + 4;
    } while (v20 != v22);
    return v1;
}

struct class_14659e650 *class_14639f1b0__vf3(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a60968));
}

struct class_14639f170 *class_14639f170::ctor_2(uint32_t a2, uint32_t a3)
{
    this->vt = ((struct class_14639f170_vtbl *)((void *)&g_14639f170));
    this->f0x8_32 = a2;
    this->f0xc_32 = a3;
    return this;
}

int8_t class_14639f170::vf2()
{
    return this->f0xc_32 == 1;
}

struct class_14639f170 *class_14639f170::vf3()
{
    struct class_14639f170 *v1;

    v1 = (struct class_14639f170 *)sub_144f97130(16);
    if (v1 != NULL) {
        v1->vt = ((struct class_14639f170_vtbl *)((void *)&g_14639f170));
        v1->f0x8_64 = this->f0x8_64;
    }
    return v1;
}

uint64_t class_14639f1d0::vf1(uint32_t a2, struct s_1400095e0_35 *a3)
{
    void *v1;
    uint8_t local_38[12];
    uint8_t local_28[40];

    v1 = (void *)(*(uint64_u *)&g_1492e0470 + 80);
    *(v256_u *)local_28 = *(v256_u *)a3;
    *(uint64_u *)&local_28[32] = a3->f0x20_64;
    *(uint64_u *)local_38 = this->f0x30_64;
    *(uint32_u *)&local_38[8] = this->f0x38_32;
    return sub_142f197c0(((struct s_140a7bec0_0 *)(v1)), ((struct s_14001b020_1 *)(local_38)), a2, ((struct s_1400095e0_35 *)(local_28)));
}

int8_t class_14639f1d0::vf3()
{
    return this->f0x3c_32 == 2;
}

int8_t class_14639f1d0::vf4()
{
    return this->f0x3c_32 == 1;
}

struct s_14001b020_1 *class_14639f1d0::vf6(struct s_14001b020_1 *a2)
{
    a2->f0x8_32 = this->f0x38_32;
    a2->f0x0_64 = this->f0x30_64;
    return a2;
}

uint64_t class_14639f1d0::vf8(uint32_t a2)
{
    uint32_t v1;
    uint8_t local_10[12];

    v1 = this->f0x38_32;
    *(uint32_u *)&local_10[8] = v1;
    *(uint64_u *)local_10 = this->f0x30_64;
    return sub_142f19eb0(((struct s_14001b020_1 *)(local_10)), a2, (uint8_t)v1);
}

int32_t class_14639f1d0::vf9(void *a2)
{
    uint64_t v1;
    uint8_t local_1c[12];

    if (a2 == NULL) {
        v1 = 0;
    } else {
        VCALL(a2, 8)(a2, local_1c);
        v1 = sub_145037e50(((struct s_1401807d0_0 *)(local_1c)), ((struct s_1401807d0_0 *)(((char *)((void *)this)) + 48)));
    }
    return v1;
}

uint64_t sub_142f19eb0(struct s_142f19eb0_0 *a1, uint32_t a2, uint64_t a3)
{
    uint64_t v1, v2;

    if (__builtin_expect(!!(a2 == 2), 0)) {
        v1 = sub_144f97130(24);
        if (v1 == 0) {
            return 0;
        }
        *(uint32_u *)(v1 + 20) = a1->f0x8_32;
        *(uint64_u *)(v1 + 12) = a1->f0x0_64;
        v2 = (uint64_t)&g_1463a7b00;
    } else {
        if (__builtin_expect(!!(a2 != 1), 1)) {
            if (__builtin_expect(!!(a2 != 0), 0)) {
                return 0;
            }
            v1 = sub_144f97130(24);
            if (v1 == 0) {
                return 0;
            }
            *(uint32_u *)(v1 + 20) = a1->f0x8_32;
            *(uint64_u *)(v1 + 12) = a1->f0x0_64;
            *(ptr_u *)v1 = (void *)&g_1463a7a40;
            *(uint8_t *)(v1 + 8) = 0;
            return v1;
        }
        v1 = sub_144f97130(24);
        if (v1 == 0) {
            return 0;
        }
        *(uint32_u *)(v1 + 20) = a1->f0x8_32;
        *(uint64_u *)(v1 + 12) = a1->f0x0_64;
        v2 = (uint64_t)&g_1463a7aa0;
    }
    *(uint64_u *)v1 = v2;
    *(uint32_u *)(v1 + 8) = 0;
    return v1;
}

struct class_1463aa820 *sub_142f19f60(void)
{
    struct class_1463aa820 *v1;

    v1 = (struct class_1463aa820 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->vt = ((struct class_1463aa820_vtbl *)((void *)&g_1463aa820));
        v1->f0x8_64 = 0;
    }
    return v1;
}

void sub_142f19f90(uint64_t a1, struct class_1463aa820 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_1463aa820_vtbl *)((void *)&g_1463aa820));
        a2->f0x8_64 = 0;
    }
    return;
}

struct class_1463aa820 *class_1463aa820::vf3()
{
    struct class_1463aa820 *v1;

    v1 = (struct class_1463aa820 *)sub_144f97130(16);
    if (v1 != NULL) {
        v1->vt = ((struct class_1463aa820_vtbl *)((void *)&g_1463aa820));
        v1->f0x8_64 = this->f0x8_64;
    }
    return v1;
}

struct class_14659e650 *class_1463aa820__vf4(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a608a0));
}

struct s_1401807d0_0 *class_1463aa820::vf6(struct s_1401807d0_0 *a2)
{
    sub_1401807d0(a2, 0x644afcbe, this->f0x8_32, this->f0xc_32);
    return a2;
}

void sub_142f1a020(uint64_t a1, struct class_14639f170 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14639f170 *)(a2))->ctor(); return;
}

struct class_1463aa800 *sub_142f1a030(void)
{
    struct class_1463aa800 *v1;

    v1 = (struct class_1463aa800 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->vt = ((struct class_1463aa800_vtbl *)((void *)&g_1463aa800));
        v1->f0x8_64 = 0;
        v1->f0xd_64 = 0;
    }
    return v1;
}

void sub_142f1a070(uint64_t a1, struct class_1463aa800 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_1463aa800_vtbl *)((void *)&g_1463aa800));
        a2->f0x8_64 = 0;
        a2->f0xd_64 = 0;
    }
    return;
}

uint64_t class_1463aa800::vf1(struct s_140123730_33 *a2, uint64_t a3)
{
    uint32_t v1;
    uint64_t v2;
    uint8_t local_10[12];

    v1 = this->f0x10_32;
    v2 = (a3 & 0xffffffffffffff00) | this->f0x14_8;
    *(uint32_u *)&local_10[8] = v1;
    *(uint64_u *)local_10 = this->f0x8_64;
    return ((uint64_t (*)(FD_ANYARGS))sub_1412d0d50)(a2, local_10, v2, v1);
}

struct class_1463aa800 *class_1463aa800::vf2()
{
    struct class_1463aa800 *v1;
    uint64_t v2;

    v1 = (struct class_1463aa800 *)sub_144f97130(24);
    if (v1 != NULL) {
        v1->vt = ((struct class_1463aa800_vtbl *)((void *)&g_1463aa800));
        v2 = this->f0xd_64;
        v1->f0x8_64 = this->f0x8_64;
        v1->f0xd_64 = v2;
    }
    return v1;
}

struct class_14659e650 *class_1463aa800__vf3(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a60758));
}

struct class_1463a7b60 *class_1463a7b60::vf3()
{
    struct class_1463a7b60 *v1;
    uint64_t v2;

    v1 = (struct class_1463a7b60 *)sub_144f97130(24);
    if (v1 != NULL) {
        v1->vt = ((struct class_1463a7b60_vtbl *)((void *)&g_1463a7b60));
        v2 = this->f0xd_64;
        v1->f0x8_64 = this->f0x8_64;
        v1->f0xd_64 = v2;
    }
    return v1;
}

void class_14639f230::vf1(uint32_t a2, struct s_1400095e0_35 *a3)
{
    int32_t v1;
    uint64_t v2, v3, v4;
    struct s_142f1a150_32 *v5;
    struct s_142f197c0_0 *v6;
    uint8_t local_150[12];
    uint8_t local_140[24];
    uint8_t local_128[32];
    uint8_t local_108[40];
    uint8_t local_d8[40];
    uint8_t local_a8[48];
    uint8_t local_78[48];
    uint8_t local_48[48];

    v1 = this->f0x10_32;
    if (!(v1 > 466163070)) {
        if (v1 == -704052597) {
            v2 = a3->f0x20_64;
            v3 = (uint64_t)local_78;
            v4 = 0xdd9db122;
            goto L_b10;
        }
        if (v1 == 0) {
            v5 = ((struct s_142f1a150_32 *)(*(ptr_u *)&g_14a922f98));
            *(ptr_u *)local_140 = this;
            *(uint32_u *)&local_140[8] = a2;
            *(ptr_u *)&local_140[16] = a3;
            *(ptr_u *)local_128 = local_140;
            *(ptr_u *)&local_128[8] = (void *)sub_142f1a330;
            *(ptr_u *)&local_128[16] = (void *)sub_141b7b630;
            *(ptr_u *)&local_128[24] = (void *)sub_140004380;
            sub_1454f4ff0(v5->f0x3f8_32, ((void *)(v5->f0x400_64)), ((struct s_140007b80_0 *)(local_128)));
            return;
        }
    } else {
        if (__builtin_expect(!!(v1 == 0), 0)) {
            v2 = a3->f0x20_64;
            v3 = (uint64_t)local_48;
            v4 = 0x4f31c2d3;
            goto L_b10;
        }
        if (v1 == 2035612051) {
            v2 = a3->f0x20_64;
            v3 = (uint64_t)local_a8;
            v4 = 0x8bc157a3;
            goto L_b10;
        }
    }
    v6 = ((struct s_140a7bec0_0 *)(*(ptr_u *)&g_1492e0470));
    *(v256_u *)local_d8 = *(v256_u *)a3;
    *(uint64_u *)&local_d8[32] = a3->f0x20_64;
    *(uint64_u *)local_150 = this->f0x8_64;
    *(uint32_u *)&local_150[8] = this->f0x10_32;
    sub_142f197c0(v6, ((struct s_14001b020_1 *)(local_150)), a2, ((struct s_1400095e0_35 *)(local_d8)));
    *(uint64_u *)&local_108[32] = a3->f0x20_64;
    *(v256_u *)local_108 = *(v256_u *)a3;
    sub_142f1a430(this, ((struct s_14001b020_1 *)(((char *)((void *)this)) + 8)), ((struct s_14242bfd0_0 *)(local_108)));
    return;
L_b10:
    *(uint64_u *)(v3 + 32) = v2;
    *(v256_u *)v3 = *(v256_u *)a3;
    sub_142f1a3d0(this, v4, a2, v3);
    return;
}

uint64_t class_14639f230::vf3()
{
    return sub_14332f820(((uint64_t)(((char *)((void *)this)) + 8)));
}

uint64_t class_14639f230::vf8(uint32_t a2)
{
    uint32_t v1;
    uint8_t local_10[12];

    v1 = this->f0x10_32;
    *(uint32_u *)&local_10[8] = v1;
    *(uint64_u *)local_10 = this->f0x8_64;
    return sub_142f19eb0(((struct s_14001b020_1 *)(local_10)), a2, (uint8_t)v1);
}

int32_t class_14639f230::vf9(void *a2)
{
    uint64_t v1;
    uint8_t local_1c[12];

    if (a2 == NULL) {
        v1 = 0;
    } else {
        VCALL(a2, 8)(a2, local_1c);
        v1 = sub_145037e50(((struct s_1401807d0_0 *)(local_1c)), ((struct s_1401807d0_0 *)(((char *)((void *)this)) + 8)));
    }
    return v1;
}

void sub_142f1a330(struct s_142f1a330_0 *a1, void *a2)
{
    struct s_142f1a330_32 *v1;
    struct s_142f1a330_33 *v2, *v7;
    struct s_142f197c0_0 *v3;
    uint64_t v4;
    uint32_t v5, v6;
    uint8_t local_90[12];
    uint8_t local_84[12];
    uint8_t local_78[40];
    uint8_t local_48[40];

    v1 = (struct s_142f1a330_32 *)a1->f0x0_64;
    sub_1401807d0(((struct s_1401807d0_0 *)(local_84)), v1->f0x8_32, v1->f0xc_32, *(uint32_u *)a2);
    v2 = (struct s_142f1a330_33 *)a1->f0x10_64;
    v3 = ((struct s_140a7bec0_0 *)(*(ptr_u *)&g_1492e0470));
    v5 = *(uint32_u *)&local_84[8];
    v4 = *(uint64_u *)local_84;
    *(v256_u *)local_48 = *(v256_u *)v2;
    *(uint64_u *)&local_48[32] = v2->f0x20_64;
    v6 = a1->f0x8_32;
    *(uint64_u *)local_90 = v4;
    *(uint32_u *)&local_90[8] = v5;
    sub_142f197c0(v3, ((struct s_14001b020_1 *)(local_90)), v6, ((struct s_1400095e0_35 *)(local_48)));
    v7 = (struct s_142f1a330_33 *)a1->f0x10_64;
    *(uint64_u *)&local_78[32] = v7->f0x20_64;
    *(v256_u *)local_78 = *(v256_u *)v7;
    sub_142f1a430(((struct class_14639f230 *)(v1)), ((struct s_14001b020_1 *)(local_84)), ((struct s_14242bfd0_0 *)(local_78)));
    return;
}

void sub_142f1a3d0(struct class_14639f230 *a1, uint32_t a2, uint32_t a3, uint64_t a4)
{
    struct class_1463f1b30 *v1;
    uint8_t local_38[24];
    uint8_t local_20[32];

    v1 = ((struct class_1463f1b30 *)(*(ptr_u *)&g_14a922f98));
    *(ptr_u *)local_38 = a1;
    *(uint32_u *)&local_38[8] = a2;
    *(uint32_u *)&local_38[12] = a3;
    *(uint64_u *)&local_38[16] = a4;
    *(ptr_u *)local_20 = local_38;
    *(ptr_u *)&local_20[8] = (void *)sub_142f1a4e0;
    *(ptr_u *)&local_20[16] = (void *)sub_141b7b630;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_1454f4ff0(v1->f0x3f8_32, ((void *)(v1->f0x400_64)), ((struct s_140007b80_0 *)(local_20)));
    return;
}

void sub_142f1a430(struct s_142f1a430_0 *a1, struct s_142f1a430_1 *a2, struct s_1452db2e0_0 *a3)
{
    uint128_t v1;
    uint64_t v2;
    int32_t v3;
    uint8_t local_30[24];

    if (a1->f0x14_8 != 1) {
        return;
    }
    if ((uint8_t)sub_1412d0610(a2)   == 0) {
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 4))(a1)   == 0) {
        ((uint64_t (*)(FD_ANYARGS))sub_140aff980)(a2,   &v1);
        if (!(as_f32((uint32_t)v1) > 0.0f)) {
            return;
        }
        *(uint32_u *)&local_30[20] = a2->f0x8_32;
        *(uint32_u *)local_30 = v1;
        *(uint64_u *)&local_30[12] = a2->f0x0_64;
        *(uint64_u *)&local_30[4] = 0x400000002;
        v2 = (uint64_t)local_30;
    } else {
        v3 = (uint32_t)sub_140ca3610(a2);
        if (v3 < 1) {
            return;
        }
        *(uint32_u *)&local_30[20] = a2->f0x8_32;
        *(uint64_u *)&local_30[12] = a2->f0x0_64;
        *(uint64_u *)local_30 = (uint64_t)(uint32_t)v3 | 0x100000000;
        *(uint32_u *)&local_30[8] = 4;
        v2 = (uint64_t)local_30;
    }
    sub_1452db2e0(a3, ((struct class_14655d770 *)(v2)));
    return;
}

void sub_142f1a4e0(struct s_142f1a4e0_0 *a1, struct s_142f1a4e0_1 *a2)
{
    struct s_142f1a4e0_32 *v1;
    struct s_142f1a4e0_33 *v2, *v7;
    struct s_142f197c0_0 *v3;
    uint64_t v4;
    uint32_t v5, v6;
    uint8_t local_90[12];
    uint8_t local_84[12];
    uint8_t local_78[40];
    uint8_t local_48[40];

    if (a2->f0x4_32 == a1->f0x8_32) {
        v1 = (struct s_142f1a4e0_32 *)a1->f0x0_64;
        sub_1401807d0(((struct s_1401807d0_0 *)(local_84)), v1->f0x8_32, v1->f0xc_32, a2->f0x0_32);
        v2 = (struct s_142f1a4e0_33 *)a1->f0x10_64;
        v3 = ((struct s_140a7bec0_0 *)(*(ptr_u *)&g_1492e0470));
        v5 = *(uint32_u *)&local_84[8];
        v4 = *(uint64_u *)local_84;
        *(v256_u *)local_48 = *(v256_u *)v2;
        *(uint64_u *)&local_48[32] = v2->f0x20_64;
        v6 = a1->f0xc_32;
        *(uint64_u *)local_90 = v4;
        *(uint32_u *)&local_90[8] = v5;
        sub_142f197c0(v3, ((struct s_14001b020_1 *)(local_90)), v6, ((struct s_1400095e0_35 *)(local_48)));
        v7 = (struct s_142f1a4e0_33 *)a1->f0x10_64;
        *(uint64_u *)&local_78[32] = v7->f0x20_64;
        *(v256_u *)local_78 = *(v256_u *)v7;
        sub_142f1a430(((struct class_14639f230 *)(v1)), ((struct s_14001b020_1 *)(local_84)), ((struct s_14242bfd0_0 *)(local_78)));
    }
    return;
}

void sub_142f1a590(uint64_t a1, struct class_1463aa7e0 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_1463aa7e0_vtbl *)((void *)&g_1463aa7e0));
        *(uint128_u *)(((char *)((void *)a2)) + 8) = 0;
        a2->f0x18_8 = 0;
    }
    return;
}

struct class_1463aa7e0 *class_1463aa7e0::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1463aa7e0_vtbl *)((void *)&g_1463aa7e0));
    this->f0xc_32 = 0;
    v1 = this->f0x10_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

struct class_1463aa7e0 *class_1463aa7e0::vf2()
{
    struct class_1463aa7e0 *v1;
    uint32_t v2;
    void *v3, *v5;
    uint64_t v4;

    v1 = (struct class_1463aa7e0 *)sub_144f97130(32);
    if (v1 == NULL) {
        return v1;
    }
    v1->vt = ((struct class_1463aa7e0_vtbl *)((void *)&g_1463aa7e0));
    *(uint128_u *)&v1->f0x8_32 = 0;
    v2 = this->f0xc_32;
    if (v2 != 0) {
        v4 = ((uint64_t)v2 << 2) + ((uint64_t)v2 << 3);
        v3 = (void *)this->f0x10_64;
        v5 = (void *)sub_144d9c140(4, v4);
        v1->f0x10_64 = (uint64_t)v5;
        if (v5 == NULL) {
            __trap("bp");
        }
        v1->f0x8_32 = v2;
        memcpy(v5, v3, v4);
        v1->f0xc_32 = v2;
    }
    v1->f0x18_8 = this->f0x18_8;
    return v1;
}

void sub_142f1a6a0(uint64_t a1, struct class_1463aa7c0 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_1463aa7c0_vtbl *)((void *)&g_1463aa7c0));
        a2->f0x8_64 = 0;
        a2->f0xd_64 = 0;
    }
    return;
}

struct class_1463aa7c0 *class_1463aa7c0::vf2()
{
    struct class_1463aa7c0 *v1;
    uint64_t v2;

    v1 = (struct class_1463aa7c0 *)sub_144f97130(24);
    if (v1 != NULL) {
        v1->vt = ((struct class_1463aa7c0_vtbl *)((void *)&g_1463aa7c0));
        v2 = this->f0xd_64;
        v1->f0x8_64 = this->f0x8_64;
        v1->f0xd_64 = v2;
    }
    return v1;
}

void sub_142f1a700(uint64_t a1, struct class_1463aa7a0 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_1463aa7a0_vtbl *)((void *)&g_1463aa7a0));
        a2->f0x8_64 = 0;
        a2->f0xd_64 = 0;
    }
    return;
}

struct class_1463aa7a0 *class_1463aa7a0::vf2()
{
    struct class_1463aa7a0 *v1;
    uint64_t v2;

    v1 = (struct class_1463aa7a0 *)sub_144f97130(24);
    if (v1 != NULL) {
        v1->vt = ((struct class_1463aa7a0_vtbl *)((void *)&g_1463aa7a0));
        v2 = this->f0xd_64;
        v1->f0x8_64 = this->f0x8_64;
        v1->f0xd_64 = v2;
    }
    return v1;
}

void sub_142f1a760(uint64_t a1, struct class_1463a7b60 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_1463a7b60_vtbl *)((void *)&g_1463a7b60));
        a2->f0x8_64 = 0;
        a2->f0xd_64 = 0;
    }
    return;
}

struct class_14639f0f0 *sub_142f1a780(void)
{
    struct class_14639f0f0 *v1;

    v1 = (struct class_14639f0f0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_14639f0f0 *)(v1))->ctor();
    }
    return v1;
}

void sub_142f1a7b0(uint64_t a1, struct class_14639f0f0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14639f0f0 *)(a2))->ctor(); return;
}

struct class_14639f0f0 *class_14639f0f0::ctor()
{
    this->vt = ((struct class_14639f0f0_vtbl *)((void *)&g_14639f0f0));
    this->f0x8_64 = 0;
    this->f0x10_8 = 1;
    return this;
}

uint64_t class_14639f0f0::vf1(struct s_140123730_33 *a2)
{
    struct class_14639f0f0 *self = this;
    uint64_t v1, v4, v5, v9, v13, v14;
    uint32_t v2, v7;
    struct s_142f1a7e0_32 *v3;
    uint16_t v6, v11, v16;
    void *v8, *v12, *v15;
    struct class_14639f0c0 *v10;
    int32_t v17;
    bool v18;
    uint64_t local_68;
    uint8_t local_60[12];
    uint8_t local_50[12];

    v1 = ((uint64_t)(sub_140a0f160(((struct s_140004ce0_1 *)(local_50)))));
    v2 = *(uint32_u *)&local_50[8];
    v3 = ((struct s_1400682f0_33 *)(*(ptr_u *)local_50));
    local_68 = (uint64_t)self;
    for (;;) {
        sub_140a0ef20(((struct s_14001b020_1 *)(local_60)));
        if (v2 == *(uint32_u *)&local_60[8] && (uint64_t)v3 == *(uint64_u *)local_60) break;
        v4 = (uint64_t)v2 * 104;
        v5 = v3->f0x8_64 + v4;
        v6 = *(uint16_u *)(v5 + 64);
        if (v6 == 0) goto continue_b15;
        v7 = self->f0xc_32;
        v8 = *(ptr_u *)(v5 + 56);
        v9 = 0;
        for (;;) {
            if (v7 == *(uint32_u *)(((char *)(v8)) + (v9 << 3))) break;
            v9 = v9 + 1;
            if (v6 == v9) goto continue_b15;
        }
        v10 = (struct class_14639f0c0 *)sub_144f97130(16);
        if (v10 != NULL) {
            ((struct class_14639f0c0 *)(v10))->ctor(*(uint32_u *)(v3->f0x8_64 + v4 + 16), self->f0x10_8);
        }
        v11 = a2->f0x8_16;
        v12 = (void *)a2->f0x0_64;
        if (v11 != a2->f0xa_16) {
            v13 = v11;
        } else {
            v14 = (uint64_t)v11 << 3;
            v15 = (void *)sub_144d9c140(8, v14 + 128);
            memcpy(v15, v12, v14);
            if (v12 != NULL) {
                sub_144d9c130(((uint64_t)(v12)));
            }
            a2->f0xa_16 = v11 + 16;
            a2->f0x0_64 = (uint64_t)v15;
            v13 = a2->f0x8_16;
            v12 = v15;
            self = (struct class_14639f0f0 *)local_68;
        }
        a2->f0x8_16 = v13 + 1;
        *(ptr_u *)(((char *)(v12)) + ((uint64_t)(uint16_t)v13 << 3)) = v10;
    continue_b15:
        v16 = v3->f0x10_16;
        v17 = v2 + 1;
        v18 = v17 >= v16;
        v2 = v18 ? 0 : v17;
        v3 = v18 ? NULL : v3;
        v1 = v16;
    }
    return v1;
}

struct class_14639f0f0 *class_14639f0f0::vf2()
{
    struct class_14639f0f0 *v1;

    v1 = (struct class_14639f0f0 *)sub_144f97130(24);
    if (v1 != NULL) {
        v1->vt = ((struct class_14639f0f0_vtbl *)((void *)&g_14639f0f0));
        v1->f0x8_64 = this->f0x8_64;
        v1->f0x10_8 = this->f0x10_8;
    }
    return v1;
}

struct class_14659e650 *class_14639f0f0__vf3(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a60330));
}

struct class_14639f0c0 *class_14639f0c0::ctor(uint32_t a2, uint8_t a3)
{
    this->vt = ((struct class_14639f0c0_vtbl *)((void *)&g_14639f0c0));
    this->f0x8_32 = a2;
    this->f0xc_8 = a3;
    return this;
}

struct class_14639f0c0 *class_14639f0c0::vf3()
{
    struct class_14639f0c0 *v1;

    v1 = (struct class_14639f0c0 *)sub_144f97130(16);
    if (v1 != NULL) {
        v1->vt = ((struct class_14639f0c0_vtbl *)((void *)&g_14639f0c0));
        v1->f0x8_32 = this->f0x8_32;
        v1->f0xc_8 = this->f0xc_8;
    }
    return v1;
}

void class_14639f110::vf1(uint32_t a2, struct s_1400095e0_35 *a3)
{
    void *v1;
    struct s_142f1a9e0_32 *v2;
    struct s_140b1ee10_0 *v3;
    uint64_t v4;
    uint32_t v5;
    uint8_t local_64[12];
    uint8_t local_58[40];

    v1 = (void *)(*(uint64_u *)&g_1492e0470 + 320);
    *(uint64_u *)&local_58[32] = a3->f0x20_64;
    *(v256_u *)local_58 = *(v256_u *)a3;
    sub_141a7bd10(((struct s_1401807d0_0 *)(local_64)), this->f0x8_32);
    sub_142f197c0(((struct s_140a7bec0_0 *)(v1)), ((struct s_14001b020_1 *)(local_64)), a2, ((struct s_1400095e0_35 *)(local_58)));
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))this->vt->vf5)(this)   != 0), 0)) {
        return;
    }
    v2 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    if (v2 != NULL) {
        v3 = (struct s_140b1ee10_0 *)sub_1450ab0d0(v2->f0x9c_32);
        if (v3 != NULL) {
            v4 = sub_140b1ee10(v3, this->f0x8_32, 0) & 0xffffffff;
            if (v4 != 0) {
                sub_1401807d0(((struct s_1401807d0_0 *)(local_64)), this->f0x8_32, 0, 0);
                v5 = *(uint32_u *)&local_64[8];
                *(uint64_u *)&local_58[12] = *(uint64_u *)local_64;
                *(uint32_u *)&local_58[20] = v5;
                *(uint64_u *)local_58 = v4 | 0x100000000;
                *(uint32_u *)&local_58[8] = 4;
                ((void (*)(FD_ANYARGS))sub_1452db2e0)(a3, local_58, 0, 0);
            }
        }
    }
    return;
}

void sub_142f1aad0(uint64_t a1, struct class_14639f0c0 *a2)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        ((struct class_14639f0c0 *)(a2))->ctor_2(); return;
    }
    return;
}

void sub_142f1aae0(uint64_t a1, struct class_1463aa770 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_1463aa770_vtbl *)((void *)&g_1463aa770));
        a2->f0x8_32 = 0;
    }
    return;
}

struct class_1463aa770 *class_1463aa770::vf3()
{
    struct class_1463aa770 *v1;

    v1 = (struct class_1463aa770 *)sub_144f97130(16);
    if (v1 != NULL) {
        v1->vt = ((struct class_1463aa770_vtbl *)((void *)&g_1463aa770));
        v1->f0x8_32 = this->f0x8_32;
    }
    return v1;
}

struct class_14639f060 *class_14639f060::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}

uint64_t class_14639f060::vf1(uint64_t a2, struct s_1400095e0_35 *a3)
{
    struct s_142f164c0_0 *v1;
    uint64_t v2, v3;
    struct s_141d94da0_0 *v4;
    uint8_t local_a8[40];
    uint8_t local_80[15];
    uint8_t local_71[89];

    this->f0x30_64 = a3->f0x20_64;
    *(v256_u *)(((char *)((void *)this)) + 16) = *(v256_u *)a3;
    v1 = ((struct s_142f164c0_0 *)(*(ptr_u *)&g_1492e0468));
    if (v1 != NULL) {
        v2 = (uint64_t)local_71 & 0xfffffffffffffff0;
        if (v2 != 0) {
            *(ptr_u *)v2 = this;
        }
        *(ptr_u *)&local_71[65] = (void *)sub_142f1ad40;
        *(ptr_u *)&local_71[73] = (void *)sub_1401167b0;
        *(ptr_u *)&local_71[81] = (void *)sub_140004380;
        ((struct class_14639aa60 *)(v1))->sub_142f164c0(this, this->f0x38_32, ((struct s_14006be10_32 *)(local_80)));
        v3 = *(uint64_u *)&local_71[81];
        if (v3 != 0) {
            ((fn_t)v3)(v2);
        }
    }
    if (this->f0x8_64 == 0) {
        sub_145302dc0(((char *)((void *)this)) + 8, ((struct s_1400016d0_33 *)(sub_14019bad0(this->f0x38_32))));
    }
    v4 = ((struct s_141d94da0_0 *)(*(ptr_u *)&g_1492e0468));
    sub_1412aeda0(((struct s_1412aeda0_0 *)(local_a8)), ((uint64_t)(sub_1452db5d0)), this);
    return ((struct class_14639aa60 *)(v4))->sub_141d94da0(this, ((struct s_1400095e0_35 *)(local_a8)));
}

void class_14639f060::vf2()
{
    struct s_142f1ac40_32 *v1;

    ((struct class_14639aa60 *)(*(uint64_u *)&g_1492e0468))->sub_142f1acd0(this);
    v1 = ((struct s_142b043f0_32 *)(*(ptr_u *)&g_1492e0468));
    sub_142f16350(((void *)(v1->f0x140_64)), v1->f0x148_32, this, this->f0x38_32); return;
}

uint64_t class_14639f060::vf8(uint32_t a2)
{
    return sub_142f19740(this->f0x38_32, a2);
}

int8_t class_14639f060::vf9(void *a2)
{
    uint8_t v1;
    uint32_t v2;
    uint32_t local_14;

    if (a2 == NULL) {
        v1 = 0;
    } else {
        VCALL(a2, 7)(a2, &local_14);
        v2 = local_14;
        v1 = v2 == this->f0x38_32;
    }
    return v1;
}

void class_14639aa60::sub_142f1acd0(struct class_14639f060 *a2)
{
    uint32_t v1;
    void *v2;
    struct s_142f1acd0_32 *v3, *v4;

    v1 = this->f0xc8_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)(this->f0xc0_64 + ((uint64_t)((uint32_t)(uint64_t)a2 % v1) << 3));
    v3 = ((struct s_142f1acd0_32 *)(*(ptr_u *)v2));
    if (v3 == NULL) {
        return;
    }
    if (v3->f0x0_64 == (uint64_t)a2) {
        v4 = v3;
    } else {
        for (;;) {
            v4 = (struct s_142f1acd0_32 *)v3->f0x30_64;
            if (v4 == NULL) {
                return;
            }
            if (v4->f0x0_64 != (uint64_t)a2) {
                v3 = v4;
            } else {
                break;
            }
        }
        v2 = ((char *)((void *)v3)) + 48;
    }
    *(uint64_u *)v2 = v4->f0x30_64;
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 56);
    this->f0xd0_32 = this->f0xd0_32 - 1;
    return;
}

void sub_142f1ad40(void *a1, struct s_142f1ad40_1 *a2)
{
    sub_142f1ad50(((struct s_140060340_1 *)(*(uint64_u *)a1)), a2->f0x0_32, a2->f0x4_8); return;
}

void sub_142f1ad50(struct s_142f1ad50_0 *a1, uint32_t a2, uint8_t a3)
{
    uint32_t v1;
    uint64_t v2;
    uint8_t local_34[12];
    uint8_t local_28[24];

    if ((a3 & 1) != 0 && a1->f0x38_32 == a2) {
        sub_1401807d0(((struct s_1401807d0_0 *)(local_34)), a2, 0, 0);
        v2 = *(uint64_u *)local_34;
        v1 = *(uint32_u *)&local_34[8];
        *(uint64_u *)local_28 = 0x100000001;
        *(uint32_u *)&local_28[8] = 2;
        *(uint32_u *)&local_28[20] = v1;
        *(uint64_u *)&local_28[12] = v2;
        sub_1452db2e0(((struct s_14242bfd0_0 *)(((char *)((void *)a1)) + 16)), ((struct class_14655d770 *)(local_28)));
    }
    return;
}

void class_14639f060::dtor()
{
    struct s_1450cb0e0_0 *v1;

    this->vt = ((struct class_14639f060_vtbl *)((void *)&g_14639f060));
    this->vf2();
    v1 = (struct s_1450cb0e0_0 *)this->f0x8_64;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, ((char *)((void *)this)) + 8);
    }
    this->f0x8_64 = 0;
    return;
}
