#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140dd1620.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/streaming/streaming_140007340.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_140048260.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004c9c0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_14005b0b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1400738c0.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f6aa0.h"
#include "americas/src/sub_story/game/task/ai_1401524f0.h"
#include "americas/src/sub_story/game/scene/scene_1401526c0.h"
#include "americas/src/sub_story/game/physics/physics_14017dc60.h"
#include "americas/src/sub_story/game/peds/peds_1401bcbd0.h"
#include "americas/src/sub_story/game/scene/scene_1401f73c0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_1405583d0.h"
#include "americas/src/sub_story/game/scene/scene_140604bf0.h"
#include "americas/src/sub_story/game/scene/scene_14063a700.h"
#include "americas/src/sub_story/game/renderer/renderer_140651eb0.h"
#include "americas/src/sub_story/game/scene/scene_1407cc540.h"
#include "americas/src/sub_story/game/scene/scene_14095e9b0.h"
#include "americas/src/sub_story/game/control/control_140a10c00.h"
#include "americas/src/sub_story/game/scene/scene_140a83f00.h"
#include "americas/src/sub_story/game/renderer/renderer_140b73e00.h"
#include "americas/src/sub_story/game/scene/scene_140ca80c0.h"
#include "americas/src/sub_story/game/scene/scene_140eca820.h"
#include "americas/src/sub_story/game/scene/scene_14107d130.h"
#include "americas/src/sub_story/game/renderer/renderer_141413c90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179e3c0.h"
#include "americas/src/sub_story/game/scene/scene_1420632b0.h"
#include "americas/src/sub_story/game/scene/scene_1438d7b70.h"
#include "americas/src/sub_story/game/physics/physics_143cae340.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"
#include "americas/src/sub_story/game/audio/audio_144e525d0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/camera/camera_144e741f0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98dd0.h"
#include "americas/src/sub_story/game/physics/physics_144ee3000.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4e390.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/peds/peds_144faf080.h"
#include "americas/src/sub_story/game/physics/physics_145034300.h"
#include "americas/src/sub_story/game/renderer/renderer_145038590.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"
#include "americas/src/sub_story/game/scene/scene_1453d0340.h"
#include "americas/src/sub_story/game/scene/scene_14542c750.h"
#include "americas/src/sub_story/game/scene/scene_14547dc20.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_140dd1620(void *a1, uint64_t a2, uint32_t a3, struct class_14653e240 *a4)
{
    uint64_t v1, v2, v6, v7, v8, v9, v12;
    uint32_t v3, v11, v15;
    uint8_t v4, v17;
    struct s_140dd1620_32 *v5;
    bool v10;
    void *v13;
    struct s_140dd1620_33 *v14;
    uint16_t v16;

    if ((a3 & 0x3e0000) == 0x60000 && *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 50) << 1)) != 0xffff && *(uint64_u *)(*(uint64_u *)&g_14abbeee8 + 800) != 0) {
        a4 = NULL;
        return (uint64_t)a4;
    }
    v1 = (uint64_t)((a3 >> 17) & 0x1f) * 568;
    v2 = v1 + (uint64_t)g_14abbf3c4;
    v3 = *(uint32_u *)v2;
    if (v3 != 0) {
        v4 = *(uint8_t *)(g_14abbf416 + v1);
        if (v4 != 255) {
            if (*(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v1) + ((uint64_t)(v3 * (a3 & 0x1ffff) + v4) << 1)) != 0xffff && *(uint64_u *)(*(uint64_u *)(g_14abbf3e0 + v1) + ((uint32_t)v4 << 4)) != 0) {
                a4 = NULL;
                return (uint64_t)a4;
            }
        }
    }
    if (a4 == NULL) {
        v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499ab190));
        v6 = v5->f0x20_64;
        for (;;) {
            if ((uint32_t)v6 == 0x1fffe) break;
            v7 = (uint64_t)(uint32_t)v6 << 2;
            v8 = (*(uint32_u *)(v5->f0x28_64 + v7) & 0x1ffff) | (v6 & 0xffffffff00000000);
            v9 = atomic_cas64((uint64_t)&v5->f0x20_64, v6, v8);
            v10 = v6 == v9;
            if (v6 == v9) {
                v11 = atomic_add32((uint64_t)&v5->f0x10_32, 1);
                v12 = v5->f0x28_64 + v7;
                *(uint32_u *)v12 = *(uint32_u *)v12 | v5->f0x30_32;
                v13 = (void *)v5->f0x0_64;
                if (v13 == NULL) break;
                a4 = ((struct class_14653e240 *)(((char *)(v13)) + v5->f0x8_32 * (uint32_t)v6));
                if (v5->f0x18_64 != 0) {
                    sub_14004c030(v5, a4);
                }
                ((struct class_14653e240 *)(a4))->ctor();
                goto L_b13;
            }
            v6 = v10 ? v6 : v9;
        }
        __trap("bp");
    }
