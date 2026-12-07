#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14405ded0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/audio/audio_14004bc60.h"
#include "americas/src/sub_story/game/audio/audio_140058f30.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/audio/audio_140087040.h"
#include "americas/src/sub_story/game/network/network_1400f8e20.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140115ab0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/peds/peds_14019ae30.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/physics/physics_140293fd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140309840.h"
#include "americas/src/sub_story/game/network/network_1403155a0.h"
#include "americas/src/sub_story/game/physics/physics_1403412a0.h"
#include "americas/src/sub_story/game/animation/animation_14036e810.h"
#include "americas/src/sub_story/game/stats/stats_1404e6030.h"
#include "americas/src/sub_story/game/stats/stats_1404e60b0.h"
#include "americas/src/sub_story/game/audio/audio_1406068d0.h"
#include "americas/src/sub_story/game/script/script_140650680.h"
#include "americas/src/sub_story/game/renderer/renderer_1406ec9c0.h"
#include "americas/src/sub_story/game/physics/physics_14074c9c0.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/physics/physics_140930510.h"
#include "americas/src/sub_story/game/audio/audio_140930550.h"
#include "americas/src/sub_story/game/system/system_140930680.h"
#include "americas/src/sub_story/game/audio/audio_140930820.h"
#include "americas/src/sub_story/game/peds/FacialFilter.h"
#include "americas/src/sub_story/game/physics/physics_140bf5f00.h"
#include "americas/src/sub_story/game/physics/physics_140bf6040.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/audio/audio_1411a1c30.h"
#include "americas/src/sub_story/game/audio/audio_1411a28e0.h"
#include "americas/src/sub_story/game/audio/audio_1411a2920.h"
#include "americas/src/sub_story/game/audio/audio_1411a2930.h"
#include "americas/src/sub_story/game/audio/audio_1411b29b0.h"
#include "americas/src/sub_story/game/network/network_1412db420.h"
#include "americas/src/sub_story/game/script/script_1418ac010.h"
#include "americas/src/sub_story/game/renderer/renderer_1418fb9c0.h"
#include "americas/src/sub_story/game/stats/stats_1420ac330.h"
#include "americas/src/sub_story/game/audio/audio_1420ac440.h"
#include "americas/src/sub_story/game/physics/physics_1420ac540.h"
#include "americas/src/sub_story/game/physics/physics_14405dd00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144da8040.h"
#include "americas/src/sub_story/game/system/system_144da9e60.h"
#include "americas/src/sub_story/game/system/system_144e3f0d0.h"
#include "americas/src/sub_story/game/animation/animation_144e4f060.h"
#include "americas/src/sub_story/game/peds/peds_144ed8b80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144f9f910.h"
#include "americas/src/sub_story/game/task/ai_144f9f930.h"
#include "americas/src/sub_story/game/scene/scene_144fb1080.h"
#include "americas/src/sub_story/game/camera/camera_1451d2d60.h"
#include "americas/src/sub_story/game/system/system_1451f7910.h"
#include "americas/src/sub_story/game/renderer/renderer_145335a30.h"
#include "americas/src/sub_story/game/renderer/renderer_145338110.h"
#include "americas/src/sub_story/game/streaming/streaming_14541efe0.h"
#include "americas/src/sub_story/game/audio/audio_145493220.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_1456c4bd0.h"
#include "americas/src/sub_story/game/frontend/frontend_145a501e0.h"

uint64_t class_14659ea00::vf5(struct s_14405edf0_32 *a2)
{
    return ((uint64_t)(sub_14405df30(((struct s_14074c9e0_0 *)(((char *)((void *)this)) + 40)), a2)));
}

int32_t sub_14405dee0(struct s_14405dee0_0 *a1)
{
    return *(uint32_u *)(a1->f0x28_64 + 4);
}

struct s_14405def0_16 *sub_14405def0(struct s_14405def0_0 *a1, uint32_t a2)
{
    struct s_14405def0_16 *v1;

    v1 = (struct s_14405def0_16 *)a1->f0x28_64;
    v1->f0x4_32 = a2;
    return v1;
}

int32_t sub_14405df00(struct s_14405df00_0 *a1)
{
    return *(uint32_u *)a1->f0x28_64;
}

uint64_t class_14659ea00::vf9(int32_t a2)
{
    return sub_1411a28e0(((struct s_14074c9e0_0 *)(((char *)((void *)this)) + 40)), (uint32_t)a2);
}

uint64_t sub_14405df20(struct s_14405df20_0 *a1)
{
    return a1->f0x30_32 * (uint64_t)*(uint32_u *)a1->f0x28_64;
}

void *sub_14405df30(struct s_14405df30_0 *a1, struct s_145493240_0 *a2)
{
    struct s_14405df30_32 *v1;
    void *v2, *v6, *v13;
    uint64_t v3, v5, v16;
    uint128_t v4, v7;
    uint32_t v8, v9, v17;
    struct s_14405df30_33 *v10;
    struct s_145493240_0 *v11;
    struct s_14405df30_34 *v12;
    uint8_t v14, v15;
    uint64_t local_68;

    v1 = (struct s_14405df30_32 *)a1->f0x0_64;
    if (v1->f0x4_32 == 0) {
        return NULL;
    }
    v2 = *(ptr_u *)(*(uint64_u *)a1->f0x10_64 + 8);
    v3 = sub_145493220(*(uint8_t *)(((char *)(v2)) + 28), *(uint8_t *)(((char *)(v2)) + 29), a2);
    v4 = (uint8_t)v3 & 0x7f;
    v5 = (uint32_t)(v3 >> 7) & (v1->f0x0_32 - 1);
    for (;;) {
        v6 = (void *)sub_1411a2920(((void *)(v1->f0x8_64)), a1->f0x8_32, v5);
        v7 = *(uint128_t *)v6;
        local_68 = (uint64_t)v6;
        v8 = movemask8x16(v_eq8x16(v7, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (__builtin_expect(!!(v8 != 0), 1)) {
            v9 = (uint16_t)v8;
            do {
                v10 = (struct s_14405df30_33 *)a1->f0x10_64;
                v11 = (struct s_145493240_0 *)sub_1411a2930(v10->f0x8_64, v6, ctz32(v9));
                v12 = (struct s_14405df30_34 *)v10->f0x0_64;
                v13 = (void *)v12->f0x8_64;
                v14 = *(uint8_t *)(((char *)(v13)) + 28);
                v15 = *(uint8_t *)(((char *)(v13)) + 29);
                v16 = sub_145493220(v14, v15, v11);
                if (v16 == sub_145493220(v14, v15, a2)) {
                    if ((uint8_t)sub_140bf6040(v12, a2, v11) != 0) {
                        return (void *)v11;
                    }
                }
                v17 = (v9 - 1) & v9;
                v9 = v17;
            } while (v9 != 0);
            v7 = *(uint128_t *)v6;
        }
        if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) break;
        v1 = (struct s_14405df30_32 *)a1->f0x0_64;
        v5 = ((uint32_t)v5 + 1) & (v1->f0x0_32 - 1);
    }
    return NULL;
}

void *sub_14405e070(struct s_14405e070_0 *a1, void *a2)
{
    if (a2 == NULL) {
        return NULL;
    }
    return ((char *)(a2)) + a1->f0x10_64;
}

uint64_t sub_14405e080(struct s_14405e080_0 *a1, void *a2)
{
    return sub_14405e090(a1, ((uint64_t)(((char *)(a2)) + *(uint64_u *)(a1->f0x8_64 + 16))));
}

uint64_t sub_14405e090(struct s_14405e090_0 *a1, uint64_t a2)
{
    uint32_t v1;
    void *v2;

    v1 = (uint32_t)sub_14083e670(*(uint8_t *)(a1->f0x8_64 + 29));
    if (v1 == 1) {
        v2 = (void *)sub_144f97130(80);
        if (v2 != NULL) {
            *(ptr_u *)v2 = (void *)&g_1465a1930;
            ((struct class_14659ea00 *)((struct class_14659ea00 *)((uint64_t)v2 + 8)))->ctor(a1, ((void *)(a2)));
            *(uint32_u *)(((char *)(v2)) + 72) = 0xffffffff;
            ((struct class_1465a1930 *)((struct class_1465a1930 *)v2))->vf1();
            return (uint64_t)v2;
        }
    } else if (v1 == 0) {
        v2 = (void *)sub_144f97130(72);
        if (v2 != NULL) {
            *(ptr_u *)v2 = (void *)&g_1465a1900;
            ((struct class_14659e9a0 *)((struct class_14659e9a0 *)((uint64_t)v2 + 8)))->ctor(a1, ((void *)(a2)));
            *(uint32_u *)(((char *)(v2)) + 64) = 0xffffffff;
            ((struct class_1465a1900 *)((struct class_1465a1900 *)v2))->vf1();
            return (uint64_t)v2;
        }
    }
    return 0;
}

void class_14659e8d0::vf2(int32_t a2)
{
    sub_1420ac540(this, (uint32_t)a2); return;
}

int8_t class_14659e8d0::vf6(struct s_14405edf0_32 *a2)
{
    return sub_14405e1b0(((struct s_14074c9e0_0 *)(((char *)((void *)this)) + 40)), a2);
}

uint64_t class_14659e8d0::vf7(struct s_14405edf0_32 *a2)
{
    uint64_t v1;

    v1 = ((uint64_t)(sub_140bf5f00(((struct s_14074c9e0_0 *)(((char *)((void *)this)) + 40)), a2)));
    return v1 != 0 ? this->f0x20_64 + v1 : v1;
}

uint64_t class_14659e8d0::vf8(struct s_14405edf0_32 *a2)
{
    return ((uint64_t)(sub_140bf5f00(((struct s_14074c9e0_0 *)(((char *)((void *)this)) + 40)), a2)));
}

uint64_t class_14659e8d0::vf12(int32_t a2)
{
    return sub_144e3f0d0(((struct s_14074c9e0_0 *)(((char *)((void *)this)) + 40)), (uint32_t)a2);
}

int8_t sub_14405e1b0(struct s_14405e1b0_0 *a1, struct s_145493240_0 *a2)
{
    void *v1, *v14, *v28, *v29;
    uint32_t v2;
    struct s_14405e1b0_33 *v3;
    uint64_t v4, v5, v6, v12, v17, v19, v20, v22, v26, v27, v30, v32;
    uint128_t v7, v24;
    uint32_t v8, v9, v11, v13, v21, v25;
    struct s_14405e1b0_32 *v10;
    uint8_t v15, v16, v23, v31;
    struct s_145493240_0 *v18;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;

    v1 = (void *)sub_140bf5f00(a1, a2);
    if (v1 == NULL) {
        return v1 != NULL;
    }
    sub_140930820(((struct s_14074c9e0_33 *)(a1->f0x10_64)), v1);
    v2 = (uint32_t)sub_14405e450(a1, ((uint32_t)(v1)));
    v3 = (struct s_14405e1b0_33 *)a1->f0x0_64;
    local_68 = (uint64_t)a1;
    v4 = (uint64_t)v2 >> 4;
    local_70 = v4;
    v5 = (uint32_t)v2 & 0xf;
    v6 = v4;
    for (;;) {
        v7 = *(uint128_t *)sub_144da9e60(((void *)(v3->f0x8_64)), a1->f0x8_32, (uint32_t)v4);
        v8 = movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0));
        v9 = v8 == 0 ? 16 : ctz32(v8);
        if (__builtin_expect(!!(v4 != v6), 1)) {
            if (v9 == 0) break;
            v10 = (struct s_14405e1b0_32 *)a1->f0x10_64;
            v11 = v3->f0x0_32;
            local_60 = v4;
            v12 = (uint32_t)v4 << 4;
            local_58 = v5;
            v13 = v11 - 1;
            v14 = *(ptr_u *)(v10->f0x0_64 + 8);
            v15 = *(uint8_t *)(((char *)(v14)) + 28);
            v16 = *(uint8_t *)(((char *)(v14)) + 29);
            v17 = 0;
            for (;;) {
                v18 = (struct s_145493240_0 *)sub_144e3f0d0(a1, (uint32_t)(v12 + v17));
                v19 = (uint32_t)(sub_145493220(v15, v16, v18) >> 7) & v13;
                if (v6 - v19 + (v6 < v19 ? (uint64_t)v11 : 0) <= (v4 < v19 ? (uint64_t)v11 : 0) + (v4 - v19)) break;
                v17 = v17 + 1;
                if (v9 == v17) {
                    v20 = v9;
                    goto L_b13;
                }
            }
            sub_14405e490(v10, v18, ((void *)(sub_144e3f0d0(a1, (uint32_t)(v5 + ((uint32_t)v6 << 4))))));
            v21 = a1->f0x8_32;
            v22 = *(uint64_u *)(a1->f0x0_64 + 8);
            v23 = *(uint8_t *)(((char *)(sub_144da9e60(((void *)(v22)), v21, (uint32_t)v4))) + v17);
            *(uint8_t *)(((char *)(sub_144da9e60(((void *)(v22)), v21, (uint32_t)v6))) + v5) = v23;
            v24 = *(uint128_t *)sub_144da9e60(((void *)(*(uint64_u *)(a1->f0x0_64 + 8))), a1->f0x8_32, (uint32_t)v4);
            v25 = movemask8x16(v_select8x16(v24, v_neg8x16(v24), v24) & v_ne8x16(v24, 0));
            v20 = v25 == 0 ? 16 : ctz32(v25);
            v5 = v17;
        } else {
            v20 = v9;
        }
        v26 = v20 - 1;
        if (v26 != v5) {
            v27 = v4 << 4;
            v28 = (void *)sub_144e3f0d0(a1, (uint32_t)(v27 + v5));
            v29 = (void *)sub_144e3f0d0(a1, (uint32_t)v27 + (uint32_t)v26);
            sub_14405e490(((struct s_14074c9e0_33 *)(a1->f0x10_64)), v29, v28);
            v30 = ((uint64_t)(sub_144da9e60(((void *)(*(uint64_u *)(a1->f0x0_64 + 8))), a1->f0x8_32, (uint32_t)v4)));
            v31 = *(uint8_t *)(v30 + v26);
            local_70 = v4;
            *(uint8_t *)(v30 + v5) = v31;
            v5 = v26;
            v6 = v4;
        } else {
            local_70 = v4;
            v6 = v4;
        }
    L_b13:
        if ((uint32_t)v20 != 16) break;
        v3 = (struct s_14405e1b0_33 *)a1->f0x0_64;
        v4 = ((uint32_t)v4 + 1) & (v3->f0x0_32 - 1);
    }
    sub_1451f7a40(a1, (uint32_t)v5 + ((uint32_t)v6 << 4));
    v32 = a1->f0x0_64 + 4;
    *(uint32_u *)v32 = *(uint32_u *)v32 - 1;
    return v1 != NULL;
}

