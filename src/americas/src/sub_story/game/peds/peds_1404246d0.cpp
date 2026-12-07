#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1404246d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140013790.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/audio/audio_14003c490.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/physics/physics_140054d50.h"
#include "americas/src/sub_story/game/peds/peds_140063cc0.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc0e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc5a0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/camera/camera_1400fbd40.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/audio/audio_140164480.h"
#include "americas/src/sub_story/game/peds/peds_1401bd0b0.h"
#include "americas/src/sub_story/game/peds/peds_1401ef860.h"
#include "americas/src/sub_story/game/peds/peds_1402648b0.h"
#include "americas/src/sub_story/game/peds/peds_140424680.h"
#include "americas/src/sub_story/game/peds/peds_140457030.h"
#include "americas/src/sub_story/game/streaming/streaming_1404610e0.h"
#include "americas/src/sub_story/game/task/ai_1404c2f00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1570.h"
#include "americas/src/sub_story/game/peds/peds_1409c7070.h"
#include "americas/src/sub_story/game/camera/camera_140dd2c90.h"
#include "americas/src/sub_story/game/system/system_140f3c150.h"
#include "americas/src/sub_story/game/peds/peds_142003ef0.h"
#include "americas/src/sub_story/game/peds/peds_1420059a0.h"
#include "americas/src/sub_story/game/peds/peds_1420059d0.h"
#include "americas/src/sub_story/game/peds/peds_1431f7580.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/animation/animation_144da2320.h"
#include "americas/src/sub_story/game/renderer/renderer_144da2360.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/audio/audio_144e58940.h"
#include "americas/src/sub_story/game/peds/peds_144e6d430.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e70fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7c540.h"
#include "americas/src/sub_story/game/audio/audio_144ea4f80.h"
#include "americas/src/sub_story/game/peds/peds_144ea5460.h"
#include "americas/src/sub_story/game/audio/audio_144ea5550.h"
#include "americas/src/sub_story/game/audio/audio_144ea9570.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/audio/audio_144f87000.h"
#include "americas/src/sub_story/game/system/system_144faf710.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/network/network_145126410.h"
#include "americas/src/sub_story/game/peds/peds_145265500.h"
#include "americas/src/sub_story/game/streaming/streaming_145265e00.h"
#include "americas/src/sub_story/game/audio/audio_145265f30.h"
#include "americas/src/sub_story/game/audio/audio_145265fd0.h"
#include "americas/src/sub_story/game/peds/peds_145266000.h"
#include "americas/src/sub_story/game/peds/peds_1452660a0.h"
#include "americas/src/sub_story/game/peds/peds_145266610.h"
#include "americas/src/sub_story/game/peds/peds_145297a00.h"
#include "americas/src/sub_story/game/peds/peds_145298460.h"
#include "americas/src/sub_story/game/camera/camera_1452be290.h"
#include "americas/src/sub_story/game/system/system_1452e8b70.h"
#include "americas/src/sub_story/game/peds/peds_1453b2fd0.h"
#include "americas/src/sub_story/game/peds/peds_14540aba0.h"
#include "americas/src/sub_story/game/physics/physics_145560970.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1404246d0(void *a1, uint64_t a2, uint64_t a3, struct s_1404246d0_3 *a4, uint64_t a5)
{
    void *v1;
    uint64_t v2;
    struct s_1404246d0_33 *v3;
    struct s_1404246d0_34 *v4;
    struct s_1404246d0_35 *v5;
    uint64_t local_40;

    v1 = (void *)a5;
    v2 = sub_140424810(*(uint8_t *)(*(uint64_u *)a1 + 0x42ee));
    v3 = (struct s_1404246d0_33 *)a4->f0x58_64;
    if (__builtin_expect(!!(v3 != NULL && v3 != v1), 0)) {
        sub_140063cc0(((struct s_140063cc0_0 *)(&local_40)), v3->f0x8_32, 0, 0);
        sub_145265500(a1, local_40, (uint32_t)v2, a2, a4->f0x50_64, ((uint64_t)(((char *)(a1)) + 48)), a3);
    }
    v4 = (struct s_1404246d0_34 *)a4->f0x60_64;
    if (__builtin_expect(!!(((v4 == v1) | (v4 == NULL)) == 0), 1)) {
        sub_140063cc0(((struct s_140063cc0_0 *)(&local_40)), v4->f0x8_32, 0, 0);
        sub_145265500(a1, local_40, (uint32_t)v2, a2, a4->f0x50_64, ((uint64_t)(((char *)(a1)) + 48)), a3);
    }
    v5 = (struct s_1404246d0_35 *)a4->f0x70_64;
    if (__builtin_expect(!!(v5 != NULL && v5 != v1), 1)) {
        sub_140063cc0(((struct s_140063cc0_0 *)(&local_40)), v5->f0x8_32, 0, 0);
        sub_145265500(a1, local_40, (uint32_t)v2, a2, a4->f0x50_64, ((uint64_t)(((char *)(a1)) + 48)), a3);
    }
    return;
}

int32_t sub_140424810(uint8_t a1)
{
    uint32_t v1;

    if (a1 > 4) {
        v1 = 1;
    } else {
        v1 = *(uint32_u *)(g_1463d8e3c + ((uint64_t)a1 << 2));
    }
    return v1;
}

void *sub_140424830(void *a1, uint32_t a2)
{
    uint32_t v1, v3, v5, v6, v9, v10, v11, v12, v14;
    void *v2, *v7;
    uint128_t v4, v8;
    uint16_t v13;

    v1 = *(uint32_u *)&g_14800a268;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_14800a270;
    v3 = v1 - 1;
    v4 = (uint8_t)a2 & 0x7f;
    v5 = a2 >> 7;
    for (;;) {
        v6 = v5 & v3;
        v7 = ((char *)(v2)) + (uint64_t)v6 * 144;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = (uint16_t)v9;
            do {
                v11 = ctz32(v10);
                if (*(uint32_u *)(((char *)(v7)) + ((uint64_t)v11 << 3) + 16) != a2) goto continue_140424890;
                v12 = (v6 << 4) | v11;
                if (v12 == -1) {
                    return NULL;
                }
                v13 = *(uint16_u *)(((char *)(a1)) + ((uint64_t)*(uint16_u *)(((char *)(v2)) + (uint64_t)(v12 >> 4) * 144 + ((uint64_t)(v11 & 0xf) << 3) + 20) << 1));
                if (v13 == 0xffff) {
                    return NULL;
                }
                return *(ptr_u *)(*(uint64_u *)&g_14800a260 + ((uint64_t)v13 << 3));
            continue_140424890:
                v14 = (v10 - 1) & v10;
                v10 = v14;
            } while (v10 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) {
            return NULL;
        }
        v5 = v6 + 1;
    }
}

void *sub_1404248f0(void *a1)
{
    return ((char *)(a1)) + 12;
}

void *sub_140424900(void *a1)
{
    return ((char *)(a1)) + 36;
}

void *sub_140424910(void *a1, void *a2, uint8_t a3)
{
    return (void *)((uint8_t)sub_1450bd860(a2, a3, 1) == 0 ? (uint64_t)a1 + 36 : (uint64_t)a1 + 24);
}

int8_t sub_140424940(uint32_t a1, struct s_140424940_1 *a2, struct s_140424940_2 *a3)
{
    uint64_t v1;

    if (a1 != 0) {
        v1 = sub_140424990(a1, a2->f0x7_8, ((char *)((void *)a2)) + 4);
        if ((uint8_t)v1 == 0) {
            v1 = sub_140424990(a1, a3->f0x7_8, ((char *)((void *)a3)) + 4);
            if ((uint8_t)v1 == 0) {
                return 0;
            }
        }
        return 1;
    }
    return 0;
}

int8_t sub_140424990(uint32_t a1, uint8_t a2, void *a3)
{
    uint8_t v1, v3, v5, v7;
    uint32_t v2, v4, v6, v8;

    if (a1 == 0) {
        return 0;
    }
    if ((a2 & 1) != 0) {
        v1 = (uint8_t)sub_140427140(a3, 0);
        if (v1 != 255) {
            v2 = (uint32_t)v1 << 2;
            if (__builtin_expect(!!((a1 >> (v2 & 0x1f)) & 1), 0)) {
                return 1;
            }
        }
        v3 = (uint8_t)sub_140427140(a3, 1);
        if (v3 != 255) {
            v4 = a1 >> ((v3 << 2) & 0x1f);
            if (((uint8_t)v4 & 4) != 0) {
                return 1;
            }
        }
    }
    if ((a2 & 2) == 0) {
        return 0;
    }
    v5 = (uint8_t)sub_140427140(a3, 0);
    if (v5 != 255) {
        v6 = a1 >> ((v5 << 2) & 0x1f);
        if (__builtin_expect(!!(((uint8_t)v6 & 2) != 0), 0)) {
            return 1;
        }
    }
    v7 = (uint8_t)sub_140427140(a3, 1);
    if (v7 != 255) {
        v8 = a1 >> ((v7 << 2) & 0x1f);
        if (__builtin_expect(!!(((uint8_t)v8 & 8) != 0), 1)) {
            return 1;
        }
    }
    return 0;
}