L_b13:
    v14 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab190));
    v15 = a3 & 0x1ffff;
    v16 = ((uint64_t)a4 - v14->f0x0_64) / v14->f0x8_32;
    *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)(*(uint32_u *)&g_14abbeecc * v15 + 50) << 1)) = v16;
    v17 = *(uint8_t *)(g_14abbf416 + v1);
    if (v17 != 255) {
        *(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v1) + ((uint64_t)(v15 * *(uint32_u *)v2 + v17) << 1)) = v16;
    }
    VCALL(a1, 4)(a1, a2, a4);
    return (uint64_t)a4;
}

uint64_t sub_140dd17f0(struct s_140dd17f0_0 *a1, uint64_t a2, struct s_140dd17f0_2 *a3)
{
    uint64_t v1, v4, v7;
    uint32_t v2, v5;
    void *v3, *v6;

    a3->f0x8_64 = a2;
    v1 = ((struct class_14653e240 *)((struct class_14653e240 *)a3))->vf1();
    v2 = *(uint32_u *)&g_14993b8c4;
    if (v2 != 0) {
        v3 = *(ptr_u *)&g_14993b8c8;
        v4 = ((uint64_t)v2 << 4) + (uint64_t)v3;
        do {
            v1 = ((fn_t)*(uint64_u *)(((char *)(v3)) + 8))(*(uint64_u *)v3, a3);
            v3 = ((char *)(v3)) + 16;
        } while ((uint64_t)v3 != v4);
    }
    v5 = a1->f0xc_32;
    if (v5 != 0) {
        v6 = (void *)a1->f0x10_64;
        v7 = ((uint64_t)v5 << 4) + (uint64_t)v6;
        do {
            v1 = ((fn_t)*(uint64_u *)(((char *)(v6)) + 8))(*(uint64_u *)v6, a3);
            v6 = ((char *)(v6)) + 16;
        } while ((uint64_t)v6 != v7);
    }
    return v1;
}

void sub_140dd1870(struct s_140dd1870_0 *a1, uint64_t a2)
{
    struct s_140dd1870_33 *v1;
    struct s_144e98dd0_0 *v2;
    struct s_140dd1870_34 *v3;
    uint32_t v4;

    if ((int32_t)a1->f0x4_32 >= 150) {
        v1 = ((struct s_14004cba0_33 *)(*(ptr_u *)(a1->f0x8_64 + 1192)));
        if (v1 != NULL) {
            v2 = (struct s_144e98dd0_0 *)v1->f0x10_64;
            if (v2 != NULL) {
                v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab190));
                v4 = (a2 - v3->f0x0_64) / v3->f0x8_32;
                sub_144e98dd0(v2, v4, 1); return;
            }
        }
    }
    return;
}

