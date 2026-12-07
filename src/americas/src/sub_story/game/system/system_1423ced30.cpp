#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1423ced30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/network/network_140004850.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/physics/physics_140051bc0.h"
#include "americas/src/sub_story/game/physics/physics_140054df0.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/system/system_14006dc20.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/system/system_1402a1be0.h"
#include "americas/src/sub_story/game/streaming/streaming_140313550.h"
#include "americas/src/sub_story/game/system/system_14031fea0.h"
#include "americas/src/sub_story/game/peds/peds_1404332f0.h"
#include "americas/src/sub_story/game/system/system_140511a80.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b4fc0.h"
#include "americas/src/sub_story/game/peds/peds_140804940.h"
#include "americas/src/sub_story/game/system/system_140810f10.h"
#include "americas/src/sub_story/game/renderer/renderer_140978220.h"
#include "americas/src/sub_story/game/peds/peds_140a78d40.h"
#include "americas/src/sub_story/game/system/system_140b18ce0.h"
#include "americas/src/sub_story/game/system/system_140c9e330.h"
#include "americas/src/sub_story/game/peds/peds_14143ab20.h"
#include "americas/src/sub_story/game/system/system_141534780.h"
#include "americas/src/sub_story/game/renderer/renderer_1417bd6e0.h"
#include "americas/src/sub_story/game/vfx/vfx_141984fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_141aa4790.h"
#include "americas/src/sub_story/game/system/system_141ad0ef0.h"
#include "americas/src/sub_story/game/script/script_141b507a0.h"
#include "americas/src/sub_story/game/system/system_141f6e540.h"
#include "americas/src/sub_story/game/renderer/renderer_141f6e8e0.h"
#include "americas/src/sub_story/game/system/system_142213c90.h"
#include "americas/src/sub_story/game/renderer/renderer_1422406f0.h"
#include "americas/src/sub_story/game/audio/audio_1422571e0.h"
#include "americas/src/sub_story/game/control/control_1423c1660.h"
#include "americas/src/sub_story/game/streaming/streaming_1423c2d20.h"
#include "americas/src/sub_story/game/animation/animation_1423c3de0.h"
#include "americas/src/sub_story/game/animation/animation_1423ca960.h"
#include "americas/src/sub_story/game/renderer/InstanceCount.h"
#include "americas/src/sub_story/game/audio/audio_1443a49f0.h"
#include "americas/src/sub_story/game/system/system_1443c2fd0.h"
#include "americas/src/sub_story/game/system/system_1443c4690.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144daa220.h"
#include "americas/src/sub_story/game/system/system_144e37260.h"
#include "americas/src/sub_story/game/network/network_144e4ba80.h"
#include "americas/src/sub_story/game/audio/audio_144eea140.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa7ab0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa9340.h"
#include "americas/src/sub_story/game/frontend/frontend_144fab310.h"
#include "americas/src/sub_story/game/system/system_144faf710.h"
#include "americas/src/sub_story/game/scene/scene_1450070e0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/peds/peds_14526aa00.h"
#include "americas/src/sub_story/game/system/system_145441be0.h"
#include "americas/src/sub_story/game/system/system_1455c11d0.h"
#include "americas/src/sub_story/game/system/system_1455c11f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/system/system_145b32780.h"
#include "americas/src/sub_story/game/script/script_145bfc340.h"
#include "americas/src/sub_story/game/streaming/fwDummyStore.h"
#include "americas/src/sub_story/game/system/system_145eb2a00.h"

void class_1461ce318::dtor()
{
    this->vt = ((struct class_1461ce318_vtbl *)((void *)&g_1461ce318));
    sub_1423ced50(((struct s_140a78d40_0 *)(((char *)((void *)this)) + 40))); return;
}

void sub_1423ced50(struct s_1423ced60_0 *a1)
{
    sub_1423ced60(a1); return;
}