int8_t sub_140424a30(uint8_t a1, uint8_t a2, uint8_t a3)
{
    return sub_140424b00(a1, a2, a3);
}

uint64_t sub_140424a40(struct s_140424a40_0 *a1, void *a2, void *a3)
{
    uint32_t v1, v2, v3, v4, v5;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v1 = *(uint32_u *)a2;
        v2 = *(uint32_u *)a3;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0), 0)) {
            v3 = v2;
            v4 = v1;
        } else {
            sub_1455db994();
            v4 = *(uint32_u *)a2;
            v3 = *(uint32_u *)a3;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        }
    } else {
        v1 = *(uint32_u *)a2;
        v2 = *(uint32_u *)a3;
        v3 = v2;
        v4 = v1;
    }
    v5 = ~(v3 & v4) & (v1 | v2);
    return ((uint64_t)v5 & 0xffffffffffffff00) | (uint8_t)((a1->f0x40_32 & v5) != 0);
}

int8_t sub_140424b00(uint8_t a1, uint8_t a2, uint8_t a3)
{
    return (a2 | a1) != (a3 | a1);
}

uint64_t sub_140424b10(struct s_140424b10_0 *a1, uint8_t a2, uint8_t a3, uint128_t a4)
{
    uint64_t v1, v4;
    uint32_t v2, v3, v5;
    uint8_t v6;

    v1 = a1->f0x8_64;
    v2 = *(uint32_u *)(((char *)(sub_145265e00(v1))) + 156);
    if (__builtin_expect(!!((uint8_t)sub_1453b2fd0(v2, 0, 0) == 0), 1)) {
        v3 = *(uint32_u *)(((char *)(sub_145265e00(v1))) + 156);
        v4 = ((uint64_t)(sub_144e58940(v3)));
        if (v4 != 0) {
            return v4;
        }
    }
    if (__builtin_expect(!!(a2 != a3), 0)) {
        sub_1409c72e0(a1);
        sub_140dd2c90(a1);
    } else if (((uint8_t)(v_fcmp_ole32x4(a4, 0x41200000) | v_fcmp_olt32x4(0x41380000, a4)) & a2) != 0) {
        sub_1409c72e0(a1);
        if (!(75.0f >= as_f32((uint32_t)a4)) && !(as_f32((uint32_t)a4) > 86.25f)) {
            return sub_140424c20(a1);
        }
    } else {
        v5 = v_fcmp_ole32x4(a4, 0x42960000) | v_fcmp_olt32x4(0x42ac8000, a4);
        v6 = (uint8_t)v5 & a2;
        if (__builtin_expect(!!(v6 != 1), 1)) {
            return ((uint64_t)v5 & 0xffffffffffffff00) | v6;
        }
    }
    sub_140424c90(a1);
    return sub_140424c20(a1);
}

int32_t sub_140424c20(void *a1)
{
    struct s_140054d50_0 *v1;
    uint64_t v2;

    v1 = ((struct class_1461fd800 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 136)));
    v2 = sub_140070800(((struct s_140070800_0 *)(v1)), a1);
    if (__builtin_expect(!!((uint8_t)v2 != 0), 0)) {
        return v2;
    }
    return sub_140424c70(v1, a1);
}

int32_t sub_140424c70(struct s_140054d50_0 *a1, void *a2)
{
    struct s_140424c70_32 *v1;
    uint32_t v2;
    uint16_t v3;

    v1 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499aae40));
    v2 = v1->f0x8_32;
    v3 = ((uint64_t)a2 - v1->f0x0_64) / v2;
    return sub_144e7c6d0(a1, v3, v2);
}

int32_t sub_140424c90(void *a1)
{
    struct s_140054d50_0 *v1;
    uint64_t v2;

    v1 = ((struct class_1461fd800 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 72)));
    v2 = sub_1409c7380(((struct s_140070800_0 *)(v1)), ((uint64_t)(a1)));
    if (__builtin_expect(!!((uint8_t)v2 != 0), 0)) {
        return v2;
    }
    return sub_140424c70(v1, a1);
}

void sub_140424ce0(struct s_140424ce0_0 *a1)
{
    a1->f0x2320_8 = 0;
    return;
}

struct class_1463cc268 *class_1463cc268::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_1400bc0e0(((uint64_t)(this)));
    }
    return this;
}

void class_1463cc268::dtor()
{
    uint32_t v1, v9;
    uint64_t v2, v5, v11, v12;
    void *v3, *v4, *v6, *v7, *v8;
    struct s_144e510e0_0 *v10;

    this->vt = ((struct class_1463cc268_vtbl *)((void *)&g_1463cc268));
    sub_140424e30(((struct s_1400fbd40_0 *)(((char *)((void *)this)) + 9008)));
    v1 = this->f0xd4_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (uint64_t)v1 * 2160;
        v3 = ((char *)((void *)this)) + 224;
        v4 = ((char *)((void *)this)) + 1808;
        v5 = 0;
        for (;;) {
            v6 = ((char *)((void *)this)) + v5;
            *(uint64_u *)(((char *)(v6)) + 1856) = 128;
            *(uint32_u *)(((char *)(v6)) + 1796) = 0;
            v7 = ((char *)(v6)) + 1800;
            v8 = *(ptr_u *)v7;
            if ((uint64_t)v4 + v5 != (uint64_t)v8 && v8 != NULL) {
                sub_144d9c130(((uint64_t)(v8)));
            }
            *(uint32_u *)(((char *)(v6)) + 1792) = 6;
            *(uint64_u *)v7 = 0;
            sub_144f67c80(((struct s_140095710_0 *)(((char *)(v3)) + v5)));
            v5 = v5 + 2160;
            if (v2 == v5) break;
        }
    }
    this->f0xd0_64 = 4;
    v9 = this->f0x24_32;
    if (__builtin_expect(!!(v9 != 0), 0)) {
        v10 = ((struct class_1463708a0 *)(((char *)((void *)this)) + 40));
        v11 = ((uint64_t)v9 << 3) + ((uint64_t)v9 << 5);
        for (;;) {
            sub_144e510e0(v10);
            v10 = ((struct class_1463708a0 *)(((char *)((void *)v10)) + 40));
            v12 = v11 - 40;
            if (v11 == 40) break;
            v11 = v12;
        }
    }
    this->f0x20_64 = 4;
    this->vt = ((struct class_1463cc268_vtbl *)((void *)&g_146209118));
    sub_144faf870(((struct class_146209118 *)(this))); return;
}

void sub_140424e30(struct s_140424e30_0 *a1)
{
    struct s_140424e30_32 *v1;
    uint32_t v2, v4, v6;
    struct s_140424e30_33 *v3;
    struct s_140424e30_34 *v5;
    struct class_14669af08 *v7;

    v1 = (struct s_140424e30_32 *)a1->f0x9a8_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
        if (v2 == 1) {
            VCALL(v1, 0)(v1, 1);
        }
    }
    v3 = (struct s_140424e30_33 *)a1->f0x9a0_64;
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        v4 = atomic_add32((uint64_t)&v3->f0x10_32, 0xffffffff);
        if (v4 == 1) {
            VCALL(v3, 0)(v3, 1);
        }
    }
    v5 = (struct s_140424e30_34 *)a1->f0x998_64;
    if (__builtin_expect(!!(v5 != NULL), 0)) {
        v6 = atomic_add32((uint64_t)&v5->f0x10_32, 0xffffffff);
        if (v6 == 1) {
            VCALL(v5, 0)(v5, 1);
        }
    }
    v7 = (struct class_14669af08 *)a1->f0x990_64;
    if (v7 != NULL) {
        v7->vt->vf0_deleting_dtor(v7, 1);
    }
    sub_1404c3530(((struct s_1400fbe60_0 *)(((char *)((void *)a1)) + 2208)));
    ((struct class_1465e5e30 *)((struct class_1465e5e30 *)a1))->dtor(); return;
}

struct class_14669af08 *class_14669af08::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 128);
    }
    return this;
}

int8_t sub_140424f00(void *a1, struct s_140424f00_1 *a2)
{
    void *v1;

    v1 = (void *)a2->f0x40_64;
    return sub_140424f10(v1, *(uint8_t *)a1);
}

int8_t sub_140424f10(void *a1, uint8_t a2)
{
    return sub_140424f20(a1, a2);
}

int8_t sub_140424f20(void *a1, uint8_t a2)
{
    return sub_140424f30(((struct s_1404246b0_0 *)(((char *)(a1)) + 80)), a2);
}

int8_t sub_140424f30(struct s_140424f30_0 *a1, uint8_t a2)
{
    uint8_t v1;

    v1 = (a1->f0x5ae_8 & 0xef) | (a2 << 4);
    a1->f0x5ae_8 = v1;
    return v1;
}

int32_t sub_140424f50(uint32_t a1)
{
    uint32_t v1;
    uint32_t local_18;
    uint8_t local_14[4];

    sub_144d9edb0(*(uint32_u *)&g_1493f3670, &local_18, a1);
    v1 = local_18 & 0xfffffff;
    sub_144da2320(((uint64_t)(v1 != 0xfffffff ? v1 : 0xffffffff) << 2) + *(uint64_u *)&g_14abcc598, local_14);
    if ((uint8_t)sub_144da2360(local_14) == 0) {
        return 0;
    }
    return sub_140424fd0(((struct s_140424fd0_0 *)(&g_1493f3668)), a1);
}

