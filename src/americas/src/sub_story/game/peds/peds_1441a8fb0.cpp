#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1441a8fb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1370.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/frontend/frontend_1400fb5b0.h"
#include "americas/src/sub_story/game/physics/physics_14017dc60.h"
#include "americas/src/sub_story/game/script/script_1402ad250.h"
#include "americas/src/sub_story/game/peds/peds_1402d6a30.h"
#include "americas/src/sub_story/game/peds/peds_140437110.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14043b320.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1406074d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1406dd5e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b2b00.h"
#include "americas/src/sub_story/game/peds/peds_1408050b0.h"
#include "americas/src/sub_story/game/streaming/streaming_14094d040.h"
#include "americas/src/sub_story/game/peds/peds_140999230.h"
#include "americas/src/sub_story/game/task/ai_140b8d6d0.h"
#include "americas/src/sub_story/game/physics/physics_140c41c40.h"
#include "americas/src/sub_story/game/task/ai_140dc6740.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/peds/peds_141031d30.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a7a00.h"
#include "americas/src/sub_story/game/scene/scene_14133d110.h"
#include "americas/src/sub_story/game/renderer/renderer_14141d420.h"
#include "americas/src/sub_story/game/task/ai_141440760.h"
#include "americas/src/sub_story/game/streaming/streaming_141ca1a30.h"
#include "americas/src/sub_story/game/audio/audio_141d10320.h"
#include "americas/src/sub_story/game/peds/peds_141d475d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141eb9c20.h"
#include "americas/src/sub_story/game/renderer/renderer_1420b5670.h"
#include "americas/src/sub_story/game/renderer/renderer_1420b56c0.h"
#include "americas/src/sub_story/game/script/script_1421b68d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/system/system_14501e9e0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_14526ac00.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/vfx/vfx_1456d02e0.h"
#include "americas/src/sub_story/game/animation/animation_145743780.h"
#include "americas/src/sub_story/game/network/network_145895570.h"

void sub_1441a8fb0(void)
{
    uint64_t v1;

    sub_1407b4340(((struct s_140003fc0_0 *)(&g_1499fee28)));
    v1 = *(uint64_u *)&g_1499fee30;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_1499fee30 = 0;
    return;
}

void sub_1441a8ff0(void)
{
    *(ptr_u *)&g_1499fee80 = (void *)&g_1465b2680;
    sub_141d10320(((struct s_140003fc0_0 *)(&g_1499feea0)));
    sub_141d10320(((struct s_140003fc0_0 *)(&g_1499fee90)));
    ((struct class_146727710 *)((struct class_146727710 *)&g_1499fee80))->dtor(); return;
}

void sub_1441a9030(void)
{
    void *v1, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = *(ptr_u *)&g_1499fef48;
    v2 = *(uint32_u *)&g_1499fef40;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 272;
        v4 = 0;
        do {
            v5 = ((char *)(v1)) + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = ((char *)(v5)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = ((char *)(v5)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = ((char *)(v5)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v5)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v5)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v5)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v5)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v5)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v5)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v5)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v5)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v5)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v5)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v5)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v5)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v4 = v4 + 272;
        } while (v3 != v4);
    }
    *(uint32_u *)&g_1499fef44 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_1499fef40 = 0;
    *(uint64_u *)&g_1499fef48 = 0;
    return;
}

struct class_1465b46e0 *sub_1441a9170(uint64_t a1, uint64_t a2)
{
    struct class_1465b46e0 *v1;

    v1 = (struct class_1465b46e0 *)sub_144f97130(16);
    if (v1 != NULL) {
        ((struct class_1465b4750 *)((struct class_1465b4750 *)v1))->ctor(a2);
        v1->vt = ((struct class_1465b46e0_vtbl *)((void *)&g_1465b46e0));
    }
    return v1;
}

void sub_1441a91b0(void)
{
    sub_1441a9240(((struct s_1441a9240_0 *)(&g_14a9453a0))); return;
}

struct class_14659e650 *sub_1441a91c0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146cb1c50));
}

struct s_1441a9210_0 *sub_1441a91d0(void)
{
    struct s_1441a9210_0 *v1;

    v1 = (struct s_1441a9210_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(128, 16);
    if (v1 != NULL) {
        sub_1441a9210(v1);
    }
    return v1;
}

void sub_1441a9200(uint64_t a1, struct s_1441a9210_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1441a9210(a2); return;
}

struct s_1441a9210_0 *sub_1441a9210(struct s_1441a9210_0 *a1)
{
    a1->f0x10_32 = 0;
    *(uint128_t *)a1 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 56) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 24) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 84) = v256(0, 0, 0, 0);
    return a1;
}