int32_t sub_14405e450(struct s_14405e450_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3;

    v1 = a1->f0x8_32;
    v2 = a2 - *(uint32_u *)(a1->f0x0_64 + 8);
    v3 = v2 / v1;
    return (int32_t)(v2 + (uint64_t)-(v1 * v3) - 16) / *(int32_u *)(a1->f0x10_64 + 8) + (v3 << 4);
}

void sub_14405e490(struct s_14405e490_0 *a1, void *a2, void *a3)
{
    sub_14405e4c0(a1->f0x8_64, a2, a3);
    memset(a2, 0, a1->f0x8_64); return;
}

void sub_14405e4c0(uint64_t a1, void *a2, void *a3)
{
    memcpy(a3, a2, a1); return;
}

void class_14659fed0::vf36(uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    struct s_14405e4d0_32 *v1;
    uint64_t v2, v3;

    v1 = ((struct s_1418ac010_32 *)(*(ptr_u *)(a5 + 8)));
    if (__builtin_expect(!!(v1->f0x1d_8 == 3), 0)) {
        v2 = this->f0x8_64 + v1->f0x10_64;
        v3 = *(uint64_u *)v2;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
        *(uint64_u *)v2 = 0;
        *(uint32_u *)(v2 + 8) = 0;
    }
    return;
}

void sub_14405e520(uint64_t a1, void *a2)
{
    uint64_t v1;

    v1 = *(uint64_u *)a2;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)a2 = 0;
    return;
}

uint64_t class_14659fed0__vf40(uint64_t a1, void *a2)
{
    return sub_140c1b970(a2, 0);
}

void class_14659fed0__vf54(uint64_t a1, struct s_14405e560_1 *a2)
{
    uint64_t v1;

    v1 = a2->f0x0_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a2->f0x8_32 = 0;
    a2->f0x0_64 = 0;
    return;
}

void class_14659fed0__vf59(uint64_t a1, void *a2)
{
    uint64_t v1;

    v1 = *(uint64_u *)a2;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 1);
    }
    *(uint64_u *)a2 = 0;
    return;
}

uint64_t class_14659fed0__vf70(uint64_t a1, uint64_t a2, struct s_1411a1ce0_0 *a3)
{
    void *v1;

    v1 = (void *)sub_1411a1ce0(a3, ((void *)(a2)));
    VCALL(v1, 2)(v1);
    return VCALL(v1, 0)(v1, 1);
}

uint128_t sub_14405e5f0(struct s_1404e60b0_3 *a1, struct s_14405e5f0_1 *a2, uint8_t a3)
{
    uint32_t v1;

    v1 = a2->f0x8_32;
    if (((v1 == 0) | (a3 ^ 1)) == 0) {
        sub_1404e60b0(((void *)(a2->f0x0_64)), 0, v1, a1);
    }
    sub_1451d2d60(a1, ((void *)(a2->f0x0_64)));
    *(uint128_u *)a2 = 0;
    return 0;
}

void sub_14405e640(struct s_1404e60b0_3 *a1, struct s_14405e640_1 *a2, uint8_t a3)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v5;

    v1 = a2->f0x4_32;
    if (((v1 == 0) | (a3 ^ 1)) != 0) {
        v2 = v1;
    } else {
        v3 = a2->f0x8_64;
        sub_1404e60b0(((void *)(v3 == 1 ? 0 : (uint64_t)a2 + v3 + 8)), 0, v1, a1);
        v2 = a2->f0x4_32;
    }
    v4 = a2->f0x8_64;
    v5 = v4 != 1 ? (uint64_t)a2 + v4 + 8 : 0;
    ((void (*)(FD_ANYARGS))sub_1451d2d60)(a1, (v2 | a2->f0x0_32) != 0 ? v5 : (v4 != 0 ? v5 : v4), __noarg);
    a2->f0x8_64 = 1;
    a2->f0x0_64 = 0;
    return;
}

uint64_t sub_14405e6c0(struct s_1404e60b0_3 *a1, struct s_14405e6c0_1 *a2, uint32_t a3)
{
    uint32_t v1;
    uint8_t v2;
    uint64_t v3;

    v1 = a2->f0x4_32;
    v2 = (uint8_t)a3 ^ 1;
    if (((v1 == 0) | v2) != 0) {
        v3 = ((uint64_t)a3 & 0xffffffffffffff00) | v2;
    } else {
        v3 = sub_1404e60b0(((char *)((void *)a2)) + 8, 0, v1, a1);
    }
    a2->f0x4_32 = 0;
    return v3;
}

