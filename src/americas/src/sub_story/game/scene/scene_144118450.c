#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144118450.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/task/ai_1402b1d20.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/script/script_1409cb220.h"
#include "americas/src/sub_story/game/audio/audio_140d7fb60.h"
#include "americas/src/sub_story/game/peds/peds_140dd4cc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1412b3860.h"
#include "americas/src/sub_story/game/peds/peds_1419b8f60.h"
#include "americas/src/sub_story/game/physics/physics_14210f780.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/peds/peds_144edcc30.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/physics/physics_144fcadf0.h"

void sub_144118450(void *a1, uint32_t a2)
{
    sub_144118460((uint8_t)a2, a1 + 248); return;
}

int8_t sub_144118460(uint64_t a1, void *a2)
{
    int8_t v1, v2, v3, v4;

    v1 = *(uint8_t *)a2;
    v2 = v1;
    if ((uint8_t)a1 == 0) {
        if (v1 == 0) {
            return v2;
        }
        v3 = 255;
    } else {
        if (v1 == 255) {
            return v2;
        }
        v3 = 1;
    }
    v4 = v1 + v3;
    *(uint8_t *)a2 = v4;
    return v4;
}

int8_t sub_144118480(void *a1, uint32_t a2)
{
    return sub_144118460((uint8_t)a2, a1 + 249);
}

void sub_1441184c0(struct s_1441184c0_0 *a1, uint8_t a2)
{
    uint8_t v1, v2;

    if (__builtin_expect(!!(a2 == 0), 0)) {
        v1 = atomic_and8((uint64_t)&a1->f0x108_8, 247);
    } else {
        v2 = atomic_or8((uint64_t)&a1->f0x108_8, 8);
    }
    a1->f0x104_32 = *(uint32_u *)&g_14abbef44;
    return;
}

int32_t sub_1441184f0(struct s_1441184f0_0 *a1)
{
    uint32_t v1;

    if (a1->f0xfc_32 != *(uint32_u *)&g_14abbef44) {
        v1 = 0xffffffff;
    } else {
        v1 = (uint32_t)a1->f0x108_8 & 1;
    }
    return v1;
}

int32_t sub_144118510(struct s_144118510_0 *a1)
{
    uint32_t v1;

    if (__builtin_expect(!!(a1->f0x100_32 == *(uint32_u *)&g_14abbef44), 0)) {
        v1 = (uint32_t)(a1->f0x108_8 >> 1) & 1;
    } else {
        v1 = 0xffffffff;
    }
    return v1;
}

int32_t sub_144118540(struct s_144118540_0 *a1)
{
    uint32_t v1;

    if (__builtin_expect(!!(a1->f0x104_32 == *(uint32_u *)&g_14abbef44), 0)) {
        v1 = (uint32_t)(a1->f0x108_8 >> 3) & 1;
    } else {
        v1 = 0xffffffff;
    }
    return v1;
}

int32_t sub_144118570(struct s_144118570_0 *a1, struct s_144118570_1 *a2)
{
    struct s_144118570_32 *v1;

    if (a2 == NULL) {
        return 0;
    }
    v1 = (struct s_144118570_32 *)sub_144edcc30(a2, 0);
    if (v1 == NULL) {
        return 0;
    }
    if ((*(uint8_t *)(v1->f0x10_64 + 866) & 0x20) != 0) {
        if ((uint8_t)sub_144da28f0(a2->f0x9c_32) != 0) {
            if ((a1->f0x12_8 & 0x40) != 0) {
                return 1;
            }
        }
    }
    return 0;
}

uint64_t sub_1441185d0(struct s_1409cc340_0 *a1, void *a2)
{
    struct s_1441185d0_32 *v1;
    void *v2, *v5;
    struct s_1441185d0_33 *v3;
    uint32_t v4;
    uint64_t v6, v7, v9;
    struct s_1441185d0_34 *v8;
    uint128_t local_58;

    v1 = (struct s_1441185d0_32 *)sub_1409cc340(a1);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = (void *)sub_144ef6280(v1->f0x9c_32);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    if ((*(uint8_t *)(v2 + 37) & 8) == 0 && (*(uint8_t *)(v2 + 177) & 8) == 0) {
        return (uint64_t)v2;
    }
    v3 = *(ptr_u *)&g_149e44ec8;
    v4 = v3->f0x4_32;
    if (v4 == 0) {
        return (uint64_t)v3;
    }
    v5 = (void *)v3->f0x8_64;
    v6 = (uint64_t)v4 << 3;
    v7 = 0;
    do {
        v8 = *(ptr_u *)(v5 + v7);
        v9 = sub_144fcadf0(v8->f0x44_32, v8->f0x48_64, v1);
        if (__builtin_expect(!!((uint8_t)v9 != 0 && (v8->f0x2a2_8 & 4) != 0), 1)) {
            v9 = sub_14210f780(v8, &local_58, 0x100003f000000);
            *(uint128_t *)a2 = local_58;
        }
        v7 = v7 + 8;
    } while (v6 != v7);
    return v9;
}

