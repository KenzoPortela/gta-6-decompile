#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1438d23c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/scene/scene_140071a10.h"
#include "americas/src/sub_story/game/camera/camera_1400beae0.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/weapons/weapons_14015d590.h"
#include "americas/src/sub_story/game/physics/physics_14017dc60.h"
#include "americas/src/sub_story/game/system/system_1401a0eb0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/peds/peds_140233970.h"
#include "americas/src/sub_story/game/physics/physics_14033df90.h"
#include "americas/src/sub_story/game/stats/stats_1403553c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/control/control_14044d9c0.h"
#include "americas/src/sub_story/game/frontend/frontend_140623dc0.h"
#include "americas/src/sub_story/game/animation/animation_1407ce6d0.h"
#include "americas/src/sub_story/game/script/script_140890e50.h"
#include "americas/src/sub_story/game/system/system_1408be9b0.h"
#include "americas/src/sub_story/game/control/control_140a16350.h"
#include "americas/src/sub_story/game/system/system_140b18e00.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/audio/audio_1411c3d80.h"
#include "americas/src/sub_story/game/network/network_1412db420.h"
#include "americas/src/sub_story/game/physics/physics_1416aa870.h"
#include "americas/src/sub_story/game/network/network_14191f160.h"
#include "americas/src/sub_story/game/renderer/renderer_141cedde0.h"
#include "americas/src/sub_story/game/weapons/weapons_141d86c40.h"
#include "americas/src/sub_story/game/task/ai_141f652b0.h"
#include "americas/src/sub_story/game/camera/camera_1420631d0.h"
#include "americas/src/sub_story/game/task/ai_1438d19d0.h"
#include "americas/src/sub_story/game/task/ai_1438d4ad0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1438d4ce0.h"
#include "americas/src/sub_story/game/audio/audio_1440a4180.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/text/text_14582ac50.h"
#include "americas/src/sub_story/game/audio/audio_1458fb770.h"

void sub_1438d23c0(void)
{
    sub_1438d4ce0(); return;
}

int32_t sub_1438d23d0(void)
{
    return sub_1438d4ad0();
}

void sub_1438d23e0(void)
{
    uint64_t v1, v2, v3, v4, v5, v8, v9, v10, v11, v12, v15, v16, v17, v18, v19, v22, v23, v24, v25, v26,
        v29, v30, v31;
    void *v6, *v13, *v20, *v27;
    int16_t v7, v14, v21, v28;

    v1 = 0;
    do {
        v2 = v1 + (uint64_t)g_1499753c0;
        *(uint64_u *)v2 = 0;
        v3 = v1 + (uint64_t)g_1499753c8;
        *(uint32_u *)v3 = 0;
        *(uint16_u *)(g_1499753d0 + v1) = 0;
        *(uint16_u *)(g_1499753d2 + v1) = 0;
        *(uint16_u *)(g_1499753d4 + v1) = 0;
        *(uint16_u *)(g_1499753d6 + v1) = 128;
        v4 = sub_144d9c140(8, 0x5400);
        v5 = 144;
        do {
            if (v4 != 0) {
                v6 = (void *)(v4 + v5);
                *(uint128_u *)v6 = 0;
                *(uint64_u *)(((char *)(v6)) + 16) = 0;
            }
            v5 = v5 + 168;
        } while (v5 != 0x5490);
        v7 = *(uint16_u *)(g_1499753ca + v1);
        if (v7 == 0) goto continue_b6;
        v8 = (uint64_t)v7 * 168;
        v9 = 0;
        for (;;) {
            v10 = *(uint64_u *)(v9 + 160);
            if (v10 != 0) {
                ((fn_t)v10)((v9 + 15) & 0xfffffffffffffff0);
            }
            v9 = v9 + 168;
            if (v8 == v9) break;
        }
    continue_b6:
        *(uint64_u *)v2 = v4;
        *(uint32_u *)v3 = 0x800080;
        v1 = v1 + 32;
    } while (v1 != 1536);
    *(uint64_u *)&g_1499759c0 = 0;
    *(uint32_u *)&g_1499759c8 = 0;
    *(uint16_u *)&g_1499759d0 = 0;
    *(uint16_u *)&g_1499759d2 = 0;
    *(uint16_u *)&g_1499759d4 = 0;
    *(uint16_u *)&g_1499759d6 = 4096;
    v11 = sub_144d9c140(8, 0xa8000);
    v12 = 144;
    do {
        if (v11 != 0) {
            v13 = (void *)(v11 + v12);
            *(uint128_u *)v13 = 0;
            *(uint64_u *)(((char *)(v13)) + 16) = 0;
        }
        v12 = v12 + 168;
    } while (v12 != 0xa8090);
    v14 = *(uint16_u *)&g_1499759ca;
    if (__builtin_expect(!!(v14 != 0), 0)) {
        v15 = (uint64_t)v14 * 168;
        v16 = 0;
        for (;;) {
            v17 = *(uint64_u *)(v16 + 160);
            if (v17 != 0) {
                ((fn_t)v17)((v16 + 15) & 0xfffffffffffffff0);
            }
            v16 = v16 + 168;
            if (v15 == v16) break;
        }
    }
    *(uint64_u *)&g_1499759c0 = v11;
    *(uint32_u *)&g_1499759c8 = 0x10001000;
    *(uint64_u *)&g_1499759d8 = 0;
    *(uint32_u *)&g_1499759e0 = 0;
    *(uint16_u *)&g_1499759e8 = 0;
    *(uint16_u *)&g_1499759ea = 0;
    *(uint16_u *)&g_1499759ec = 0;
    *(uint16_u *)&g_1499759ee = 4096;
    v18 = sub_144d9c140(8, 0xa8000);
    v19 = 144;
    do {
        if (v18 != 0) {
            v20 = (void *)(v18 + v19);
            *(uint128_u *)v20 = 0;
            *(uint64_u *)(((char *)(v20)) + 16) = 0;
        }
        v19 = v19 + 168;
    } while (v19 != 0xa8090);
    v21 = *(uint16_u *)&g_1499759e2;
    if (__builtin_expect(!!(v21 != 0), 0)) {
        v22 = (uint64_t)v21 * 168;
        v23 = 0;
        for (;;) {
            v24 = *(uint64_u *)(v23 + 160);
            if (v24 != 0) {
                ((fn_t)v24)((v23 + 15) & 0xfffffffffffffff0);
            }
            v23 = v23 + 168;
            if (v22 == v23) break;
        }
    }
    *(uint64_u *)&g_1499759d8 = v18;
    *(uint32_u *)&g_1499759e0 = 0x10001000;
    *(uint64_u *)&g_1499759f0 = 0;
    *(uint32_u *)&g_1499759f8 = 0;
    *(uint16_u *)&g_149975a00 = 0;
    *(uint16_u *)&g_149975a02 = 0;
    *(uint16_u *)&g_149975a04 = 0;
    *(uint16_u *)&g_149975a06 = 256;
    v25 = sub_144d9c140(8, 0xa800);
    v26 = 144;
    do {
        if (v25 != 0) {
            v27 = (void *)(v25 + v26);
            *(uint128_u *)v27 = 0;
            *(uint64_u *)(((char *)(v27)) + 16) = 0;
        }
        v26 = v26 + 168;
    } while (v26 != 0xa890);
    v28 = *(uint16_u *)&g_1499759fa;
    if (__builtin_expect(!!(v28 != 0), 0)) {
        v29 = (uint64_t)v28 * 168;
        v30 = 0;
        for (;;) {
            v31 = *(uint64_u *)(v30 + 160);
            if (v31 != 0) {
                ((fn_t)v31)((v30 + 15) & 0xfffffffffffffff0);
            }
            v30 = v30 + 168;
            if (v29 == v30) break;
        }
    }
    *(uint64_u *)&g_1499759f0 = v25;
    *(uint32_u *)&g_1499759f8 = 0x1000100;
    *(uint8_t *)&g_149975a14 = 0;
    *(uint32_u *)&g_149975a10 = 0;
    *(uint64_u *)&g_149975a08 = 0xffffffffffff;
    return;
}

void sub_1438d2750(void)
{
    sub_1438d45e0(); return;
}