int32_t class_14653e240::vf1()
{
    void *v1, *v3, *v5, *v6, *v9, *v23, *v24, *v25, *v28, *v29, *v30;
    struct s_140dd18c0_32 *v2;
    v256_t v4, v12;
    uint128_t v7, v8, v14, v15;
    struct s_140dd18c0_33 *v10;
    uint16_t v11;
    struct s_140dd18c0_34 *v13;
    uint64_t v16, v17, v18, v19, v22;
    bool v20;
    uint32_t v21, v32, v33;
    struct s_140dd18c0_35 *v26;
    uint8_t v27, v31;
    uint8_t local_78[64];

    ((struct class_146535450 *)((struct class_146535450 *)this))->vf1();
    v1 = (void *)(this->f0x8_64 & 0xfffffffffffffff0);
    sub_140dd1b50(((struct s_140b73e00_0 *)(((char *)((void *)this)) + 576)), v1);
    v2 = ((struct s_140dd18c0_32 *)(*(ptr_u *)(((char *)(v1)) + 32)));
    sub_140dd1bf0(this, sub_140048260(v2->f0x22c_32), 1);
    v3 = ((char *)(v1)) + 64;
    v4 = *(v256_u *)v3;
    v5 = ((char *)(v1)) + 80;
    *(v256_u *)&local_78[16] = *(v256_u *)v5;
    *(v256_u *)local_78 = v4;
    v6 = ((char *)(v1)) + 112;
    v7 = *(uint128_t *)v6;
    v8 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v7, v7, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_78[48] = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v8, v8, 1, 3), v7);
    sub_144e741f0(this, local_78);
    v9 = (void *)v2->f0x8_64;
    v10 = (struct s_140dd18c0_33 *)VCALL(v9, 5)(v9, local_78);
    this->f0x920_64 = (uint64_t)v10;
    v11 = atomic_add16((uint64_t)&v10->f0x3a_16, 1);
    v12 = *(v256_u *)v3;
    v13 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e40a50));
    *(v256_u *)&local_78[16] = *(v256_u *)v5;
    *(v256_u *)local_78 = v12;
    v14 = *(uint128_t *)v6;
    v15 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v14, v14, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_78[48] = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v15, v15, 1, 3), v14);
    v16 = v13->f0x20_64;
    for (;;) {
        if ((uint32_t)v16 == 0x1fffe) break;
        v17 = (uint64_t)(uint32_t)v16 << 2;
        v18 = (*(uint32_u *)(v13->f0x28_64 + v17) & 0x1ffff) | (v16 & 0xffffffff00000000);
        v19 = atomic_cas64((uint64_t)&v13->f0x20_64, v16, v18);
        v20 = v16 == v19;
        if (v16 == v19) {
            v21 = atomic_add32((uint64_t)&v13->f0x10_32, 1);
            v22 = v13->f0x28_64 + v17;
            *(uint32_u *)v22 = *(uint32_u *)v22 | v13->f0x30_32;
            v23 = (void *)v13->f0x0_64;
            if (v23 == NULL) break;
            v24 = ((char *)(v23)) + v13->f0x8_32 * (uint32_t)v16;
            if (v13->f0x18_64 != 0) {
                sub_14004c030(v13, v24);
            }
            ((struct class_14651c380 *)((struct class_14651c380 *)v24))->ctor(9);
            sub_140a84620(((struct class_14651c380 *)(v24)), ((struct class_146622850 *)(this->f0x920_64)), local_78);
            v25 = ((char *)(v24)) + 24;
            *(uint8_t *)v25 = *(uint8_t *)v25 | 0x10;
            v26 = (struct s_140dd18c0_35 *)sub_144e59150(*(uint32_u *)(((char *)(v1)) + 156));
            v27 = v26->f0x2b_8;
            v28 = ((char *)(v24)) + 25;
            *(uint8_t *)v28 = (*(uint8_t *)v28 & 0xbf) | (((~v27 & 1) << 6) & (v27 << 5));
            v29 = ((char *)(v24)) + 27;
            *(uint8_t *)v29 = *(uint8_t *)v29 | 0x80;
            v30 = ((char *)(v24)) + 26;
            *(uint8_t *)v30 = *(uint8_t *)v30 | 1;
            sub_140dd1b70(this, ((struct class_14651c380 *)(v24)));
            sub_140dd2000(this, *(float_u *)(((char *)(v1)) + 92) + 1.0f, 1);
            *(ptr_u *)(((char *)(v1)) + 56) = v24;
            this->f0x234_32 = this->f0x234_32 | 0x10000080;
            ((struct class_1462e6510 *)((struct class_1462e6510 *)v1))->vf41(0, 0, 4);
            ((struct class_146535450 *)((struct class_146535450 *)this))->vf59(1, 3, ((struct class_14651c380 *)(v24)));
            if (__builtin_expect(!!(v26->f0x164_32 != 0), 0)) {
                if ((uint8_t)sub_144f4e390(((uint64_t)(v1)), 8) == 0) {
                    v31 = *(uint8_t *)(((char *)(v1)) + 49);
                    v32 = this->f0x234_32;
                    this->f0x234_32 = (((int8_t)(v31 << 5) ^ v32) & 0x400000) ^ ((v32 & 0xffdfffff) | ((uint32_t)(int8_t)(((v31 >> 1) & 1) - 1) & 0x200000));
                }
            }
            v33 = (this->f0x238_32 & 0xff9fffff) | 0x200000;
            this->f0x238_32 = v33;
            return v33;
        }
        v16 = v20 ? v16 : v19;
    }
    __trap("bp");
}

void sub_140dd1b50(struct s_140dd1b50_0 *a1, void *a2)
{
    a1->f0x360_64 = (uint64_t)a2;
    return;
}

int32_t class_1462e6510::vf41(uint8_t a2, uint64_t a3, uint8_t a4)
{
    this->f0xee_8 = this->f0xee_8 & 0x7d;
    return ((struct class_1462e68f0 *)((struct class_1462e68f0 *)this))->vf41(a2, 0, a4);
}

void sub_140dd1b70(struct class_14653e240 *a1, struct class_14651c380 *a2)
{
    uint64_t v1;
    uint8_t v2, v3;

    a1->f0x860_64 = (uint64_t)a2;
    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    a2->f0x48_64 = v1;
    v2 = a2->f0x154_8;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v3 = v2 & 0xfe;
    } else {
        v3 = v2 | 1;
    }
    a2->f0x154_8 = v3;
    return;
}