void sub_1423ced60(struct s_1423ced60_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x0_64;
    if (v1 != NULL) {
        CloseHandle(v1);
        CloseHandle(((void *)(a1->f0x8_64)));
        CloseHandle(((void *)(a1->f0x10_64)));
        CloseHandle(((void *)(a1->f0x18_64)));
        sub_141534780(((void *)(a1->f0x20_64)));
        *(v256_u *)a1 = v256(0, 0, 0, 0);
    }
    return;
}

struct class_1461ce318 *class_1461ce318::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 240);
    }
    return this;
}

struct class_1461ce260 *class_1461ce260::deleting_dtor(uint32_t a2)
{
    sub_1423cee40(this);
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 96);
    }
    return this;
}

uint64_t sub_1423cee10(struct s_1423cee10_0 *a1)
{
    return a1->f0x50_64;
}

void class_1461ce260::vf11()
{
    sub_144eea330(this->f0x50_64, (this->f0x4c_32 * this->f0x48_32) << 4, 0); return;
}

void sub_1423cee40(struct class_1461ce260 *a1)
{
    ((struct class_1461e0350 *)((struct class_1461e0350 *)a1))->dtor(); return;
}

void sub_1423cee50(void)
{
    sub_1443a49f0(); return;
}

struct class_1461ce2d0 *class_1461ce2d0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 96);
    }
    return this;
}

void class_1461ce2d0::dtor()
{
    this->vt = ((struct class_1461ce2d0_vtbl *)((void *)&g_1461ce2d0));
    return;
}

int8_t sub_1423ceea0(void *a1)
{
    return sub_145441be0(a1);
}

void sub_1423ceeb0(void)
{
    sub_1402a1be0(*(uint64_u *)&g_14a210cf8, 1); return;
}