void sub_1438d2760(void)
{
    uint32_t v1;
    uint64_t v2, v3, v4, v5, v8, v9, v11;
    uint16_t v6;
    void *v7, *v10;

    v1 = *(uint32_u *)&g_149e4990c;
    if (v1 != 0) {
        v2 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 5);
        v3 = 0;
        do {
            if (*(uint16_u *)(g_149e4992a + v3) == 0) goto continue_b5;
            v4 = *(uint64_u *)(g_149e49920 + v3);
            if (v4 != 0) {
                sub_144d9c130(v4);
            }
        continue_b5:
            v3 = v3 + 48;
        } while (v2 != v3);
    }
    *(uint64_u *)&g_149e49908 = 48;
    if (*(uint16_u *)&g_149e49902 != 0) {
        v5 = *(uint64_u *)&g_149e498f8;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    }
    v6 = *(uint16_u *)&g_149e498ea;
    if (v6 == 0) {
        return;
    }
    v7 = *(ptr_u *)&g_149e498e0;
    v8 = (uint64_t)v6 * 56;
    v9 = 0;
    do {
        v10 = ((char *)(v7)) + v9;
        if (*(uint16_u *)(((char *)(v10)) + 34) == 0) goto continue_b14;
        v11 = *(uint64_u *)(((char *)(v10)) + 24);
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
    continue_b14:
        v9 = v9 + 56;
    } while (v8 != v9);
    if (v7 != NULL) {
        sub_144d9c130(((uint64_t)(v7))); return;
    }
    return;
}

void sub_1438d2820(void)
{
    uint64_t v1;

    if (*(uint16_u *)&g_149090492 != 0) {
        v1 = *(uint64_u *)&g_149090488;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}

void sub_1438d2840(void)
{
    uint64_t v1;

    (void)(atomic_xchg32((uint64_t)&g_1490905dc, 0));
    v1 = *(uint64_u *)&g_1490905e0;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1490905d8 = 0;
    *(uint64_u *)&g_1490905e0 = 0;
    return;
}

void sub_1438d2880(void)
{
    struct s_1458fb770_0 *v1;

    v1 = ((struct s_1458fb770_0 *)(*(ptr_u *)&g_149090608));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1458fb770(v1, ((struct s_1419c5fc0_1 *)(&g_1490905e8))); return;
    }
    return;
}

int32_t sub_1438d28a0(void)
{
    return sub_144fefc30(&g_149090770);
}

int32_t sub_1438d28b0(void)
{
    return sub_144fefc30(&g_149090774);
}

void sub_1438d28c0(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149090798;
    *(uint32_u *)&g_149090794 = 0;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_149090790 = 0;
    *(uint64_u *)&g_149090798 = 0;
    return;
}

int32_t sub_1438d2900(void)
{
    uint32_t v1;

    v1 = atomic_xchg32((uint64_t)&g_1490908ac, 0);
    *(uint32_u *)&g_1490908a8 = 2560;
    return v1;
}

void sub_1438d2920(void)
{
    void *v1, *v2, *v5, *v6;
    uint64_t v3, v4;
    struct s_1452e2b10_0 *v7;

    v1 = *(ptr_u *)&g_1490959c0;
    if (v1 == NULL) {
        return;
    }
    v2 = ((char *)(v1)) - 8;
    v3 = *(uint64_u *)v2;
    if (v3 == 0) {
        sub_140108890(v2); return;
    }
    v4 = v3 * 88;
    do {
        v5 = ((char *)(v1)) + v4;
        v6 = ((char *)(v5)) - 80;
        v7 = ((struct s_1400016d0_33 *)(*(ptr_u *)v6));
        if (v7 != NULL) {
            sub_1452e2b10(v7, *(uint16_u *)(((char *)(v5)) - 88));
        }
        *(uint64_u *)v6 = 0;
        v4 = v4 - 88;
    } while (v4 != 0);
    sub_140108890(v2); return;
}

void sub_1438d2980(void)
{
    void *v1, *v2, *v5, *v6;
    uint64_t v3, v4;
    struct s_1452e2b10_0 *v7;

    v1 = *(ptr_u *)&g_1490959d0;
    if (v1 == NULL) {
        return;
    }
    v2 = ((char *)(v1)) - 8;
    v3 = *(uint64_u *)v2;
    if (v3 == 0) {
        sub_140108890(v2); return;
    }
    v4 = v3 * 88;
    do {
        v5 = ((char *)(v1)) + v4;
        v6 = ((char *)(v5)) - 80;
        v7 = ((struct s_1400016d0_33 *)(*(ptr_u *)v6));
        if (v7 != NULL) {
            sub_1452e2b10(v7, *(uint16_u *)(((char *)(v5)) - 88));
        }
        *(uint64_u *)v6 = 0;
        v4 = v4 - 88;
    } while (v4 != 0);
    sub_140108890(v2); return;
}

void sub_1438d29e0(void)
{
    uint16_t v1;

    v1 = *(uint16_u *)&g_149e40b3a;
    if (v1 == 0) {
        return;
    }
    sub_141d86c40(((void *)(*(uint64_u *)&g_149e40b30)), v1); return;
}

void sub_1438d2a00(void)
{
    uint32_t v1;
    uint64_t v2, v3, v4, v5;

    v1 = *(uint32_u *)&g_149095ad4;
    if (v1 == 0) {
        *(uint64_u *)&g_149095ad0 = 2;
        return;
    }
    v2 = (uint64_t)v1 << 4;
    v3 = 0;
    do {
        *(uint32_u *)(g_149095adc + v3) = 0;
        v4 = v3 + (uint64_t)g_149095ae0;
        v5 = *(uint64_u *)v4;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
        *(uint32_u *)(g_149095ad8 + v3) = 0;
        *(uint64_u *)v4 = 0;
        v3 = v3 + 16;
    } while (v2 != v3);
    *(uint64_u *)&g_149095ad0 = 2;
    return;
}

struct class_14659e650 *sub_1438d2a70(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146bd2db0));
}

struct class_14659e650 *sub_1438d2a80(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146bd2ce8));
}

void sub_1438d2a90(uint64_t a1, struct s_1438d2a90_1 *a2)
{
    uint16_t v1;

    v1 = a2->f0x12_16;
    if (v1 == 0) {
        return;
    }
    sub_141d86c40(((void *)(a2->f0x8_64)), v1); return;
}

struct class_14659e650 *sub_1438d2ab0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146bd2a00));
}

struct s_1438d2ac0_16 *sub_1438d2ac0(void)
{
    struct s_1438d2ac0_16 *v1;

    v1 = (struct s_1438d2ac0_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(496, 16);
    if (v1 != NULL) {
        v1->f0xf8_32 = 0;
        *(uint128_u *)(((char *)((void *)v1)) + 216) = 0;
        *(v256_u *)(((char *)((void *)v1)) + 368) = v256(0, 0, 0, 0);
        sub_1411c4310(((char *)((void *)v1)) + 432);
        v1->f0x1e4_32 = 0;
    }
    return v1;
}

void sub_1438d2b20(uint64_t a1, struct s_1438d2b20_1 *a2)
{
    uint64_t v1, v2, v3, v4;

    sub_14015d590(((struct s_140003fc0_0 *)(((char *)((void *)a2)) + 440)));
    v1 = a2->f0x1c0_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a2->f0x1b8_32 = 0;
    a2->f0x1c0_64 = 0;
    a2->f0x184_32 = 0;
    v2 = a2->f0x188_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a2->f0x180_32 = 0;
    a2->f0x188_64 = 0;
    a2->f0x174_32 = 0;
    v3 = a2->f0x178_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    a2->f0x170_32 = 0;
    a2->f0x178_64 = 0;
    a2->f0xdc_32 = 0;
    v4 = a2->f0xe0_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    a2->f0xd8_32 = 0;
    a2->f0xe0_64 = 0;
    return;
}

struct class_14659e650 *sub_1438d2bd0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146bd1938));
}

struct class_14659e650 *sub_1438d2be0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146bd18b8));
}

struct class_14659e650 *sub_1438d2bf0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146bd17b0));
}

struct class_14659e650 *sub_1438d2c00(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146bd1728));
}

struct class_14651c8a0 *sub_1438d2c10(void)
{
    struct class_14651c8a0 *v1;