void *class_1466e1f70::vf5()
{
    void *v1;

    v1 = (void *)sub_140dd1d50(this->f0x10_32);
    VCALL(v1, 4)(v1, this);
    return v1;
}

uint64_t class_146622850::vf4(struct s_140dd1cf0_1 *a2)
{
    return ((struct class_1466227b0 *)((struct class_1466227b0 *)this))->vf4(a2);
}

uint64_t class_1466227b0::vf4(struct s_140dd1cf0_1 *a2)
{
    return ((struct class_1466e1f70 *)((struct class_1466e1f70 *)this))->vf4(a2);
}

void sub_140dd1bf0(struct s_140dd1bf0_0 *a1, void *a2, uint64_t a3)
{
    void *v1;

    v1 = (void *)a1->f0x928_64;
    if (v1 != NULL) {
        if ((a1->f0x236_8 & 8) != 0) {
            VCALL(v1, 0)(v1, 1, a3);
            v1 = (void *)a1->f0x928_64;
            a3 = (uint32_t)a3;
        }
    }
    if (__builtin_expect(!!(v1 != a2), 0)) {
        a1->f0x928_64 = (uint64_t)a2;
        if ((uint8_t)a3 == 0) {
            sub_140dd1c90(a1); return;
        }
    }
    return;
}

uint64_t class_1461ada50__deleting_dtor(uint64_t a1, uint32_t a2)
{
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 16);
    }
    return a1;
}

void sub_140dd1c90(struct s_140dd1c90_0 *a1)
{
    struct s_140dd1c90_32 *v1;

    v1 = ((struct s_140003340_34 *)(*(ptr_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 56)));
    if (__builtin_expect(!!(v1 != NULL && v1->f0x10_32 != 0 && a1->f0x928_64 != 0), 0)) {
        if ((uint8_t)sub_143cae340(a1) != 0) {
            sub_1400f6aa0(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_1499a9f80 + 1088) + 184))), a1); return;
        }
    }
    return;
}

uint64_t class_1466e1f70::vf4(struct s_140dd1cf0_1 *a2)
{
    uint64_t v1;
    struct s_140dd1cf0_32 *v2;
    struct s_145034810_0 *v3;

    v1 = this->vt->vf3(this, a2);
    v2 = (struct s_140dd1cf0_32 *)this->f0x20_64;
    v3 = (struct s_145034810_0 *)a2->f0x20_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v1 = VCALL(v2, 15)(v2, v3);
    } else if (v3 != NULL) {
        sub_14542c750(((struct s_140007c20_0 *)(this)), sub_145034810(v3));
        v1 = sub_14017dc60(((struct s_14002eb40_35 *)(this->f0x20_64)), 1);
    }
    this->f0x3a_16 = 0;
    return v1;
}

void *sub_140dd1d50(uint32_t a1)
{
    struct class_1466e1f70 *v1;

    if (__builtin_expect(!!(a1 != 2), 0)) {
        if (__builtin_expect(!!(a1 == 1), 0)) {
            v1 = (struct class_1466e1f70 *)sub_144f97130(112);
            if (v1 != NULL) {
                ((struct class_1466227b0 *)((struct class_1466227b0 *)v1))->ctor_2();
                return (void *)v1;
            }
        } else if (a1 == 0) {
            v1 = (struct class_1466e1f70 *)sub_144f97130(64);
            if (__builtin_expect(!!(v1 != NULL), 1)) {
                ((struct class_1466e1f70 *)(v1))->ctor_2();
                return (void *)v1;
            }
        }
    } else {
        v1 = (struct class_1466e1f70 *)sub_144f97130(208);
        if (__builtin_expect(!!(v1 != NULL), 1)) {
            ((struct class_146622850 *)((struct class_146622850 *)v1))->ctor_2();
            return (void *)v1;
        }
    }
    return NULL;
}