void sub_1423ceed0(void)
{
    uint64_t v1;
    uint8_t v2;
    struct s_1423ceed0_33 *v3;

    sub_145ca7b50();
    *(ptr_u *)&g_14a210d18 = (void *)sub_1422406f0;
    v1 = sub_141ad0ef0(((uint64_t)(sub_1423cefb0)), &g_14a210cb8, 0x57800, 0xffffffff, 0xffffffff, 0x8ee0c0f, 0);
    *(uint64_u *)&g_14a210d08 = v1;
    if (v1 == -1) {
        __trap("bp");
    }
    v2 = 0;
    for (;;) {
        sub_14143ab20(v2 & 1);
        if ((uint8_t)sub_145441be0(((void *)(*(uint64_u *)&g_14a210ce8))) != 0) break;
        Sleep(10);
        v2 = 1;
    }
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) == 0) {
        v3 = ((struct s_140054df0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        v3->f0x1440_8 = 1;
        v3->f0x1438_64 = sub_1400063f0();
    }
    *(uint16_u *)&g_14a210d81 = 1;
    *(uint8_t *)&g_14a210d83 = 0;
    return;
}

void sub_1423cefb0(struct s_1423cefe0_0 *a1)
{
    int64_t v1;

    v1 = _time64(0);
    srand((uint32_t)v1);
    sub_144fab4b0(2);
    sub_1423cefe0(a1); return;
}

void sub_1423cefe0(struct s_1423cefe0_0 *a1)
{
    struct s_1423cefe0_33 *v1;
    uint64_t v2, v5;
    struct s_1455c11f0_0 *v3;
    void *v4, *v7, *v10, *v11;
    struct s_1455c11d0_0 *v6;
    struct class_14641ce20 *v8;
    struct class_14641ce20 *v9;

    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) == 0) {
        v1 = ((struct s_1423cefe0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        v1->f0x1440_8 = 1;
        v1->f0x1438_64 = sub_1400063f0();
    }
    ((fn_t)a1->f0x60_64)();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
        v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
        v3 = ((struct s_1455c11f0_0 *)(*(ptr_u *)v2));
    } else {
        sub_1455db994();
        v4 = (void *)*(uint64_t __seg_gs *)0x58;
        v2 = *(uint64_u *)v4 + 4360;
        v3 = ((struct s_1455c11f0_0 *)(*(ptr_u *)v2));
        if (*(uint8_t *)(*(uint64_u *)(((char *)(v4)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    }
    v5 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v6 = ((struct s_140004430_0 *)(*(ptr_u *)v5));
    if (v6 != NULL) {
        sub_144fa85e0();
        sub_144fa8650(0xffffffff);
    }
    if (v3 != NULL) {
        sub_144fa9340();
        sub_144fa8650(0xffffffff);
    }
    if (*(uint64_u *)&g_149c3b788 != 0) {
        sub_1455c11d0(v6);
    }
    if (*(uint64_u *)&g_149c3b790 != 0) {
        sub_1455c11f0(v3);
    }
    sub_144daa220(((void *)(a1->f0x30_64)), 1);
    v7 = (void *)a1->f0x8_64;
    VCALL(v7, 5)(v7);
    for (;;) {
        if ((uint8_t)sub_145441be0(((void *)(a1->f0x28_64))) != 0) break;
        sub_1423cf210(a1);
    }
    sub_142483f40();
    sub_140c9e5e0();
    sub_142483f40();
    sub_140c9e5e0();
    sub_145eb2a00();
    sub_141f6e8e0(((void *)(a1->f0x40_64)));
    v8 = ((struct class_14641ce20 *)(*(ptr_u *)&g_149c3b740));
    v8->vt->vf1(v8);
    v9 = ((struct class_14641ce20 *)(*(ptr_u *)&g_149c3b740));
    if (v9 != NULL) {
        v9->vt->vf0_deleting_dtor(v9, 1);
    }
    *(uint64_u *)&g_149c3b740 = 0;
    v10 = (void *)a1->f0x8_64;
    VCALL(v10, 6)(v10);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v11 = *(ptr_u *)v2;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v11 = *(ptr_u *)v2;
    }
    if (*(uint64_u *)&g_149c3b798 != 0) {
        sub_144e37260(((void *)(*(uint64_u *)v5)));
    }
    if (*(uint64_u *)&g_149c3b7a0 == 0) {
        return;
    }
    sub_144e37260(v11); return;
}

void sub_1423cf210(struct s_1423cf210_0 *a1)
{
    uint64_t v1;
    void *v2;
    uint8_t v3;
    struct s_1423cf210_39 *v4;
    int64_t v5, v6;
    bool v7;
    uint64_t local_20;

    if ((a1->f0xb8_64 | a1->f0xa8_64) == 0) {
        sub_1423cf4c0(a1);
    } else {
        sub_140433420(((void *)(a1->f0x48_64)));
        ((fn_t)a1->f0xc0_64)(((char *)((void *)a1)) + 168);
        if (*(uint8_t *)&g_1475dedc1 == 2) {
            sub_145bfc340(0);
        }
        v1 = sub_1423ceea0(((void *)(a1->f0x38_64)));
        v2 = (void *)a1->f0x8_64;
        VCALL(v2, 3)(v2, (uint32_t)v1);
        sub_14526aa00(((void *)(a1->f0x48_64)));
        if ((uint8_t)v1 == 0) {
            if (a1->f0xcd_8 == 1) {
                if (((uint8_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)(*(uint64_u *)&g_1475de450 + 160)))(&g_1475de450)   != 0) {
                    ((fn_t)*(uint64_u *)(*(uint64_u *)&g_1475de450 + 128))(&g_1475de450);
                }
            }
        } else {
            sub_1443c4690(((struct class_14641ce20 *)(*(uint64_u *)&g_149c3b740)));
            sub_1423cf3e0(((struct s_140004850_16 *)(a1)));
            if (((uint8_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)(*(uint64_u *)&g_1475de450 + 160)))(&g_1475de450)   != 0) {
                ((fn_t)*(uint64_u *)(*(uint64_u *)&g_1475de450 + 128))(&g_1475de450);
            }
            sub_1423cf3f0(a1);
            sub_141f6e8e0(((void *)(a1->f0x40_64)));
        }
    }
    sub_1450070e0();
    v3 = atomic_xchg8((uint64_t)&g_147528484, 0);
    if (v3 == 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v4 = ((struct s_1400364b0_32 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776)));
    v4->f0x121a4_8 = 1;
    sub_1409796d0(((struct s_140004430_0 *)(v4)));
    sub_145eb2a00();
    v5 = *(uint64_u *)&g_147528488;
    local_20 = v5;
    for (;;) {
        if (v5 < 0) {
            if ((uint8_t)sub_1400062d0(&g_147528488, 1, &local_20) != 0) break;
            v5 = local_20;
        } else {
            v6 = atomic_cas64((uint64_t)&g_147528488, (uint64_t)v5, (uint64_t)(v5 + 4294967296));
            v7 = v5 == v6;
            v5 = v7 ? v5 : v6;
            if (local_20 == (uint64_t)v5) break;
            local_20 = v5;
        }
    }
    return;
}

void sub_1423cf3e0(struct s_1423cf3e0_0 *a1)
{
    a1->f0x5c_32 = 1 - a1->f0x5c_32;
    return;
}

void sub_1423cf3f0(struct s_1423cf3f0_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5, v6;

    a1->f0xcb_8 = 0;
    if ((a1->f0xcc_8 & 1) == 0) {
        return;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_147528490)));
    v1 = a1->f0x68_64;
    v2 = a1->f0x78_64;
    v3 = a1->f0xa8_64;
    v4 = a1->f0xb8_64;
    if ((uint8_t)sub_145227dc0(v1, v2, v3, v4) != 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147528490))); return;
    }
    if ((v1 | v2) == 0) {
        v5 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
        sub_145bfc340(v5);
    } else if (v3 == 0 && v4 == 0 && *(uint8_t *)&g_1475dedc1 == 1) {
        v6 = (__clobbered_rcx & 0xffffffffffffff00) | 2;
        sub_145bfc340(v6);
    }
    a1->f0xcb_8 = 1;
    *(v256_u *)&a1->f0xa8_64 = *(v256_u *)&a1->f0x68_64;
    a1->f0xcc_8 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147528490))); return;
}