    v1 = (struct class_14651c8a0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(0xbd0f0, 16);
    if (v1 != NULL) {
        ((struct class_14651c8a0 *)(v1))->ctor();
    }
    return v1;
}

void sub_1438d2c40(uint64_t a1, struct class_14651c8a0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14651c8a0 *)(a2))->ctor(); return;
}

struct class_14651c8a0 *class_14651c8a0::ctor()
{
    this->vt = ((struct class_14651c8a0_vtbl *)((void *)&g_14651c8a0));
    this->f0x8_64 = (uint64_t)&g_14651c8c0;
    this->f0x10_64 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 160) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 168) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 176) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 184) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 192) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 200) = 0x3f800000;
    *(v256_u *)(((char *)((void *)this)) + 208) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 232) = v256(0, 0, 0, 0);
    this->f0x108_32 = 0xffffffff;
    *(uint64_u *)(((char *)((void *)this)) + 272) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 280) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 288) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 296) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 304) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 312) = 0x3f800000;
    *(v256_u *)(((char *)((void *)this)) + 320) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 344) = v256(0, 0, 0, 0);
    this->f0x178_32 = 0xffffffff;
    *(uint64_u *)(((char *)((void *)this)) + 384) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 392) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 400) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 408) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 416) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 424) = 0x3f800000;
    *(v256_u *)(((char *)((void *)this)) + 456) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 432) = v256(0, 0, 0, 0);
    this->f0x1e8_32 = 0xffffffff;
    *(uint64_u *)(((char *)((void *)this)) + 496) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 504) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 512) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 520) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 528) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 536) = 0x3f800000;
    *(v256_u *)(((char *)((void *)this)) + 544) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 568) = v256(0, 0, 0, 0);
    this->f0x258_32 = 0xffffffff;
    *(uint64_u *)(((char *)((void *)this)) + 608) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 616) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 624) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 632) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 640) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 648) = 0x3f800000;
    *(v256_u *)(((char *)((void *)this)) + 656) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 680) = v256(0, 0, 0, 0);
    this->f0x2c8_32 = 0xffffffff;
    *(uint64_u *)(((char *)((void *)this)) + 720) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 728) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 736) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 744) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 752) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 760) = 0x3f800000;
    *(v256_u *)(((char *)((void *)this)) + 792) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 768) = v256(0, 0, 0, 0);
    this->f0x338_32 = 0xffffffff;
    *(uint64_u *)(((char *)((void *)this)) + 832) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 840) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 848) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 856) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 864) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 872) = 0x3f800000;
    *(v256_u *)(((char *)((void *)this)) + 904) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 880) = v256(0, 0, 0, 0);
    this->f0x3a8_32 = 0xffffffff;
    *(uint64_u *)(((char *)((void *)this)) + 944) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 952) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 960) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 968) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 976) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 984) = 0x3f800000;
    *(v256_u *)(((char *)((void *)this)) + 1016) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 992) = v256(0, 0, 0, 0);
    this->f0x418_32 = 0xffffffff;
    *(uint64_u *)(((char *)((void *)this)) + 1056) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 1064) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1072) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 1080) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1088) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1096) = 0x3f800000;
    *(v256_u *)(((char *)((void *)this)) + 1128) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1104) = v256(0, 0, 0, 0);
    this->f0x488_32 = 0xffffffff;
    *(uint64_u *)(((char *)((void *)this)) + 1168) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 1176) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1184) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 1192) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1200) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1208) = 0x3f800000;
    *(v256_u *)(((char *)((void *)this)) + 1240) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1216) = v256(0, 0, 0, 0);
    this->f0x4f8_32 = 0xffffffff;
    *(uint64_u *)(((char *)((void *)this)) + 1280) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 1288) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1296) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 1304) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1312) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1320) = 0x3f800000;
    *(v256_u *)(((char *)((void *)this)) + 1352) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1328) = v256(0, 0, 0, 0);
    this->f0x568_32 = 0xffffffff;
    *(uint64_u *)(((char *)((void *)this)) + 1392) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 1400) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1408) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 1416) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1424) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1432) = 0x3f800000;
    *(v256_u *)(((char *)((void *)this)) + 1464) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1440) = v256(0, 0, 0, 0);
    this->f0x5d8_32 = 0xffffffff;
    this->f0x5e8_64 = 0;
    this->f0x90_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 128) = 0;
    this->f0x5f0_8 = 0;
    this->f0x608_64 = 0;
    this->f0x618_64 = 0;
    this->f0x628_64 = 0;
    this->f0x638_64 = 0;
    this->f0x648_64 = 0;
    this->f0x658_64 = 0;
    this->f0x668_64 = 0;
    this->f0x678_64 = 0;
    this->f0x688_64 = 0;
    this->f0x698_64 = 0;
    this->f0x6a8_64 = 0;
    this->f0x6b8_64 = 0;
    this->f0x6c8_64 = 0;
    this->f0x6d8_64 = 0;
    this->f0x6e8_64 = 0;
    this->f0x6f8_64 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1792) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 1800) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1808) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 1816) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1824) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1832) = 0x3f800000;
    *(v256_u *)(((char *)((void *)this)) + 1856) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1840) = v256(0, 0, 0, 0);
    this->f0x760_64 = 0xffffffffffffffff;
    this->f0x768_16 = 0;
    this->f0x76a_8 = 0;
    this->f0x76c_64 = 0;
    this->f0x774_32 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1920) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 1928) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1936) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 1944) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1952) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1960) = 0x3f800000;
    *(v256_u *)(((char *)((void *)this)) + 1968) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1984) = v256(0, 0, 0, 0);
    this->f0x7e0_64 = 0xffffffffffffffff;
    this->f0x7e8_16 = 0;
    this->f0x7ea_8 = 0;
    this->f0x7f4_32 = 0;
    this->f0x7ec_64 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 2048) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 2056) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 2064) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 2072) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 2080) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 2088) = 0x3f800000;
    *(v256_u *)(((char *)((void *)this)) + 2112) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 2096) = v256(0, 0, 0, 0);
    this->f0x860_64 = 0xffffffffffffffff;
    this->f0x868_16 = 0;
    this->f0x86a_8 = 0;
    this->f0x874_32 = 0;
    this->f0x86c_64 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 2176) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 2184) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 2192) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 2200) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 2208) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 2216) = 0x3f800000;
    *(v256_u *)(((char *)((void *)this)) + 2240) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 2224) = v256(0, 0, 0, 0);
    this->f0x8e0_64 = 0xffffffffffffffff;
    this->f0x8e8_16 = 0;
    this->f0x8ea_8 = 0;
    this->f0x8f4_32 = 0;
    this->f0x8ec_64 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 2304) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 2312) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 2320) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 2328) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 2336) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 2344) = 0x3f800000;
    *(v256_u *)(((char *)((void *)this)) + 2368) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 2352) = v256(0, 0, 0, 0);
    this->f0x960_64 = 0xffffffffffffffff;
    this->f0x968_16 = 0;
    this->f0x96a_8 = 0;
    this->f0x974_32 = 0;
    this->f0x96c_64 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 2432) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 2440) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 2448) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 2456) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 2464) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 2472) = 0x3f800000;
    *(v256_u *)(((char *)((void *)this)) + 2496) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 2480) = v256(0, 0, 0, 0);
    this->f0x9e0_64 = 0xffffffffffffffff;
    this->f0x9e8_16 = 0;
    this->f0x9ea_8 = 0;
    this->f0x9f4_32 = 0;
    this->f0x9ec_64 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 2560) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 2568) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 2576) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 2584) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 2592) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 2600) = 0x3f800000;
    *(v256_u *)(((char *)((void *)this)) + 2624) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 2608) = v256(0, 0, 0, 0);
    this->f0xa60_64 = 0xffffffffffffffff;
    this->f0xa68_16 = 0;
    this->f0xa6a_8 = 0;
    this->f0xa74_32 = 0;
    this->f0xa6c_64 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 2688) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 2696) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 2704) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 2712) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 2720) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 2728) = 0x3f800000;
    *(v256_u *)(((char *)((void *)this)) + 2752) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 2736) = v256(0, 0, 0, 0);
    this->f0xae0_64 = 0xffffffffffffffff;
    this->f0xae8_16 = 0;
    this->f0xaea_8 = 0;
    this->f0xaf4_32 = 0;
    this->f0xaec_64 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 2816) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 2824) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 2832) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 2840) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 2848) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 2856) = 0x3f800000;
    *(v256_u *)(((char *)((void *)this)) + 2880) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 2864) = v256(0, 0, 0, 0);
    this->f0xb60_64 = 0xffffffffffffffff;
    this->f0xb68_16 = 0;
    this->f0xb6a_8 = 0;
    this->f0xb74_32 = 0;
    this->f0xb6c_64 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 2944) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 2952) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 2960) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 2968) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 2976) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 2984) = 0x3f800000;
    *(v256_u *)(((char *)((void *)this)) + 3008) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 2992) = v256(0, 0, 0, 0);
    this->f0xbe0_64 = 0xffffffffffffffff;
    this->f0xbe8_16 = 0;
    this->f0xbea_8 = 0;
    this->f0xbf4_32 = 0;
    this->f0xbec_64 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 3072) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 3080) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 3088) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 3096) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 3104) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 3112) = 0x3f800000;
    *(v256_u *)(((char *)((void *)this)) + 3136) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 3120) = v256(0, 0, 0, 0);
    this->f0xc60_64 = 0xffffffffffffffff;
    this->f0xc68_16 = 0;
    this->f0xc6a_8 = 0;
    this->f0xc74_32 = 0;
    this->f0xc6c_64 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 3200) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 3208) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 3216) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 3224) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 3232) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 3240) = 0x3f800000;
    *(v256_u *)(((char *)((void *)this)) + 3264) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 3248) = v256(0, 0, 0, 0);
    this->f0xce0_64 = 0xffffffffffffffff;
    this->f0xce8_16 = 0;
    this->f0xcea_8 = 0;
    this->f0xcf4_32 = 0;
    this->f0xcec_64 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 3328) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 3336) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 3344) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 3352) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 3360) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 3368) = 0x3f800000;
    *(v256_u *)(((char *)((void *)this)) + 3392) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 3376) = v256(0, 0, 0, 0);
    this->f0xd60_64 = 0xffffffffffffffff;
    this->f0xd68_16 = 0;
    this->f0xd6a_8 = 0;
    this->f0xd74_32 = 0;
    this->f0xd6c_64 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 3456) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 3464) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 3472) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 3480) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 3488) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 3496) = 0x3f800000;
    *(v256_u *)(((char *)((void *)this)) + 3520) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 3504) = v256(0, 0, 0, 0);
    this->f0xde0_64 = 0xffffffffffffffff;
    this->f0xde8_16 = 0;
    this->f0xdea_8 = 0;
    this->f0xdf4_32 = 0;
    this->f0xdec_64 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 3584) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 3592) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 3600) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 3608) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 3616) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 3624) = 0x3f800000;
    *(v256_u *)(((char *)((void *)this)) + 3648) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 3632) = v256(0, 0, 0, 0);
    this->f0xe60_64 = 0xffffffffffffffff;
    this->f0xe68_16 = 0;
    this->f0xe6a_8 = 0;
    this->f0xe74_32 = 0;
    this->f0xe6c_64 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 3712) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 3720) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 3728) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 3736) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 3744) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 3752) = 0x3f800000;
    *(v256_u *)(((char *)((void *)this)) + 3776) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 3760) = v256(0, 0, 0, 0);
    this->f0xee0_64 = 0xffffffffffffffff;
    this->f0xee8_16 = 0;
    this->f0xeea_8 = 0;
    this->f0xef4_32 = 0;
    this->f0xeec_64 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 3840) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 3848) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 3856) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 3864) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 3872) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 3880) = 0x3f800000;
    *(v256_u *)(((char *)((void *)this)) + 3904) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 3888) = v256(0, 0, 0, 0);
    this->f0xf60_64 = 0xffffffffffffffff;
    this->f0xf68_16 = 0;
    this->f0xf6a_8 = 0;
    this->f0xf74_32 = 0;
    this->f0xf6c_64 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 3968) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 3976) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 3984) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 3992) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 4000) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 4008) = 0x3f800000;
    *(v256_u *)(((char *)((void *)this)) + 4032) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 4016) = v256(0, 0, 0, 0);
    this->f0xfe0_64 = 0xffffffffffffffff;
    this->f0xfe8_16 = 0;
    this->f0xfea_8 = 0;
    this->f0xff4_32 = 0;
    this->f0xfec_64 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 4096) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 4104) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 4112) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 4120) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 4128) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 4136) = 0x3f800000;
    *(v256_u *)(((char *)((void *)this)) + 4160) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 4144) = v256(0, 0, 0, 0);
    this->f0x1060_64 = 0xffffffffffffffff;
    this->f0x1068_16 = 0;
    this->f0x106a_8 = 0;
    this->f0x1074_32 = 0;
    this->f0x106c_64 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 4224) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 4232) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 4240) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 4248) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 4256) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 4264) = 0x3f800000;
    *(v256_u *)(((char *)((void *)this)) + 4288) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 4272) = v256(0, 0, 0, 0);
    this->f0x10e0_64 = 0xffffffffffffffff;
    this->f0x10e8_16 = 0;
    this->f0x10ea_8 = 0;
    this->f0x10f4_32 = 0;
    this->f0x10ec_64 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 4352) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 4360) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 4368) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 4376) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 4384) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 4392) = 0x3f800000;
    *(v256_u *)(((char *)((void *)this)) + 4416) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 4400) = v256(0, 0, 0, 0);
    this->f0x1160_64 = 0xffffffffffffffff;
    this->f0x1168_16 = 0;
    this->f0x116a_8 = 0;
    this->f0x1174_32 = 0;
    this->f0x116c_64 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 4480) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 4488) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 4496) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 4504) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 4512) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 4520) = 0x3f800000;
    *(v256_u *)(((char *)((void *)this)) + 4544) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 4528) = v256(0, 0, 0, 0);
    this->f0x11e0_64 = 0xffffffffffffffff;
    this->f0x11e8_16 = 0;
    this->f0x11ea_8 = 0;
    this->f0x11f4_32 = 0;
    this->f0x11ec_64 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 4608) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 4616) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 4624) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 4632) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 4640) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 4648) = 0x3f800000;
    *(v256_u *)(((char *)((void *)this)) + 4672) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 4656) = v256(0, 0, 0, 0);
    this->f0x1260_64 = 0xffffffffffffffff;
    this->f0x1268_16 = 0;
    this->f0x126a_8 = 0;
    this->f0x1274_32 = 0;
    this->f0x126c_64 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 4736) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 4744) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 4752) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 4760) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 4768) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 4776) = 0x3f800000;
    *(v256_u *)(((char *)((void *)this)) + 4800) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 4784) = v256(0, 0, 0, 0);
    this->f0x12e0_64 = 0xffffffffffffffff;
    this->f0x12e8_16 = 0;
    this->f0x12ea_8 = 0;
    this->f0x12f4_32 = 0;
    this->f0x12ec_64 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 4864) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 4872) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 4880) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 4888) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 4896) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 4904) = 0x3f800000;
    *(v256_u *)(((char *)((void *)this)) + 4928) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 4912) = v256(0, 0, 0, 0);
    this->f0x1360_64 = 0xffffffffffffffff;
    this->f0x1368_16 = 0;
    this->f0x136a_8 = 0;
    this->f0x1374_32 = 0;
    this->f0x136c_64 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 4992) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 5000) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 5008) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 5016) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 5024) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 5032) = 0x3f800000;
    *(v256_u *)(((char *)((void *)this)) + 5056) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 5040) = v256(0, 0, 0, 0);
    this->f0x13e0_64 = 0xffffffffffffffff;
    this->f0x13e8_16 = 0;
    this->f0x13ea_8 = 0;
    this->f0x13f4_32 = 0;
    this->f0x13ec_64 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 5120) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 5128) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 5136) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 5144) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 5152) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 5160) = 0x3f800000;
    *(v256_u *)(((char *)((void *)this)) + 5184) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 5168) = v256(0, 0, 0, 0);
    this->f0x1460_64 = 0xffffffffffffffff;
    this->f0x1468_16 = 0;
    this->f0x146a_8 = 0;
    this->f0x1474_32 = 0;
    this->f0x146c_64 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 5248) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 5256) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 5264) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 5272) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 5280) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 5288) = 0x3f800000;
    *(v256_u *)(((char *)((void *)this)) + 5312) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 5296) = v256(0, 0, 0, 0);
    this->f0x14e0_64 = 0xffffffffffffffff;
    this->f0x14e8_16 = 0;
    this->f0x14ea_8 = 0;
    this->f0x14f4_32 = 0;
    this->f0x14ec_64 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 5376) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 5384) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 5392) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 5400) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 5408) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 5416) = 0x3f800000;
    *(v256_u *)(((char *)((void *)this)) + 5440) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 5424) = v256(0, 0, 0, 0);
    this->f0x1560_64 = 0xffffffffffffffff;
    this->f0x1568_16 = 0;
    this->f0x156a_8 = 0;
    this->f0x1574_32 = 0;
    this->f0x156c_64 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 5504) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 5512) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 5520) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 5528) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 5536) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 5544) = 0x3f800000;
    *(v256_u *)(((char *)((void *)this)) + 5568) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 5552) = v256(0, 0, 0, 0);
    this->f0x15e0_64 = 0xffffffffffffffff;
    this->f0x15e8_16 = 0;
    this->f0x15ea_8 = 0;
    this->f0x15f4_32 = 0;
    this->f0x15ec_64 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 5632) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 5640) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 5648) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 5656) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 5664) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 5672) = 0x3f800000;
    *(v256_u *)(((char *)((void *)this)) + 5696) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 5680) = v256(0, 0, 0, 0);
    this->f0x1660_64 = 0xffffffffffffffff;
    this->f0x1668_16 = 0;
    this->f0x166a_8 = 0;
    this->f0x1674_32 = 0;
    this->f0x166c_64 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 5760) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 5768) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 5776) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 5784) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 5792) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 5800) = 0x3f800000;
    *(v256_u *)(((char *)((void *)this)) + 5824) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 5808) = v256(0, 0, 0, 0);
    this->f0x16e0_64 = 0xffffffffffffffff;
    this->f0x16e8_16 = 0;
    this->f0x16ea_8 = 0;
    this->f0x16f4_32 = 0;
    this->f0x16ec_64 = 0;
    this->f0xbd000_64 = 0;
    this->f0xbd008_64 = 0xffffffff00000000;
    this->f0xbd010_32 = 0;
    this->f0xbd018_64 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 0xbd020) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 0xbd028) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 0xbd030) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 0xbd038) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 0xbd040) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 0xbd048) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)this)) + 0xbd050) = 0;
    this->f0xbd080_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 0xbd070) = 0;
    this->f0xbd0a0_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 0xbd090) = 0;
    this->f0xbd0c0_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 0xbd0b0) = 0;
    this->f0xbd0c8_64 = 0xffffffffffffffff;
    this->f0xbd0d4_64 = 0xffffffff00000000;
    this->f0xbd0dc_8 = 1;
    this->f0xbd0dd_32 = 0;
    return this;
}