void sub_1441a9240(struct s_1441a9240_0 *a1)
{
    uint32_t v1, v10, v27, v29;
    void *v2, *v9, *v15;
    uint64_t v3, v4, v6, v8, v11, v13, v16, v18, v19, v20, v21, v22, v24, v25, v26, v28, v32, v33, v34;
    struct s_1441a9240_32 *v5;
    struct s_14017dc60_0 *v7;
    struct s_1441a9240_33 *v12, *v14;
    struct s_1450cb0e0_0 *v17;
    uint16_t v23;
    struct s_1441a9240_34 *v30, *v31;

    v1 = a1->f0x44_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x48_64;
        v3 = (uint64_t)v1 << 3;
        v4 = 0;
        do {
            v5 = ((struct s_1402ad380_34 *)(*(ptr_u *)(((char *)(v2)) + v4)));
            if (v5 == NULL) goto continue_b6;
            v5->f0xc_32 = 0;
            v6 = v5->f0x10_64;
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 80);
        continue_b6:
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    v7 = (struct s_14017dc60_0 *)a1->f0x5918_64;
    if (v7 != NULL) {
        sub_14017dc60(v7, 1);
        a1->f0x5918_64 = 0;
    }
    sub_140dc6ee0(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 0x5a84)));
    sub_140b935b0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 0x5a70)));
    v8 = a1->f0x5a78_64;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    a1->f0x5a78_64 = 0;
    sub_140c41c40(((struct s_140a16ed0_0 *)(((char *)((void *)a1)) + 0x5a5c)));
    v9 = (void *)a1->f0x5a40_64;
    v10 = a1->f0x5a38_32;
    if (__builtin_expect(!!(v10 != 0), 0)) {
        v11 = (uint64_t)v10 * 1040 + (uint64_t)v9;
        v12 = ((struct s_140607520_0 *)(((char *)(v9)) + 44));
        do {
            v13 = 0;
            v14 = v12;
            do {
                v15 = ((char *)(v9)) + v13;
                if (sub_overflow_s8(0, *(uint8_t *)v15)) goto continue_b15;
                *(uint8_t *)v15 = 128;
                sub_140b935b0(((struct s_140003fc0_0 *)(((char *)((void *)v14)) + 20)));
                v16 = v14->f0x1c_64;
                if (v16 != 0) {
                    sub_144d9c130(v16);
                }
                v14->f0x1c_64 = 0;
                sub_140c41c40(((struct s_140a16ed0_0 *)(v14)));
            continue_b15:
                v13 = v13 + 1;
                v14 = ((struct s_140607520_0 *)(((char *)((void *)v14)) + 64));
            } while (v13 != 16);
            v9 = ((char *)(v9)) + 1040;
            v12 = ((struct s_140607520_0 *)(((char *)((void *)v12)) + 1040));
        } while ((uint64_t)v9 != v11);
        v9 = (void *)a1->f0x5a40_64;
    }
    a1->f0x5a3c_32 = 0;
    if (v9 != NULL) {
        sub_144d9c130(((uint64_t)(v9)));
    }
    a1->f0x5a38_32 = 0;
    a1->f0x5a40_64 = 0;
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)a1)) + 0x59f0)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)a1)) + 0x59c8)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)a1)) + 0x59a0)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)a1)) + 0x5978)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)a1)) + 0x5950)));
    v17 = (struct s_1450cb0e0_0 *)a1->f0x5920_64;
    if (v17 != NULL) {
        sub_1450cb0e0(v17, ((char *)((void *)a1)) + 0x5920);
    }
    a1->f0x5920_64 = 0;
    a1->f0x5904_32 = 0;
    v18 = a1->f0x5908_64;
    if (v18 != 0) {
        sub_144d9c130(v18);
    }
    a1->f0x5900_32 = 0;
    a1->f0x5908_64 = 0;
    a1->f0x58f4_32 = 0;
    v19 = a1->f0x58f8_64;
    if (v19 != 0) {
        sub_144d9c130(v19);
    }
    a1->f0x58f0_32 = 0;
    a1->f0x58f8_64 = 0;
    sub_1441a9650(((struct s_1441a9650_0 *)(((char *)((void *)a1)) + 0x2ea0)));
    sub_1441a9650(((struct s_1441a9650_0 *)(((char *)((void *)a1)) + 1040)));
    sub_14141d420(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 872)));
    a1->f0x344_32 = 0;
    v20 = a1->f0x348_64;
    if (v20 != 0) {
        sub_144d9c130(v20);
    }
    a1->f0x340_32 = 0;
    a1->f0x348_64 = 0;
    sub_14141d420(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 696)));
    a1->f0x294_32 = 0;
    v21 = a1->f0x298_64;
    if (v21 != 0) {
        sub_144d9c130(v21);
    }
    a1->f0x290_32 = 0;
    a1->f0x298_64 = 0;
    sub_14141d420(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 520)));
    a1->f0x1e4_32 = 0;
    v22 = a1->f0x1e8_64;
    if (v22 != 0) {
        sub_144d9c130(v22);
    }
    a1->f0x1e0_32 = 0;
    a1->f0x1e8_64 = 0;
    v23 = a1->f0x13a_16;
    if (__builtin_expect(!!(v23 != 0), 0)) {
        sub_145743780(((void *)(a1->f0x130_64)), v23);
    }
    a1->f0xb0_64 = 8;
    a1->f0x98_64 = 2;
    if (a1->f0x82_16 != 0) {
        v24 = a1->f0x78_64;
        if (v24 != 0) {
            sub_144d9c130(v24);
        }
    }
    if (a1->f0x6a_16 != 0) {
        v25 = a1->f0x60_64;
        if (v25 != 0) {
            sub_144d9c130(v25);
        }
    }
    a1->f0x44_32 = 0;
    v26 = a1->f0x48_64;
    if (v26 != 0) {
        sub_144d9c130(v26);
    }
    a1->f0x40_32 = 0;
    a1->f0x48_64 = 0;
    v27 = a1->f0x30_32;
    if (v27 != 0) {
        v28 = 0;
        v29 = v27;
        do {
            v30 = ((struct s_1441a9240_34 *)(*(ptr_u *)(a1->f0x28_64 + (v28 << 3))));
            if (v30 == NULL) goto continue_b49;
            do {
                v31 = (struct s_1441a9240_34 *)v30->f0x10_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v30, 24);
                v30 = v31;
            } while (v30 != NULL);
            v29 = a1->f0x30_32;
        continue_b49:
            v28 = v28 + 1;
        } while (v28 < v29);
    }
    v32 = a1->f0x28_64;
    if (v32 != 0) {
        sub_144d9c130(v32);
    }
    a1->f0x28_64 = 0;
    a1->f0x38_32 = 0;
    a1->f0x30_32 = 0;
    a1->f0x1c_32 = 0;
    v33 = a1->f0x20_64;
    if (v33 != 0) {
        sub_144d9c130(v33);
    }
    a1->f0x18_32 = 0;
    a1->f0x20_64 = 0;
    a1->f0xc_32 = 0;
    v34 = a1->f0x10_64;
    if (v34 != 0) {
        sub_144d9c130(v34);
    }
    a1->f0x8_32 = 0;
    a1->f0x10_64 = 0;
    return;
}