void sub_14405e700(struct s_14405e700_0 *a1, struct s_14405e700_1 *a2, uint64_t a3, uint8_t a4)
{
    void *v1, *v4;
    uint64_t v2, v3;
    struct s_14405e700_35 *v5;

    v1 = (void *)a2->f0x0_64;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = a2->f0x8_32;
    if (v2 == a3) {
        return;
    }
    if (a3 == 0) {
        sub_14405e5f0(a1, a2, (a4 & 4) >> 2); return;
    }
    if (v2 <= a3) {
        if (a2->f0xc_32 < a3) {
            v3 = sub_144fb1080(a1);
            v4 = (void *)sub_1403155a0(a1, *(uint64_u *)(a1->f0x8_64 + 36) * a3, v3);
            if (__builtin_expect(!!(v1 != NULL), 0)) {
                memcpy(v4, v1, a2->f0x8_32 * *(uint64_u *)(a1->f0x8_64 + 36));
                v5 = (struct s_14405e700_35 *)a1->f0x10_64;
                if ((uint8_t)sub_1456c4bd0(((void *)(v5->f0x8_64))) != 0) {
                    sub_14405ec80(((struct class_14659e760 *)(v5)), ((uint64_t)(((char *)(v1)) - (uint64_t)v4)), v4, a2->f0x8_32);
                }
            }
            if ((a4 & 1) != 0) {
                sub_1404e6030(v4, a2->f0x8_32, a3, a1);
            }
            sub_1451d2d60(a1, v1);
            a2->f0x0_64 = (uint64_t)v4;
            a2->f0x8_32 = a3;
            a2->f0xc_32 = a3;
            return;
        }
        if ((a4 & 1) != 0) {
            sub_1404e6030(v1, v2, a3, a1);
        }
    } else if ((a4 & 4) != 0) {
        sub_1404e60b0(v1, a3, v2, a1);
    }
    a2->f0x8_32 = a3;
    return;
}

__regs_t sub_14405e860(struct s_14405e860_0 *a1, void *a2, uint64_t a3, uint64_t a4, uint8_t a5)
{
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbp;
    uint64_t rbx;
    uint8_t v1;
    uint64_t v2, v4, v5, v7, v8, v10, v11, v12, v13, v14, v15, v16, v17, v19, v21, v22, v23, v24, v25,
        v30;
    void *v3, *v9, *v18, *v20, *v26, *v27;
    uint128_t v6;
    struct s_14405e860_34 *v28, *v29;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    v1 = a5;
    local_8 = r15;
    local_10 = r14;
    local_18 = r13;
    local_20 = r12;
    local_28 = rsi;
    local_30 = rdi;
    local_38 = rbp;
    local_40 = rbx;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = (r13 & 0xffffffffffffff00) | v1;
    v3 = *(ptr_u *)(a1->f0x10_64 + 8);
    v4 = sub_14405ec20(*(uint8_t *)(((char *)(v3)) + 28), *(uint8_t *)(((char *)(v3)) + 29));
    v5 = ((uint64_t (*)(FD_ANYARGS))sub_144fb1080)(a1,   &v6);
    if (a3 == 0) {
        v7 = *(uint64_u *)a2;
        if (__builtin_expect(!!(v7 == 0), 0)) {
            return __regs(  v5,   v6);
        }
        if ((v1 & 4) != 0) {
            ((uint64_t (*)(FD_ANYARGS))sub_1404e60b0)(v7, 0, a4, a1,   &v6);
        }
        if (__builtin_expect(!!((uint8_t)v4 == 0), 0)) {
            ((void (*)(FD_ANYARGS))sub_1451d2d60)(a1, *(uint64_u *)a2,   &v6,   &v5);
        } else {
            v8 = v5 - 1;
            if (v8 > 7) {
                if (v5 != 16) {
                    v9 = NULL;
                    *(ptr_u *)a2 = v9;
                    return __regs(  v5,   v6);
                }
                v10 = *(uint64_u *)a2;
                if (v10 == 0) {
                    v9 = NULL;
                    *(ptr_u *)a2 = v9;
                    return __regs(  v5,   v6);
                }
                v11 = v10 - 16;
            } else {
                switch (v8) {
                case 0: case 1: case 3: case 7:
                    v12 = *(uint64_u *)a2;
                    if (v12 == 0) {
                        v5 = (uint64_t)&g_146762688;
                        v9 = NULL;
                        *(ptr_u *)a2 = v9;
                        return __regs(  v5,   v6);
                    }
                    v11 = v12 - 8;
                    break;
                case 2: case 4: case 5: case 6:
                    v9 = NULL;
                    v5 = (uint64_t)&g_146762688;
                    *(ptr_u *)a2 = v9;
                    return __regs(  v5,   v6);
                default:
                    __unreachable();
                }
            }
            ((void (*)(FD_ANYARGS))sub_140108890)(v11,   &v6,   &v5);
        }
        v9 = NULL;
    } else {
        if (a3 == a4) {
            return __regs(  v5,   v6);
        }
        v13 = *(uint64_u *)(a1->f0x8_64 + 36) * a3;
        if ((uint8_t)v4 == 0) {
            v9 = (void *)sub_1403155a0(a1, v13, v5);
        } else {
            v14 = ctz64(v5);
            v15 = v5 + v13 - 1;
            v16 = -v5 & v15;
            v17 = *(int32_u *)(g_146762674 + (v14 << 2)) + (uint64_t)g_146762674;
            switch (v14) {
            case 0:
                v18 = (void *)sub_144f97130(v16 < 0xfffffffffffffff8 ? v16 + 8 : 0xffffffffffffffff);
                v19 = v16;
                v20 = v18;
                *(uint64_u *)v18 = v19;
                v9 = ((char *)(v20)) + 8;
                goto L_b30;
            case 1:
                v21 = v16 & 0xfffffffffffffffe;
                v22 = v16 >> 1;
                break;
            case 2:
                v21 = v16 & 0xfffffffffffffffc;
                v22 = v16 >> 2;
                break;
            case 3:
                v21 = v16 & 0xfffffffffffffff8;
                v22 = v16 >> 3;
                break;
            case 4:
                local_48 = v16;
                v23 = v16 & 0xfffffffffffffff0;
                v24 = v16 >> 4;
                v25 = sub_144f97130(v23 < 0xfffffffffffffff0 ? v23 + 16 : 0xffffffffffffffff);
                *(uint64_u *)v25 = v24;
                v9 = (void *)(v25 + 16);
                goto L_b30;
            default:
                __indirect_jump(__undef64(),   v16,   v15,   v17,   a3,   (uint32_t)v4,   a2,   a1,   g_146762674,   v13,   v2,   a4);
            }
            local_48 = v16;
            v26 = (void *)sub_144f97130(v21 < 0xfffffffffffffff8 ? v21 + 8 : 0xffffffffffffffff);
            v27 = v26;
            *(uint64_u *)v26 = v22;
            v9 = ((char *)(v27)) + 8;
        L_b30:
            memset(v9, 0, v16);
            *(uint64_u *)(((char *)(v9)) - 8) = a3;
        }
        if (a3 >= a4) {
            memcpy(v9, ((void *)(*(uint64_u *)a2)), *(uint64_u *)(a1->f0x8_64 + 36) * a4);
            v28 = (struct s_14405e860_34 *)a1->f0x10_64;
            v5 = sub_1456c4bd0(((void *)(v28->f0x8_64)));
            if ((uint8_t)v5 == 0) {
                v6 = __clobbered_xmm0;
            } else {
                ((void (*)(FD_ANYARGS))sub_14405ec80)(v28, *(uint64_u *)a2 - (uint64_t)v9, v9, a4,   &v5,   &v6);
            }
            if ((v1 & 1) != 0) {
                ((void (*)(FD_ANYARGS))sub_1404e6030)(v9, a4, a3, a1,   &v5,   &v6);
            }
        } else {
            memcpy(v9, ((void *)(*(uint64_u *)a2)), v13);
            v29 = (struct s_14405e860_34 *)a1->f0x10_64;
            v5 = sub_1456c4bd0(((void *)(v29->f0x8_64)));
            if ((uint8_t)v5 == 0) {
                v6 = __clobbered_xmm0;
            } else {
                ((void (*)(FD_ANYARGS))sub_14405ec80)(v29, *(uint64_u *)a2 - (uint64_t)v9, v9, a4,   &v5,   &v6);
            }
        }
        v30 = *(uint64_u *)a2;
        if (v30 != 0) {
            if ((v1 & 4) != 0) {
                sub_1404e60b0(((void *)(v30)), 0, a3, a1);
                v30 = *(uint64_u *)a2;
            }
            ((void (*)(FD_ANYARGS))sub_1451d2d60)(a1, v30,   &v6,   &v5);
        }
    }
    *(ptr_u *)a2 = v9;
    return __regs(  v5,   v6);
}

void *sub_14405eb30(struct s_14405eb30_0 *a1, void *a2)
{
    return ((char *)(a2)) + a1->f0x10_64 + (int32_t)((a1->f0x2c_32 * a1->f0x24_32 + 3) & 0xfffffffc);
}

uint64_t class_1465a16c0__vf38(uint64_t a1, void *a2, void *a3)
{
    uint64_t v1;

    v1 = VCALL(a3, 4)(a3);
    if (v1 != 0) {
        *(uint8_t *)a2 = 0;
    }
    return v1;
}

void class_1465a16c0__vf41(uint64_t a1, struct s_1401bd1f0_0 *a2)
{
    sub_1401bd1f0(a2, 0, 0); return;
}

uint64_t class_1465a16c0__vf52(uint64_t a1, void *a2, void *a3)
{
    uint64_t v1;

    v1 = VCALL(a3, 4)(a3);
    if (v1 != 0) {
        *(uint16_u *)a2 = 0;
    }
    return v1;
}

void class_1465a16c0__vf54(uint64_t a1, struct s_14405ebb0_1 *a2)
{
    a2->f0x0_64 = 0;
    a2->f0x8_32 = 0;
    return;
}

int8_t class_1465a16c0::vf66(uint64_t a2, struct s_14405ebc0_2 *a3)
{
    struct s_14405ebc0_32 *v1;
    uint64_t v2;
    uint32_t v3;

    v1 = (struct s_14405ebc0_32 *)a3->f0x8_64;
    v2 = v1->f0x10_64 + a2;
    v3 = (uint32_t)sub_144ed9290(v1->f0x1d_8);
    if (__builtin_expect(!!(v3 == 3 || v3 == 2), 1)) {
        if (a2 != 0) {
            *(uint128_u *)v2 = 0;
        }
    } else if (v3 == 1) {
        if (a2 != 0) {
            *(uint64_u *)(v2 + 8) = 0;
            *(uint32_u *)(v2 + 16) = 0;
            *(uint8_t *)v2 = 1;
        }
    }
    return 1;
}