void class_146535450::vf59(uint64_t a2, uint32_t a3, struct class_14651c380 *a4)
{
    void *v1, *v6;
    uint32_t v2, v3, v4, v5;
    uint64_t v7;
    uint8_t v8, v9, v11, v12;
    struct s_140dd1dd0_32 *v10;

    if (__builtin_expect(!!(a3 > 3), 0)) {
        return;
    }
    v1 = (void *)(this->f0x8_64 & 0xfffffffffffffff0);
    switch ((uint64_t)a3) {
    case 0:
        v2 = *(uint32_u *)(((char *)(v1)) + 52);
        if ((uint8_t)((v2 >> 17) & 1) != (uint8_t)a2) {
            v3 = (uint32_t)(uint8_t)a2 << 17;
            v4 = v2 & 0xfffdffff;
            *(uint32_u *)(((char *)(v1)) + 52) = v3 | v4;
            sub_141413c90(((struct class_1462e6510 *)(v1)), (uint8_t)a2); return;
        }
        break;
    case 1:
        v5 = *(uint32_u *)(((char *)(v1)) + 52);
        if ((uint8_t)((v5 >> 18) & 1) != (uint8_t)a2) {
            v3 = (uint32_t)(uint8_t)a2 << 18;
            v4 = v5 & 0xfffbffff;
            *(uint32_u *)(((char *)(v1)) + 52) = v3 | v4;
            sub_141413c90(((struct class_1462e6510 *)(v1)), (uint8_t)a2); return;
        }
        break;
    case 2:
        v6 = ((char *)(v1)) + 49;
        if ((*(uint8_t *)v6 & 1) == (uint8_t)a2) {
            return;
        }
        v7 = this->vt->vf19(this, a2);
        if ((uint8_t)v7 == 0) {
            return;
        }
        v8 = *(uint8_t *)v6;
        if (__builtin_expect(!!((uint8_t)a2 == 0), 0)) {
            v9 = v8 & 0xfe;
        } else {
            v9 = v8 | 1;
        }
        *(uint8_t *)v6 = v9;
        break;
    case 3:
        if (a4 == NULL) {
            v10 = ((struct s_140007340_32 *)(*(ptr_u *)(((char *)(v1)) + 56)));
            if (v10 != NULL) {
                v11 = v10->f0x18_8;
                if ((v11 & 0x20) >> 5 != (uint8_t)a2) {
                    v10->f0x18_8 = (v11 & 0xdf) | ((uint8_t)a2 << 5);
                }
            }
        } else {
            v12 = a4->f0x18_8;
            if ((v12 & 0x20) >> 5 != (uint8_t)a2) {
                a4->f0x18_8 = (v12 & 0xdf) | ((uint8_t)a2 << 5);
            }
        }
        break;
    default:
        __unreachable();
    }
    return;
}

uint64_t class_146535450::vf1()
{
    void *v1, *v2, *v4, *v15;
    uint8_t v3, v9, v10, v12;
    uint32_t v5, v7, v14, v16;
    struct s_140152d50_0 *v6;
    uint64_t v8, v11, v13;
    uint32_t local_24;

    v1 = (void *)(this->f0x8_64 & 0xfffffffffffffff0);
    v2 = ((char *)(v1)) + 48;
    v3 = *(uint8_t *)v2;
    if (v3 != 4 && (v3 != 2 || (uint8_t)(*(uint8_t *)(((char *)(v1)) + 250) - 12) >= 3)) {
        this->f0x205_8 = this->f0x205_8 | 1;
    }
    if ((uint8_t)sub_1420632b0(((struct s_1420632b0_0 *)(v1))) != 0 && this->f0x118_64 == 0) {
        sub_1438d7b70(((struct s_1400016d0_33 *)(v1)));
    }
    v4 = ((char *)(v1)) + 156;
    v5 = *(uint32_u *)v4;
    v6 = (struct s_140152d50_0 *)sub_144e525d0(v5);
    if (v6 == NULL) {
        v7 = v5;
    } else {
        sub_140152d50(v6, (__clobbered_rdx & 0xffffffffffffff00) | 1);
        v7 = *(uint32_u *)v4;
    }
    v8 = ((uint64_t)(sub_144faf160(v7)));
    if (v8 != 0) {
        sub_140ca80c0(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14a210c48 + 1088) + 32))), ((void *)(v8)));
        v7 = *(uint32_u *)v4;
    }
    v9 = *(uint8_t *)v2;
    v10 = v9;
    if (v9 == 2) {
        v11 = ((uint64_t)(sub_145038590(v7)));
        v12 = *(uint8_t *)(v11 + 5);
        if (v12 != 0) {
            this->vt->vf59(this, v12, 0, 0);
            v10 = *(uint8_t *)v2;
            v7 = *(uint32_u *)v4;
        } else {
            v10 = 2;
            if (*(uint8_t *)(v11 + 6) == 1) {
                this->vt->vf59(this, v12, 0, 0);
                v10 = *(uint8_t *)v2;
                v7 = *(uint32_u *)v4;
            }
        }
    }
    v13 = sub_144dd12a0(v10, v7, &local_24);
    if ((uint8_t)v13 != 0) {
        v14 = local_24;
        v13 = *(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v10 << 3)) + 16);
        v15 = (void *)(v13 + ((uint64_t)(v14 >> 5) << 2));
        v16 = atomic_or32((uint64_t)v15, (uint32_t)1 << ((uint8_t)v14 & 0x1f));
    }
    return v13;
}