int32_t sub_140424fd0(struct s_140424fd0_0 *a1, uint32_t a2)
{
    if ((uint8_t)sub_140425020(a1->f0x30f8_32, ((void *)(a1->f0x3100_64)), a2) == 0) {
        return 0;
    }
    return sub_1404250f0(a1->f0x3158_32, ((void *)(a1->f0x3160_64)), a2);
}

int8_t sub_140425020(uint64_t a1, void *a2, uint32_t a3)
{
    uint8_t v1;
    uint32_t v2, v3, v4, v5, v7, v8, v10, v11, v13;
    void *v6, *v12;
    uint64_t v9;
    struct s_140425020_32 *v14;

    v1 = 1;
    if ((uint32_t)a1 == 0) {
        return v1;
    }
    v2 = a3 & 0x3fffff;
    if (v2 == 0x3fffff) {
        return v1;
    }
    v3 = ((v2 >> 16) ^ v2) * 0x85ebca6b;
    v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
    v5 = a1 - 1;
    v6 = ((char *)(a2)) + ((uint64_t)(((v4 >> 16) ^ v4) & v5) << 4);
    v7 = *(uint32_u *)v6 & 0x3fffff;
    if (v7 == 0x3fffff) {
        return v1;
    }
    v8 = v7;
    for (;;) {
        v9 = (uint64_t)v6 - (uint64_t)a2;
        if (v2 == v8) break;
        v6 = ((char *)(a2)) + ((uint64_t)((uint32_t)((v9 + 16) >> 4) & v5) << 4);
        v10 = *(uint32_u *)v6 & 0x3fffff;
        if (__builtin_expect(!!(v10 == 0x3fffff), 1)) {
            return v1;
        }
        v8 = v10;
    }
    if ((uint32_t)(v9 >> 4) == (uint32_t)a1) {
        return v1;
    }
    v11 = v9 >> 4;
    for (;;) {
        v12 = ((char *)(a2)) + ((uint64_t)v11 << 4);
        if ((~*(uint32_u *)v12 & 0x3fffff) != 0) break;
        v13 = v11 + 1;
        if (__builtin_expect(!!((uint32_t)a1 == v13), 1)) {
            return v1;
        }
        v11 = v13;
    }
    if (v11 != (uint32_t)a1) {
        v14 = ((struct s_140164480_33 *)(*(ptr_u *)(((char *)(v12)) + 8)));
        v1 = v14->f0x2c_8 == 3;
    }
    return v1;
}

int8_t sub_1404250f0(uint64_t a1, void *a2, uint32_t a3)
{
    uint8_t v1;
    uint32_t v2, v3, v4, v5, v7, v8, v10, v11, v13;
    void *v6, *v12;
    uint64_t v9;
    struct s_1404250f0_32 *v14;

    v1 = 1;
    if (__builtin_expect(!!((uint32_t)a1 == 0), 1)) {
        return v1;
    }
    v2 = a3 & 0x3fffff;
    if (v2 == 0x3fffff) {
        return v1;
    }
    v3 = ((v2 >> 16) ^ v2) * 0x85ebca6b;
    v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
    v5 = a1 - 1;
    v6 = ((char *)(a2)) + ((uint64_t)(((v4 >> 16) ^ v4) & v5) << 4);
    v7 = *(uint32_u *)v6 & 0x3fffff;
    if (v7 == 0x3fffff) {
        return v1;
    }
    v8 = v7;
    for (;;) {
        v9 = (uint64_t)v6 - (uint64_t)a2;
        if (v2 == v8) break;
        v6 = ((char *)(a2)) + ((uint64_t)((uint32_t)((v9 + 16) >> 4) & v5) << 4);
        v10 = *(uint32_u *)v6 & 0x3fffff;
        if (v10 == 0x3fffff) {
            return v1;
        }
        v8 = v10;
    }
    if ((uint32_t)(v9 >> 4) == (uint32_t)a1) {
        return v1;
    }
    v11 = v9 >> 4;
    for (;;) {
        v12 = ((char *)(a2)) + ((uint64_t)v11 << 4);
        if ((~*(uint32_u *)v12 & 0x3fffff) != 0) break;
        v13 = v11 + 1;
        if ((uint32_t)a1 == v13) {
            return v1;
        }
        v11 = v13;
    }
    if (v11 != (uint32_t)a1) {
        v14 = ((struct s_140164480_33 *)(*(ptr_u *)(((char *)(v12)) + 8)));
        v1 = v14->f0x2c_8 == 3;
    }
    return v1;
}

void sub_1404251e0(struct s_1404251e0_0 *a1, uint64_t a2, uint32_t a3, uint8_t a4)
{
    void *v1;
    struct s_1404251e0_32 *v2;
    struct s_1404251e0_33 *v3;
    uint8_t v4;
    uint8_t local_c8[8];
    uint8_t local_c0[9];
    uint8_t local_b4[9];
    uint8_t local_a8[52];
    uint8_t local_74[52];

    v1 = ((char *)((void *)a1)) + 16;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = (struct s_1404251e0_32 *)a1->f0x0_64;
    if (__builtin_expect(!!((uint8_t)sub_1404253d0(v2->f0x42ee_8) == 0), 1)) {
        sub_1452660a0(a1);
    } else {
        v3 = (struct s_1404251e0_33 *)v2->f0x0_64;
        if (a4 == 0) {
            if (__builtin_expect(!!((uint8_t)sub_144e70fe0(v3->f0x9c_32) != 0), 0)) {
                sub_1452660a0(a1);
                sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
                return;
            }
            if ((uint8_t)sub_1404254f0(v2, a1->f0xa00_32, a3) == 0) {
                sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
                return;
            }
        }
        sub_140425420(v3, local_c8);
        sub_140425450(((struct s_140030170_0 *)(a1->f0x0_64)), ((struct s_140425580_1 *)(local_b4)));
        sub_1404254a0(((struct s_140030170_0 *)(a1->f0x0_64)), ((struct s_140425580_1 *)(local_c0)));
        sub_1404253e0(((struct s_1404253e0_0 *)(local_a8)));
        *(uint32_u *)&local_c8[4] = a3;
        sub_140425580(((struct s_140425580_0 *)(local_a8)), ((struct s_140425580_1 *)(local_c0)), ((struct s_140425580_1 *)(((char *)((void *)a1)) + 896)), local_c8, ((uint64_t)(((char *)((void *)a1)) + 1772)));
        v4 = a4 ^ 1;
        sub_140426330(a1, ((uint64_t)(local_a8)), a2, v4);
        sub_1404253e0(((struct s_1404253e0_0 *)(local_74)));
        sub_140425580(((struct s_140425580_0 *)(local_74)), ((struct s_140425580_1 *)(local_b4)), ((struct s_140425580_1 *)(((char *)((void *)a1)) + 1760)), local_c8, ((uint64_t)(((char *)((void *)a1)) + 1772)));
        sub_140426750(a1, ((uint64_t)(local_74)), a2, v4);
        sub_1404256f0(((struct s_140003a10_33 *)(a1)), ((struct s_140426c50_0 *)(local_a8)), ((struct s_140426c50_0 *)(local_74)), a4);
        a1->f0xa00_32 = *(uint32_u *)&local_c8[4];
        a1->f0x6e0_32 = *(uint32_u *)local_b4;
        a1->f0x6e4_16 = *(uint16_u *)&local_b4[4];
        a1->f0x6e6_8 = *(uint8_t *)&local_b4[6];
        a1->f0x6e7_8 = *(uint8_t *)&local_b4[7];
        a1->f0x6e8_8 = *(uint8_t *)&local_b4[8];
        a1->f0x380_32 = *(uint32_u *)local_c0;
        a1->f0x384_16 = *(uint16_u *)&local_c0[4];
        a1->f0x386_8 = *(uint8_t *)&local_c0[6];
        a1->f0x387_8 = *(uint8_t *)&local_c0[7];
        a1->f0x388_8 = *(uint8_t *)&local_c0[8];
        a1->f0x6ec_32 = *(uint32_u *)local_c8;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    return;
}

int8_t sub_1404253d0(uint8_t a1)
{
    return a1 < 4;
}

struct s_1404253e0_0 *sub_1404253e0(struct s_1404253e0_0 *a1)
{
    sub_145265f30(((struct s_1404da610_0 *)(a1)));
    sub_145265f30(((struct s_1404da610_0 *)(((char *)((void *)a1)) + 12)));
    sub_145265f30(((struct s_1404da610_0 *)(((char *)((void *)a1)) + 24)));
    sub_145265f30(((struct s_1404da610_0 *)(((char *)((void *)a1)) + 36)));
    a1->f0x30_16 = 0;
    a1->f0x32_8 = 0;
    return a1;
}

void sub_140425420(struct s_140425420_0 *a1, void *a2)
{
    sub_140426060(((struct s_140426060_0 *)(((char *)(sub_144d9f7c0(a1->f0x9c_32))) + 0x6aa0)), a2); return;
}

void sub_140425450(struct s_140425450_0 *a1, struct s_140425630_0 *a2)
{
    uint64_t v1;
    uint8_t local_24[4];

    v1 = sub_145298460(((struct s_1400016d0_33 *)(a1->f0x0_64)));
    sub_140425c10(a1, local_24);
    sub_140425630(a2, local_24, (uint8_t)v1);
    return;
}

void sub_1404254a0(struct s_1404254a0_0 *a1, struct s_140425630_0 *a2)
{
    uint64_t v1;
    uint8_t local_24[4];

    v1 = sub_145298460(((struct s_1400016d0_33 *)(a1->f0x0_64)));
    sub_1404257d0(((struct s_1404257d0_0 *)(a1)), local_24);
    sub_140425630(a2, local_24, (uint8_t)v1);
    return;
}

int8_t sub_1404254f0(struct s_1404254f0_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_1404254f0_33 *v1;
    uint8_t v2;
    uint64_t v3;
    bool v4;

    v1 = (struct s_1404254f0_33 *)sub_144e371c0(*(uint32_u *)(a1->f0x0_64 + 156));
    if (v1 == NULL || (v1->f0x63_8 & 2) == 0) {
        return 0;
    }
    if (a2 == 0) {
        return 1;
    }
    v2 = a1->f0x42ee_8;
    v3 = sub_144dc06d0(a2, a3);
    if (v2 > 4) {
        return 0;
    }
    switch ((uint64_t)v2) {
    case 0:
        v4 = (uint32_t)v3 < 121;
        break;
    case 1:
        v4 = (uint32_t)v3 < 401;
        break;
    case 2:
        v4 = (uint32_t)v3 < 601;
        break;
    case 3:
        v4 = (uint32_t)v3 < 801;
        break;
    case 4:
        v4 = (uint32_t)v3 < 1001;
        break;
    default:
        __unreachable();
    }
    return !v4;
}

void sub_140425580(struct s_140425580_0 *a1, struct s_140425580_1 *a2, struct s_140425580_2 *a3, void *a4, uint64_t a5)
{
    void *v1, *v2, *v3, *v4, *v5, *v6, *v7;
    uint32_t v8;
    uint8_t v9;

    v1 = (void *)a5;
    v2 = ((char *)(a4)) + 1;
    sub_145266000(((struct s_140425580_1 *)(((char *)((void *)a1)) + 12)), a2, *(uint8_t *)a4, *(uint8_t *)v2);
    v3 = ((char *)(a4)) + 2;
    v4 = ((char *)(a4)) + 3;
    sub_145266000(((struct s_140425580_1 *)(a1)), a2, *(uint8_t *)v3, *(uint8_t *)v4);
    v5 = ((char *)(v1)) + 1;
    sub_145266000(((struct s_140425580_1 *)(((char *)((void *)a1)) + 36)), a3, *(uint8_t *)v1, *(uint8_t *)v5);
    v6 = ((char *)(v1)) + 2;
    v7 = ((char *)(v1)) + 3;
    sub_145266000(((struct s_140425580_1 *)(((char *)((void *)a1)) + 24)), a3, *(uint8_t *)v6, *(uint8_t *)v7);
    v8 = a2->f0x0_32;
    v9 = 1;
    a1->f0x30_8 = v8 != a3->f0x0_32;
    if (*(uint8_t *)a4 == *(uint8_t *)v1 && *(uint8_t *)v2 == *(uint8_t *)v5 && *(uint8_t *)v3 == *(uint8_t *)v6) {
        v9 = *(uint8_t *)v4 != *(uint8_t *)v7;
    }
    a1->f0x31_8 = v9;
    a1->f0x32_8 = a2->f0x8_8 != a3->f0x8_8;
    return;
}

struct s_140425630_0 *sub_140425630(struct s_140425630_0 *a1, void *a2, uint8_t a3)
{
    uint64_t v1;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    if (*(uint64_u *)v1 == 0) {
        a1->f0x0_32 = 0;
    }
    sub_145265fd0(((struct s_140143bb0_42 *)(((char *)((void *)a1)) + 4)));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)v1 == 0) {
        a1->f0x7_8 = 0;
    }
    a1->f0x8_8 = a3;
    sub_14540aba0(a1, 1);
    sub_1404610e0(a1, *(uint32_u *)a2);
    return a1;
}