uint64_t sub_14405ec20(uint8_t a1, uint16_t a2)
{
    int32_t v1;
    uint64_t v2, v3;
    bool v4;

    v1 = (uint32_t)a1 - 11;
    if (v1 > 5) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v3 = *(int32_u *)(g_1467626ec + ((uint64_t)v1 << 2)) + (uint64_t)g_1467626ec;
    switch ((uint64_t)v1) {
    case 0:
        v2 = (v3 & 0xffffffffffffff00) | ((a2 == 6) | (a2 == 3));
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    case 1:
        v4 = a2 == 0;
        break;
    case 2:
        if (a2 > 12) {
            v2 = 0;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        v2 = (uint32_t)5153 >> ((uint8_t)a2 & 0x1f);
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    case 3:
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    case 4:
        v4 = a2 == 3;
        break;
    case 5:
        v2 = (v3 & 0xffffffffffffff00) | 1;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    default:
        __unreachable();
    }
    v2 = (v3 & 0xffffffffffffff00) | (uint8_t)v4;
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

void sub_14405ec80(struct s_14405ec80_0 *a1, uint64_t a2, void *a3, uint64_t a4)
{
    uint64_t v1;
    uint8_t local_58[48];

    ((struct class_14659ef10 *)((struct class_14659ef10 *)local_58))->ctor();
    *(ptr_u *)local_58 = (void *)&g_1465a1980;
    *(uint64_u *)&local_58[40] = a2;
    v1 = 0;
    while (a4 != v1) {
        sub_140087040(((struct class_146558760 *)(local_58)), ((char *)(a3)) + VCALL(a1, 4)(a1)   * v1, a1);
        v1 = v1 + 1;
    }
    return;
}

int32_t class_1465a1980::vf60(void *a2)
{
    *(uint64_u *)a2 = *(uint64_u *)a2 + this->f0x28_64;
    return 0;
}

void sub_14405ed00(struct s_14405ed00_0 *a1, void *a2)
{
    void *v1;
    uint64_t local_48;

    v1 = ((char *)(a2)) + a1->f0x18_64;
    ((struct class_14659ef10 *)((struct class_14659ef10 *)&local_48))->ctor();
    local_48 = (uint64_t)&g_1465a16c0;
    sub_140087040(((struct class_146558760 *)(&local_48)), a2, ((struct class_14659e760 *)(a1->f0x0_64)));
    sub_140087040(((struct class_146558760 *)(&local_48)), v1, ((struct class_14659e760 *)(a1->f0x10_64)));
    return;
}

void class_14659e830::vf2(int32_t a2)
{
    sub_145335a30(((struct s_1406eca30_0 *)(((char *)((void *)this)) + 40)), (uint32_t)a2); return;
}

int8_t class_14659e830::vf6(struct s_14405edf0_32 *a2)
{
    return sub_14405eed0(((struct s_1406eca30_0 *)(((char *)((void *)this)) + 40)), a2);
}

uint64_t class_14659e830::vf7(struct s_14405edf0_32 *a2)
{
    uint64_t v1;

    v1 = ((uint64_t)(sub_14405edf0(((struct s_1406eca30_0 *)(((char *)((void *)this)) + 40)), a2)));
    return v1 != 0 ? this->f0x20_64 + v1 : v1;
}

uint64_t class_14659e830::vf8(struct s_14405edf0_32 *a2)
{
    return ((uint64_t)(sub_14405edf0(((struct s_1406eca30_0 *)(((char *)((void *)this)) + 40)), a2)));
}

uint64_t class_14659e830::vf12(uint32_t a2)
{
    return ((uint64_t)(sub_144e4f060(((void *)(*(uint64_u *)(this->f0x28_64 + 8))), *(uint64_u *)(this->f0x30_64 + 8), a2)));
}

int32_t sub_14405ede0(struct s_14405ede0_0 *a1)
{
    return *(uint32_u *)a1->f0x28_64 * *(uint32_u *)(a1->f0x30_64 + 8);
}

void *sub_14405edf0(struct s_14405edf0_0 *a1, struct s_145493240_0 *a2)
{
    uint64_t r15;
    struct s_14405edf0_32 *v1;
    struct s_14405edf0_33 *v2;
    struct s_14405edf0_34 *v3;
    void *v4, *v14;
    int8_t v5, v6, v7;
    uint64_t v8, v9;
    uint32_t v10, v11, v12;
    struct s_144f9f930_0 *v13;

    v1 = (struct s_14405edf0_32 *)a1->f0x0_64;
    if (v1->f0x4_32 == 0) {
        return NULL;
    }
    v2 = (struct s_14405edf0_33 *)a1->f0x8_64;
    v3 = (struct s_14405edf0_34 *)v2->f0x0_64;
    v4 = (void *)v3->f0x8_64;
    v5 = *(uint8_t *)(((char *)(v4)) + 28);
    v6 = v5;
    v7 = *(uint8_t *)(((char *)(v4)) + 29);
    v8 = (r15 & 0xffffffffffffff00) | v7;
    v9 = sub_145493220(v5, v7, a2);
    if (v9 == 0) {
        return NULL;
    }
    v10 = v9;
    v11 = v1->f0x0_32 - 1;
    for (;;) {
        v12 = v10 & v11;
        v13 = (struct s_144f9f930_0 *)sub_144e4f060(((void *)(v1->f0x8_64)), v2->f0x8_64, v12);
        if (v9 == sub_145493220(v6, (uint8_t)v8, v13)) {
            if ((uint8_t)sub_140bf6040(v3, a2, v13) != 0) {
                return (void *)v13;
            }
            v2 = (struct s_14405edf0_33 *)a1->f0x8_64;
            v3 = (struct s_14405edf0_34 *)v2->f0x0_64;
            v14 = (void *)v3->f0x8_64;
            v6 = *(uint8_t *)(((char *)(v14)) + 28);
            v8 = (v8 & 0xffffffffffffff00) | *(uint8_t *)(((char *)(v14)) + 29);
        }
        if ((uint8_t)sub_144f9f910(v6, (uint32_t)v8, v13) == 0) break;
        v1 = (struct s_14405edf0_32 *)a1->f0x0_64;
        v10 = v12 + 1;
        v11 = v1->f0x0_32 - 1;
    }
    return NULL;
}

int8_t sub_14405eed0(struct s_14405eed0_0 *a1, struct s_145493240_0 *a2)
{
    struct s_14405eed0_32 *v1, *v2, *v7, *v13;
    struct s_14405eed0_33 *v3;
    uint32_t v4, v12, v14, v16;
    int64_t v5;
    uint64_t v6, v11, v15, v17, v18, v20;
    void *v8, *v19;
    uint8_t v9, v10;
    uint8_t local_6a;
    uint8_t local_69;
    uint64_t local_68;

    v1 = (struct s_14405eed0_32 *)sub_14405edf0(a1, a2);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return v1 != NULL;
    }
    sub_140930820(((struct s_14074c9e0_33 *)(a1->f0x8_64)), v1);
    v2 = (struct s_14405eed0_32 *)a1->f0x0_64;
    v3 = (struct s_14405eed0_33 *)a1->f0x8_64;
    v4 = v2->f0x0_32;
    v5 = v3->f0x8_64;
    v6 = v2->f0x8_64;
    v7 = (struct s_14405eed0_32 *)sub_14405f090(v4, v6, v5, ((uint64_t)(v1)));
    v8 = *(ptr_u *)(v3->f0x0_64 + 8);
    v9 = *(uint8_t *)(((char *)(v8)) + 28);
    v10 = v9;
    v11 = (__clobbered_rdx & 0xffffffffffffff00) | *(uint8_t *)(((char *)(v8)) + 29);
    if ((uint8_t)sub_144f9f910(v9, v11, v7) == 0) {
        local_68 = (uint64_t)v1;
        v12 = v11;
        v13 = v1;
    } else {
        local_68 = (uint64_t)v1;
        v12 = v11;
        v14 = v4;
        v13 = v1;
        do {
            local_69 = v10;
            local_6a = v12;
            v15 = sub_145493220(v10, (uint8_t)v12, v7);
            v16 = v14;
            v17 = sub_14405f0e0(v14, v6, v5, v15);
            v18 = sub_14405f100(v2, v5, v17, ((uint64_t)(v13)));
            if ((uint32_t)v18 >= (uint32_t)sub_14405f100(v2, v5, v17, ((uint64_t)(v7)))) {
                v14 = v16;
                v10 = v10;
                v12 = (v6 & 0xffffffffffffff00) | (uint8_t)v12;
            } else {
                sub_14405e490(v3, v7, v13);
                local_68 = (uint64_t)v7;
                v3 = (struct s_14405eed0_33 *)a1->f0x8_64;
                v2 = (struct s_14405eed0_32 *)a1->f0x0_64;
                v19 = *(ptr_u *)(v3->f0x0_64 + 8);
                v14 = v2->f0x0_32;
                v5 = v3->f0x8_64;
                v10 = *(uint8_t *)(((char *)(v19)) + 28);
                v12 = (v6 & 0xffffffffffffff00) | *(uint8_t *)(((char *)(v19)) + 29);
                v13 = v7;
                v6 = v2->f0x8_64;
            }
            v7 = (struct s_14405eed0_32 *)sub_14405f090(v14, v6, v5, ((uint64_t)(v7)));
        } while ((uint8_t)sub_144f9f910(v10, v12, v7) != 0);
    }
    sub_14405f0d0(v10, (uint8_t)v12, v13);
    v20 = a1->f0x0_64 + 4;
    *(uint32_u *)v20 = *(uint32_u *)v20 - 1;
    return v1 != NULL;
}

uint64_t sub_14405f090(uint32_t a1, uint64_t a2, int64_t a3, uint64_t a4)
{
    uint32_t v1;

    v1 = (a1 - 1) & ((uint32_t)sub_14405f150(a2, a3, (uint32_t)a4) + 1);
    return ((uint64_t)(sub_144e4f060(((void *)(a2)), a3, v1)));
}

void sub_14405f0d0(uint8_t a1, uint8_t a2, void *a3)
{
    sub_14405f160(a3, a1, a2); return;
}

uint64_t sub_14405f0e0(uint64_t a1, uint64_t a2, uint64_t a3, uint32_t a4)
{
    return ((uint64_t)(sub_144e4f060(((void *)(a2)), a3, (uint32_t)(a1 - 1) & a4)));
}

int32_t sub_14405f100(struct s_14405f100_0 *a1, int32_t a2, uint32_t a3, uint64_t a4)
{
    uint64_t v1;
    int64_t v2, v3;

    v1 = a1->f0x8_64;
    v2 = sub_14405f150(v1, (uint32_t)a2, a3);
    v3 = sub_14405f150(v1, (uint32_t)a2, (uint32_t)a4);
    if ((int32_t)v3 < (int32_t)v2) {
        v3 = (uint32_t)v3 + a1->f0x0_32;
    }
    return (uint32_t)v3 - (uint32_t)v2;
}

int32_t sub_14405f150(uint32_t a1, int32_t a2, uint32_t a3)
{
    return (int32_t)(a3 - a1) / a2;
}

void sub_14405f160(void *a1, uint8_t a2, uint8_t a3)
{
    sub_14405f170(a1, a2, a3); return;
}

void sub_14405f170(void *a1, uint8_t a2, uint8_t a3)
{
    int32_t v1, v2;

    v1 = (uint64_t)a2 - 1;
    if (v1 > 13) {
        v2 = (uint32_t)a2 - 28;
        if (v2 > 11) {
            return;
        }
        switch ((uint64_t)v2) {
        case 0: case 1: case 3: case 4: case 6:
            *(uint64_u *)a1 = 0;
            return;
        case 2: case 5: case 7: case 8: case 9: case 10:
            return;
        case 11:
            *(uint128_u *)a1 = 0;
            return;
        default:
            __unreachable();
        }
    }
    switch ((uint64_t)v1) {
    case 0: case 1:
        *(uint8_t *)a1 = 0;
        return;
    case 2: case 3:
        *(uint16_u *)a1 = 0;
        return;
    case 4: case 5: case 10:
        *(uint32_u *)a1 = 0;
        return;
    case 6: case 7: case 8: case 9: case 11: case 12:
        return;
    case 13:
        if (a3 > 3) {
            return;
        }
        switch ((uint64_t)a3) {
        case 0:
            *(uint64_u *)a1 = 0;
            return;
        case 1:
            *(uint32_u *)a1 = 0;
            return;
        case 2:
            *(uint16_u *)a1 = 0;
            return;
        case 3:
            *(uint8_t *)a1 = 0;
            return;
        default:
            __unreachable();
        }
        break;
    default:
        __unreachable();
    }
}

int32_t sub_14405f1e0(void *a1, void *a2)
{
    uint64_t v1, v2;

    v1 = *(uint64_u *)a1;
    v2 = *(uint64_u *)a2;
    return v1 >= v2 ? (uint32_t)(v1 != v2) : 0xffffffff;
}

int32_t sub_14405f200(void *a1, void *a2)
{
    int16_t v1, v2;

    v1 = *(uint16_u *)a1;
    v2 = *(uint16_u *)a2;
    return v1 >= v2 ? (uint32_t)(v1 != v2) : 0xffffffff;
}

int32_t sub_14405f220(void *a1, void *a2)
{
    uint16_t v1, v2;

    v1 = *(uint16_u *)a1;
    v2 = *(uint16_u *)a2;
    return v1 >= v2 ? (uint32_t)(v1 != v2) : 0xffffffff;
}

int32_t sub_14405f240(void *a1, void *a2)
{
    int32_t v1, v2;

    v1 = *(uint32_u *)a1;
    v2 = *(uint32_u *)a2;
    return v1 >= v2 ? (uint32_t)(v1 != v2) : 0xffffffff;
}

int32_t sub_14405f260(void *a1, void *a2)
{
    int64_t v1, v2;

    v1 = *(uint64_u *)a1;
    v2 = *(uint64_u *)a2;
    return v1 >= v2 ? (uint32_t)(v1 != v2) : 0xffffffff;
}

int32_t sub_14405f280(struct s_14405f280_0 *a1, struct s_14405f280_1 *a2)
{
    uint8_t v1;
    uint32_t v2;

    v1 = movemask64x2(v_eq64x2(v_zext32to64x2(a1->f0x0_64), v_zext32to64x2(a2->f0x0_64)));
    if ((v1 & 1) == 0 || v1 >> 1 == 0 || a1->f0x8_32 != a2->f0x8_32) {
        v2 = 1;
    } else {
        v2 = a1->f0xc_32 != a2->f0xc_32;
    }
    return v2;
}

int32_t sub_14405f2c0(void *a1, void *a2)
{
    uint8_t v1, v2;

    v1 = *(uint8_t *)a1;
    v2 = *(uint8_t *)a2;
    return v1 >= v2 ? (uint32_t)(v1 != v2) : 0xffffffff;
}

int32_t sub_14405f2e0(void *a1, void *a2)
{
    int8_t v1, v2;

    v1 = *(uint8_t *)a1;
    v2 = *(uint8_t *)a2;
    return v1 >= v2 ? (uint32_t)(v1 != v2) : 0xffffffff;
}

uint64_t class_14659e790::vf1(int32_t a2)
{
    struct s_14405f300_32 *v1, *v4;
    uint32_t v2, v6, v9;
    uint64_t v3, v5;
    void *v7, *v8;
    uint64_t local_50;

    v1 = (struct s_14405f300_32 *)this->f0x8_64;
    v2 = (uint32_t)a2 & 0xffff;
    v1->f0x12_16 = a2;
    if (v2 == 0) {
        v1->f0x8_64 = 0;
    } else {
        v3 = sub_144d9c140(16, v2 * this->f0x38_64);
        *(uint64_u *)(this->f0x8_64 + 8) = v3;
        v4 = (struct s_14405f300_32 *)this->f0x8_64;
        memset(((void *)(v4->f0x8_64)), 0, v4->f0x12_16 * this->f0x38_64);
    }
    ((struct class_14659ef10 *)((struct class_14659ef10 *)&local_50))->ctor();
    local_50 = (uint64_t)&g_1465a16c0;
    if (a2 < 1) {
        v5 = (uint64_t)&g_1465a16c0;
    } else {
        v6 = 0;
        do {
            v7 = (void *)this->vf12(v6);
            v8 = ((char *)(v7)) + this->f0x28_64;
            sub_140087040(((struct class_146558760 *)(&local_50)), v7, ((struct class_14659e760 *)(this->f0x10_64)));
            v5 = sub_140087040(((struct class_146558760 *)(&local_50)), v8, ((struct class_14659e760 *)(this->f0x18_64)));
            v9 = v6 + 1;
            v6 = v9;
        } while ((uint32_t)a2 != v6);
    }
    return v5;
}

uint64_t class_14659e790::vf2(int32_t a2)
{
    return this->vf1((uint32_t)a2);
}

void *class_14659e790::vf3(void *a2)
{
    struct s_14405f3e0_32 *v1, *v7, *v8;
    uint16_t v2, v3, v5, v14;
    uint32_t v4, v10, v13;
    void *v6, *v11, *v12, *v15, *v16;
    uint64_t v9;
    uint64_t local_50;

    v1 = (struct s_14405f3e0_32 *)this->f0x8_64;
    v1->f0x0_8 = 0;
    v2 = v1->f0x10_16;
    v3 = v1->f0x12_16;
    if (v2 != v3) {
        v4 = v2;
    } else {
        v5 = v2 + 4;
        v1->f0x12_16 = v5;
        v6 = (void *)sub_144d9c140(16, v5 * this->f0x38_64);
        memset(v6, 0, *(uint16_u *)(this->f0x8_64 + 18) * this->f0x38_64);
        v7 = (struct s_14405f3e0_32 *)this->f0x8_64;
        memcpy(v6, ((void *)(v7->f0x8_64)), v7->f0x10_16 * this->f0x38_64);
        v8 = (struct s_14405f3e0_32 *)this->f0x8_64;
        v9 = v8->f0x8_64;
        if (v9 != 0) {
            sub_144d9c130(v9);
            v8 = (struct s_14405f3e0_32 *)this->f0x8_64;
        }
        v8->f0x8_64 = (uint64_t)v6;
        ((struct class_14659ef10 *)((struct class_14659ef10 *)&local_50))->ctor();
        local_50 = (uint64_t)&g_1465a16c0;
        v1 = (struct s_14405f3e0_32 *)this->f0x8_64;
        if (v2 < v1->f0x12_16) {
            v10 = v3;
            do {
                v11 = (void *)this->vf12(v10);
                v12 = ((char *)(v11)) + this->f0x28_64;
                sub_140087040(((struct class_146558760 *)(&local_50)), v11, ((struct class_14659e760 *)(this->f0x10_64)));
                sub_140087040(((struct class_146558760 *)(&local_50)), v12, ((struct class_14659e760 *)(this->f0x18_64)));
                v1 = (struct s_14405f3e0_32 *)this->f0x8_64;
                v13 = v10 + 1;
                v10 = v13;
            } while (v10 < v1->f0x12_16);
        }
        v4 = v1->f0x10_16;
    }
    v14 = v4 + 1;
    v1->f0x10_16 = v14;
    v15 = (void *)this->vf12((uint32_t)v14 - 1);
    v16 = ((char *)(v15)) + this->f0x28_64;
    memcpy(v15, a2, this->f0x20_64);
    return v16;
}

struct s_140bb2c30_34 *class_14659e790::vf4()
{
    struct s_14405f520_16 *v1, *v2;

    v1 = (struct s_14405f520_16 *)this->f0x8_64;
    qsort(((void *)(v1->f0x8_64)), v1->f0x10_16, this->f0x38_64, ((void *)(this->f0x40_64)));
    v2 = (struct s_14405f520_16 *)this->f0x8_64;
    v2->f0x0_8 = 1;
    return v2;
}

int8_t class_14659e790::vf6(void *a2)
{
    struct s_14405f550_32 *v1;
    void *v2;
    uint64_t v3, v4;

    v1 = (struct s_14405f550_32 *)this->vf7(a2);
    if (v1 != NULL) {
        v2 = ((char *)((void *)v1)) - this->f0x28_64;
        v3 = ((uint64_t)(this->vf12(*(uint16_u *)(this->f0x8_64 + 16))));
        memmove(v2, ((char *)(v2)) + this->f0x38_64, v3 - (uint64_t)v2);
        v4 = this->f0x8_64 + 16;
        *(uint16_u *)v4 = *(uint16_u *)v4 - 1;
    }
    return v1 != NULL;
}

void *class_14659e790::vf7(void *a2)
{
    struct s_14405f5b0_32 *v1;
    void *v2;
    uint32_t v3, v4;

    v1 = (struct s_14405f5b0_32 *)this->f0x8_64;
    if (__builtin_expect(!!(v1->f0x0_8 == 0), 1)) {
        if (v1->f0x10_16 == 0) {
            v2 = NULL;
            return (void *)(v2 == NULL ? (uint64_t)v2 : this->f0x28_64 + (uint64_t)v2);
        }
        v3 = 0;
        for (;;) {
            v2 = (void *)this->vf12(v3);
            if (((uint32_t (*)(FD_ANYARGS))((fn_t)this->f0x40_64))(v2)   == 0) break;
            v4 = v3 + 1;
            if (v4 >= *(uint16_u *)(this->f0x8_64 + 16)) {
                v2 = NULL;
                return (void *)(v2 == NULL ? (uint64_t)v2 : this->f0x28_64 + (uint64_t)v2);
            }
            v3 = v4;
        }
    } else {
        v2 = (void *)bsearch(a2, ((void *)(v1->f0x8_64)), v1->f0x10_16, this->f0x38_64, ((void *)(this->f0x40_64)));
    }
    return (void *)(v2 == NULL ? (uint64_t)v2 : this->f0x28_64 + (uint64_t)v2);
}

uint64_t class_14659e790::vf8(void *a2)
{
    uint64_t v1;

    v1 = ((uint64_t)(this->vf7(a2)));
    return v1 - this->f0x28_64;
}

int16_t class_14659e790::vf9()
{
    return *(uint16_u *)(this->f0x8_64 + 16);
}

struct s_14005d3e0_42 *class_14659e790::vf10(uint16_t a2)
{
    struct s_14405f670_16 *v1;

    v1 = (struct s_14405f670_16 *)this->f0x8_64;
    v1->f0x10_16 = a2;
    return v1;
}

int16_t class_14659e790::vf11()
{
    return *(uint16_u *)(this->f0x8_64 + 18);
}

uint64_t class_14659e790::vf13()
{
    return *(uint16_u *)(this->f0x8_64 + 18) * this->f0x38_64;
}

int8_t sub_14405f6a0(void *a1, uint64_t a2, uint64_t a3, struct s_14405f6a0_3 *a4)
{
    uint64_t v1;

    v1 = *(uint64_u *)(a4->f0x8_64 + 16);
    VCALL(a1, 19)(a1, a2 + v1, a3 + v1);
    return 1;
}

int32_t class_1465a0110::vf7(void *a2, void *a3, struct s_14100aec0_32 *a4)
{
    uint64_t rsi;
    uint32_t v1;
    uint64_t v2, v3, v4;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a2 == a3) {
        return v1;
    }
    if (((a2 == NULL) & (a3 != NULL)) == 0 && ((a2 != NULL) & (a3 == NULL)) == 0) {
        v2 = *(uint64_u *)a2;
        v3 = *(uint64_u *)a3;
        if (v2 == v3) {
            return v1;
        }
        if (!((v3 != 0) ^ (v2 != 0))) {
            v4 = ((uint64_t)(sub_14019ae30(((struct s_14004bc60_32 *)(a4->f0x8_64)), ((void *)(v2)))));
            if (v4 == ((uint64_t)(sub_14019ae30(((struct s_14004bc60_32 *)(a4->f0x8_64)), ((void *)(*(uint64_u *)a3)))))) {
                return v1;
            }
        }
    }
    sub_145a501e0(this);
    return 0;
}