void sub_140dd2000(struct s_140dd2000_0 *a1, uint128_t a2, uint8_t a3)
{
    uint64_t v1, v17;
    uint32_t v2, v7;
    uint128_t v3, v5, v6, v8, v9, v12, v13;
    void *v4, *v10, *v14;
    struct s_140dd2000_34 *v11;
    struct s_140dd2000_37 *v15, *v16;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[32];
    uint8_t local_98[36];

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    v2 = *(uint32_u *)(a1->f0x928_64 + 40);
    v3 = *(uint128_t *)(v1 + 112);
    v4 = (void *)(v1 + 32);
    v5 = *(uint128_t *)(v1 + 80);
    v6 = *(uint128_t *)(v1 + 96);
    v7 = *(uint32_u *)(*(uint64_u *)v4 + 556);
    v8 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v9 = v_fmuladd32x4(0, *(uint128_u *)(v1 + 64), v_fmuladd32x4(v_shuffle64x2(v8, v8, 1, 3), 0x4200000042000000, v3));
    v10 = (void *)(((uint64_t)(v7 % *(uint32_u *)&g_14a9e88f8) << 3) + *(uint64_u *)&g_14a9e88f0);
    do {
        v11 = ((struct s_1400262f0_0 *)(*(ptr_u *)v10));
        v10 = ((char *)((void *)v11)) + 16;
    } while (v11->f0x0_32 != v7);
    sub_140dd1bf0(a1, sub_140eca820(((void *)(v11->f0x8_64)), a2), 0);
    a1->f0x236_8 = a1->f0x236_8 | 8;
    v12 = (uint32_t)a2;
    v13 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
    v14 = *(ptr_u *)(a1->f0x920_64 + 32);
    local_d8 = v13;
    local_c8 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    VCALL(v14, 16)(v14, *(uint64_u *)(*(uint64_u *)(*(uint64_u *)v4 + 8) + 32), &local_d8, &local_c8);
    v15 = (struct s_140dd2000_37 *)a1->f0x860_64;
    if (v15 != NULL) {
        local_e8 = v13;
        sub_14063a700(v15, &local_e8);
        a1->f0x228_8 = a1->f0x228_8 | 0x40;
        v16 = (struct s_140dd2000_37 *)a1->f0x860_64;
        if (v16->f0x10_32 != 0) {
            sub_144ee3c00(v16);
        }
    }
    v17 = sub_144ef6280(*(uint32_u *)(v1 + 156));
    if (v17 != 0) {
        if ((*(uint8_t *)(v17 + 86) & 1) != 0 || (*(uint8_t *)(v17 + 226) & 1) != 0) {
            *(ptr_u *)local_b8 = local_98;
            *(ptr_u *)&local_b8[8] = (void *)sub_143cae400;
            *(ptr_u *)&local_b8[16] = (void *)sub_1405591b0;
            *(uint64_u *)local_98 = v1;
            *(ptr_u *)&local_b8[24] = (void *)sub_140004380;
            *(uint128_t *)&local_98[16] = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4((uint128_t)v2, (uint128_t)v2, 0, 0, 0, 0)), v6, v_fmuladd32x4(v5, 0, v9));
            *(uint32_u *)&local_98[32] = v2;
            sub_1402e5b80(8, ((struct s_140007b80_0 *)(local_b8)));
        }
    }
    if (a3 == 0) {
        sub_140dd1c90(a1);
    }
    return;
}

uint64_t class_1461ad0c0__deleting_dtor(uint64_t a1, uint32_t a2)
{
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 32);
    }
    return a1;
}

struct class_14653e240 *class_14653e240::ctor()
{
    uint64_t v1, v2, v3;