void sub_1404256f0(struct s_1404256f0_0 *a1, struct s_140426c50_1 *a2, struct s_140426c50_1 *a3, uint8_t a4)
{
    uint32_t v1;
    struct s_145560970_0 *v2;
    uint8_t local_d4[4];
    uint8_t local_d0[32];
    uint64_t local_b0;
    uint8_t local_a8[52];
    uint8_t local_74[52];
    uint8_t local_40[40];

    if (a1->f0x8_8 == 1) {
        a1->f0x8_8 = 0;
        if (a4 != 0) {
            sub_145266610(((struct s_145266610_0 *)(a1)), a2, a3); return;
        }
        v1 = *(uint32_u *)&g_149975380;
        v2 = ((struct s_145560970_0 *)(*(ptr_u *)&g_14a210cb0));
        local_b0 = (uint64_t)a1;
        *(uint64_u *)local_40 = 0;
        *(uint32_u *)&local_40[24] = 4;
        *(uint64_u *)&local_40[32] = 0;
        *(uint32_u *)&local_40[8] = 8;
        *(uint64_u *)&local_40[16] = 5;
        *(uint32_u *)&local_40[12] = v1;
        sub_140426c50(((struct s_140426c50_0 *)(local_a8)), a2);
        sub_140426c50(((struct s_140426c50_0 *)(local_74)), a3);
        *(ptr_u *)local_d0 = &local_b0;
        *(ptr_u *)&local_d0[8] = (void *)sub_1431f7900;
        *(ptr_u *)&local_d0[16] = (void *)sub_1431f7940;
        *(ptr_u *)&local_d0[24] = (void *)sub_140004380;
        sub_1400548c0(v2, local_d4, ((struct s_1400548c0_2 *)(local_d0)), ((struct s_1400548c0_3 *)(local_40)));
    }
    return;
}

void sub_1404257d0(struct s_1404257d0_0 *a1, void *a2)
{
    uint32_t v1;
    struct s_1404257d0_35 *v2;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint32_u *)a2 = 0;
    }
    if ((uint8_t)sub_145126e40(((struct s_140030170_0 *)(a1))) == 0) {
        v1 = *(uint32_u *)a2;
    } else {
        v2 = (struct s_1404257d0_35 *)a1->f0x6b0_64;
        if (__builtin_expect(!!(v2 == NULL), 0)) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                v1 = 0;
            } else {
                sub_1455db994();
                v1 = 0;
            }
        } else {
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                sub_1455db994();
            }
            v1 = v2->f0x3c_32;
        }
    }
    if (__builtin_expect(!!(a1->f0x25ea_8 != 0 || a1->f0x25e9_8 == 1), 0)) {
        v1 = v1 | 1;
    }
    if (__builtin_expect(!!(a1->f0x25ec_8 != 0 || a1->f0x25eb_8 == 1), 0)) {
        v1 = v1 | 2;
    }
    if (__builtin_expect(!!(a1->f0x25ee_8 != 0 || a1->f0x25ed_8 == 1), 0)) {
        v1 = v1 | 4;
    }
    if (__builtin_expect(!!(a1->f0x25f0_8 != 0 || a1->f0x25ef_8 == 1), 0)) {
        v1 = v1 | 8;
    }
    if (__builtin_expect(!!(a1->f0x25f2_8 != 0 || a1->f0x25f1_8 == 1), 0)) {
        v1 = v1 | 0x10;
    }
    if (__builtin_expect(!!(a1->f0x25f4_8 != 0 || a1->f0x25f3_8 == 1), 0)) {
        v1 = v1 | 0x20;
    }
    if (__builtin_expect(!!(a1->f0x25f6_8 != 0 || a1->f0x25f5_8 == 1), 0)) {
        v1 = v1 | 0x40;
    }
    if (__builtin_expect(!!(a1->f0x25f8_8 != 0 || a1->f0x25f7_8 == 1), 0)) {
        v1 = v1 | 0x80;
    }
    if (__builtin_expect(!!(a1->f0x25fa_8 != 0 || a1->f0x25f9_8 == 1), 0)) {
        v1 = v1 | 0x100;
    }
    if (__builtin_expect(!!(a1->f0x25fc_8 != 0 || a1->f0x25fb_8 == 1), 0)) {
        v1 = v1 | 0x200;
    }
    if (__builtin_expect(!!(a1->f0x25fe_8 != 0 || a1->f0x25fd_8 == 1), 0)) {
        v1 = v1 | 0x400;
    }
    if (a1->f0x2600_8 != 0 || a1->f0x25ff_8 == 1) {
        v1 = v1 | 0x800;
    }
    if (a1->f0x2602_8 != 0 || a1->f0x2601_8 == 1) {
        v1 = v1 | 0x1000;
    }
    if (a1->f0x2604_8 != 0 || a1->f0x2603_8 == 1) {
        v1 = v1 | 0x2000;
    }
    if (a1->f0x2606_8 != 0 || a1->f0x2605_8 == 1) {
        v1 = v1 | 0x4000;
    }
    if (__builtin_expect(!!(a1->f0x2608_8 != 0 || a1->f0x2607_8 == 1), 0)) {
        v1 = v1 | 0x8000;
    }
    if (a1->f0x260a_8 != 0 || a1->f0x2609_8 == 1) {
        v1 = v1 | 0x10000;
    }
    if (__builtin_expect(!!(a1->f0x260c_8 != 0 || a1->f0x260b_8 == 1), 0)) {
        v1 = v1 | 0x20000;
    }
    if (__builtin_expect(!!(a1->f0x260e_8 != 0 || a1->f0x260d_8 == 1), 1)) {
        v1 = v1 | 0x40000;
    }
    if (a1->f0x2610_8 != 0 || a1->f0x260f_8 == 1) {
        v1 = v1 | 0x80000;
    }
    if (a1->f0x2612_8 != 0 || a1->f0x2611_8 == 1) {
        v1 = v1 | 0x100000;
    }
    if (a1->f0x2614_8 != 0 || a1->f0x2613_8 == 1) {
        v1 = v1 | 0x200000;
    }
    if (a1->f0x2616_8 != 0 || a1->f0x2615_8 == 1) {
        v1 = v1 | 0x400000;
    }
    if (a1->f0x2618_8 != 0 || a1->f0x2617_8 == 1) {
        v1 = v1 | 0x800000;
    }
    *(uint32_u *)a2 = v1;
    return;
}