uint64_t sub_1438d3900(void *a1, uint32_t a2)
{
    return ((uint64_t)(((struct class_14651c8a0 *)((struct class_14651c8a0 *)((uint64_t)a1 - 8)))->deleting_dtor(a2)));
}

struct class_14651c8a0 *class_14651c8a0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 240);
    }
    return this;
}

void class_14651c8a0::dtor()
{
    struct s_1452e2b10_0 *v1;
    struct s_1452e2b10_0 *v2;
    struct s_1452e2b10_0 *v3;
    struct s_1452e2b10_0 *v4;
    struct s_1452e2b10_0 *v5;
    struct s_1452e2b10_0 *v6;
    struct s_1452e2b10_0 *v7;
    struct s_1452e2b10_0 *v8;
    struct s_1452e2b10_0 *v9;
    struct s_1452e2b10_0 *v10;
    struct s_1452e2b10_0 *v11;
    struct s_1452e2b10_0 *v12;
    struct s_1452e2b10_0 *v13;
    struct s_1452e2b10_0 *v14;
    struct s_1452e2b10_0 *v15;
    struct s_1452e2b10_0 *v16;
    struct s_14017dc60_0 *v17;
    struct s_14017dc60_0 *v18;
    struct s_14017dc60_0 *v19;
    struct s_1452e2b10_0 *v20;

    this->vt = ((struct class_14651c8a0_vtbl *)((void *)&g_14651c8a0));
    this->f0x8_64 = (uint64_t)&g_14651c8c0;
    this->sub_1438d3c00();
    v1 = (struct s_1452e2b10_0 *)this->f0x6f8_64;
    if (v1 != NULL) {
        sub_1452e2b10(v1, this->f0x6f0_16);
    }
    this->f0x6f8_64 = 0;
    v2 = (struct s_1452e2b10_0 *)this->f0x6e8_64;
    if (v2 != NULL) {
        sub_1452e2b10(v2, this->f0x6e0_16);
    }
    this->f0x6e8_64 = 0;
    v3 = (struct s_1452e2b10_0 *)this->f0x6d8_64;
    if (v3 != NULL) {
        sub_1452e2b10(v3, this->f0x6d0_16);
    }
    this->f0x6d8_64 = 0;
    v4 = (struct s_1452e2b10_0 *)this->f0x6c8_64;
    if (v4 != NULL) {
        sub_1452e2b10(v4, this->f0x6c0_16);
    }
    this->f0x6c8_64 = 0;
    v5 = (struct s_1452e2b10_0 *)this->f0x6b8_64;
    if (v5 != NULL) {
        sub_1452e2b10(v5, this->f0x6b0_16);
    }
    this->f0x6b8_64 = 0;
    v6 = (struct s_1452e2b10_0 *)this->f0x6a8_64;
    if (v6 != NULL) {
        sub_1452e2b10(v6, this->f0x6a0_16);
    }
    this->f0x6a8_64 = 0;
    v7 = (struct s_1452e2b10_0 *)this->f0x698_64;
    if (v7 != NULL) {
        sub_1452e2b10(v7, this->f0x690_16);
    }
    this->f0x698_64 = 0;
    v8 = (struct s_1452e2b10_0 *)this->f0x688_64;
    if (v8 != NULL) {
        sub_1452e2b10(v8, this->f0x680_16);
    }
    this->f0x688_64 = 0;
    v9 = (struct s_1452e2b10_0 *)this->f0x678_64;
    if (v9 != NULL) {
        sub_1452e2b10(v9, this->f0x670_16);
    }
    this->f0x678_64 = 0;
    v10 = (struct s_1452e2b10_0 *)this->f0x668_64;
    if (v10 != NULL) {
        sub_1452e2b10(v10, this->f0x660_16);
    }
    this->f0x668_64 = 0;
    v11 = (struct s_1452e2b10_0 *)this->f0x658_64;
    if (v11 != NULL) {
        sub_1452e2b10(v11, this->f0x650_16);
    }
    this->f0x658_64 = 0;
    v12 = (struct s_1452e2b10_0 *)this->f0x648_64;
    if (v12 != NULL) {
        sub_1452e2b10(v12, this->f0x640_16);
    }
    this->f0x648_64 = 0;
    v13 = (struct s_1452e2b10_0 *)this->f0x638_64;
    if (v13 != NULL) {
        sub_1452e2b10(v13, this->f0x630_16);
    }
    this->f0x638_64 = 0;
    v14 = (struct s_1452e2b10_0 *)this->f0x628_64;
    if (v14 != NULL) {
        sub_1452e2b10(v14, this->f0x620_16);
    }
    this->f0x628_64 = 0;
    v15 = (struct s_1452e2b10_0 *)this->f0x618_64;
    if (v15 != NULL) {
        sub_1452e2b10(v15, this->f0x610_16);
    }
    this->f0x618_64 = 0;
    v16 = (struct s_1452e2b10_0 *)this->f0x608_64;
    if (v16 != NULL) {
        sub_1452e2b10(v16, this->f0x600_16);
    }
    this->f0x608_64 = 0;
    v17 = (struct s_14017dc60_0 *)this->f0x80_64;
    if (v17 != NULL) {
        sub_14017dc60(v17, 1);
    }
    v18 = (struct s_14017dc60_0 *)this->f0x88_64;
    if (v18 != NULL) {
        sub_14017dc60(v18, 1);
    }
    v19 = (struct s_14017dc60_0 *)this->f0x90_64;
    if (v19 != NULL) {
        sub_14017dc60(v19, 1);
    }
    v20 = (struct s_1452e2b10_0 *)this->f0x5e8_64;
    if (v20 != NULL) {
        sub_1452e2b10(v20, this->f0x5e0_16);
    }
    this->f0x5e8_64 = 0;
    return;
}