uint64_t sub_14405f770(void *a1, void *a2, void *a3)
{
    uint64_t v1, v2;

    if (a3 == NULL) {
        v1 = 0;
    } else {
        v1 = *(uint64_u *)a3;
    }
    if (a2 == NULL) {
        v2 = 0;
    } else {
        v2 = *(uint64_u *)a2;
    }
    return VCALL(a1, 6)(a1, v2, v1);
}

uint64_t sub_14405f7a0(void *a1, void *a2, void *a3)
{
    void *v1, *v3;
    uint64_t v2, v4;

    if (a3 == NULL) {
        v1 = NULL;
    } else {
        v2 = *(uint64_u *)a3;
        v1 = (void *)(v2 != 1 ? (uint64_t)a3 + v2 : 0);
    }
    if (a2 == NULL) {
        v3 = NULL;
    } else {
        v4 = *(uint64_u *)a2;
        v3 = (void *)(v4 != 1 ? (uint64_t)a2 + v4 : 0);
    }
    return VCALL(a1, 5)(a1, v3, v1);
}

uint64_t sub_14405f7f0(void *a1, void *a2, void *a3)
{
    void *v1, *v3;
    uint64_t v2, v4;

    if (a3 == NULL) {
        v1 = NULL;
    } else {
        v2 = *(uint64_u *)a3;
        v1 = (void *)(v2 != 1 ? (uint64_t)a3 + v2 : 0);
    }
    if (a2 == NULL) {
        v3 = NULL;
    } else {
        v4 = *(uint64_u *)a2;
        v3 = (void *)(v4 != 1 ? (uint64_t)a2 + v4 : 0);
    }
    return VCALL(a1, 6)(a1, v3, v1);
}