void sub_1441a9650(struct s_1441a9650_0 *a1)
{
    struct s_1450cb0e0_0 *v1;
    uint64_t v2, v5, v8, v11, v14, v17;
    uint32_t v3, v6, v9, v12, v15;
    struct s_144e510e0_0 *v4;
    struct s_144e510e0_0 *v7;
    struct s_144e510e0_0 *v10;
    struct s_144e510e0_0 *v13;
    struct s_144e510e0_0 *v16;

    v1 = (struct s_1450cb0e0_0 *)a1->f0x2a30_64;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, ((char *)((void *)a1)) + 0x2a30);
    }
    a1->f0x2a30_64 = 0;
    sub_14141d420(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 0x2a08)));
    a1->f0x29e4_32 = 0;
    v2 = a1->f0x29e8_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0x29e0_32 = 0;
    a1->f0x29e8_64 = 0;
    sub_14141d420(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 0x28f8)));
    v3 = a1->f0x18e4_32;
    if (v3 != 0) {
        v4 = ((struct class_1463708a0 *)(((char *)((void *)a1)) + 6416));
        v5 = (uint64_t)v3 << 7;
        do {
            sub_144e510e0(v4);
            v4 = ((struct class_1463708a0 *)(((char *)((void *)v4)) + 128));
            v5 = v5 - 128;
        } while (v5 != 0);
    }
    a1->f0x18e0_64 = 32;
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)a1)) + 6320)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)a1)) + 6240)));
    v6 = a1->f0x834_32;
    if (v6 != 0) {
        v7 = ((struct class_1463708a0 *)(((char *)((void *)a1)) + 2144));
        v8 = (uint64_t)v6 << 7;
        do {
            sub_144e510e0(v7);
            v7 = ((struct class_1463708a0 *)(((char *)((void *)v7)) + 128));
            v8 = v8 - 128;
        } while (v8 != 0);
    }
    a1->f0x830_64 = 32;
    v9 = a1->f0x5a4_32;
    if (v9 != 0) {
        v10 = ((struct class_1463708a0 *)(((char *)((void *)a1)) + 1488));
        v11 = ((uint64_t)v9 << 4) + ((uint64_t)v9 << 6);
        do {
            sub_144e510e0(v10);
            v10 = ((struct class_1463708a0 *)(((char *)((void *)v10)) + 80));
            v11 = v11 - 80;
        } while (v11 != 0);
    }
    a1->f0x5a0_64 = 8;
    v12 = a1->f0x314_32;
    if (v12 != 0) {
        v13 = ((struct class_1463708a0 *)(((char *)((void *)a1)) + 832));
        v14 = ((uint64_t)v12 << 4) + ((uint64_t)v12 << 6);
        do {
            sub_144e510e0(v13);
            v13 = ((struct class_1463708a0 *)(((char *)((void *)v13)) + 80));
            v14 = v14 - 80;
        } while (v14 != 0);
    }
    a1->f0x310_64 = 8;
    v15 = a1->f0x84_32;
    if (v15 != 0) {
        v16 = ((struct class_1463708a0 *)(((char *)((void *)a1)) + 176));
        v17 = ((uint64_t)v15 << 4) + ((uint64_t)v15 << 6);
        do {
            sub_144e510e0(v16);
            v16 = ((struct class_1463708a0 *)(((char *)((void *)v16)) + 80));
            v17 = v17 - 80;
        } while (v17 != 0);
    }
    a1->f0x80_64 = 8;
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)a1)) + 80)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)a1)) + 40)));
    sub_144e510e0(((struct class_1463708a0 *)(a1))); return;
}