void sub_140425c10(struct s_140425c10_0 *a1, void *a2)
{
    uint32_t v1;
    struct s_140425c10_35 *v2;
    struct s_140425c10_37 *v3;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint32_u *)a2 = 0;
    }
    if ((uint8_t)sub_144f87230(a1) == 0) {
        v1 = *(uint32_u *)a2;
    } else {
        v2 = (struct s_140425c10_35 *)a1->f0x358_64;
        if (__builtin_expect(!!(v2 == NULL), 0)) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                v1 = 0;
            } else {
                sub_1455db994();
                v1 = 0;
            }
        } else {
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                sub_1455db994();
            }
            v1 = v2->f0x3c_32;
        }
        v3 = (struct s_140425c10_37 *)a1->f0x370_64;
        if (v3 != NULL) {
            v1 = v1 | v3->f0x3c_32;
        }
    }
    if (__builtin_expect(!!(a1->f0x25ea_8 != 0 || a1->f0x25e9_8 == 1), 0)) {
        v1 = v1 | 1;
    }
    if (__builtin_expect(!!(a1->f0x25ec_8 != 0 || a1->f0x25eb_8 == 1), 0)) {
        v1 = v1 | 2;
    }
    if (__builtin_expect(!!(a1->f0x25ee_8 != 0 || a1->f0x25ed_8 == 1), 0)) {
        v1 = v1 | 4;
    }
    if (__builtin_expect(!!(a1->f0x25f0_8 != 0 || a1->f0x25ef_8 == 1), 0)) {
        v1 = v1 | 8;
    }
    if (__builtin_expect(!!(a1->f0x25f2_8 != 0 || a1->f0x25f1_8 == 1), 0)) {
        v1 = v1 | 0x10;
    }
    if (__builtin_expect(!!(a1->f0x25f4_8 != 0 || a1->f0x25f3_8 == 1), 0)) {
        v1 = v1 | 0x20;
    }
    if (__builtin_expect(!!(a1->f0x25f6_8 != 0 || a1->f0x25f5_8 == 1), 0)) {
        v1 = v1 | 0x40;
    }
    if (__builtin_expect(!!(a1->f0x25f8_8 != 0 || a1->f0x25f7_8 == 1), 0)) {
        v1 = v1 | 0x80;
    }
    if (__builtin_expect(!!(a1->f0x25fa_8 != 0 || a1->f0x25f9_8 == 1), 0)) {
        v1 = v1 | 0x100;
    }
    if (__builtin_expect(!!(a1->f0x25fc_8 != 0 || a1->f0x25fb_8 == 1), 0)) {
        v1 = v1 | 0x200;
    }
    if (__builtin_expect(!!(a1->f0x25fe_8 != 0 || a1->f0x25fd_8 == 1), 0)) {
        v1 = v1 | 0x400;
    }
    if (a1->f0x2600_8 != 0 || a1->f0x25ff_8 == 1) {
        v1 = v1 | 0x800;
    }
    if (a1->f0x2602_8 != 0 || a1->f0x2601_8 == 1) {
        v1 = v1 | 0x1000;
    }
    if (a1->f0x2604_8 != 0 || a1->f0x2603_8 == 1) {
        v1 = v1 | 0x2000;
    }
    if (a1->f0x2606_8 != 0 || a1->f0x2605_8 == 1) {
        v1 = v1 | 0x4000;
    }
    if (__builtin_expect(!!(a1->f0x2608_8 != 0 || a1->f0x2607_8 == 1), 0)) {
        v1 = v1 | 0x8000;
    }
    if (a1->f0x260a_8 != 0 || a1->f0x2609_8 == 1) {
        v1 = v1 | 0x10000;
    }
    if (a1->f0x260c_8 != 0 || a1->f0x260b_8 == 1) {
        v1 = v1 | 0x20000;
    }
    if (a1->f0x260e_8 != 0 || a1->f0x260d_8 == 1) {
        v1 = v1 | 0x40000;
    }
    if (a1->f0x2610_8 != 0 || a1->f0x260f_8 == 1) {
        v1 = v1 | 0x80000;
    }
    if (a1->f0x2612_8 != 0 || a1->f0x2611_8 == 1) {
        v1 = v1 | 0x100000;
    }
    if (a1->f0x2614_8 != 0 || a1->f0x2613_8 == 1) {
        v1 = v1 | 0x200000;
    }
    if (a1->f0x2616_8 != 0 || a1->f0x2615_8 == 1) {
        v1 = v1 | 0x400000;
    }
    if (a1->f0x2618_8 != 0 || a1->f0x2617_8 == 1) {
        v1 = v1 | 0x800000;
    }
    *(uint32_u *)a2 = v1;
    return;
}