void sub_1423cf4c0(struct s_1423cf4c0_0 *a1)
{
    void *v1, *v2;
    uint64_t v3;
    uint8_t v4;

    sub_1417bd6e0(*(uint64_u *)(*(uint64_u *)&g_149c3b740 + 1216));
    v1 = (void *)a1->f0x8_64;
    VCALL(v1, 1)(v1);
    sub_1443c38a0(((struct class_14641ce20 *)(*(uint64_u *)&g_149c3b740)));
    v2 = (void *)a1->f0x8_64;
    VCALL(v2, 2)(v2);
    sub_1423cf3e0(((struct s_140004850_16 *)(a1)));
    a1->f0xcb_8 = 0;
    if ((a1->f0xcc_8 & 1) == 0) {
        v3 = ((fn_t)*(uint64_u *)(*(uint64_u *)&g_1475de450 + 160))(&g_1475de450);
        if ((uint8_t)v3 == 0) {
            sub_141f6e8e0(((void *)(a1->f0x40_64)));
        }
        sub_1423cf5a0(a1);
        v4 = v3;
    } else {
        sub_1423cf5a0(a1);
        sub_1423cf3f0(a1);
        v4 = 1;
    }
    if (((uint8_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)(*(uint64_u *)&g_1475de450 + 160)))(&g_1475de450)   != 0) {
        ((fn_t)*(uint64_u *)(*(uint64_u *)&g_1475de450 + 128))(&g_1475de450);
    }
    if (v4 == 0) {
        return;
    }
    sub_141f6e8e0(((void *)(a1->f0x40_64))); return;
}