void sub_1441a9810(struct s_1441a9810_0 *a1)
{
    uint32_t v1, v2, v5, v6;
    void *v3, *v7;
    struct s_1441a9810_32 *v4;

    v1 = a1->f0x20_32;
    if (__builtin_expect(!!(v1 != -1), 0)) {
        sub_1456d02e0(v1);
        a1->f0x20_32 = 0xffffffff;
    }
    v2 = a1->f0x24_32;
    if (v2 == 0x1ffff) {
        v3 = ((char *)((void *)a1)) + 16;
        sub_14501e9e0(((struct s_140324ed0_0 *)(v3)));
        sub_14501e9e0(((struct s_140324ed0_0 *)(v3))); return;
    }
    v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v5 = v2 & 0x1ffff;
    v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
    if ((~v6 & v4->f0x30_32) == 0) {
        if ((v6 & 0x7fe0000) == (v2 & 0xfffe0000)) {
            v7 = (void *)v4->f0x0_64;
            if (v7 != NULL) {
                ((struct class_1462e6510 *)((struct class_1462e6510 *)((uint64_t)v7 + v5 * v4->f0x8_32)))->class_14633e180__vf79_off1();
                a1->f0x24_32 = 0x1ffff;
            }
        }
    }
    v3 = ((char *)((void *)a1)) + 16;
    sub_14501e9e0(((struct s_140324ed0_0 *)(v3)));
    sub_14501e9e0(((struct s_140324ed0_0 *)(v3))); return;
}

struct s_1441a98b0_0 *sub_1441a98b0(struct s_1441a98b0_0 *a1)
{
    *(v256_u *)(((char *)((void *)a1)) + 24) = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    a1->f0x38_64 = 0x20ffffffff;
    a1->f0x40_32 = 0;
    a1->f0x44_8 = 0;
    return a1;
}

struct class_14659e650 *sub_1441a98e0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146cb1750));
}

struct s_141ebf1a0_0 *sub_1441a98f0(void)
{
    struct s_141ebf1a0_0 *v1;

    v1 = (struct s_141ebf1a0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(0x5aa0, 16);
    if (v1 != NULL) {
        sub_141ebf1a0(v1);
    }
    return v1;
}

void sub_1441a9920(uint64_t a1, struct s_141ebf1a0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_141ebf1a0(a2); return;
}

void sub_1441a9930(uint64_t a1, struct s_1441a9240_0 *a2)
{
    sub_1441a9240(a2); return;
}

struct class_14659e650 *sub_1441a9940(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146cb1420));
}

void sub_1441a9950(uint64_t a1, struct s_1458955a0_0 *a2)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        sub_1458955a0(a2); return;
    }
    return;
}

struct class_14659e650 *sub_1441a9960(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146cb10d8));
}

struct class_1465b4750 *class_1465b4750::ctor(uint64_t a2)
{
    this->vt = ((struct class_1465b4750_vtbl *)((void *)&g_1465b4750));
    this->f0x8_64 = a2;
    return this;
}