void sub_140426060(struct s_140426060_0 *a1, void *a2)
{
    struct s_140426060_32 *v1;
    struct s_140426060_33 *v2;
    struct s_140426060_34 *v3, *v4, *v5;
    uint64_t v6, v13, v19, v26, v32, v39, v45, v52;
    uint8_t v7, v14, v20, v27, v33, v40, v46;
    struct s_140426060_35 *v8;
    struct s_140426060_36 *v9, *v22, *v35, *v48;
    uint32_t v10, v23, v36, v49;
    void *v11, *v12, *v24, *v25, *v37, *v38, *v50, *v51;
    struct s_140426060_37 *v15;
    struct s_140426060_38 *v16, *v17, *v18;
    struct s_140426060_39 *v21;
    struct s_140426060_40 *v28;
    struct s_140426060_41 *v29, *v30, *v31;
    struct s_140426060_42 *v34;
    struct s_140426060_43 *v41;
    struct s_140426060_44 *v42, *v43, *v44;
    struct s_140426060_45 *v47;
    uint8_t local_31;

    sub_1405d1570(a2);
    v1 = (struct s_140426060_32 *)a1->f0x88_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140426060_33 *)v1->f0x18_64;
    if (v2 != NULL) {
        v3 = (struct s_140426060_34 *)v2->f0x20_64;
        v4 = ((uint8_t (*)(FD_ANYARGS))VCALL(v3, 1))(v3, 0xe20e974)   != 0 ? v3 : NULL;
        v5 = (struct s_140426060_34 *)v2->f0x20_64;
        v6 = VCALL(v5, 1)(v5, 0xc9f0d617);
        if (__builtin_expect(!!((uint8_t)v6 != 0), 0)) {
            v7 = v5->f0x8_8;
            *(uint8_t *)a2 = v7;
        } else if (v4 != NULL) {
            v8 = (struct s_140426060_35 *)v4->f0x8_64;
            if (v8 != NULL) {
                v9 = (struct s_140426060_36 *)a1->f0x0_64;
                v10 = v8->f0x8_32;
                v11 = (void *)sub_144e6ee80(v9->f0x8_32, ((void *)(v9->f0x10_64)), v10);
                if (v11 != NULL) {
                    v12 = *(ptr_u *)v11;
                    if (((uint32_t (*)(FD_ANYARGS))VTCALL(v12, 6))(v11, v12, v10)   == 1) {
                        local_31 = 0;
                        v13 = sub_1452c0370(((struct s_14004e970_0 *)(a1->f0x0_64)), v8->f0x8_32, ((uint64_t)(&local_31)));
                        if ((uint8_t)v13 != 0) {
                            v14 = local_31 + 1;
                            *(uint8_t *)a2 = v14;
                        }
                    }
                }
            }
        }
    }
    v15 = (struct s_140426060_37 *)v1->f0x20_64;
    if (v15 != NULL) {
        v16 = (struct s_140426060_38 *)v15->f0x20_64;
        v17 = ((uint8_t (*)(FD_ANYARGS))VCALL(v16, 1))(v16, 0xe20e974)   != 0 ? v16 : NULL;
        v18 = (struct s_140426060_38 *)v15->f0x20_64;
        v19 = VCALL(v18, 1)(v18, 0xc9f0d617);
        if (__builtin_expect(!!((uint8_t)v19 != 0), 0)) {
            v20 = v18->f0x9_8;
            *(uint8_t *)(((char *)(a2)) + 1) = v20;
        } else if (v17 != NULL) {
            v21 = (struct s_140426060_39 *)v17->f0x10_64;
            if (v21 != NULL) {
                v22 = (struct s_140426060_36 *)a1->f0x0_64;
                v23 = v21->f0x8_32;
                v24 = (void *)sub_144e6ee80(v22->f0x8_32, ((void *)(v22->f0x10_64)), v23);
                if (v24 != NULL) {
                    v25 = *(ptr_u *)v24;
                    if (((uint32_t (*)(FD_ANYARGS))VTCALL(v25, 6))(v24, v25, v23)   == 1) {
                        local_31 = 0;
                        v26 = sub_1452c0370(((struct s_14004e970_0 *)(a1->f0x0_64)), v21->f0x8_32, ((uint64_t)(&local_31)));
                        if ((uint8_t)v26 != 0) {
                            v27 = local_31 + 1;
                            *(uint8_t *)(((char *)(a2)) + 1) = v27;
                        }
                    }
                }
            }
        }
    }
    v28 = (struct s_140426060_40 *)v1->f0x28_64;
    if (v28 != NULL) {
        v29 = (struct s_140426060_41 *)v28->f0x20_64;
        v30 = ((uint8_t (*)(FD_ANYARGS))VCALL(v29, 1))(v29, 0xe20e974)   != 0 ? v29 : NULL;
        v31 = (struct s_140426060_41 *)v28->f0x20_64;
        v32 = VCALL(v31, 1)(v31, 0xc9f0d617);
        if (__builtin_expect(!!((uint8_t)v32 != 0), 0)) {
            v33 = v31->f0xa_8;
            *(uint8_t *)(((char *)(a2)) + 2) = v33;
        } else if (v30 != NULL) {
            v34 = (struct s_140426060_42 *)v30->f0x18_64;
            if (v34 != NULL) {
                v35 = (struct s_140426060_36 *)a1->f0x0_64;
                v36 = v34->f0x8_32;
                v37 = (void *)sub_144e6ee80(v35->f0x8_32, ((void *)(v35->f0x10_64)), v36);
                if (v37 != NULL) {
                    v38 = *(ptr_u *)v37;
                    if (((uint32_t (*)(FD_ANYARGS))VTCALL(v38, 6))(v37, v38, v36)   == 1) {
                        local_31 = 0;
                        v39 = sub_1452c0370(((struct s_14004e970_0 *)(a1->f0x0_64)), v34->f0x8_32, ((uint64_t)(&local_31)));
                        if ((uint8_t)v39 != 0) {
                            v40 = local_31 + 1;
                            *(uint8_t *)(((char *)(a2)) + 2) = v40;
                        }
                    }
                }
            }
        }
    }
    v41 = (struct s_140426060_43 *)v1->f0x30_64;
    if (v41 == NULL) {
        return;
    }
    v42 = (struct s_140426060_44 *)v41->f0x20_64;
    v43 = ((uint8_t (*)(FD_ANYARGS))VCALL(v42, 1))(v42, 0xe20e974)   != 0 ? v42 : NULL;
    v44 = (struct s_140426060_44 *)v41->f0x20_64;
    v45 = VCALL(v44, 1)(v44, 0xc9f0d617);
    if (__builtin_expect(!!((uint8_t)v45 != 0), 0)) {
        v46 = v44->f0xb_8;
    } else {
        if (v43 == NULL) {
            return;
        }
        v47 = (struct s_140426060_45 *)v43->f0x20_64;
        if (v47 == NULL) {
            return;
        }
        v48 = (struct s_140426060_36 *)a1->f0x0_64;
        v49 = v47->f0x8_32;
        v50 = (void *)sub_144e6ee80(v48->f0x8_32, ((void *)(v48->f0x10_64)), v49);
        if (v50 == NULL) {
            return;
        }
        v51 = *(ptr_u *)v50;
        if (((uint32_t (*)(FD_ANYARGS))VTCALL(v51, 6))(v50, v51, v49)   != 1) {
            return;
        }
        local_31 = 0;
        v52 = sub_1452c0370(((struct s_14004e970_0 *)(a1->f0x0_64)), v47->f0x8_32, ((uint64_t)(&local_31)));
        if ((uint8_t)v52 == 0) {
            return;
        }
        v46 = local_31 + 1;
    }
    *(uint8_t *)(((char *)(a2)) + 3) = v46;
    return;
}

int32_t sub_140426320(void)
{
    return 1;
}

void sub_140426330(struct s_140426330_0 *a1, uint64_t a2, uint64_t a3, uint8_t a4)
{
    uint8_t v1, v7;
    struct s_140426330_33 *v2;
    struct s_140426330_34 *v3;
    bool v4;
    uint64_t v5, v11, v12, v13, v14, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28,
        v29, v30, v31, v32, v33, v34;
    void *v6, *v10;
    struct s_140426330_38 *v8;
    uint32_t v9, v15;
    uint8_t local_5a8[64];
    uint8_t local_568[8];
    uint32_t local_560;
    uint32_t local_55c;
    uint8_t local_558[656];
    uint8_t local_200[24];
    uint8_t local_1e8[424];

    v1 = a4 ^ 1;
    ((struct class_1463d7c58 *)((struct class_1463d7c58 *)local_200))->ctor();
    v2 = (struct s_140426330_33 *)a1->f0x0_64;
    v3 = (struct s_140426330_34 *)v2->f0x158_64;
    v4 = v3 == NULL;
    if ((v4 | v1) == 0) {
        v5 = sub_1402648b0(((struct s_14004d4a0_0 *)(sub_1420059a0(((struct s_1400016d0_33 *)(v2->f0x0_64))))), 0xcd8e018a);
        sub_144e6d430(((struct s_14004d9c0_0 *)(local_558)), *(uint32_u *)(*(uint64_u *)a1->f0x0_64 + 156));
        sub_144e6d4c0(((struct s_140639b30_2 *)(local_568)), ((void *)(*(uint64_u *)&g_149e40e48 + 8)));
        a1->f0x738_64 = a3;
        v6 = ((char *)((void *)a1)) + 1776;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v7 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            local_560 = *(uint32_u *)local_558;
            if (v7 == 0) {
                sub_1455db994();
            }
        } else {
            local_560 = *(uint32_u *)local_558;
        }
        local_55c = *(uint32_u *)local_568;
        sub_142003ef0(((struct s_142003ef0_0 *)(v3)), ((struct s_14004d3c0_1 *)(v6)), ((struct class_1463d7c58 *)(local_200)), (uint32_t)v5, ((uint64_t)(&local_55c)), ((uint64_t)(&local_560)));
        v2 = (struct s_140426330_33 *)a1->f0x0_64;
    }
    v8 = (struct s_140426330_38 *)v2->f0x6b0_64;
    *(uint64_u *)local_558 = 4;
    *(uint64_u *)&local_558[16] = 0x8080808080808080;
    *(uint64_u *)&local_558[24] = 0x8080808080808080;
    *(uint64_u *)&local_558[224] = 0x8080808080808080;
    *(uint64_u *)&local_558[232] = 0x8080808080808080;
    *(uint64_u *)&local_558[432] = 0x8080808080808080;
    *(uint64_u *)&local_558[440] = 0x8080808080808080;
    *(uint64_u *)&local_558[640] = 0x8080808080808080;
    *(uint64_u *)&local_558[648] = 0x8080808080808080;
    if (!v4) {
        sub_1404246d0(a1, a2, ((uint64_t)(local_558)), v3, ((uint64_t)(v8)));
        v9 = *(uint32_u *)&local_200[20];
        if (v9 != 0) {
            v10 = ((char *)((void *)a1)) + 48;
            if (v8 == NULL) {
                v11 = (uint64_t)local_5a8 + ((uint64_t)v9 << 3) + 960;
                v12 = (uint64_t)local_1e8;
                do {
                    sub_144ea9570(((struct s_140063cc0_0 *)(local_568)), ((struct s_140063cc0_0 *)(v12)));
                    sub_145265500(a1, *(uint64_u *)local_568, (uint32_t)*(int16_u *)(v12 + 6), a2, v3->f0x50_64, ((uint64_t)(v10)), ((uint64_t)(local_558)));
                    v12 = v12 + 8;
                } while (v12 != v11);
            } else {
                v13 = (uint64_t)local_1e8;
                v14 = (uint64_t)v9 << 3;
                do {
                    sub_144ea9570(((struct s_140063cc0_0 *)(local_568)), ((struct s_140063cc0_0 *)(v13)));
                    if (*(uint32_u *)v13 != v8->f0x8_32) {
                        sub_145265500(a1, *(uint64_u *)local_568, (uint32_t)*(int16_u *)(v13 + 6), a2, v3->f0x50_64, ((uint64_t)(v10)), ((uint64_t)(local_558)));
                    }
                    v13 = v13 + 8;
                    v14 = v14 - 8;
                } while (v14 != 0);
            }
        }
    }
    sub_144ea4f80(((struct s_140196350_32 *)(((char *)((void *)a1)) + 48)), ((struct s_140196350_32 *)(local_558)));
    v15 = *(uint32_u *)local_558;
    if (v15 == 0) {
        return;
    }
    v16 = (uint64_t)v15 * 208;
    v17 = 0;
    do {
        v18 = (uint64_t)local_5a8 + v17;
        v19 = v18 + 96;
        if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
            *(uint8_t *)v19 = 128;
            sub_144ea5460(((struct s_1401bd0b0_0 *)(v18 + 120)));
        }
        v20 = v18 + 97;
        if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
            *(uint8_t *)v20 = 128;
            sub_144ea5460(((struct s_1401bd0b0_0 *)(v18 + 132)));
        }
        v21 = v18 + 98;
        if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
            *(uint8_t *)v21 = 128;
            sub_144ea5460(((struct s_1401bd0b0_0 *)(v18 + 144)));
        }
        v22 = v18 + 99;
        if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
            *(uint8_t *)v22 = 128;
            sub_144ea5460(((struct s_1401bd0b0_0 *)(v18 + 156)));
        }
        v23 = v18 + 100;
        if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
            *(uint8_t *)v23 = 128;
            sub_144ea5460(((struct s_1401bd0b0_0 *)(v18 + 168)));
        }
        v24 = v18 + 101;
        if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
            *(uint8_t *)v24 = 128;
            sub_144ea5460(((struct s_1401bd0b0_0 *)(v18 + 180)));
        }
        v25 = v18 + 102;
        if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
            *(uint8_t *)v25 = 128;
            sub_144ea5460(((struct s_1401bd0b0_0 *)(v18 + 192)));
        }
        v26 = v18 + 103;
        if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
            *(uint8_t *)v26 = 128;
            sub_144ea5460(((struct s_1401bd0b0_0 *)(v18 + 204)));
        }
        v27 = v18 + 104;
        if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
            *(uint8_t *)v27 = 128;
            sub_144ea5460(((struct s_1401bd0b0_0 *)(v18 + 216)));
        }
        v28 = v18 + 105;
        if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
            *(uint8_t *)v28 = 128;
            sub_144ea5460(((struct s_1401bd0b0_0 *)(v18 + 228)));
        }
        v29 = v18 + 106;
        if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
            *(uint8_t *)v29 = 128;
            sub_144ea5460(((struct s_1401bd0b0_0 *)(v18 + 240)));
        }
        v30 = v18 + 107;
        if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
            *(uint8_t *)v30 = 128;
            sub_144ea5460(((struct s_1401bd0b0_0 *)(v18 + 252)));
        }
        v31 = v18 + 108;
        if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
            *(uint8_t *)v31 = 128;
            sub_144ea5460(((struct s_1401bd0b0_0 *)(v18 + 264)));
        }
        v32 = v18 + 109;
        if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
            *(uint8_t *)v32 = 128;
            sub_144ea5460(((struct s_1401bd0b0_0 *)(v18 + 276)));
        }
        v33 = v18 + 110;
        if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
            *(uint8_t *)v33 = 128;
            sub_144ea5460(((struct s_1401bd0b0_0 *)(v18 + 288)));
        }
        v34 = v18 + 111;
        if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
            *(uint8_t *)v34 = 128;
            sub_144ea5460(((struct s_1401bd0b0_0 *)(v18 + 300)));
        }
        v17 = v17 + 208;
    } while (v16 != v17);
    return;
}