int32_t sub_1423cf5a0(struct s_1423cf5a0_0 *a1)
{
    uint64_t v1;
    uint32_t v2;

    v1 = sub_144e4ba80();
    sub_1417bd6e0(a1->f0x38_64);
    v2 = (uint32_t)sub_144e4ba80() - (uint32_t)v1;
    a1->f0xd0_32 = v2;
    return v2;
}

void sub_1423cf5d0(void)
{
    sub_144daa220(((void *)(*(uint64_u *)&g_14a210ce0)), 1);
    sub_141f6e540();
    sub_145b32780(((void *)(*(uint64_u *)&g_14a210d08)));
    sub_1423ced60(((struct s_140a78d40_0 *)(&g_14a210ce0)));
    sub_141984fe0(1);
    *(uint8_t *)&g_14a210d81 = 0;
    return;
}

void sub_1423cf620(void)
{
    uint64_t v1, v2, v3, v4;
    uint8_t local_48[40];
    uint8_t local_20[13];
    uint8_t local_13[19];

    v1 = sub_142483ea0();
    *(uint64_u *)local_20 = 0x1b5d6844174b453b;
    *(uint32_u *)&local_20[8] = 0xff65664f;
    *(uint8_t *)&local_20[12] = 1;
    v2 = (uint64_t)local_20;
    v3 = 12;
    do {
        *(uint8_t *)(v2 + 13) = *(uint8_t *)v2 + (uint32_t)v3;
        v2 = v2 + 1;
        v3 = v3 - 1;
    } while (v3 != 0);
    sub_142215950(local_13, (uint32_t)v1);
    if (*(uint8_t *)&local_20[12] == 1) {
        v4 = 0xfffffffffffffff4;
        do {
            *(uint8_t *)(local_48 + v4 + 65) = 0;
            v4 = v4 + 1;
        } while (v4 != 0);
    }
    *(uint32_u *)0 = 0x4d8bd421;
    return;
}

int32_t sub_1423cf6a0(uint8_t a1)
{
    struct class_14641ce20 *v1;
    uint64_t v2, v4;
    struct class_1465f43a0 *v3;
    struct class_1465f43a0 *v5;
    void *v6;
    uint32_t v7;
    uint64_t local_20;

    v1 = ((struct class_14641ce20 *)(*(ptr_u *)&g_149c3b740));
    if (v1->f0x8_32 != 3) {
        sub_1408049f0(v1);
        sub_140511a80(v1);
    }
    sub_141f6e540();
    v2 = sub_144e4ba80();
    QueryPerformanceCounter(&local_20);
    v3 = ((struct class_1465f43a0 *)(*(ptr_u *)&g_149ab39d8));
    *(uint64_u *)&g_14a210d98 = local_20;
    v3->vt->vf4(v3);
    v4 = sub_1422161f0(((uint64_t)(sub_1423cf620)));
    if ((*(uint64_u *)&g_14a210d70 | *(uint64_u *)&g_14a210d60) == 0) {
        ((void (*)(FD_ANYARGS))sub_1423ceeb0)(32);
    } else {
        for (;;) {
            if ((uint8_t)sub_1423cb280() != 0) break;
            Sleep(1);
            sub_140313550();
        }
    }
    sub_1422161f0(v4);
    sub_140313550();
    v5 = ((struct class_1465f43a0 *)(*(ptr_u *)&g_149ab39d8));
    v5->vt->vf5(v5);
    *(uint32_u *)(*(uint64_u *)&g_149c3b740 + 8) = 1;
    QueryPerformanceCounter(&local_20);
    *(uint64_u *)&g_14a210da0 = local_20;
    if (a1 != 0) {
        v6 = *(ptr_u *)&g_14a210cc0;
        VCALL(v6, 7)(v6);
        sub_140b18ce0();
    }
    v7 = (uint32_t)sub_144e4ba80() - (uint32_t)v2;
    *(uint32_u *)&g_14a210d90 = v7;
    return v7;
}