uint64_t class_1465b4750::vf3(void *a2)
{
    struct s_1441a9990_33 *v1, *v21;
    uint64_t v2, v5, v11, v13, v18, v19, v23;
    uint32_t v3, v6, v8, v17, v22;
    int32_t v4, v10;
    uint8_t v7;
    void *v9, *v12, *v16;
    struct s_1441a9990_34 *v14, *v15;
    struct s_1441a9990_35 *v20;
    struct s_1441a9990_38 *v24;

    v1 = (struct s_1441a9990_33 *)this->f0x8_64;
    v2 = *(uint64_u *)a2;
    v3 = v1->f0x8_32;
    if (!(v3 == 0)) {
        v6 = v3;
        v7 = v1->f0x17_8 == 0;
    } else {
        v4 = (uint32_t)sub_1400f6200(10);
        v1->f0x8_32 = v4;
        v1->f0x0_64 = sub_144f97130(v4 > -1 ? (uint64_t)(uint32_t)v4 << 3 : 0xffffffffffffffff);
        if (v4 != 0) {
            v5 = 0;
            do {
                *(uint64_u *)(v1->f0x0_64 + (v5 << 3)) = 0;
                v5 = v5 + 1;
            } while ((uint32_t)v4 != v5);
        }
        v1->f0x17_8 = 1;
        v6 = v4;
        v7 = 0;
    }
    v8 = v1->f0x10_32 + 1;
    v1->f0x10_32 = v8;
    if (v8 != v6 || v7 != 0) {
        v9 = (void *)v1->f0x0_64;
    } else {
        v10 = (uint32_t)sub_1400f6200(v6);
        v11 = (uint64_t)(uint32_t)v10 << 3;
        v9 = (void *)sub_144f97130(v10 > -1 ? v11 : 0xffffffffffffffff);
        memset(v9, 0, v11);
        v12 = (void *)v1->f0x0_64;
        if (v6 != 0) {
            v13 = 0;
            do {
                v14 = ((struct s_1441a9990_34 *)(*(ptr_u *)(((char *)(v12)) + (v13 << 3))));
                while (v14 != NULL) {
                    v15 = (struct s_1441a9990_34 *)v14->f0x10_64;
                    v16 = ((char *)(v9)) + ((v14->f0x0_64 % (uint32_t)v10) << 3);
                    v14->f0x10_64 = *(uint64_u *)v16;
                    *(ptr_u *)v16 = v14;
                    v14 = v15;
                }
                v13 = v13 + 1;
            } while (v13 != v6);
        }
        v1->f0x8_32 = v10;
        if (v12 == NULL) {
            v17 = v10;
        } else {
            sub_144d9c130(((uint64_t)(v12)));
            v17 = v1->f0x8_32;
        }
        v1->f0x0_64 = (uint64_t)v9;
        v6 = v17;
    }
    v18 = (v2 % v6) << 3;
    v19 = *(uint64_u *)(((char *)(v9)) + v18);
    v20 = (struct s_1441a9990_35 *)sub_144f97130(24);
    if (v20 != NULL) {
        v20->f0x0_64 = v2;
        v20->f0x8_64 = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
            v20->f0xc_32 = 0;
        }
        v20->f0x10_64 = v19;
        v9 = (void *)v1->f0x0_64;
    }
    *(ptr_u *)(((char *)(v9)) + v18) = v20;
    v21 = (struct s_1441a9990_33 *)this->f0x8_64;
    v22 = v21->f0x8_32;
    if (v22 == 0) {
        v23 = 0;
    } else {
        v24 = ((struct s_1441a9990_38 *)(*(ptr_u *)(v21->f0x0_64 + ((v2 % v22) << 3))));
        if (v24 == NULL) {
            return 0;
        }
        while (v2 != v24->f0x0_64) {
            v24 = (struct s_1441a9990_38 *)v24->f0x10_64;
            if (v24 == NULL) {
                return 0;
            }
        }
        v23 = (uint64_t)v24 + 8;
    }
    return v23;
}

struct class_14659e650 *sub_1441a9b90(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146cb1050));
}

void sub_1441a9ba0(uint64_t a1, struct s_1441a9ba0_1 *a2)
{
    struct s_1420b5670_0 *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (struct s_1420b5670_0 *)a2->f0x8_64;
    v2 = a2->f0x4_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 80;
        do {
            sub_1420b5670(v1);
            v1 = ((struct s_1420b5670_0 *)(((char *)((void *)v1)) + 80));
            v3 = v3 - 80;
        } while (v3 != 0);
        v1 = (struct s_1420b5670_0 *)a2->f0x8_64;
    }
    a2->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a2->f0x0_32 = 0;
    a2->f0x8_64 = 0;
    return;
}

struct class_14659e650 *sub_1441a9c00(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146cb0f58));
}

struct s_1441a9c60_0 *sub_1441a9c10(void)
{
    struct s_1441a9c60_0 *v1;

    v1 = (struct s_1441a9c60_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 16);
    if (v1 != NULL) {
        sub_1441a9c60(v1);
    }
    return v1;
}

void sub_1441a9c40(uint64_t a1, struct s_1441a9c60_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1441a9c60(a2); return;
}

void sub_1441a9c50(uint64_t a1, struct s_1420b5670_0 *a2)
{
    sub_1420b5670(a2); return;
}

struct s_1441a9c60_0 *sub_1441a9c60(struct s_1441a9c60_0 *a1)
{
    *(uint128_t *)a1 = 0;
    a1->f0x10_64 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 32) = 0;
    a1->f0x30_16 = 0;
    a1->f0x32_8 = 1;
    a1->f0x40_64 = 0;
    a1->f0x33_32 = 0;
    a1->f0x36_32 = 0;
    return a1;
}

struct class_14659e650 *sub_1441a9c90(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146cb0c18));
}

struct class_14659e650 *sub_1441a9ca0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146cb0b78));
}

void sub_1441a9cb0(uint64_t a1, struct s_1441a9cb0_1 *a2)
{
    struct s_1441a9d10_0 *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (struct s_1441a9d10_0 *)a2->f0x8_64;
    v2 = a2->f0x4_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 56;
        do {
            sub_1441a9d10(v1);
            v1 = ((struct s_1441a9d10_0 *)(((char *)((void *)v1)) + 56));
            v3 = v3 - 56;
        } while (v3 != 0);
        v1 = (struct s_1441a9d10_0 *)a2->f0x8_64;
    }
    a2->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a2->f0x0_32 = 0;
    a2->f0x8_64 = 0;
    return;
}