void class_14651c8a0::sub_1438d3c00()
{
    sub_1408925f0(((char *)((void *)this)) + 0xbd018); return;
}

struct class_14659e650 *class_14651c8a0__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146bd1628));
}

struct class_14659e650 *sub_1438d3c20(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146bd14b0));
}

struct s_1438d3c30_16 *sub_1438d3c30(void)
{
    struct s_1438d3c30_16 *v1;

    v1 = (struct s_1438d3c30_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(128, 16);
    if (v1 != NULL) {
        *(uint64_u *)v1 = 0x3f800000;
        *(uint64_u *)(((char *)((void *)v1)) + 8) = 0;
        *(uint64_u *)(((char *)((void *)v1)) + 16) = 0x3f80000000000000;
        *(uint64_u *)(((char *)((void *)v1)) + 24) = 0;
        *(uint64_u *)(((char *)((void *)v1)) + 32) = 0;
        *(uint64_u *)(((char *)((void *)v1)) + 40) = 0x3f800000;
        *(v256_u *)(((char *)((void *)v1)) + 48) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v1)) + 64) = v256(0, 0, 0, 0);
        v1->f0x60_64 = 0xffffffffffffffff;
        v1->f0x68_16 = 0;
        v1->f0x6a_8 = 0;
        v1->f0x6c_64 = 0;
        v1->f0x74_32 = 0;
    }
    return v1;
}