void sub_140426750(struct s_140426750_0 *a1, uint64_t a2, uint64_t a3, uint8_t a4)
{
    uint8_t v1, v7;
    struct s_140426750_33 *v2, *v8;
    struct s_140426750_34 *v3;
    bool v4;
    uint64_t v5, v12, v14, v15, v16, v17, v18, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31,
        v32, v33, v34, v35, v36, v37, v38, v39;
    void *v6, *v13;
    struct s_140426750_38 *v9;
    struct s_140426750_39 *v10;
    uint32_t v11, v19, v20;
    uint8_t local_5a8[56];
    uint8_t local_570[16];
    uint32_t local_560;
    uint32_t local_55c;
    uint8_t local_558[656];
    uint8_t local_200[24];
    uint8_t local_1e8[424];

    *(uint64_u *)&local_570[8] = a2;
    v1 = a4 ^ 1;
    ((struct class_1463d7c58 *)((struct class_1463d7c58 *)local_200))->ctor();
    v2 = (struct s_140426750_33 *)a1->f0x0_64;
    v3 = (struct s_140426750_34 *)v2->f0x160_64;
    v4 = v3 == NULL;
    if ((v4 | v1) == 0) {
        v5 = sub_1402648b0(((struct s_14004d4a0_0 *)(sub_1420059a0(((struct s_1400016d0_33 *)(v2->f0x0_64))))), 0xcd8e018a);
        sub_144e6d430(((struct s_14004d9c0_0 *)(local_558)), *(uint32_u *)(*(uint64_u *)a1->f0x0_64 + 156));
        sub_144e6d4c0(((struct s_140639b30_2 *)(local_570)), ((void *)(*(uint64_u *)&g_149e40e48 + 8)));
        a1->f0x8c0_64 = a3;
        v6 = ((char *)((void *)a1)) + 2168;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v7 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            local_560 = *(uint32_u *)local_558;
            if (v7 == 0) {
                sub_1455db994();
            }
        } else {
            local_560 = *(uint32_u *)local_558;
        }
        local_55c = *(uint32_u *)local_570;
        sub_142003ef0(((struct s_142003ef0_0 *)(v3)), ((struct s_14004d3c0_1 *)(v6)), ((struct class_1463d7c58 *)(local_200)), (uint32_t)v5, ((uint64_t)(&local_55c)), ((uint64_t)(&local_560)));
    }
    *(uint64_u *)local_558 = 4;
    *(uint64_u *)&local_558[16] = 0x8080808080808080;
    *(uint64_u *)&local_558[24] = 0x8080808080808080;
    *(uint64_u *)&local_558[224] = 0x8080808080808080;
    *(uint64_u *)&local_558[232] = 0x8080808080808080;
    *(uint64_u *)&local_558[432] = 0x8080808080808080;
    *(uint64_u *)&local_558[440] = 0x8080808080808080;
    *(uint64_u *)&local_558[640] = 0x8080808080808080;
    *(uint64_u *)&local_558[648] = 0x8080808080808080;
    if (!v4) {
        v8 = (struct s_140426750_33 *)a1->f0x0_64;
        v9 = (struct s_140426750_38 *)v8->f0x358_64;
        v10 = (struct s_140426750_39 *)v8->f0x370_64;
        sub_1420059d0(a1, *(uint64_u *)&local_570[8], ((uint64_t)(local_558)), v3, ((uint64_t)(v9)));
        v11 = *(uint32_u *)&local_200[20];
        if (v11 != 0) {
            v12 = (uint64_t)v11 << 3;
            v13 = ((char *)((void *)a1)) + 912;
            if (v9 == NULL) {
                if (v10 == NULL) {
                    v14 = (uint64_t)local_5a8 + v12 + 960;
                    v15 = (uint64_t)local_1e8;
                    do {
                        sub_144ea9570(((struct s_140063cc0_0 *)(local_570)), ((struct s_140063cc0_0 *)(v15)));
                        sub_145265500(a1, *(uint64_u *)local_570, (uint32_t)*(int16_u *)(v15 + 6), *(uint64_u *)&local_570[8], v3->f0x50_64, ((uint64_t)(v13)), ((uint64_t)(local_558)));
                        v15 = v15 + 8;
                    } while (v15 != v14);
                } else {
                    v16 = (uint64_t)local_1e8;
                    do {
                        sub_144ea9570(((struct s_140063cc0_0 *)(local_570)), ((struct s_140063cc0_0 *)(v16)));
                        if (*(uint32_u *)v16 != v10->f0x8_32) {
                            sub_145265500(a1, *(uint64_u *)local_570, (uint32_t)*(int16_u *)(v16 + 6), *(uint64_u *)&local_570[8], v3->f0x50_64, ((uint64_t)(v13)), ((uint64_t)(local_558)));
                        }
                        v16 = v16 + 8;
                        v12 = v12 - 8;
                    } while (v12 != 0);
                }
            } else if (v10 == NULL) {
                v17 = (uint64_t)local_1e8;
                do {
                    sub_144ea9570(((struct s_140063cc0_0 *)(local_570)), ((struct s_140063cc0_0 *)(v17)));
                    if (*(uint32_u *)v17 != v9->f0x8_32) {
                        sub_145265500(a1, *(uint64_u *)local_570, (uint32_t)*(int16_u *)(v17 + 6), *(uint64_u *)&local_570[8], v3->f0x50_64, ((uint64_t)(v13)), ((uint64_t)(local_558)));
                    }
                    v17 = v17 + 8;
                    v12 = v12 - 8;
                } while (v12 != 0);
            } else {
                v18 = (uint64_t)local_1e8;
                do {
                    sub_144ea9570(((struct s_140063cc0_0 *)(local_570)), ((struct s_140063cc0_0 *)(v18)));
                    v19 = *(uint32_u *)v18;
                    if (v19 != v9->f0x8_32 && v19 != v10->f0x8_32) {
                        sub_145265500(a1, *(uint64_u *)local_570, (uint32_t)*(int16_u *)(v18 + 6), *(uint64_u *)&local_570[8], v3->f0x50_64, ((uint64_t)(v13)), ((uint64_t)(local_558)));
                    }
                    v18 = v18 + 8;
                    v12 = v12 - 8;
                } while (v12 != 0);
            }
        }
    }
    sub_144ea4f80(((struct s_140196350_32 *)(((char *)((void *)a1)) + 912)), ((struct s_140196350_32 *)(local_558)));
    v20 = *(uint32_u *)local_558;
    if (v20 == 0) {
        return;
    }
    v21 = (uint64_t)v20 * 208;
    v22 = 0;
    do {
        v23 = (uint64_t)local_5a8 + v22;
        v24 = v23 + 96;
        if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
            *(uint8_t *)v24 = 128;
            sub_144ea5460(((struct s_1401bd0b0_0 *)(v23 + 120)));
        }
        v25 = v23 + 97;
        if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
            *(uint8_t *)v25 = 128;
            sub_144ea5460(((struct s_1401bd0b0_0 *)(v23 + 132)));
        }
        v26 = v23 + 98;
        if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
            *(uint8_t *)v26 = 128;
            sub_144ea5460(((struct s_1401bd0b0_0 *)(v23 + 144)));
        }
        v27 = v23 + 99;
        if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
            *(uint8_t *)v27 = 128;
            sub_144ea5460(((struct s_1401bd0b0_0 *)(v23 + 156)));
        }
        v28 = v23 + 100;
        if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
            *(uint8_t *)v28 = 128;
            sub_144ea5460(((struct s_1401bd0b0_0 *)(v23 + 168)));
        }
        v29 = v23 + 101;
        if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
            *(uint8_t *)v29 = 128;
            sub_144ea5460(((struct s_1401bd0b0_0 *)(v23 + 180)));
        }
        v30 = v23 + 102;
        if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
            *(uint8_t *)v30 = 128;
            sub_144ea5460(((struct s_1401bd0b0_0 *)(v23 + 192)));
        }
        v31 = v23 + 103;
        if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
            *(uint8_t *)v31 = 128;
            sub_144ea5460(((struct s_1401bd0b0_0 *)(v23 + 204)));
        }
        v32 = v23 + 104;
        if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
            *(uint8_t *)v32 = 128;
            sub_144ea5460(((struct s_1401bd0b0_0 *)(v23 + 216)));
        }
        v33 = v23 + 105;
        if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
            *(uint8_t *)v33 = 128;
            sub_144ea5460(((struct s_1401bd0b0_0 *)(v23 + 228)));
        }
        v34 = v23 + 106;
        if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
            *(uint8_t *)v34 = 128;
            sub_144ea5460(((struct s_1401bd0b0_0 *)(v23 + 240)));
        }
        v35 = v23 + 107;
        if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
            *(uint8_t *)v35 = 128;
            sub_144ea5460(((struct s_1401bd0b0_0 *)(v23 + 252)));
        }
        v36 = v23 + 108;
        if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
            *(uint8_t *)v36 = 128;
            sub_144ea5460(((struct s_1401bd0b0_0 *)(v23 + 264)));
        }
        v37 = v23 + 109;
        if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
            *(uint8_t *)v37 = 128;
            sub_144ea5460(((struct s_1401bd0b0_0 *)(v23 + 276)));
        }
        v38 = v23 + 110;
        if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
            *(uint8_t *)v38 = 128;
            sub_144ea5460(((struct s_1401bd0b0_0 *)(v23 + 288)));
        }
        v39 = v23 + 111;
        if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
            *(uint8_t *)v39 = 128;
            sub_144ea5460(((struct s_1401bd0b0_0 *)(v23 + 300)));
        }
        v22 = v22 + 208;
    } while (v21 != v22);
    return;
}