void sub_1441a9d10(struct s_1441a9d10_0 *a1)
{
    uint64_t v1, v2, v3;

    v1 = a1->f0x30_64;
    if (v1 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 24);
    }
    a1->f0x24_32 = 0;
    v2 = a1->f0x28_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0x20_32 = 0;
    a1->f0x28_64 = 0;
    a1->f0x14_32 = 0;
    v3 = a1->f0x18_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    a1->f0x10_32 = 0;
    a1->f0x18_64 = 0;
    return;
}

struct class_14659e650 *sub_1441a9d80(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146cb0aa0));
}

void *sub_1441a9d90(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (v1 != NULL) {
        sub_1441a9de0(v1);
    }
    return v1;
}

void sub_1441a9dc0(uint64_t a1, void *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1441a9de0(a2); return;
}

void sub_1441a9dd0(uint64_t a1, struct s_1441a9d10_0 *a2)
{
    sub_1441a9d10(a2); return;
}

void *sub_1441a9de0(void *a1)
{
    *(uint16_u *)a1 = 1;
    *(v256_u *)(((char *)(a1)) + 8) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)(a1)) + 24) = v256(0, 0, 0, 0);
    return a1;
}

struct class_14659e650 *sub_1441a9e00(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146cb0850));
}

struct s_1441a9e50_0 *sub_1441a9e10(void)
{
    struct s_1441a9e50_0 *v1;

    v1 = (struct s_1441a9e50_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        sub_1441a9e50(v1);
    }
    return v1;
}

void sub_1441a9e40(uint64_t a1, struct s_1441a9e50_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1441a9e50(a2); return;
}

struct s_1441a9e50_0 *sub_1441a9e50(struct s_1441a9e50_0 *a1)
{
    a1->f0x10_32 = 0xff000100;
    *(uint128_u *)a1 = 0;
    return a1;
}

struct class_14659e650 *sub_1441a9e70(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146cb0700));
}

struct class_1465b24b0 *sub_1441a9e80(void)
{
    struct class_1465b24b0 *v1;

    v1 = (struct class_1465b24b0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->vt = ((struct class_1465b24b0_vtbl *)((void *)&g_1465b24b0));
        *(uint128_u *)(((char *)((void *)v1)) + 8) = 0;
    }
    return v1;
}

int8_t class_1465b24b0__vf0(uint64_t a1, uint32_t a2)
{
    return (a2 == 0x1b586d04) | (a2 == 0x1ded48c7);
}

void *class_1465b24b0__vf1(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x1ded48c7;
    return a2;
}

struct class_14659e650 *class_1465b24b0__vf5(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146cb0660));
}

struct class_1465ed910 *sub_1441a9ef0(void)
{
    struct class_1465ed910 *v1;

    v1 = (struct class_1465ed910 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->vt = ((struct class_1465ed910_vtbl *)((void *)&g_1465ed910));
        *(uint128_u *)(((char *)((void *)v1)) + 8) = 0;
    }
    return v1;
}

struct class_14659e650 *sub_1441a9f20(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146cb04f0));
}

struct s_1441a9f30_16 *sub_1441a9f30(void)
{
    struct s_1441a9f30_16 *v1;

    v1 = (struct s_1441a9f30_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 16);
    if (v1 == NULL) {
        return v1;
    }
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)v1)) + 32) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)v1)) + 40) = 0x3f8000003f800000;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        v1->f0x30_32 = 0;
    }
    v1->f0x34_32 = 0;
    return v1;
}

void sub_1441a9fb0(uint64_t a1, struct s_1441a9fb0_1 *a2)
{
    if (a2 == NULL) {
        return;
    }
    *(v256_u *)a2 = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)a2)) + 32) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)a2)) + 40) = 0x3f8000003f800000;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a2->f0x30_32 = 0;
    }
    a2->f0x34_32 = 0;
    return;
}

struct class_14659e650 *sub_1441aa020(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146cb03a0));
}

void sub_1441aa030(uint64_t a1, struct s_1441aa030_1 *a2)
{
    struct s_1407b3230_0 *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (struct s_1407b3230_0 *)a2->f0x10_64;
    v2 = a2->f0xc_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 6;
        do {
            sub_1407b3230(v1);
            v1 = ((struct s_1407b3230_0 *)(((char *)((void *)v1)) + 64));
            v3 = v3 - 64;
        } while (v3 != 0);
        v1 = (struct s_1407b3230_0 *)a2->f0x10_64;
    }
    a2->f0xc_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a2->f0x8_32 = 0;
    a2->f0x10_64 = 0;
    return;
}

struct class_14659e650 *sub_1441aa090(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146cb0290));
}

struct s_141031d30_0 *sub_1441aa0a0(void)
{
    struct s_141031d30_0 *v1;

    v1 = (struct s_141031d30_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 16);
    if (v1 != NULL) {
        sub_141031d30(v1);
    }
    return v1;
}