uint128_t sub_1438d3ca0(uint128_t a1, struct s_1438d3ca0_1 *a2)
{
    if (a2 != NULL) {
        *(uint64_u *)a2 = 0x3f800000;
        *(uint64_u *)(((char *)((void *)a2)) + 8) = 0;
        *(uint64_u *)(((char *)((void *)a2)) + 16) = 0x3f80000000000000;
        *(uint64_u *)(((char *)((void *)a2)) + 24) = 0;
        *(uint64_u *)(((char *)((void *)a2)) + 32) = 0;
        *(uint64_u *)(((char *)((void *)a2)) + 40) = 0x3f800000;
        *(v256_u *)(((char *)((void *)a2)) + 48) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)a2)) + 64) = v256(0, 0, 0, 0);
        a2->f0x60_64 = 0xffffffffffffffff;
        a2->f0x68_16 = 0;
        a2->f0x6a_8 = 0;
        a2->f0x6c_64 = 0;
        a2->f0x74_32 = 0;
        a1 = 0;
    }
    return a1;
}

struct class_14659e650 *sub_1438d3d00(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146bd1330));
}

struct class_14659e650 *sub_1438d3d10(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146bd1248));
}

void *sub_1438d3d20(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(44, 4);
    if (v1 != NULL) {
        *(uint32_u *)v1 = 0;
    }
    return v1;
}

struct class_14659e650 *sub_1438d3d40(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146bd1020));
}

struct class_14659e650 *sub_1438d3d50(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146bd0f38));
}

struct s_14582ae40_0 *sub_1438d3d60(void)
{
    struct s_14582ae40_0 *v1;

    v1 = (struct s_14582ae40_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(92, 4);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_14582ae40(v1);
    }
    return v1;
}

struct class_14659e650 *sub_1438d3d90(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146bd0cd0));
}

void *sub_1438d3da0(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 4);
    if (v1 != NULL) {
        *(uint64_u *)v1 = 0x3f8000003f800000;
        *(uint64_u *)(((char *)(v1)) + 8) = 0x3f8000003f800000;
        *(uint128_u *)(((char *)(v1)) + 16) = 0;
    }
    return v1;
}

uint128_t sub_1438d3de0(uint128_t a1, void *a2)
{
    if (a2 != NULL) {
        *(uint64_u *)a2 = 0x3f8000003f800000;
        *(uint64_u *)(((char *)(a2)) + 8) = 0x3f8000003f800000;
        *(uint128_u *)(((char *)(a2)) + 16) = 0;
        a1 = 0;
    }
    return a1;
}

struct class_14659e650 *sub_1438d3e00(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146bd0b38));
}

struct class_14659e650 *sub_1438d3e10(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146bd0a48));
}

struct s_1438d3e20_16 *sub_1438d3e20(void)
{
    struct s_1438d3e20_16 *v1;

    v1 = (struct s_1438d3e20_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(36, 4);
    if (v1 != NULL) {
        v1->f0x0_64 = 0;
        v1->f0xc_64 = 0;
        v1->f0x1c_8 = 0;
    }
    return v1;
}

void sub_1438d3e50(uint64_t a1, struct s_1438d3e50_1 *a2)
{
    if (a2 != NULL) {
        a2->f0x0_64 = 0;
        a2->f0xc_64 = 0;
        a2->f0x1c_8 = 0;
    }
    return;
}

struct class_14659e650 *sub_1438d3e70(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146bd0648));
}

struct s_1438d3e80_16 *sub_1438d3e80(void)
{
    struct s_1438d3e80_16 *v1;

    v1 = (struct s_1438d3e80_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(2360, 8);
    if (v1 != NULL) {
        v1->f0x8_64 = 0;
        v1->f0x10_32 = 0;
        v1->f0x0_8 = 1;
        v1->f0x20_64 = 0;
        v1->f0x28_32 = 0;
        v1->f0x18_8 = 1;
        v1->f0x30_64 = 48;
    }
    return v1;
}

void sub_1438d3ec0(uint64_t a1, struct s_1438d3ec0_1 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_64 = 0;
        a2->f0x10_32 = 0;
        a2->f0x0_8 = 1;
        a2->f0x20_64 = 0;
        a2->f0x28_32 = 0;
        a2->f0x18_8 = 1;
        a2->f0x30_64 = 48;
    }
    return;
}

void sub_1438d3ef0(uint64_t a1, struct s_1438d3ef0_1 *a2)
{
    uint32_t v1;
    uint64_t v2, v3, v5, v6, v9, v10, v12;
    void *v4, *v8, *v11;
    uint16_t v7;

    v1 = a2->f0x34_32;
    if (v1 != 0) {
        v2 = (uint64_t)v1 * 48;
        v3 = 0;
        do {
            v4 = ((char *)((void *)a2)) + v3;
            if (*(uint16_u *)(((char *)(v4)) + 82) == 0) goto continue_b5;
            v5 = *(uint64_u *)(((char *)(v4)) + 72);
            if (v5 != 0) {
                sub_144d9c130(v5);
            }
        continue_b5:
            v3 = v3 + 48;
        } while (v2 != v3);
    }
    a2->f0x30_64 = 48;
    if (a2->f0x2a_16 != 0) {
        v6 = a2->f0x20_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    }
    v7 = a2->f0x12_16;
    if (v7 == 0) {
        return;
    }
    v8 = (void *)a2->f0x8_64;
    v9 = (uint64_t)v7 * 56;
    v10 = 0;
    do {
        v11 = ((char *)(v8)) + v10;
        if (*(uint16_u *)(((char *)(v11)) + 34) == 0) goto continue_b14;
        v12 = *(uint64_u *)(((char *)(v11)) + 24);
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
    continue_b14:
        v10 = v10 + 56;
    } while (v9 != v10);
    if (v8 != NULL) {
        sub_144d9c130(((uint64_t)(v8))); return;
    }
    return;
}

struct class_14659e650 *sub_1438d3fa0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146bd0550));
}

struct s_1438d3fb0_16 *sub_1438d3fb0(void)
{
    struct s_1438d3fb0_16 *v1;