    ((struct class_146535450 *)((struct class_146535450 *)this))->ctor_2();
    this->vt = ((struct class_14653e240_vtbl *)((void *)&g_14653e240));
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        *(uint128_t *)(((char *)((void *)this)) + 544) = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        this->f0x230_32 = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        this->f0x234_64 = 0;
    }
    sub_140dd2890(((struct s_140b73e00_0 *)(((char *)((void *)this)) + 576)));
    *(v256_u *)(((char *)((void *)this)) + 1568) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)this)) + 1600) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1608) = 0xc9742400;
    *(uint64_u *)(((char *)((void *)this)) + 1616) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1624) = 0xc9742400;
    *(uint64_u *)(((char *)((void *)this)) + 1632) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1640) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 1648) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1656) = 0x3f800000;
    this->f0x680_64 = 0;
    this->f0x688_64 = 0xffffffff00000000;
    this->f0x690_64 = 0x7f7fffff7f7fffff;
    this->f0x698_16 = 0;
    this->f0x69a_8 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1696) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1704) = 0x3f800000;
    sub_1453d0340(((struct s_1407b5af0_0 *)(((char *)((void *)this)) + 1712)));
    *(uint64_u *)(((char *)((void *)this)) + 1760) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1768) = 0xc9742400;
    *(uint64_u *)(((char *)((void *)this)) + 1776) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1784) = 0xc9742400;
    *(uint64_u *)(((char *)((void *)this)) + 1792) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1800) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 1808) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1816) = 0x3f800000;
    this->f0x720_64 = 0;
    this->f0x728_64 = 0xffffffff00000000;
    this->f0x730_64 = 0x7f7fffff7f7fffff;
    this->f0x738_16 = 0;
    this->f0x73a_8 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1856) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1864) = 0x3f800000;
    sub_1453d0340(((struct s_1407b5af0_0 *)(((char *)((void *)this)) + 1872)));
    *(uint64_u *)(((char *)((void *)this)) + 1920) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1928) = 0xc9742400;
    *(uint64_u *)(((char *)((void *)this)) + 1936) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1944) = 0xc9742400;
    *(uint64_u *)(((char *)((void *)this)) + 1952) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1960) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 1968) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1976) = 0x3f800000;
    this->f0x7c0_64 = 0;
    this->f0x7c8_64 = 0xffffffff00000000;
    this->f0x7d0_64 = 0x7f7fffff7f7fffff;
    this->f0x7d8_16 = 0;
    this->f0x7da_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 2016) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)this)) + 2048) = 0x7f7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)this)) + 2056) = 0xff7fffffff7fffff;
    *(v256_u *)(((char *)((void *)this)) + 2096) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 2064) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 2120) = v256(0, 0, 0, 0);
    this->f0x868_64 = 0xffffffff00000000;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v3 = *(uint64_u *)v1;
    if (v3 == 0) {
        this->f0x870_64 = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v3 = *(uint64_u *)v1;
    }
    if (v3 == 0) {
        *(uint128_u *)(((char *)((void *)this)) + 2168) = 0;
    }
    *(uint128_t *)(((char *)((void *)this)) + 2192) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 2208) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 2216) = 0x3f8000003f800000;
    *(uint128_t *)(((char *)((void *)this)) + 2224) = 0;
    this->f0x8c0_64 = 0x1ffffbf800000;
    *(uint128_u *)(((char *)((void *)this)) + 2296) = 0;
    this->f0x908_32 = 0;
    this->f0x90c_64 = 0x3f800000;
    this->f0x914_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 2336) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 2348) = 0;
    this->f0x950_64 = 127;
    this->f0x948_64 = 0xffffffff00000000;
    this->f0x958_32 = 0;
    this->f0x964_32 = 1000;
    *(uint128_u *)(((char *)((void *)this)) + 2408) = 0;
    this->f0x978_64 = 0;
    this->f0x980_64 = 0x1ffff0001ffff;
    this->f0x988_32 = 0x1ffff;
    this->f0x98c_64 = 0;
    this->f0x994_64 = 0xffffffff00000000;
    *(uint64_u *)(((char *)((void *)this)) + 2464) = 0xffffffff00000000;
    *(uint64_u *)(((char *)((void *)this)) + 2472) = 0xffffffff00000000;
    this->f0x9b0_64 = 0x3dcccccdc9742400;
    this->f0x9e8_64 = 0;
    this->f0x9f0_32 = 0;
    this->f0x9f8_32 = 0;
    this->f0xa00_64 = 0;
    this->f0xa08_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 2496) = v256(0, 0, 0, 0);
    this->f0xa0c_64 = 0xffffffff;
    this->f0xa14_32 = 0xffffffff;
    sub_140dd27f0(((struct s_140dd27f0_0 *)(((char *)((void *)this)) + 2528)));
    *(uint128_u *)(((char *)((void *)this)) + 2616) = 0;
    this->f0xa48_64 = 0x3f80000000000000;
    *(uint128_t *)(((char *)((void *)this)) + 2640) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 2652) = 0;
    *(v256_u *)(((char *)((void *)this)) + 2672) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)this)) + 2704) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 2712) = 0x3f8000003f800000;
    *(v256_u *)(((char *)((void *)this)) + 2720) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)this)) + 2752) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 2760) = 0x3f8000003f800000;
    *(v256_u *)(((char *)((void *)this)) + 2768) = v256(0, 0, 0, 0);
    this->f0xaf0_32 = 0xbf800000;
    this->f0xb08_64 = 0;
    this->f0xb10_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 2804) = 0;
    this->f0xb30_32 = 0x1ffff;
    this->f0xb34_8 = 0;
    this->f0xb38_32 = 0x1ffff;
    this->f0xb48_32 = 0;
    this->f0xb50_64 = 0;
    this->f0xb58_64 = 0xff7fffff;
    this->f0xb60_64 = 0x3f666666bf800000;
    this->f0xb68_32 = 0;
    this->f0xb6c_8 = 0;
    this->f0xb70_64 = 0x1ffff00000000;
    this->f0xb78_16 = 0;
    this->f0xb7a_8 = this->f0xb7a_8 & 0x40;
    this->f0xb7b_8 = this->f0xb7b_8 & 0xfe;
    sub_140dd27a0(this);
    this->f0x93c_64 = 0xbf800000bf800000;
    this->f0xb04_32 = *(uint32_u *)&g_14abbef40;
    this->f0x223_8 = this->f0x223_8 | 8;
    return this;
}