struct s_140426c50_0 *sub_140426c50(struct s_140426c50_0 *a1, struct s_140426c50_1 *a2)
{
    uint64_t v1, v2;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        a1->f0x0_32 = 0;
    }
    a1->f0x0_32 = a2->f0x0_32;
    a1->f0x6_8 = a2->f0x6_8;
    a1->f0x4_16 = a2->f0x4_16;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        a1->f0x7_8 = 0;
    }
    a1->f0x7_8 = a2->f0x7_8;
    a1->f0x8_8 = a2->f0x8_8;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        a1->f0xc_32 = 0;
    }
    a1->f0xc_32 = a2->f0xc_32;
    a1->f0x12_8 = a2->f0x12_8;
    a1->f0x10_16 = a2->f0x10_16;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        a1->f0x13_8 = 0;
    }
    a1->f0x13_8 = a2->f0x13_8;
    a1->f0x14_8 = a2->f0x14_8;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        a1->f0x18_32 = 0;
    }
    a1->f0x18_32 = a2->f0x18_32;
    a1->f0x1e_8 = a2->f0x1e_8;
    a1->f0x1c_16 = a2->f0x1c_16;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        a1->f0x1f_8 = 0;
    }
    a1->f0x1f_8 = a2->f0x1f_8;
    a1->f0x20_8 = a2->f0x20_8;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        a1->f0x24_32 = 0;
    }
    a1->f0x24_32 = a2->f0x24_32;
    a1->f0x2a_8 = a2->f0x2a_8;
    a1->f0x28_16 = a2->f0x28_16;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        a1->f0x2b_8 = 0;
    }
    a1->f0x2b_8 = a2->f0x2b_8;
    a1->f0x2c_8 = a2->f0x2c_8;
    a1->f0x30_16 = a2->f0x30_16;
    a1->f0x32_8 = a2->f0x32_8;
    return a1;
}

void *sub_140426f60(void *a1, void *a2, uint8_t a3)
{
    return (void *)((uint8_t)sub_1450bd860(a2, a3, 1) != 0 ? (uint64_t)a1 : (uint64_t)a1 + 12);
}

struct s_140426f90_0 *sub_140426f90(struct s_140426f90_0 *a1, void *a2)
{
    int8_t v1, v2;
    void *v3, *v5;
    uint8_t v4;

    sub_144ea5550(a1);
    sub_1452e8b70(a1, a2);
    v1 = a1->f0x2_8;
    v2 = *(uint8_t *)(((char *)(a2)) + 2);
    v3 = ((char *)(a2)) + 3;
    v4 = *(uint8_t *)v3;
    if (__builtin_expect(!!(v1 != v2), 0)) {
        if ((v4 & 1) != 0) {
            *(uint8_t *)v3 = 0;
            v5 = (void *)sub_145297a90(a1->f0x0_16);
            if (v1 == -1) {
                VCALL(v5, 6)(v5, (uint32_t)v2);
                a1->f0x3_8 = 0;
                return a1;
            }
            VCALL(v5, 10)(v5, (uint32_t)v2, (uint32_t)v1);
            a1->f0x3_8 = 1;
            return a1;
        }
    }
    a1->f0x3_8 = v4;
    *(uint8_t *)v3 = 0;
    return a1;
}

int16_t sub_140427020(struct s_140427020_0 *a1, struct s_140427020_1 *a2, uint64_t a3, uint64_t a4)
{
    uint8_t v1, v4, v5;
    struct s_140427020_34 *v2;
    uint16_t v3;
    uint8_t local_36[3];
    uint8_t local_32[2];

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v1 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        a1->f0x0_32 = a2->f0x0_32;
        a1->f0x4_16 = a2->f0x4_16;
        a1->f0x6_8 = a2->f0x6_8;
        if (v1 == 0) {
            sub_1455db994();
        }
        v2 = ((struct s_140143bb0_42 *)(((char *)((void *)a1)) + 4));
        a3 = (uint32_t)a3;
    } else {
        a1->f0x0_32 = a2->f0x0_32;
        a1->f0x4_16 = a2->f0x4_16;
        a1->f0x6_8 = a2->f0x6_8;
        v2 = ((struct s_140143bb0_42 *)(((char *)((void *)a1)) + 4));
    }
    a1->f0x7_8 = a2->f0x7_8;
    a1->f0x8_8 = a2->f0x8_8;
    v3 = v2->f0x0_16;
    *(uint8_t *)&local_36[2] = v2->f0x2_8;
    *(uint16_u *)local_36 = v3;
    if ((uint8_t)a3 != 0) {
        v4 = (uint8_t)a3 - 1;
    } else {
        v4 = (uint8_t)sub_140427140(local_36, 1);
    }
    *(uint8_t *)&local_32[1] = v4;
    if ((uint8_t)a4 != 0) {
        v5 = (uint8_t)a4 - 1;
    } else {
        v5 = (uint8_t)sub_140427140(local_36, 0);
    }
    *(uint8_t *)local_32 = v5;
    sub_145266060(local_36, local_32);
    return sub_140457030(a1, ((struct s_140143bb0_42 *)(local_36)));
}

int8_t sub_140427140(void *a1, uint8_t a2)
{
    uint64_t rax;
    uint8_t v1;
    uint64_t v2;

    v1 = *(uint8_t *)(((char *)(a1)) + 2);
    if (__builtin_expect(!!(v1 != 2), 0)) {
        v2 = (rax & 0xffffffffffffff00) | 255;
        if (__builtin_expect(!!(v1 != 1), 1)) {
            return v2;
        }
    } else {
        v2 = a2;
        a1 = ((char *)(a1)) + v2;
    }
    return (v2 & 0xffffffffffffff00) | *(uint8_t *)a1;
}