int32_t class_1465a0110::vf11(uint64_t a2, uint64_t a3, struct class_14659e760 *a4)
{
    void *v1, *v2;
    uint32_t v3, v4, v5;
    uint8_t local_150[16];
    uint8_t local_c0[16];

    sub_14405dd00(((struct s_14405dd00_0 *)(local_c0)), a4, ((void *)(a2 + *(uint64_u *)(a4->f0x8_64 + 16))));
    v1 = *(ptr_u *)&local_c0[8];
    sub_14405dd00(((struct s_14405dd00_0 *)(local_150)), a4, ((void *)(a3 + *(uint64_u *)(a4->f0x8_64 + 16))));
    v2 = *(ptr_u *)&local_150[8];
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 5))(v1)   != 0) {
        v3 = 0;
    } else {
        v3 = 0;
        do {
            v3 = v3 + 1;
            VCALL(v1, 2)(v1);
        } while (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 5))(v1)   == 0);
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 5))(v2)   != 0) {
        v4 = 0;
    } else {
        v4 = 0;
        do {
            v4 = v4 + 1;
            VCALL(v2, 2)(v2);
        } while (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 5))(v2)   == 0);
    }
    if (__builtin_expect(!!(v3 != v4), 0)) {
        sub_145a501e0(this);
    }
    v5 = ((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)(v3 == v4);
    sub_140930510(((struct s_1400262f0_0 *)(local_150)));
    sub_140930510(((struct s_1400262f0_0 *)(local_c0)));
    return v5;
}

uint64_t sub_14405f930(void *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v3, v5;
    struct s_14405f930_32 *v2;
    uint8_t v4;

    v1 = a7;
    v2 = (struct s_14405f930_32 *)a8;
    v3 = a6;
    if (((v3 == 0) | (a3 == 0)) == 0) {
        v3 = VCALL(a1, 2)(a1, a3, v3, v2->f0x10_64);
    }
    v4 = a4 == 0;
    v5 = (v3 & 0xffffffffffffff00) | v4;
    if (((v1 == 0) | v4) != 0) {
        return v5;
    }
    return VCALL(a1, 2)(a1, a4, v1, v2->f0x18_64);
}

int8_t class_1465a0110::vf14(uint64_t a2, uint64_t a3, struct class_14659e760 *a4)
{
    void *v1, *v2;
    uint32_t v3, v4;

    v1 = (void *)sub_14405e080(a4, ((void *)(a2)));
    v2 = (void *)sub_14405e080(a4, ((void *)(a3)));
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 4))(v1)   != 0) {
        v3 = 0;
    } else {
        v3 = 0;
        do {
            v3 = v3 + 1;
            VCALL(v1, 2)(v1);
        } while (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 4))(v1)   == 0);
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 4))(v2)   != 0) {
        v4 = 0;
    } else {
        v4 = 0;
        do {
            v4 = v4 + 1;
            VCALL(v2, 2)(v2);
        } while (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 4))(v2)   == 0);
    }
    VCALL(v1, 0)(v1, 1);
    VCALL(v2, 0)(v2, 1);
    if (__builtin_expect(!!(v3 != v4), 0)) {
        sub_145a501e0(this);
    }
    return v3 == v4;
}

uint64_t sub_14405fa80(void *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_14405fa80_32 *v1;
    uint64_t v2;

    v1 = (struct s_14405fa80_32 *)a6;
    v2 = a5;
    if (((v2 == 0) | (a3 == 0)) != 0) {
        return v2;
    }
    return VCALL(a1, 2)(a1, a3, v2, v1->f0x10_64);
}

int8_t class_1465a0110::vf17(uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t v1;

    v1 = a7;
    if (__builtin_expect(!!(a4 != v1), 0)) {
        sub_145a501e0(this);
    }
    return a4 == v1;
}