    v1 = (struct s_1438d3fb0_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        v1->f0x0_64 = 0;
        v1->f0x8_32 = 0;
        v1->f0x10_64 = 0;
        v1->f0x18_32 = 0;
        *(uint128_u *)(((char *)((void *)v1)) + 32) = 0;
    }
    return v1;
}

uint128_t sub_1438d3ff0(uint128_t a1, struct s_1438d3ff0_1 *a2)
{
    if (a2 != NULL) {
        a2->f0x0_64 = 0;
        a2->f0x8_32 = 0;
        a2->f0x10_64 = 0;
        a2->f0x18_32 = 0;
        *(uint128_u *)(((char *)((void *)a2)) + 32) = 0;
        a1 = 0;
    }
    return a1;
}

struct class_14659e650 *sub_1438d4010(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146bd03d0));
}

struct s_14191f170_0 *sub_1438d4020(void)
{
    struct s_14191f170_0 *v1;

    v1 = (struct s_14191f170_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(160, 16);
    if (v1 != NULL) {
        sub_14191f170(v1);
    }
    return v1;
}

struct class_14651d5e0 *sub_1438d4050(void)
{
    struct class_14651d5e0 *v1;

    v1 = (struct class_14651d5e0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        v1->vt = ((struct class_14651d5e0_vtbl *)((void *)&g_14651d5e0));
    }
    return v1;
}

void sub_1438d4080(uint64_t a1, struct class_14651d5e0 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_14651d5e0_vtbl *)((void *)&g_14651d5e0));
    }
    return;
}

struct class_14659e650 *class_14651d5e0__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146bd00d8));
}

struct class_14651c1d0 *sub_1438d40a0(void)
{
    struct class_14651c1d0 *v1;

    v1 = (struct class_14651c1d0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 16);
    if (v1 != NULL) {
        ((struct class_14651c1d0 *)(v1))->ctor();
    }
    return v1;
}

void sub_1438d40d0(uint64_t a1, struct class_14651c1d0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14651c1d0 *)(a2))->ctor(); return;
}

struct class_14651c1d0 *class_14651c1d0::ctor()
{
    this->vt = ((struct class_14651c1d0_vtbl *)((void *)&g_14651c1d0));
    *(v256_u *)(((char *)((void *)this)) + 16) = v256(0, 0, 0, 0);
    return this;
}

struct class_14659e650 *class_14651c1d0__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146bd00b0));
}

struct class_14651c1b0 *sub_1438d4110(void)
{
    struct class_14651c1b0 *v1;

    v1 = (struct class_14651c1b0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_14651c1b0 *)(v1))->ctor();
    }
    return v1;
}

void sub_1438d4140(uint64_t a1, struct class_14651c1b0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14651c1b0 *)(a2))->ctor(); return;
}

struct class_14651c1b0 *class_14651c1b0::ctor()
{
    this->vt = ((struct class_14651c1b0_vtbl *)((void *)&g_14651c1b0));
    this->f0x8_32 = 0;
    return this;
}

struct class_14659e650 *class_14651c1b0__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146bd0020));
}

struct class_14651c190 *sub_1438d4180(void)
{
    struct class_14651c190 *v1;

    v1 = (struct class_14651c190 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 16);
    if (v1 != NULL) {
        ((struct class_14651c190 *)(v1))->ctor();
    }
    return v1;
}

void sub_1438d41b0(uint64_t a1, struct class_14651c190 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14651c190 *)(a2))->ctor(); return;
}

struct class_14651c190 *class_14651c190::ctor()
{
    this->vt = ((struct class_14651c190_vtbl *)((void *)&g_14651c190));
    *(uint128_t *)(((char *)((void *)this)) + 16) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 32) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 40) = 0x3f8000003f800000;
    return this;
}

struct class_14659e650 *class_14651c190__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146bcffc8));
}

struct class_14651c170 *sub_1438d4200(void)
{
    struct class_14651c170 *v1;

    v1 = (struct class_14651c170 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 16);
    if (v1 != NULL) {
        ((struct class_14651c170 *)(v1))->ctor();
    }
    return v1;
}

void sub_1438d4230(uint64_t a1, struct class_14651c170 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14651c170 *)(a2))->ctor(); return;
}

struct class_14651c170 *class_14651c170::ctor()
{
    this->vt = ((struct class_14651c170_vtbl *)((void *)&g_14651c170));
    *(uint128_t *)(((char *)((void *)this)) + 16) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 28) = 0;
    return this;
}

struct class_14659e650 *class_14651c170__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146bcff28));
}

struct class_14670c860 *sub_1438d4270(void)
{
    struct class_14670c860 *v1;

    v1 = (struct class_14670c860 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 16);
    if (v1 != NULL) {
        ((struct class_14670c860 *)(v1))->ctor();
    }
    return v1;
}

void sub_1438d42a0(uint64_t a1, struct class_14670c860 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14670c860 *)(a2))->ctor(); return;
}

struct class_14670c860 *class_14670c860::ctor()
{
    this->vt = ((struct class_14670c860_vtbl *)((void *)&g_14670c860));
    *(uint128_t *)(((char *)((void *)this)) + 16) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 32) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 40) = 0x3f80000000000000;
    this->f0x30_64 = 0x3e4ccccd3e4ccccd;
    this->f0x38_32 = 0;
    return this;
}

struct class_14659e650 *class_14670c860__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dd6110));
}

struct class_14670c840 *sub_1438d4300(void)
{
    struct class_14670c840 *v1;

    v1 = (struct class_14670c840 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 16);
    if (v1 != NULL) {
        ((struct class_14670c840 *)(v1))->ctor();
    }
    return v1;
}

void sub_1438d4330(uint64_t a1, struct class_14670c840 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14670c840 *)(a2))->ctor(); return;
}

struct class_14670c840 *class_14670c840::ctor()
{
    this->vt = ((struct class_14670c840_vtbl *)((void *)&g_14670c840));
    *(uint128_t *)(((char *)((void *)this)) + 16) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 32) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 40) = 0x3f80000000000000;
    this->f0x30_64 = 0x3e4ccccd;
    return this;
}

struct class_14659e650 *class_14670c840__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dd60e0));
}

struct class_14651c150 *sub_1438d4380(void)
{
    struct class_14651c150 *v1;

    v1 = (struct class_14651c150 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_14651c150 *)(v1))->ctor();
    }
    return v1;
}

void sub_1438d43b0(uint64_t a1, struct class_14651c150 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14651c150 *)(a2))->ctor(); return;
}

struct class_14651c150 *class_14651c150::ctor()
{
    this->vt = ((struct class_14651c150_vtbl *)((void *)&g_14651c150));
    this->f0x8_64 = 0x3f80000000000000;
    return this;
}

struct class_14659e650 *class_14651c150__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146bcfc68));
}

struct class_14659e650 *sub_1438d43f0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146bcfb98));
}

struct class_14659e650 *sub_1438d4400(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146bcfa98));
}

void sub_1438d4410(uint64_t a1, struct s_1438d4410_1 *a2)
{
    uint16_t v1, v5;
    struct s_1438d4410_32 *v2, *v4;
    uint64_t v3, v6, v7, v8;

    v1 = a2->f0x12_16;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_1438d4410_32 *)a2->f0x8_64;
    v3 = ((uint32_t)v1 << 5) + (uint64_t)v2;
    v4 = v2;
    do {
        v5 = v4->f0x1a_16;
        if (v5 == 0) goto continue_b7;
        v6 = v4->f0x10_64;
        v7 = (uint64_t)v5 * 0xffffffffffffffd8;
        v8 = 8;
        for (;;) {
            sub_1403c9020(((struct s_140008d40_0 *)(v6 + v8)));
            if (v7 + v8 != -32) {
                v8 = v8 + 40;
            } else {
                break;
            }
        }
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    continue_b7:
        v4 = ((struct s_1401a1250_0 *)(((char *)((void *)v4)) + 32));
    } while ((uint64_t)v4 != v3);
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2))); return;
    }
    return;
}

struct class_14659e650 *sub_1438d44b0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146bcf9a0));
}