void sub_140dd27a0(struct s_140dd27a0_0 *a1)
{
    *(v256_u *)(((char *)((void *)a1)) + 2256) = v256(0, 0, 0, 0);
    a1->f0x8f0_32 = *(uint32_u *)&g_1492de9cc ^ 0x80000000;
    a1->f0x8f4_32 = *(uint32_u *)&g_1492de9d0;
    a1->f0xb7a_8 = a1->f0xb7a_8 & 0xbf;
    return;
}

void sub_140dd27f0(struct s_140dd27f0_0 *a1)
{
    a1->f0x10_32 = 0;
    a1->f0x14_32 = 0;
    a1->f0x18_32 = 0;
    a1->f0x1c_32 = 0;
    a1->f0x28_64 = 0xffffffff00000000;
    a1->f0x48_64 = 0;
    a1->f0x38_64 = 0;
    a1->f0x40_32 = 0x3f800000;
    sub_1450bc1b0(((struct s_140030be0_0 *)(a1)), 0);
    a1->f0x24_32 = 0;
    a1->f0x44_32 = 0;
    a1->f0x50_16 = 257;
    return;
}

struct s_140dd2890_0 *sub_140dd2890(struct s_140dd2890_0 *a1)
{
    *(uint128_t *)a1 = 0;
    a1->f0x10_64 = 0;
    a1->f0x18_32 = 0xffffffff;
    a1->f0x1c_16 = 32;
    a1->f0x1e_16 = 0;
    a1->f0x20_32 = 0;
    a1->f0x24_8 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 48) = v256(0, 0, 0, 0);
    a1->f0x50_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 96) = 0;
    a1->f0x78_64 = 0x20ffffffff;
    a1->f0x70_64 = 0;
    a1->f0x80_32 = 0;
    a1->f0x84_8 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 144) = v256(0, 0, 0, 0);
    a1->f0xb0_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 192) = 0;
    a1->f0xd8_64 = 0x20ffffffff;
    a1->f0xd0_64 = 0;
    a1->f0xe0_32 = 0;
    a1->f0xe4_8 = 0;
    a1->f0x110_32 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 240) = v256(0, 0, 0, 0);
    a1->f0x130_64 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 288) = 0;
    a1->f0x138_64 = 0x20ffffffff;
    a1->f0x140_32 = 0;
    a1->f0x144_8 = 0;
    a1->f0x170_32 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 336) = v256(0, 0, 0, 0);
    a1->f0x190_64 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 384) = 0;
    a1->f0x198_64 = 0x20ffffffff;
    a1->f0x1a0_32 = 0;
    a1->f0x1a4_8 = 0;
    a1->f0x1d0_32 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 432) = v256(0, 0, 0, 0);
    a1->f0x1f0_64 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 480) = 0;
    a1->f0x1f8_64 = 0x20ffffffff;
    a1->f0x200_32 = 0;
    a1->f0x204_8 = 0;
    a1->f0x230_32 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 528) = v256(0, 0, 0, 0);
    a1->f0x250_64 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 576) = 0;
    a1->f0x258_64 = 0x20ffffffff;
    a1->f0x260_32 = 0;
    a1->f0x264_8 = 0;
    a1->f0x2b0_32 = 0;
    a1->f0x360_64 = 0;
    a1->f0x290_32 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 624) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 720) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 704) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 900) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 888) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)a1)) + 940) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 948) = 0x4cbebc204cbebc20;
    a1->f0x3bc_32 = 0;
    a1->f0x3c0_16 = 14;
    *(uint64_u *)(((char *)((void *)a1)) + 964) = 0x1ffff;
    *(uint64_u *)(((char *)((void *)a1)) + 972) = 0x1ffff;
    sub_14547e560(a1);
    return a1;
}