__regs_t class_1465a0110::vf25(uint64_t a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint128_t xmm0;
    void *v1;
    struct s_14405faf0_33 *v2;
    uint64_t v3;
    uint8_t v4, v5;

    v1 = (void *)a5;
    v2 = (struct s_14405faf0_33 *)a6;
    v3 = sub_1418fb9c0(*(uint8_t *)(v2->f0x8_64 + 29));
    if (__builtin_expect(!!((uint8_t)v3 != 0), 0)) {
        return __tailcall(this->vt->vf19(this, a2, a4, v2));
    }
    if (a3 == v1) {
        return __regs(  v3,   xmm0);
    }
    v4 = a3 != NULL;
    v5 = v1 == NULL;
    if (__builtin_expect(!!((v4 & v5) == 0 && (v5 | v4) != 0), 1)) {
        v3 = wcscmp(a3, v1);
        if ((uint32_t)v3 == 0) {
            xmm0 = __clobbered_xmm0;
            return __regs(  v3,   xmm0);
        }
    }
    return __tailcall(sub_145a501e0(this));
}

uint64_t sub_14405fbb0(void *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint64_t local_10;
    uint64_t local_8;

    local_8 = a3;
    local_10 = a2;
    return VCALL(a1, 24)(a1, a2 == 0 ? a2 : (uint64_t)&local_10, a2, a3 == 0 ? a3 : (uint64_t)&local_8, a3, a4);
}

uint64_t sub_14405fc00(void *a1, void *a2, void *a3, uint64_t a4)
{
    uint64_t v1, v2;

    if (a3 == NULL) {
        v1 = 0;
    } else {
        v1 = *(uint64_u *)a3;
    }
    if (a2 == NULL) {
        v2 = 0;
    } else {
        v2 = *(uint64_u *)a2;
    }
    return VCALL(a1, 24)(a1, a2, v2, a3, v1, a4);
}

uint64_t sub_14405fc40(void *a1, struct s_14405fc40_1 *a2, struct s_14405fc40_2 *a3, uint64_t a4)
{
    struct s_14405fc40_2 *v1, *v3;
    int8_t v2, v5;
    struct s_14405fc40_1 *v4, *v6;

    if (a3 == NULL) {
        v1 = NULL;
    } else {
        v2 = a3->f0xf_8;
        v3 = (struct s_14405fc40_2 *)a3->f0x0_64;
        if (((v3 == NULL) | (v2 == -128)) == 0) {
            v1 = v2 < 0 ? a3 : v3;
        } else {
            v1 = NULL;
        }
    }
    if (a2 == NULL) {
        v4 = NULL;
    } else {
        v5 = a2->f0xf_8;
        v6 = (struct s_14405fc40_1 *)a2->f0x0_64;
        if (((v6 == NULL) | (v5 == -128)) == 0) {
            v4 = v5 < 0 ? a2 : v6;
        } else {
            v4 = NULL;
        }
    }
    return VCALL(a1, 24)(a1, a2, v4, a3, v1, a4);
}

uint64_t sub_14405fcc0(void *a1, void *a2, void *a3, uint64_t a4)
{
    uint64_t v1, v2;

    if (a3 == NULL) {
        v1 = 0;
    } else {
        v1 = ((uint64_t)(sub_144da8040(1, *(uint32_u *)a3)));
    }
    if (a2 == NULL) {
        v2 = 0;
    } else {
        ((void * (*)(FD_ANYARGS))sub_144da8040)(1, *(uint32_u *)a2,   &v2);
    }
    return VCALL(a1, 24)(a1, a2, v2, a3, v1, a4);
}

uint64_t sub_14405fd40(void *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    return VCALL(a1, 24)(a1, a2, 0, a3, 0, a4);
}

uint64_t sub_14405fd70(void *a1, void *a2, void *a3, struct s_14405fd70_3 *a4)
{
    uint64_t v1, v2;

    if (a3 == NULL) {
        v1 = 0;
    } else {
        v1 = ((uint64_t)(sub_145338110(*(uint8_t *)(a4->f0x8_64 + 34), *(uint64_u *)a3)));
    }
    if (a2 == NULL) {
        v2 = 0;
    } else {
        ((void * (*)(FD_ANYARGS))sub_145338110)(*(uint8_t *)(a4->f0x8_64 + 34), *(uint64_u *)a2,   &v2);
    }
    return VCALL(a1, 24)(a1, a2, v2, a3, v1, a4);
}

uint64_t sub_14405fdf0(void *a1, void *a2, void *a3, struct s_14405fdf0_3 *a4)
{
    uint64_t v1, v2;

    if (a3 == NULL) {
        v1 = 0;
    } else {
        v1 = ((uint64_t)(sub_144da8040(*(uint8_t *)(a4->f0x8_64 + 34), *(uint32_u *)a3)));
    }
    if (a2 == NULL) {
        v2 = 0;
    } else {
        ((void * (*)(FD_ANYARGS))sub_144da8040)(*(uint8_t *)(a4->f0x8_64 + 34), *(uint32_u *)a2,   &v2);
    }
    return VCALL(a1, 24)(a1, a2, v2, a3, v1, a4);
}

uint64_t sub_14405fe70(void *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint64_t local_10;
    uint64_t local_8;

    local_8 = a3;
    local_10 = a2;
    return VCALL(a1, 25)(a1, a2 == 0 ? a2 : (uint64_t)&local_10, a2, a3 == 0 ? a3 : (uint64_t)&local_8, a3, a4);
}

uint64_t sub_14405fec0(void *a1, void *a2, void *a3, uint64_t a4)
{
    uint64_t v1, v2;

    if (a3 == NULL) {
        v1 = 0;
    } else {
        v1 = *(uint64_u *)a3;
    }
    if (a2 == NULL) {
        v2 = 0;
    } else {
        v2 = *(uint64_u *)a2;
    }
    return VCALL(a1, 25)(a1, a2, v2, a3, v1, a4);
}

uint64_t sub_14405ff00(void *a1, struct s_14405ff00_1 *a2, struct s_14405ff00_2 *a3, uint64_t a4)
{
    uint64_t v1, v2;

    if (a3 == NULL || a3->f0x8_16 == 0) {
        v1 = 0;
    } else {
        v1 = a3->f0x0_64;
    }
    if (a2 == NULL || a2->f0x8_16 == 0) {
        v2 = 0;
    } else {
        v2 = a2->f0x0_64;
    }
    return VCALL(a1, 25)(a1, a2, v2, a3, v1, a4);
}

uint64_t sub_14405ff50(void *a1, void *a2, void *a3)
{
    uint64_t v1, v2;

    if (a3 == NULL) {
        v1 = 0;
    } else {
        v1 = *(uint64_u *)a3;
    }
    if (a2 == NULL) {
        v2 = 0;
    } else {
        v2 = *(uint64_u *)a2;
    }
    return VCALL(a1, 5)(a1, v2, v1);
}

int8_t sub_14405ff80(void *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    VCALL(a1, 19)(a1, a2, a5, a8);
    return 1;
}

uint64_t sub_14405ffa0(void *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    return VCALL(a1, 19)(a1, a2, a4, a6);
}

uint64_t sub_14405ffc0(void *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10)
{
    return VCALL(a1, 19)(a1, a3, a7, a10);
}

int8_t sub_14405ffe0(struct s_14405ffe0_0 *a1, struct s_145493240_0 *a2)
{
    void *v1, *v14, *v28, *v29;
    uint32_t v2;
    struct s_14405ffe0_33 *v3;
    uint64_t v4, v5, v6, v12, v17, v19, v20, v22, v26, v27, v30, v32;
    uint128_t v7, v24;
    uint32_t v8, v9, v11, v13, v21, v25;
    struct s_14405ffe0_32 *v10;
    uint8_t v15, v16, v23, v31;
    struct s_145493240_0 *v18;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;

    v1 = (void *)sub_14405df30(a1, a2);
    if (v1 == NULL) {
        return v1 != NULL;
    }
    sub_144060280(*(uint64_u *)(a1->f0x10_64 + 8), v1);
    v2 = (uint32_t)sub_14405e450(a1, ((uint32_t)(v1)));
    v3 = (struct s_14405ffe0_33 *)a1->f0x0_64;
    local_68 = (uint64_t)a1;
    v4 = (uint64_t)v2 >> 4;
    local_70 = v4;
    v5 = (uint32_t)v2 & 0xf;
    v6 = v4;
    for (;;) {
        v7 = *(uint128_t *)sub_1411a2920(((void *)(v3->f0x8_64)), a1->f0x8_32, (uint32_t)v4);
        v8 = movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0));
        v9 = v8 == 0 ? 16 : ctz32(v8);
        if (__builtin_expect(!!(v4 != v6), 1)) {
            if (v9 == 0) break;
            v10 = (struct s_14405ffe0_32 *)a1->f0x10_64;
            v11 = v3->f0x0_32;
            local_60 = v4;
            v12 = (uint32_t)v4 << 4;
            local_58 = v5;
            v13 = v11 - 1;
            v14 = *(ptr_u *)(v10->f0x0_64 + 8);
            v15 = *(uint8_t *)(((char *)(v14)) + 28);
            v16 = *(uint8_t *)(((char *)(v14)) + 29);
            v17 = 0;
            for (;;) {
                v18 = (struct s_145493240_0 *)sub_1411a28e0(a1, (uint32_t)(v12 + v17));
                v19 = (uint32_t)(sub_145493220(v15, v16, v18) >> 7) & v13;
                if (v6 - v19 + (v6 < v19 ? (uint64_t)v11 : 0) <= (v4 < v19 ? (uint64_t)v11 : 0) + (v4 - v19)) break;
                v17 = v17 + 1;
                if (v9 == v17) {
                    v20 = v9;
                    goto L_b13;
                }
            }
            sub_144060290(v10, v18, ((void *)(sub_1411a28e0(a1, (uint32_t)(v5 + ((uint32_t)v6 << 4))))));
            v21 = a1->f0x8_32;
            v22 = *(uint64_u *)(a1->f0x0_64 + 8);
            v23 = *(uint8_t *)(((char *)(sub_1411a2920(((void *)(v22)), v21, (uint32_t)v4))) + v17);
            *(uint8_t *)(((char *)(sub_1411a2920(((void *)(v22)), v21, (uint32_t)v6))) + v5) = v23;
            v24 = *(uint128_t *)sub_1411a2920(((void *)(*(uint64_u *)(a1->f0x0_64 + 8))), a1->f0x8_32, (uint32_t)v4);
            v25 = movemask8x16(v_select8x16(v24, v_neg8x16(v24), v24) & v_ne8x16(v24, 0));
            v20 = v25 == 0 ? 16 : ctz32(v25);
            v5 = v17;
        } else {
            v20 = v9;
        }
        v26 = v20 - 1;
        if (v26 != v5) {
            v27 = v4 << 4;
            v28 = (void *)sub_1411a28e0(a1, (uint32_t)(v27 + v5));
            v29 = (void *)sub_1411a28e0(a1, (uint32_t)v27 + (uint32_t)v26);
            sub_144060290(((struct s_14074c9e0_33 *)(a1->f0x10_64)), v29, v28);
            v30 = ((uint64_t)(sub_1411a2920(((void *)(*(uint64_u *)(a1->f0x0_64 + 8))), a1->f0x8_32, (uint32_t)v4)));
            v31 = *(uint8_t *)(v30 + v26);
            local_70 = v4;
            *(uint8_t *)(v30 + v5) = v31;
            v5 = v26;
            v6 = v4;
        } else {
            local_70 = v4;
            v6 = v4;
        }
    L_b13:
        if ((uint32_t)v20 != 16) break;
        v3 = (struct s_14405ffe0_33 *)a1->f0x0_64;
        v4 = ((uint32_t)v4 + 1) & (v3->f0x0_32 - 1);
    }
    sub_1411a2890(a1, (uint32_t)v5 + ((uint32_t)v6 << 4));
    v32 = a1->f0x0_64 + 4;
    *(uint32_u *)v32 = *(uint32_u *)v32 - 1;
    return v1 != NULL;
}