void sub_1441186a0(struct s_1441186a0_0 *a1, struct s_1441186a0_1 *a2)
{
    uint128_t v1;
    int64_t v2, v3, v4;

    v1 = *(uint128_t *)a2;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v1, 0)) & 7) != 0) {
        v2 = sub_1412b3d10(a1->f0x9c_32);
        if (v2 != 0) {
            v3 = v1;
            v4 = (uint64_t)(v1 >> 64);
            *(uint128_t *)(v2 + 96) = v_shuffle64x2((uint128_t)v3, (uint128_t)v4, 0, 2);
            return;
        }
        sub_14052a0c0(*(uint64_u *)&g_14ab56e30, a1, a1->f0xc0_16, 59, 1, 1, 1, 1, 5);
    }
    v2 = sub_1412b3d10(a1->f0x9c_32);
    if (v2 == 0) {
        return;
    }
    v3 = a2->f0x0_64;
    v4 = a2->f0x8_64;
    *(uint128_t *)(v2 + 96) = v_shuffle64x2((uint128_t)v3, (uint128_t)v4, 0, 2);
    return;
}

void sub_144118760(struct s_144118760_0 *a1, struct s_144118760_1 *a2)
{
    uint128_t v1;
    int64_t v2, v3, v4;

    v1 = *(uint128_t *)a2;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v1, 0)) & 7) != 0) {
        v2 = sub_1412b3d10(a1->f0x9c_32);
        if (v2 != 0) {
            v3 = v1;
            v4 = (uint64_t)(v1 >> 64);
            *(uint128_t *)(v2 + 112) = v_shuffle64x2((uint128_t)v3, (uint128_t)v4, 0, 2);
            return;
        }
        sub_14052a0c0(*(uint64_u *)&g_14ab56e30, a1, a1->f0xc0_16, 59, 1, 1, 1, 1, 5);
    }
    v2 = sub_1412b3d10(a1->f0x9c_32);
    if (v2 == 0) {
        return;
    }
    v3 = a2->f0x0_64;
    v4 = a2->f0x8_64;
    *(uint128_t *)(v2 + 112) = v_shuffle64x2((uint128_t)v3, (uint128_t)v4, 0, 2);
    return;
}

int8_t sub_144118820(uint32_t a1)
{
    struct s_144118820_32 *v1;

    v1 = (struct s_144118820_32 *)sub_144fa0d70(a1);
    if (v1 != NULL) {
        if ((v1->f0x13_8 & 8) != 0) {
            return 1;
        }
    }
    return 0;
}

void sub_144118840(struct s_144118840_0 *a1, uint32_t a2)
{
    struct s_144118840_32 *v1;

    v1 = (struct s_144118840_32 *)sub_1412b3d10(a1->f0x9c_32);
    if (v1 == NULL) {
        sub_14052a0c0(*(uint64_u *)&g_14ab56e30, a1, a1->f0xc0_16, 59, 1, 1, 1, 1, 5);
        v1 = (struct s_144118840_32 *)sub_1412b3d10(a1->f0x9c_32);
        if (v1 == NULL) {
            return;
        }
    }
    v1->f0xf0_32 = a2;
    return;
}

void sub_1441188b0(struct s_1441188b0_0 *a1)
{
    struct s_1441188b0_32 *v1;

    v1 = (struct s_1441188b0_32 *)sub_1412b3d10(a1->f0x9c_32);
    if (v1 != NULL) {
        v1->f0xf0_32 = 3;
    }
    return;
}

int32_t sub_1441188e0(struct s_1441188e0_0 *a1, struct s_140dd5c00_1 *a2)
{
    uint32_t v1;
    struct s_140dd5c00_0 *v2;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v2 = (struct s_140dd5c00_0 *)sub_144fa0d70(a1->f0x9c_32);
        if (v2 != NULL) {
            return sub_140dd5c00(v2, a2);
        }
        v1 = ((uint64_t)v2 & 0xffffffffffffff00) | (uint8_t)((a1->f0x30_8 & 0xfe) == 2);
    }
    return v1;
}

int32_t sub_144118930(struct s_144118930_0 *a1)
{
    struct s_144118930_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_144118930_32 *)sub_144fa0d70(a1->f0x9c_32);
        if (v1 != NULL) {
            return sub_1419b96f0(v1->f0x10_32);
        }
    }
    return 0;
}

void sub_144118960(struct s_1412b3c60_0 *a1, uint32_t a2)
{
    sub_1412b3c60(a1, a2, 11, 0); return;
}

void sub_144118970(struct s_1412b3c60_0 *a1, uint32_t a2)
{
    sub_1412b3c60(a1, a2, 9, 0); return;
}

void sub_144118980(struct s_1412b3c60_0 *a1, uint32_t a2)
{
    sub_1412b3c60(a1, a2, 22, 0); return;
}

void sub_144118990(struct s_144118990_0 *a1, uint32_t a2)
{
    void *v1;

    if (a1 != NULL) {
        v1 = (void *)sub_1412b3d10(a1->f0x9c_32);
        if (v1 != NULL) {
            sub_144118450(v1, a2); return;
        }
    }
    return;
}

void sub_1441189d0(struct s_1441189d0_0 *a1, uint32_t a2)
{
    void *v1;

    if (a1 != NULL) {
        v1 = (void *)sub_1412b3d10(a1->f0x9c_32);
        if (v1 != NULL) {
            sub_144118480(v1, a2); return;
        }
    }
    return;
}