void sub_1441aa0d0(uint64_t a1, struct s_1407b3230_0 *a2)
{
    sub_1407b3230(a2); return;
}

struct class_14659e650 *sub_1441aa0e0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146cb0068));
}

void sub_1441aa0f0(uint64_t a1, struct s_1441aa0f0_1 *a2)
{
    if (a2 == NULL) {
        return;
    }
    a2->f0x0_32 = 0;
    a2->f0x30_8 = 0;
    *(v256_u *)(((char *)((void *)a2)) + 16) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)a2)) + 64) = 0;
    *(uint64_u *)(((char *)((void *)a2)) + 72) = 0x3e800000;
    *(uint64_u *)(((char *)((void *)a2)) + 80) = 0;
    *(uint64_u *)(((char *)((void *)a2)) + 88) = 0xbf000000;
    a2->f0x60_32 = 0x3d4ccccd;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint128_u *)(((char *)((void *)a2)) + 104) = 0;
    }
    return;
}

struct class_14659e650 *sub_1441aa180(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146cafe98));
}

uint128_t sub_1441aa190(uint128_t a1, void *a2)
{
    if (a2 != NULL) {
        *(uint64_u *)a2 = 0xff7fffffff7fffff;
        *(uint64_u *)(((char *)(a2)) + 8) = 0xff7fffffff7fffff;
        *(uint64_u *)(((char *)(a2)) + 16) = 0x7f7fffff7f7fffff;
        *(uint64_u *)(((char *)(a2)) + 24) = 0x7f7fffff7f7fffff;
        *(uint64_u *)(((char *)(a2)) + 32) = 0xc3340000c3340000;
        *(uint64_u *)(((char *)(a2)) + 40) = 0xc3340000c3340000;
        *(uint64_u *)(((char *)(a2)) + 48) = 0x4334000043340000;
        *(uint64_u *)(((char *)(a2)) + 56) = 0x4334000043340000;
        *(uint64_u *)(((char *)(a2)) + 64) = 0x3c23d70a3c23d70a;
        *(uint64_u *)(((char *)(a2)) + 72) = 0x3c23d70a3c23d70a;
        *(uint64_u *)(((char *)(a2)) + 80) = 0x447a0000447a0000;
        *(uint64_u *)(((char *)(a2)) + 88) = 0x447a0000447a0000;
        a1 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
    }
    return a1;
}

void *class_1465ed910::sub_1441aa1f0(uint32_t a2)
{
    void *v1, *v8, *v12, *v13, *v18;
    uint32_t v2, v5, v7;
    uint64_t v3, v4, v9, v10, v11, v15, v16, v17;
    struct s_1441aa1f0_34 *v6;
    v256_t v14;

    sub_140004b40(((struct s_140004b40_0 *)(&g_149ab0750)));
    v1 = (void *)sub_140e3aa60(this, a2);
    if (v1 != NULL) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149ab0750)));
        return v1;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = this->f0xc_32;
    if (__builtin_expect(!!(v2 != this->f0x8_32), 0)) {
        v3 = v2;
        v4 = this->f0x10_64;
    } else {
        v5 = (v2 > 1 ? v2 >> 1 : 1) + v2;
        v6 = ((struct s_140003fc0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        v4 = sub_144d9c140(16, (uint64_t)v5 << 6);
        v7 = this->f0xc_32;
        if (v7 != 0) {
            v8 = ((char *)((void *)v6)) + 5192;
            v9 = (uint64_t)v7 << 6;
            v10 = this->f0x10_64 + 52;
            v11 = 0;
            for (;;) {
                v12 = (void *)(v4 + v11);
                if (v12 != NULL) {
                    v13 = (void *)(v10 + v11);
                    v14 = *(v256_u *)(((char *)(v13)) - 52);
                    *(v256_u *)(((char *)(v12)) + 16) = *(v256_u *)(((char *)(v13)) - 36);
                    *(v256_u *)v12 = v14;
                    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                        sub_1455db994();
                    }
                    if (__builtin_expect(!!(*(uint64_u *)v8 == 0), 0)) {
                        *(uint32_u *)(((char *)(v12)) + 48) = 0;
                    }
                    *(uint32_u *)(((char *)(v12)) + 48) = *(uint32_u *)(((char *)(v13)) - 4);
                    *(uint32_u *)(((char *)(v12)) + 52) = *(uint32_u *)v13;
                }
                v11 = v11 + 64;
                if (v9 == v11) break;
            }
        }
        v15 = this->f0x10_64;
        if (v15 != 0) {
            sub_144d9c130(v15);
        }
        this->f0x10_64 = v4;
        this->f0x8_32 = v5;
        v3 = this->f0xc_32;
    }
    this->f0xc_32 = v3 + 1;
    v16 = (uint32_t)v3;
    if (__builtin_expect(!!(v4 == 0), 0)) {
        v17 = 0;
    } else {
        v18 = (void *)(v4 + (v16 << 6));
        *(v256_u *)v18 = v256(0, 0, 0, 0);
        *(uint64_u *)(((char *)(v18)) + 32) = 0x3f8000003f800000;
        *(uint64_u *)(((char *)(v18)) + 40) = 0x3f8000003f800000;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        *(uint32_u *)(((char *)(v18)) + 48) = 0;
        *(uint32_u *)(((char *)(v18)) + 52) = a2;
        v16 = this->f0xc_32 - 1;
        v17 = this->f0x10_64;
    }
    v1 = (void *)((v16 << 6) + v17);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149ab0750)));
    return v1;
}