void sub_144060280(uint64_t a1, void *a2)
{
    memset(a2, 0, a1); return;
}

void sub_144060290(struct s_144060290_0 *a1, void *a2, void *a3)
{
    sub_14405e4c0(a1->f0x8_64, a2, a3);
    sub_144060280(a1->f0x8_64, a2); return;
}

void sub_1440602c0(struct s_140087040_2 *a1, void *a2)
{
    uint64_t local_40;

    ((struct class_14659ef10 *)((struct class_14659ef10 *)&local_40))->ctor();
    local_40 = (uint64_t)&g_1465a16c0;
    sub_140087040(((struct class_146558760 *)(&local_40)), a2, a1);
    return;
}

int8_t sub_144060300(uint64_t a1, uint8_t a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    uint8_t v1;

    v1 = (uint8_t)sub_144f9f910(a2, a3, ((struct s_14405edf0_32 *)(sub_1411a2570(((void *)(a1)), a4, a5)))) ^ 1;
    return v1;
}

int8_t class_14659e9a0::vf4(struct s_14405edf0_32 *a2)
{
    return sub_144060450(((struct s_1406eca30_0 *)(((char *)((void *)this)) + 40)), a2);
}

uint64_t class_14659e9a0::vf5(struct s_14405edf0_32 *a2)
{
    return ((uint64_t)(sub_144060370(((struct s_1406eca30_0 *)(((char *)((void *)this)) + 40)), a2)));
}

uint64_t class_14659e9a0::vf9(uint32_t a2)
{
    return ((uint64_t)(sub_1411a2570(((void *)(*(uint64_u *)(this->f0x28_64 + 8))), *(uint64_u *)(this->f0x30_64 + 8), a2)));
}

void *sub_144060370(struct s_144060370_0 *a1, struct s_145493240_0 *a2)
{
    uint64_t r15;
    struct s_144060370_32 *v1;
    struct s_144060370_33 *v2;
    struct s_144060370_34 *v3;
    void *v4, *v14;
    int8_t v5, v6, v7;
    uint64_t v8, v9;
    uint32_t v10, v11, v12;
    struct s_144f9f930_0 *v13;

    v1 = (struct s_144060370_32 *)a1->f0x0_64;
    if (v1->f0x4_32 == 0) {
        return NULL;
    }
    v2 = (struct s_144060370_33 *)a1->f0x8_64;
    v3 = (struct s_144060370_34 *)v2->f0x0_64;
    v4 = (void *)v3->f0x8_64;
    v5 = *(uint8_t *)(((char *)(v4)) + 28);
    v6 = v5;
    v7 = *(uint8_t *)(((char *)(v4)) + 29);
    v8 = (r15 & 0xffffffffffffff00) | v7;
    v9 = sub_145493220(v5, v7, a2);
    if (v9 == 0) {
        return NULL;
    }
    v10 = v9;
    v11 = v1->f0x0_32 - 1;
    for (;;) {
        v12 = v10 & v11;
        v13 = (struct s_144f9f930_0 *)sub_1411a2570(((void *)(v1->f0x8_64)), v2->f0x8_64, v12);
        if (v9 == sub_145493220(v6, (uint8_t)v8, v13)) {
            if ((uint8_t)sub_140bf6040(v3, a2, v13) != 0) {
                return (void *)v13;
            }
            v2 = (struct s_144060370_33 *)a1->f0x8_64;
            v3 = (struct s_144060370_34 *)v2->f0x0_64;
            v14 = (void *)v3->f0x8_64;
            v6 = *(uint8_t *)(((char *)(v14)) + 28);
            v8 = (v8 & 0xffffffffffffff00) | *(uint8_t *)(((char *)(v14)) + 29);
        }
        if ((uint8_t)sub_144f9f910(v6, (uint32_t)v8, v13) == 0) break;
        v1 = (struct s_144060370_32 *)a1->f0x0_64;
        v10 = v12 + 1;
        v11 = v1->f0x0_32 - 1;
    }
    return NULL;
}

int8_t sub_144060450(struct s_144060450_0 *a1, struct s_145493240_0 *a2)
{
    struct s_144060450_32 *v1, *v2, *v7, *v13;
    struct s_144060450_33 *v3;
    uint32_t v4, v12, v14, v16;
    int64_t v5;
    uint64_t v6, v11, v15, v17, v18, v20;
    void *v8, *v19;
    uint8_t v9, v10;
    uint8_t local_6a;
    uint8_t local_69;
    uint64_t local_68;

    v1 = (struct s_144060450_32 *)sub_144060370(a1, a2);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return v1 != NULL;
    }
    sub_144060280(*(uint64_u *)(a1->f0x8_64 + 8), v1);
    v2 = (struct s_144060450_32 *)a1->f0x0_64;
    v3 = (struct s_144060450_33 *)a1->f0x8_64;
    v4 = v2->f0x0_32;
    v5 = v3->f0x8_64;
    v6 = v2->f0x8_64;
    v7 = (struct s_144060450_32 *)sub_144060610(v4, v6, v5, ((uint64_t)(v1)));
    v8 = *(ptr_u *)(v3->f0x0_64 + 8);
    v9 = *(uint8_t *)(((char *)(v8)) + 28);
    v10 = v9;
    v11 = (__clobbered_rdx & 0xffffffffffffff00) | *(uint8_t *)(((char *)(v8)) + 29);
    if ((uint8_t)sub_144f9f910(v9, v11, v7) == 0) {
        local_68 = (uint64_t)v1;
        v12 = v11;
        v13 = v1;
    } else {
        local_68 = (uint64_t)v1;
        v12 = v11;
        v14 = v4;
        v13 = v1;
        do {
            local_69 = v10;
            local_6a = v12;
            v15 = sub_145493220(v10, (uint8_t)v12, v7);
            v16 = v14;
            v17 = sub_144060650(v14, v6, v5, v15);
            v18 = sub_14405f100(v2, v5, v17, ((uint64_t)(v13)));
            if ((uint32_t)v18 >= (uint32_t)sub_14405f100(v2, v5, v17, ((uint64_t)(v7)))) {
                v14 = v16;
                v10 = v10;
                v12 = (v6 & 0xffffffffffffff00) | (uint8_t)v12;
            } else {
                sub_144060290(v3, v7, v13);
                local_68 = (uint64_t)v7;
                v3 = (struct s_144060450_33 *)a1->f0x8_64;
                v2 = (struct s_144060450_32 *)a1->f0x0_64;
                v19 = *(ptr_u *)(v3->f0x0_64 + 8);
                v14 = v2->f0x0_32;
                v5 = v3->f0x8_64;
                v10 = *(uint8_t *)(((char *)(v19)) + 28);
                v12 = (v6 & 0xffffffffffffff00) | *(uint8_t *)(((char *)(v19)) + 29);
                v13 = v7;
                v6 = v2->f0x8_64;
            }
            v7 = (struct s_144060450_32 *)sub_144060610(v14, v6, v5, ((uint64_t)(v7)));
        } while ((uint8_t)sub_144f9f910(v10, v12, v7) != 0);
    }
    sub_14405f0d0(v10, (uint8_t)v12, v13);
    v20 = a1->f0x0_64 + 4;
    *(uint32_u *)v20 = *(uint32_u *)v20 - 1;
    return v1 != NULL;
}

uint64_t sub_144060610(uint32_t a1, uint64_t a2, int64_t a3, uint64_t a4)
{
    uint32_t v1;

    v1 = (a1 - 1) & ((uint32_t)sub_14405f150(a2, a3, (uint32_t)a4) + 1);
    return ((uint64_t)(sub_1411a2570(((void *)(a2)), a3, v1)));
}

uint64_t sub_144060650(uint64_t a1, uint64_t a2, uint64_t a3, uint32_t a4)
{
    return ((uint64_t)(sub_1411a2570(((void *)(a2)), a3, (uint32_t)(a1 - 1) & a4)));
}