void sub_1438d44c0(uint64_t a1, struct s_1438d44c0_1 *a2)
{
    uint16_t v1;
    uint64_t v2, v3, v4;

    v1 = a2->f0x12_16;
    if (v1 == 0) {
        return;
    }
    v2 = a2->f0x8_64;
    v3 = (uint64_t)v1 * 0xffffffffffffffd8;
    v4 = 8;
    for (;;) {
        sub_1403c9020(((struct s_140008d40_0 *)(v2 + v4)));
        if (v3 + v4 != -32) {
            v4 = v4 + 40;
        } else {
            break;
        }
    }
    if (v2 != 0) {
        sub_144d9c130(v2); return;
    }
    return;
}

struct class_14659e650 *sub_1438d4520(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146bcf878));
}

struct s_1438d4530_16 *sub_1438d4530(void)
{
    struct s_1438d4530_16 *v1;

    v1 = (struct s_1438d4530_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        v1->f0x0_32 = 0;
        sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v1)) + 8)), 0, 0);
        v1->f0x18_32 = 0x3f800000;
    }
    return v1;
}

void sub_1438d4570(uint64_t a1, struct s_1438d4570_1 *a2)
{
    if (a2 != NULL) {
        a2->f0x0_32 = 0;
        sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)a2)) + 8)), 0, 0);
        a2->f0x18_32 = 0x3f800000;
    }
    return;
}

int32_t sub_1438d45a0(struct s_1438d45a0_0 *a1)
{
    uint64_t v1;
    uint32_t v2;
    uint32_t local_14;

    v1 = a1->f0x8_64;
    sub_1440a7dd0(&local_14, ((void *)((int8_t)a1->f0x17_8 < 0 ? (uint64_t)&a1->f0x8_64 : (v1 != 0 ? v1 : (uint64_t)&g_14678d1bb))));
    v2 = local_14;
    a1->f0x0_32 = v2;
    return v2;
}

void sub_1438d45e0(void)
{
    sub_141f652b0(((void *)(*(uint64_u *)&g_1499759f0)), *(uint16_u *)&g_1499759fa);
    sub_141f652b0(((void *)(*(uint64_u *)&g_1499759d8)), *(uint16_u *)&g_1499759e2);
    sub_141f652b0(((void *)(*(uint64_u *)&g_1499759c0)), *(uint16_u *)&g_1499759ca);
    sub_141f652b0(((void *)(*(uint64_u *)&g_1499759a0)), *(uint16_u *)&g_1499759aa);
    sub_141f652b0(((void *)(*(uint64_u *)&g_149975980)), *(uint16_u *)&g_14997598a);
    sub_141f652b0(((void *)(*(uint64_u *)&g_149975960)), *(uint16_u *)&g_14997596a);
    sub_141f652b0(((void *)(*(uint64_u *)&g_149975940)), *(uint16_u *)&g_14997594a);
    sub_141f652b0(((void *)(*(uint64_u *)&g_149975920)), *(uint16_u *)&g_14997592a);
    sub_141f652b0(((void *)(*(uint64_u *)&g_149975900)), *(uint16_u *)&g_14997590a);
    sub_141f652b0(((void *)(*(uint64_u *)&g_1499758e0)), *(uint16_u *)&g_1499758ea);
    sub_141f652b0(((void *)(*(uint64_u *)&g_1499758c0)), *(uint16_u *)&g_1499758ca);
    sub_141f652b0(((void *)(*(uint64_u *)&g_1499758a0)), *(uint16_u *)&g_1499758aa);
    sub_141f652b0(((void *)(*(uint64_u *)&g_149975880)), *(uint16_u *)&g_14997588a);
    sub_141f652b0(((void *)(*(uint64_u *)&g_149975860)), *(uint16_u *)&g_14997586a);
    sub_141f652b0(((void *)(*(uint64_u *)&g_149975840)), *(uint16_u *)&g_14997584a);
    sub_141f652b0(((void *)(*(uint64_u *)&g_149975820)), *(uint16_u *)&g_14997582a);
    sub_141f652b0(((void *)(*(uint64_u *)&g_149975800)), *(uint16_u *)&g_14997580a);
    sub_141f652b0(((void *)(*(uint64_u *)&g_1499757e0)), *(uint16_u *)&g_1499757ea);
    sub_141f652b0(((void *)(*(uint64_u *)&g_1499757c0)), *(uint16_u *)&g_1499757ca);
    sub_141f652b0(((void *)(*(uint64_u *)&g_1499757a0)), *(uint16_u *)&g_1499757aa);
    sub_141f652b0(((void *)(*(uint64_u *)&g_149975780)), *(uint16_u *)&g_14997578a);
    sub_141f652b0(((void *)(*(uint64_u *)&g_149975760)), *(uint16_u *)&g_14997576a);
    sub_141f652b0(((void *)(*(uint64_u *)&g_149975740)), *(uint16_u *)&g_14997574a);
    sub_141f652b0(((void *)(*(uint64_u *)&g_149975720)), *(uint16_u *)&g_14997572a);
    sub_141f652b0(((void *)(*(uint64_u *)&g_149975700)), *(uint16_u *)&g_14997570a);
    sub_141f652b0(((void *)(*(uint64_u *)&g_1499756e0)), *(uint16_u *)&g_1499756ea);
    sub_141f652b0(((void *)(*(uint64_u *)&g_1499756c0)), *(uint16_u *)&g_1499756ca);
    sub_141f652b0(((void *)(*(uint64_u *)&g_1499756a0)), *(uint16_u *)&g_1499756aa);
    sub_141f652b0(((void *)(*(uint64_u *)&g_149975680)), *(uint16_u *)&g_14997568a);
    sub_141f652b0(((void *)(*(uint64_u *)&g_149975660)), *(uint16_u *)&g_14997566a);
    sub_141f652b0(((void *)(*(uint64_u *)&g_149975640)), *(uint16_u *)&g_14997564a);
    sub_141f652b0(((void *)(*(uint64_u *)&g_149975620)), *(uint16_u *)&g_14997562a);
    sub_141f652b0(((void *)(*(uint64_u *)&g_149975600)), *(uint16_u *)&g_14997560a);
    sub_141f652b0(((void *)(*(uint64_u *)&g_1499755e0)), *(uint16_u *)&g_1499755ea);
    sub_141f652b0(((void *)(*(uint64_u *)&g_1499755c0)), *(uint16_u *)&g_1499755ca);
    sub_141f652b0(((void *)(*(uint64_u *)&g_1499755a0)), *(uint16_u *)&g_1499755aa);
    sub_141f652b0(((void *)(*(uint64_u *)&g_149975580)), *(uint16_u *)&g_14997558a);
    sub_141f652b0(((void *)(*(uint64_u *)&g_149975560)), *(uint16_u *)&g_14997556a);
    sub_141f652b0(((void *)(*(uint64_u *)&g_149975540)), *(uint16_u *)&g_14997554a);
    sub_141f652b0(((void *)(*(uint64_u *)&g_149975520)), *(uint16_u *)&g_14997552a);
    sub_141f652b0(((void *)(*(uint64_u *)&g_149975500)), *(uint16_u *)&g_14997550a);
    sub_141f652b0(((void *)(*(uint64_u *)&g_1499754e0)), *(uint16_u *)&g_1499754ea);
    sub_141f652b0(((void *)(*(uint64_u *)&g_1499754c0)), *(uint16_u *)&g_1499754ca);
    sub_141f652b0(((void *)(*(uint64_u *)&g_1499754a0)), *(uint16_u *)&g_1499754aa);
    sub_141f652b0(((void *)(*(uint64_u *)&g_149975480)), *(uint16_u *)&g_14997548a);
    sub_141f652b0(((void *)(*(uint64_u *)&g_149975460)), *(uint16_u *)&g_14997546a);
    sub_141f652b0(((void *)(*(uint64_u *)&g_149975440)), *(uint16_u *)&g_14997544a);
    sub_141f652b0(((void *)(*(uint64_u *)&g_149975420)), *(uint16_u *)&g_14997542a);
    sub_141f652b0(((void *)(*(uint64_u *)&g_149975400)), *(uint16_u *)&g_14997540a);
    sub_141f652b0(((void *)(*(uint64_u *)&g_1499753e0)), *(uint16_u *)&g_1499753ea);
    sub_141f652b0(((void *)(*(uint64_u *)&g_1499753c0)), *(uint16_u *)&g_1499753ca); return;
}