void sub_1441aa3e0(void)
{
    struct s_1421b9400_0 *v1;
    struct s_1421b9400_0 *v2;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499fee20));
    if (v1 != NULL) {
        sub_1421b9400(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 56);
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab731d8));
    *(uint64_u *)&g_1499fee20 = 0;
    if (v2 != NULL) {
        sub_1421b9400(v2);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 56);
    }
    *(uint64_u *)&g_14ab731d8 = 0;
    return;
}

void *sub_1441aa450(void)
{
    struct s_1441aa450_32 *v1;
    uint64_t v2, v4, v5, v6, v9;
    void *v3, *v10;
    bool v7, v11;
    uint32_t v8;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab731d8));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) {
            v3 = NULL;
            break;
        }
        v4 = (uint64_t)(uint32_t)v2 << 2;
        v5 = (*(uint32_u *)(v1->f0x28_64 + v4) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v6 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v5);
        v7 = v2 == v6;
        if (v2 == v6) {
            v8 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v9 = v1->f0x28_64 + v4;
            *(uint32_u *)v9 = *(uint32_u *)v9 | v1->f0x30_32;
            v10 = (void *)v1->f0x0_64;
            v3 = ((char *)(v10)) + v1->f0x8_32 * (uint32_t)v2;
            v11 = v10 == NULL;
            if (__builtin_expect(!!(v11 || v1->f0x18_64 == 0), 0)) {
                if (v11) {
                    v3 = NULL;
                    break;
                }
            } else {
                sub_14004c030(v1, v3);
            }
            ((struct class_14633ab50 *)((struct class_14633ab50 *)v3))->ctor();
            return v3;
        }
        v2 = v7 ? v2 : v6;
    }
    return v3;
}

int8_t sub_1441aa4f0(uint32_t a1)
{
    uint32_t v1, v3, v5, v6, v9, v11, v12, v13;
    void *v2, *v7, *v10;
    uint128_t v4, v8;

    v1 = *(uint32_u *)&g_1499fee28;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_1499fee30;
    v3 = v1 - 1;
    v4 = (uint8_t)a1 & 0x7f;
    v5 = a1 >> 7;
    for (;;) {
        v6 = v5 & v3;
        v7 = ((char *)(v2)) + (uint64_t)v6 * 400;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (__builtin_expect(!!(v9 != 0), 0)) {
            v10 = ((char *)(v7)) + 16;
            v11 = (uint16_t)v9;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(((char *)(v10)) + (uint64_t)v12 * 24) == a1) {
                    return (v12 | (v6 << 4)) != -1;
                }
                v13 = (v11 - 1) & v11;
                v11 = v13;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    return 0;
}

void sub_1441aa580(void *a1, uint32_t a2, uint64_t a3, uint64_t a4)
{
    sub_1402d9100(((struct s_140003c80_0 *)(((char *)(a1)) + 24)), a2, 7, (a4 & 0xffffffffffffff00) | 1, 0xffff);
    return;
}

int8_t sub_1441aa5b0(uint64_t a1)
{
    uint32_t v1, v3, v5, v6, v9, v11, v12, v13, v16;
    void *v2, *v7, *v10;
    uint128_t v4, v8;
    uint64_t v14;
    uint8_t v15;

    v1 = *(uint32_u *)&g_1499fee28;
    if (v1 == 0) {
        return 0 & (uint8_t)a1;
    }
    v2 = *(ptr_u *)&g_1499fee30;
    v3 = v1 - 1;
    v4 = (uint8_t)a1 & 0x7f;
    v5 = (uint32_t)a1 >> 7;
    for (;;) {
        v6 = v5 & v3;
        v7 = ((char *)(v2)) + (uint64_t)v6 * 400;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = ((char *)(v7)) + 16;
            v11 = (uint16_t)v9;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(((char *)(v10)) + (uint64_t)v12 * 24) != (uint32_t)a1) goto continue_1441aa61c;
                v13 = (v6 << 4) | v12;
                if (v13 == -1) {
                    return 0 & (uint8_t)a1;
                }
                v14 = sub_14526ac00(((struct s_140003c10_0 *)(*(uint64_u *)(((char *)(v2)) + (uint64_t)(v13 >> 4) * 400 + (uint64_t)(v12 & 0xf) * 24 + 24))));
                v15 = 1;
                a1 = (uint32_t)v14;
                return v15 & (uint8_t)a1;
            continue_1441aa61c:
                v16 = (v11 - 1) & v11;
                v11 = v16;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    return 0 & (uint8_t)a1;
}
