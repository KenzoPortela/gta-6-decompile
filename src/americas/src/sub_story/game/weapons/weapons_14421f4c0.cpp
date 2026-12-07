#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_14421f4c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/audio/audio_140095710.h"
#include "americas/src/sub_story/game/camera/camera_1400be6e0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/physics/physics_140168500.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/weapons/weapons_1403099a0.h"
#include "americas/src/sub_story/game/stats/stats_140350610.h"
#include "americas/src/sub_story/game/frontend/frontend_1404732d0.h"
#include "americas/src/sub_story/game/scene/scene_140574300.h"
#include "americas/src/sub_story/game/audio/audio_14059e840.h"
#include "americas/src/sub_story/game/network/network_1407421e0.h"
#include "americas/src/sub_story/game/scene/scene_140987b30.h"
#include "americas/src/sub_story/game/streaming/streaming_140c709e0.h"
#include "americas/src/sub_story/game/streaming/streaming_140e4dbe0.h"
#include "americas/src/sub_story/game/camera/camera_140f0a560.h"
#include "americas/src/sub_story/game/camera/camera_140f0a580.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c4290.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144dd11e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/peds/peds_144ed0ab0.h"
#include "americas/src/sub_story/game/peds/peds_144f63ee0.h"
#include "americas/src/sub_story/game/peds/peds_144f64030.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96b80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/stats/stats_1450a0aa0.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"
#include "americas/src/sub_story/game/scene/scene_1452b3730.h"
#include "americas/src/sub_story/game/peds/peds_1453159b0.h"
#include "americas/src/sub_story/game/camera/camera_1453e9f50.h"
#include "americas/src/sub_story/game/weapons/weapons_1454350b0.h"
#include "americas/src/sub_story/game/weapons/weapons_1454a7930.h"
#include "americas/src/sub_story/game/weapons/weapons_1456e2060.h"
#include "americas/src/sub_story/game/weapons/weapons_1456e2260.h"

struct class_1465b81e0 *class_1465b81e0::ctor(struct s_14059f250_1 *a2)
{
    uint16_t v1, v9;
    struct s_14421f4c0_32 *v2;
    uint8_t v3;
    uint64_t v4, v5, v8, v10, v12;
    struct s_144e510e0_0 *v6;
    uint32_t v7;
    struct s_14421f4c0_33 *v11;
    uint8_t local_38[16];

    this->ctor_2(((struct s_144221880_33 *)(a2)));
    this->vt = ((struct class_1465b81e0_vtbl *)((void *)&g_1465b81e0));
    v1 = a2->f0x50_16;
    *(uint128_t *)local_38 = 0;
    if (v1 != 0) {
        v2 = (struct s_14421f4c0_32 *)sub_144d9c140(8, ((uint64_t)v1 << 3) + ((uint64_t)v1 << 5));
        v3 = *(uint8_t *)&g_14abc3b78 & 1;
        *(ptr_u *)&local_38[8] = v2;
        *(uint32_u *)local_38 = v1;
        if (v3 == 0) {
            v4 = (uint64_t)((uint32_t)v1 << 3) * 5;
            do {
                if (v2 != NULL) {
                    *(uint128_u *)v2 = 0;
                    v2->f0x10_64 = 0;
                    v2->f0x18_64 = 0x1ffffffff;
                    v2->f0x20_32 = 0;
                    v2->f0x24_8 = 0;
                }
                v2 = ((struct s_1400db110_32 *)(((char *)((void *)v2)) + 40));
                v4 = v4 - 40;
            } while (v4 != 0);
        } else {
            v5 = (uint64_t)((uint32_t)v1 << 3) * 5;
            do {
                if (v2 != NULL) {
                    *(uint128_u *)v2 = 0;
                    v2->f0x10_64 = 0;
                    v2->f0x18_64 = 0x1ffffffff;
                    v2->f0x20_32 = 0;
                    v2->f0x24_8 = 0;
                }
                v2 = ((struct s_1400db110_32 *)(((char *)((void *)v2)) + 40));
                v5 = v5 - 40;
            } while (v5 != 0);
        }
    }
    *(uint32_u *)&local_38[4] = v1;
    sub_140989830(((struct s_140989830_0 *)(((char *)((void *)this)) + 16)), ((struct s_1456e2150_1 *)(local_38)));
    v6 = ((struct class_1463708a0 *)(*(ptr_u *)&local_38[8]));
    v7 = *(uint32_u *)&local_38[4];
    if (v7 != 0) {
        v8 = ((uint64_t)v7 << 3) + ((uint64_t)v7 << 5);
        do {
            sub_144e510e0(v6);
            v6 = ((struct class_1463708a0 *)(((char *)((void *)v6)) + 40));
            v8 = v8 - 40;
        } while (v8 != 0);
        v6 = ((struct class_1463708a0 *)(*(ptr_u *)&local_38[8]));
    }
    *(uint32_u *)&local_38[4] = 0;
    if (v6 != NULL) {
        sub_144d9c130(((uint64_t)(v6)));
    }
    v9 = a2->f0x50_16;
    *(uint128_t *)local_38 = 0;
    if (v9 != 0) {
        v10 = (uint64_t)v9 << 3;
        v11 = (struct s_14421f4c0_33 *)sub_144d9c140(4, v10);
        *(ptr_u *)&local_38[8] = v11;
        *(uint32_u *)local_38 = v9;
        do {
            if (v11 != NULL) {
                v11->f0x0_32 = 0;
                v11->f0x4_8 = 0;
            }
            v11 = ((struct s_1400554e0_0 *)(((char *)((void *)v11)) + 8));
            v10 = v10 - 8;
        } while (v10 != 0);
    }
    *(uint32_u *)&local_38[4] = v9;
    sub_1456e2060(((struct s_1409cf100_0 *)(((char *)((void *)this)) + 32)), ((struct s_140058f30_0 *)(local_38)));
    *(uint32_u *)&local_38[4] = 0;
    v12 = *(uint64_u *)&local_38[8];
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    return this;
}

struct class_1465b8270 *class_1465b8270::ctor(void *a2)
{
    this->ctor_2(((uint64_t)(a2)));
    this->vt = ((struct class_1465b8270_vtbl *)((void *)&g_1465b8270));
    return this;
}

struct class_1465b82a0 *class_1465b82a0::ctor(void *a2)
{
    this->ctor_2(((uint64_t)(a2)));
    this->vt = ((struct class_1465b82a0_vtbl *)((void *)&g_1465b82a0));
    return this;
}

struct class_1465b82d0 *class_1465b82d0::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1465b82d0_vtbl *)((void *)&g_1465b82d0));
    this->f0x84_32 = 0;
    v1 = this->f0x88_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x80_32 = 0;
    this->f0x88_64 = 0;
    ((struct class_1465bd9b0 *)((struct class_1465bd9b0 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 144);
    }
    return this;
}

int8_t sub_14421f730(struct s_14421f730_0 *a1)
{
    struct s_14421f730_32 *v1;
    uint32_t v2, v10;
    struct s_14421f730_33 *v3;
    bool v4;
    uint8_t v5, v7, v14;
    struct s_14421f730_34 *v6;
    struct s_14421f730_35 *v8;
    struct s_14421f730_36 *v9;
    struct s_14421f730_37 *v11;
    struct s_14421f730_38 *v12;
    struct s_14421f730_39 *v13;
    uint128_t v15, v16, v17;
    float v18;

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        return 0;
    }
    v1 = (struct s_14421f730_32 *)a1->f0x48_64;
    if (__builtin_expect(!!(((v1 == NULL) | ((a1->f0x154_8 & 1) == 0)) == 0), 0)) {
        if (v1->f0x30_8 == 4) {
            v2 = v1->f0x9c_32;
            v3 = (struct s_14421f730_33 *)sub_144dd11e0(v2);
            v4 = v3 == NULL;
            if (v4) {
                v5 = 0;
            } else {
                v5 = (v3->f0x306_8 & 4) >> 2;
            }
            v6 = (struct s_14421f730_34 *)sub_144fbbe70(v2);
            if (v6 == NULL) {
                v7 = 0;
            } else {
                v8 = (struct s_14421f730_35 *)v6->f0x40_64;
                v7 = v8->f0x20_16 == 6;
            }
            if ((v5 | v7) != 1 || (!v4 && (v3->f0x306_8 & 0x10) != 0)) {
                return 0;
            }
        }
        v9 = (struct s_14421f730_36 *)v1->f0x20_64;
        if (v9 != NULL && (v9->f0x52_8 & 1) != 0) {
            return 0;
        }
    }
    v10 = a1->f0x155_8;
    if ((((v10 & 0xfffffffe) != 2) & (v10 - 11 > 5)) == 0) {
        v11 = (struct s_14421f730_37 *)a1->f0x170_64;
        if (v11 != NULL && *(uint16_u *)v11->f0x180_64 == 0xffff) {
            return 0;
        }
    }
    v12 = (struct s_14421f730_38 *)sub_144f96b80();
    if (v12 == NULL) {
        v12 = (struct s_14421f730_38 *)sub_14520d610();
        if (v12 == NULL) {
            return 1;
        }
    }
    v13 = (struct s_14421f730_39 *)sub_144dd1230(v12->f0x9c_32);
    v14 = 1;
    if (v13 == NULL || (v12->f0x30_8 == 2 && (uint8_t)(v12->f0xfa_8 - 9) < 3) || (v13->f0x10_8 & 1) == 0) {
        return v14;
    }
    v15 = *(uint128_t *)(((char *)((void *)a1)) + 128);
    v16 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v15, v15, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v17 = v_fmuladd32x4(v_shuffle64x2(v16, v16, 1, 3), 0x4200000042000000, v15);
    if (v13->f0x14_32 == 0) {
        v18 = -100000000.0f;
    } else {
        v18 = v13->f0x18_f32;
    }
    if (!(v18 > as_f32((uint32_t)v_shuffle64x2(v17, v17, 1, 2)))) {
        return v14;
    }
    return 0;
}

uint128_t sub_14421f8c0(uint128_t a1, uint8_t a2, float a3)
{
    if ((a2 & 1) != 0) {
        a1 = insert128(0x3f800000, as_u32((1.0f - a3) * as_f32((uint32_t)a1)), 0, 32);
    }
    return a1;
}

void class_1465bd9b0::dtor()
{
    uint64_t v1, v4;
    struct s_144e510e0_0 *v2;
    uint32_t v3;

    this->vt = ((struct class_1465bd9b0_vtbl *)((void *)&g_1465bd9b0));
    sub_140e4dd30(sub_1454a7930(), ((struct s_14030c430_0 *)(((char *)((void *)this)) + 48)), 1);
    this->f0x24_32 = 0;
    v1 = this->f0x28_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    v2 = (struct s_144e510e0_0 *)this->f0x18_64;
    v3 = this->f0x14_32;
    if (v3 != 0) {
        v4 = ((uint64_t)v3 << 3) + ((uint64_t)v3 << 5);
        do {
            sub_144e510e0(v2);
            v2 = ((struct class_1463708a0 *)(((char *)((void *)v2)) + 40));
            v4 = v4 - 40;
        } while (v4 != 0);
        v2 = (struct s_144e510e0_0 *)this->f0x18_64;
    }
    this->f0x14_32 = 0;
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    return;
}

struct class_1465bd9b0 *class_1465bd9b0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 128);
    }
    return this;
}

struct class_1465b82a0 *class_1465b82a0::ctor_2(uint64_t a2)
{
    ((struct class_1465bd980 *)((struct class_1465bd980 *)this))->ctor(a2);
    this->vt = ((struct class_1465b82a0_vtbl *)((void *)&g_1465b82a0));
    *(uint128_t *)(((char *)((void *)this)) + 128) = 0;
    return this;
}

struct class_1465b82a0 *class_1465b82a0::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1465b82a0_vtbl *)((void *)&g_1465b82a0));
    this->f0x84_32 = 0;
    v1 = this->f0x88_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x80_32 = 0;
    this->f0x88_64 = 0;
    ((struct class_1465bd980 *)((struct class_1465bd980 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 144);
    }
    return this;
}

double class_1465bd980::vf1(void *a2)
{
    uint64_t rbx;
    uint64_t v1, v4, v5, v10;
    uint8_t v2;
    uint32_t v3;
    float v6, v8, v9, v11, v12, v13, v14, v15, v16, v17, v18;
    void *v7;
    uint8_t local_3d;
    uint32_t local_3c;

    sub_14421fc00(((struct class_1465b81e0 *)(this)));
    if (this->f0x71_8 != 1) {
        sub_1442200a0(((struct class_1465bd950 *)(this)));
        this->f0x48_32 = 0;
        this->f0x40_32 = 0;
        v1 = this->f0x4c_32;
    } else {
        if (this->f0x70_8 == 0) {
            this->sub_14421fc30();
        }
        local_3d = 0;
        local_3c = 0;
        if ((uint8_t)this->sub_14421fe90(&local_3d, &local_3c) != 0) {
            v2 = local_3d;
            v3 = (rbx & 0xffffffffffffff00) | v2;
            if (v2 == 1) {
                ((__regs_t (*)(FD_ANYARGS))sub_144ed0ab0)(1,   &v4);
                this->f0x74_32 = v4;
            }
            if (*(int32_u *)(this->f0x8_64 + 48) >= 1) {
                if (this->f0x72_8 != 0) {
                    this->f0x72_8 = 1;
                    v5 = v3;
                    v6 = f32_max_x86(as_f32(local_3c), this->f0x48_f32);
                    goto L_b13;
                }
            }
            this->f0x72_8 = v2;
            if (v2 == 0) {
                v6 = as_f32(local_3c);
                v5 = 0;
            } else {
                v5 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
                v6 = f32_max_x86(as_f32(local_3c), this->f0x48_f32);
            }
        L_b13:
            this->f0x48_f32 = v6;
            this->sub_14421ffb0(v5, a2);
        }
        v7 = (void *)this->f0x8_64;
        v8 = *(float_u *)(((char *)(v7)) + ((uint64_t)((uint32_t)this->f0x72_8 ^ 1) << 2) + 24);
        this->f0x50_f32 = v8;
        v9 = f32_max_x86(0.0f, *(float_u *)(((char *)(v7)) + 32));
        this->f0x54_f32 = v9;
        if (1e-6f >= f32_max_x86(as_f32(as_u32(v8) ^ 0x80000000), v8)) {
            v10 = this->f0x48_64;
            this->f0x40_64 = v10;
            return as_f64(v10);
        }
        v11 = *(float_u *)&g_14a958364;
        v12 = this->f0x48_f32;
        v13 = this->f0x44_f32;
        v14 = v8 * v8 * v11;
        v15 = f32_fma(v11, v8 * (v9 + v9), 1.0f);
        v16 = v14 * v11;
        v17 = 1.0f / (v15 + v16);
        v18 = this->f0x40_f32;
        this->f0x40_f32 = f32_fma(v18, v15, f32_fma(v13, v11, v16 * v12)) * v17;
        v1 = insert128(0x3f800000, as_u32(v17 * f32_fma(v14, v12 - v18, v13)), 0, 32);
    }
    this->f0x44_32 = v1;
    return as_f64(v1);
}

void sub_14421fc00(struct s_14421fc00_0 *a1)
{
    void *v1;
    uint8_t v2;

    a1->f0x70_8 = a1->f0x71_8;
    v1 = (void *)a1->f0x38_64;
    if (((v1 != NULL) & (a1->f0x30_64 != 0)) != 1) {
        v2 = 1;
    } else {
        v2 = *(uint8_t *)v1;
    }
    a1->f0x71_8 = v2;
    return;
}

void class_1465bd980::sub_14421fc30()
{
    uint64_t v1, v2, v5, v6, v7, v8, v11, v16, v18, v20;
    void *v3, *v4, *v10;
    uint32_t v9, v15, v17;
    struct s_14421fc30_32 *v12;
    uint8_t v13;
    struct s_144e510e0_0 *v14;
    struct s_14421fc30_33 *v19;
    uint8_t local_38[16];

    this->sub_1442208f0();
    if (this->f0x14_32 != 0) {
        v1 = 0;
        do {
            v2 = this->f0x18_64 + v1 * 40;
            sub_144e71130(*(uint32_u *)(v2 + 24));
            *(uint16_u *)(v2 + 30) = 0;
            *(uint32_u *)(v2 + 32) = 0;
            v3 = *(ptr_u *)v2;
            if (v3 == NULL) goto continue_b6;
            v4 = (void *)(v2 + 28);
            memset(v3, 0, (uint32_t)*(uint16_u *)v4 << 6);
            if (*(uint16_u *)v4 == 0) goto continue_b6;
            v5 = 0;
            v6 = 42;
            do {
                v5 = v5 + 1;
                v7 = *(uint64_u *)v2 + v6;
                *(uint64_u *)(v7 - 10) = 0xffffffff00000000;
                *(uint8_t *)v7 = 0;
                *(uint16_u *)(v7 - 2) = 0xffff;
                v6 = v6 + 64;
            } while (v5 < *(uint16_u *)v4);
        continue_b6:
            v8 = this->f0x28_64 + (v1 << 3);
            *(uint32_u *)v8 = 0;
            *(uint8_t *)(v8 + 4) = 0;
            v1 = v1 + 1;
        } while (v1 < this->f0x14_32);
    }
    v9 = this->f0x84_32;
    v10 = ((char *)((void *)this)) + 16;
    *(uint128_t *)local_38 = 0;
    if (v9 != 0) {
        v11 = ((uint64_t)v9 << 3) + ((uint64_t)v9 << 5);
        v12 = (struct s_14421fc30_32 *)sub_144d9c140(8, v11);
        v13 = *(uint8_t *)&g_14abc3b78 & 1;
        *(ptr_u *)&local_38[8] = v12;
        *(uint32_u *)local_38 = v9;
        if (v13 == 0) {
            do {
                if (v12 != NULL) {
                    *(uint128_u *)v12 = 0;
                    v12->f0x10_64 = 0;
                    v12->f0x18_64 = 0x1ffffffff;
                    v12->f0x20_32 = 0;
                    v12->f0x24_8 = 0;
                }
                v12 = ((struct s_1400db110_32 *)(((char *)((void *)v12)) + 40));
                v11 = v11 - 40;
            } while (v11 != 0);
        } else {
            do {
                if (v12 != NULL) {
                    *(uint128_u *)v12 = 0;
                    v12->f0x10_64 = 0;
                    v12->f0x18_64 = 0x1ffffffff;
                    v12->f0x20_32 = 0;
                    v12->f0x24_8 = 0;
                }
                v12 = ((struct s_1400db110_32 *)(((char *)((void *)v12)) + 40));
                v11 = v11 - 40;
            } while (v11 != 0);
        }
    }
    *(uint32_u *)&local_38[4] = v9;
    sub_140989830(((struct s_140989830_0 *)(v10)), ((struct s_1456e2150_1 *)(local_38)));
    v14 = ((struct class_1463708a0 *)(*(ptr_u *)&local_38[8]));
    v15 = *(uint32_u *)&local_38[4];
    if (v15 != 0) {
        v16 = ((uint64_t)v15 << 3) + ((uint64_t)v15 << 5);
        do {
            sub_144e510e0(v14);
            v14 = ((struct class_1463708a0 *)(((char *)((void *)v14)) + 40));
            v16 = v16 - 40;
        } while (v16 != 0);
        v14 = ((struct class_1463708a0 *)(*(ptr_u *)&local_38[8]));
    }
    *(uint32_u *)&local_38[4] = 0;
    if (v14 != NULL) {
        sub_144d9c130(((uint64_t)(v14)));
    }
    v17 = this->f0x84_32;
    *(uint128_t *)local_38 = 0;
    if (v17 != 0) {
        v18 = (uint64_t)v17 << 3;
        v19 = (struct s_14421fc30_33 *)sub_144d9c140(4, v18);
        *(ptr_u *)&local_38[8] = v19;
        *(uint32_u *)local_38 = v17;
        do {
            if (v19 != NULL) {
                v19->f0x0_32 = 0;
                v19->f0x4_8 = 0;
            }
            v19 = ((struct s_1400554e0_0 *)(((char *)((void *)v19)) + 8));
            v18 = v18 - 8;
        } while (v18 != 0);
    }
    *(uint32_u *)&local_38[4] = v17;
    sub_1456e2060(((struct s_1409cf100_0 *)(((char *)((void *)this)) + 32)), ((struct s_140058f30_0 *)(local_38)));
    *(uint32_u *)&local_38[4] = 0;
    v20 = *(uint64_u *)&local_38[8];
    if (v20 != 0) {
        sub_144d9c130(v20);
    }
    return;
}

int32_t class_1465bd980::sub_14421fe90(void *a2, void *a3)
{
    uint64_t rbx;
    uint64_t v1, v2, v3, v6, v9, v10, v11, v12;
    uint32_t v4;
    bool v5;
    void *v7, *v8;

    if (this->f0x14_32 == 0) {
        v1 = (rbx & 0xffffffffffffff00) | 1;
    } else {
        v2 = 0;
        v1 = (rbx & 0xffffffffffffff00) | 1;
        do {
            v3 = v2 * 40;
            v4 = *(uint32_u *)(this->f0x18_64 + v3 + 32);
            v5 = v4 == 0;
            if (__builtin_expect(!!(!(v5 || v4 == 3)), 0)) {
                this->sub_144220830((uint32_t)v2);
                v6 = this->f0x18_64 + v3;
                sub_144e71130(*(uint32_u *)(v6 + 24));
                *(uint16_u *)(v6 + 30) = 0;
                *(uint32_u *)(v6 + 32) = 0;
                v7 = *(ptr_u *)v6;
                if (v7 == NULL) goto continue_b9;
                v8 = (void *)(v6 + 28);
                memset(v7, 0, (uint32_t)*(uint16_u *)v8 << 6);
                if (*(uint16_u *)v8 == 0) goto continue_b9;
                v9 = 0;
                v10 = 42;
                do {
                    v9 = v9 + 1;
                    v11 = *(uint64_u *)v6 + v10;
                    *(uint64_u *)(v11 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v11 = 0;
                    *(uint16_u *)(v11 - 2) = 0xffff;
                    v10 = v10 + 64;
                } while (v9 < *(uint16_u *)v8);
            } else {
                v1 = (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & v5);
            }
        continue_b9:
            v12 = this->f0x28_64 + (v2 << 3);
            *(float_u *)a3 = f32_max_x86(*(float_u *)a3, *(float_u *)v12);
            v2 = v2 + 1;
            *(uint8_t *)a2 = *(uint8_t *)a2 | *(uint8_t *)(v12 + 4);
        } while (v2 < this->f0x14_32);
    }
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}

void class_1465bd980::sub_14421ffb0(uint32_t a2, void *a3)
{
    void *v1, *v3;
    uint128_t v2, v4, v5, v6, v8, v9, v10, v12;
    struct s_14421ffb0_32 *v7;
    float v11, v13;
    uint8_t v14;
    uint64_t v15;
    uint32_t v16, v17;
    uint128_t local_28;

    v1 = ((char *)(a3)) + 48;
    v2 = *(uint128_t *)v1;
    v3 = ((char *)((void *)this)) + 96;
    v4 = *(uint128_t *)v3;
    v5 = v_sub16x8(v2, v4);
    local_28 = v5;
    v6 = v_shuffle32x4(v_fsub32x4(v2, v4), v5, 0, 1, 2, 7);
    v7 = (struct s_14421ffb0_32 *)this->f0x8_64;
    v8 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v9 = v_fmuladd32x4(v_shuffle64x2(v8, v8, 1, 3), 0x4200000042000000, v6);
    v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v11 = v7->f0x28_f32;
    v12 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v13 = v11 * v11;
    if (__builtin_expect(!!(v7->f0x2c_8 != 1 || this->f0x70_8 != 0), 1)) {
        v14 = 0;
    } else {
        v14 = this->f0x71_8;
    }
    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))) > v13) && v14 == 0) {
        return;
    }
    if (this->f0x72_8 == 1) {
        ((__regs_t (*)(FD_ANYARGS))sub_144ed0ab0)(1,   &v15);
        if ((((uint32_t)v15 - this->f0x74_32 < *(uint32_u *)(this->f0x8_64 + 48)) | (uint8_t)a2) == 0) {
            sub_1442200a0(((struct class_1465bd950 *)(this)));
            this->f0x48_32 = 0;
        }
    }
    *(uint128_t *)v3 = *(uint128_t *)v1;
    if (this->f0x14_32 != 0) {
        v16 = 0;
        do {
            this->sub_144220170(a3, v16);
            v17 = v16 + 1;
            v16 = v17;
        } while (v16 < this->f0x14_32);
    }
    return;
}

void sub_1442200a0(struct s_1442200a0_0 *a1)
{
    uint64_t v1, v2, v5, v6, v7, v8;
    void *v3, *v4;

    if (a1->f0x14_32 == 0) {
        a1->f0x72_8 = 0;
        return;
    }
    v1 = 0;
    do {
        v2 = a1->f0x18_64 + v1 * 40;
        sub_144e71130(*(uint32_u *)(v2 + 24));
        *(uint16_u *)(v2 + 30) = 0;
        *(uint32_u *)(v2 + 32) = 0;
        v3 = *(ptr_u *)v2;
        if (v3 == NULL) goto continue_b6;
        v4 = (void *)(v2 + 28);
        memset(v3, 0, (uint32_t)*(uint16_u *)v4 << 6);
        if (*(uint16_u *)v4 == 0) goto continue_b6;
        v5 = 0;
        v6 = 42;
        do {
            v5 = v5 + 1;
            v7 = *(uint64_u *)v2 + v6;
            *(uint64_u *)(v7 - 10) = 0xffffffff00000000;
            *(uint8_t *)v7 = 0;
            *(uint16_u *)(v7 - 2) = 0xffff;
            v6 = v6 + 64;
        } while (v5 < *(uint16_u *)v4);
    continue_b6:
        v8 = a1->f0x28_64 + (v1 << 3);
        *(uint32_u *)v8 = 0;
        *(uint8_t *)(v8 + 4) = 0;
        v1 = v1 + 1;
    } while (v1 < a1->f0x14_32);
    a1->f0x72_8 = 0;
    return;
}

void class_1465bd980::sub_144220170(void *a2, uint32_t a3)
{
    uint64_t v1, v3, v4, v10, v15, v16, v17, v19;
    struct s_144220170_32 *v2;
    struct s_144220170_33 *v5, *v9;
    struct s_1400d0320_1 *v6;
    void *v7, *v8, *v12, *v13, *v14, *v21, *v23;
    int64_t v11;
    uint16_t v18;
    struct s_144220170_35 *v20, *v22;
    uint8_t local_30[16];

    v1 = a3;
    this->sub_1442203d0(local_30, a2, v1);
    v2 = ((struct s_140095710_0 *)(*(ptr_u *)local_30));
    v2->f0x470_64 = 8196;
    v2->f0x868_32 = 390;
    v3 = v2->f0x0_64 + 31;
    *(uint8_t *)v3 = *(uint8_t *)v3 | 4;
    v4 = v2->f0x0_64 + 31;
    *(uint8_t *)v4 = (*(uint8_t *)v4 & 0xfc) | 2;
    v5 = (struct s_144220170_33 *)v2->f0x0_64;
    v5->f0x8_64 = sub_1452b3730(390);
    v2->f0x491_8 = 1;
    v5->f0x1f_8 = v5->f0x1f_8 | 0x20;
    if (*(uint8_t *)(this->f0x8_64 + 60) == 1) {
        *(uint64_u *)local_30 = 0;
        *(ptr_u *)&local_30[8] = (void *)sub_14421f730;
        sub_1451ae490(v2, local_30);
    }
    v6 = (struct s_1400d0320_1 *)sub_144f96b80();
    if (v6 != NULL) {
        sub_144f64030(v2, v6, 0);
    }
    v7 = (void *)this->f0x18_64;
    v8 = ((char *)(v7)) + v1 * 40;
    v2->f0x618_64 = (uint64_t)v8;
    if (__builtin_expect(!!(v7 == NULL), 1)) {
        v9 = (struct s_144220170_33 *)v2->f0x0_64;
        v10 = 0;
        v11 = 0;
    } else {
        v12 = ((char *)(v8)) + 32;
        if (*(uint32_u *)v12 == 3) {
            sub_144e71130(*(uint32_u *)(((char *)(v8)) + 24));
            *(uint16_u *)(((char *)(v8)) + 30) = 0;
            *(uint32_u *)v12 = 0;
            v13 = *(ptr_u *)v8;
            if (v13 == NULL) goto L_b18;
            v14 = ((char *)(v8)) + 28;
            memset(v13, 0, (uint32_t)*(uint16_u *)v14 << 6);
            if (*(uint16_u *)v14 != 0) {
                v15 = 0;
                v16 = 42;
                do {
                    v15 = v15 + 1;
                    v17 = *(uint64_u *)v8 + v16;
                    *(uint64_u *)(v17 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v17 = 0;
                    *(uint16_u *)(v17 - 2) = 0xffff;
                    v16 = v16 + 64;
                } while (v15 < *(uint16_u *)v14);
            }
        }
        v10 = *(uint64_u *)v8;
        if (__builtin_expect(!!(v10 == 0), 0)) {
        L_b18:
            sub_144ec6720();
            v18 = *(uint16_u *)(((char *)(v8)) + 28);
            v19 = (uint32_t)v18 << 6;
            v20 = (struct s_144220170_35 *)sub_144f97130(v19);
            if (__builtin_expect(!!(v18 != 0 && v20 != NULL), 1)) {
                v21 = ((char *)((void *)v20)) + v19;
                v22 = v20;
                do {
                    *(v256_u *)(((char *)((void *)v22)) + 16) = v256(0, 0, 0, 0);
                    *(v256_u *)v22 = v256(0, 0, 0, 0);
                    v22->f0x20_64 = 0xffffffff00000000;
                    v22->f0x28_16 = 0xffff;
                    v22 = ((struct s_1400dd220_37 *)(((char *)((void *)v22)) + 64));
                } while (v22 != v21);
            }
            *(ptr_u *)v8 = v20;
            sub_144ec6670();
            *(uint8_t *)(((char *)(v8)) + 36) = 1;
            v10 = *(uint64_u *)v8;
        }
        v9 = (struct s_144220170_33 *)v2->f0x0_64;
        v11 = *(uint16_u *)(((char *)(v8)) + 28);
    }
    sub_144f65500(((struct class_146208640 *)(v9)), ((void *)(v10)), v11, 0);
    *(ptr_u *)(v2->f0x0_64 + 16) = v8;
    sub_1400d0610(v2, 1);
    v2->f0x660_64 = 128;
    v2->f0x624_32 = 0;
    v23 = (void *)v2->f0x628_64;
    if (__builtin_expect(!!((uint64_t)v2 + 1584 != (uint64_t)v23 && v23 != NULL), 1)) {
        sub_144d9c130(((uint64_t)(v23)));
    }
    v2->f0x620_32 = 6;
    v2->f0x628_64 = 0;
    sub_144f67c80(v2);
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 112); return;
}

void class_1465bd980::sub_1442203d0(void *a2, void *a3, uint64_t a4)
{
    uint64_t local_18;

    this->sub_144220400(&local_18, a3, a4);
    *(uint64_u *)a2 = local_18;
    return;
}

void class_1465bd980::sub_144220400(void *a2, void *a3, uint32_t a4)
{
    struct s_144220400_32 *v1;
    void *v2, *v17;
    uint32_t v3;
    uint64_t v4, v11, v12;
    v256_t v5, v6, v7, v8, v9, v10;
    uint128_t v13, v14, v15, v16;
    uint128_t local_578;
    uint128_t local_568;
    uint128_t local_558;
    uint8_t local_548[40];
    uint8_t local_520[1224];

    v1 = (struct s_144220400_32 *)sub_144f97130(2160);
    if (v1 != NULL) {
        v2 = ((char *)((void *)v1)) + 1584;
        memset(v1, 0, 2160);
        v1->f0x628_64 = (uint64_t)v2;
        v1->f0x620_32 = 6;
        v1->f0x660_32 = 128;
        sub_1451ae520(((struct s_14010a590_0 *)(local_548)));
        if (*(uint8_t *)(*(uint64_u *)local_548 + 30) != 3) {
            memcpy(v1, local_548, 1264);
        } else {
            v3 = *(uint32_u *)&local_548[36];
            *(v256_u *)v1 = *(v256_u *)local_548;
            v1->f0x20_64 = 256;
            if (v3 != 0) {
                v4 = (uint64_t)v3 << 2;
                if (v3 >= 257) {
                    v1->f0x20_32 = v3;
                }
                memcpy(((char *)((void *)v1)) + 40, local_520, v4);
                v1->f0x24_32 = v3;
            }
            v5 = *(v256_u *)&local_520[1056];
            v6 = *(v256_u *)&local_520[1088];
            v7 = *(v256_u *)&local_520[1024];
            *(v256_u *)(((char *)((void *)v1)) + 1141) = *(v256_u *)&local_520[1101];
            *(v256_u *)(((char *)((void *)v1)) + 1128) = v6;
            *(v256_u *)(((char *)((void *)v1)) + 1096) = v5;
            v8 = *(v256_u *)&local_520[1144];
            v9 = *(v256_u *)&local_520[1176];
            v10 = *(v256_u *)&local_520[1192];
            *(v256_u *)(((char *)((void *)v1)) + 1064) = v7;
            *(v256_u *)(((char *)((void *)v1)) + 1216) = v9;
            *(v256_u *)(((char *)((void *)v1)) + 1184) = v8;
            *(v256_u *)(((char *)((void *)v1)) + 1232) = v10;
        }
        v1->f0x0_64 = (uint64_t)v1 + 1184;
    }
    v11 = a4;
    v12 = (v11 << 5) + (v11 << 6);
    sub_144220640(local_548, ((struct s_140988f30_1 *)(this->f0x88_64 + v12)), a3);
    sub_144220640(&local_558, ((struct s_140988f30_1 *)(this->f0x88_64 + v12 + 48)), a3);
    v13 = local_558;
    v14 = *(uint128_t *)local_548;
    v15 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v13, v13, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v16 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v14, v14, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v17 = (void *)sub_144febb80(v1);
    local_578 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v15, v15, 1, 3), v13);
    local_568 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v16, v16, 1, 3), v14);
    sub_1451ae4b0(v17, &local_568, &local_578);
    *(ptr_u *)a2 = v1;
    return;
}

void sub_144220640(void *a1, struct s_144220640_1 *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v18, v19, v20;
    void *v15;
    float v16, v17;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[16];
    uint8_t local_68[16];

    *(uint128_t *)a1 = *(uint128_t *)(((char *)(a3)) + 48);
    v1 = a2->f0x10_32;
    v2 = *(uint128_t *)a1;
    v3 = a2->f0x14_32;
    v4 = a2->f0x18_32;
    v5 = v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_u *)(((char *)(a3)) + 32), v_fmuladd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)(((char *)(a3)) + 16), v_fmuladd32x4(v_shuffle32x4(v1, v1, 0, 0, 0, 0), *(uint128_u *)a3, v2)));
    local_88 = v2;
    v6 = v_shuffle32x4(v5, local_88, 0, 1, 2, 7);
    v7 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v8 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v7), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v7, v7);
    v9 = v_fround_rtz32x4(v_fmul32x4(v8, v6));
    v10 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v9));
    v11 = v_shuffle32x4(v_shuffle32x4(v6, v_fmuladd32x4(v_fneg32x4(v9), u128(0x4200000042000000, 0x4200000042000000), v6), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v10, v10, 0, 0, 0, 0), v6), 0, 1, 2, 7);
    *(uint128_t *)a1 = v11;
    v12 = sub_1442207f0(((struct s_1409890e0_0 *)(a2)));
    if (a2->f0x4_8 != 1) {
        local_98 = v11;
        v13 = (uint32_t)v12;
        v14 = v_shuffle32x4(v_fmuladd32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), u128(0x3f800000, 0x0), v11), local_98, 0, 1, 2, 7);
    } else {
        *(uint128_t *)local_68 = 0;
        *(uint128_t *)local_78 = 0;
        v15 = (void *)sub_1450a0aa0();
        if ((uint8_t)sub_1450a0ab0(v15, a2->f0x0_32, local_68, local_78) == 0) {
            return;
        }
        v16 = *(float_u *)&local_78[8];
        v17 = *(float_u *)&local_68[8];
        local_a8 = v11;
        v18 = (uint128_t)as_u32(f32_fma(v16 - v17, as_f32((uint32_t)v12), v17));
        v14 = v_shuffle32x4(v_fmuladd32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), u128(0x3f800000, 0x0), v11), local_a8, 0, 1, 2, 7);
    }
    v19 = v_fround_rtz32x4(v_fmul32x4(v14, v8));
    v20 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v19));
    *(uint128_t *)a1 = v_shuffle32x4(v_shuffle32x4(v14, v_fmuladd32x4(v19, u128(0xc2000000c2000000, 0xc2000000c2000000), v14), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v14), 0, 1, 2, 7);
    return;
}

float sub_1442207f0(struct s_1442207f0_0 *a1)
{
    uint32_t v1, v4, v5;
    void *v2;
    float v3;

    v1 = a1->f0x24_32;
    if (v1 == 0) {
        v2 = (void *)&g_14a945154;
    } else {
        if (v1 != 1) {
            return a1->f0x20_f32;
        }
        v2 = (void *)&g_14a945158;
    }
    v3 = a1->f0x20_f32;
    v4 = *(uint32_u *)v2;
    if (!(v4 == 2)) {
        if (v4 == 0) {
            return v3 * a1->f0x28_f32;
        }
        v5 = as_u32(v3);
    } else {
        v5 = as_u32(v3 * a1->f0x2c_f32);
    }
    return as_f32(v5);
}

void class_1465bd980::sub_144220830(uint32_t a2)
{
    uint64_t v1, v2, v3, v10;
    void *v4, *v6, *v9;
    uint16_t v5;
    uint128_t v7, v8, v13, v14;
    float v11, v15;
    struct s_144220830_32 *v12;

    v1 = a2;
    v2 = this->f0x18_64 + v1 * 40;
    if (*(uint32_u *)(v2 + 32) != 4) {
        return;
    }
    v3 = this->f0x28_64 + (v1 << 3);
    *(uint32_u *)v3 = 0;
    v4 = (void *)(v3 + 4);
    *(uint8_t *)v4 = 0;
    v5 = *(uint16_u *)(v2 + 30);
    if (v5 == 0) {
        return;
    }
    v6 = *(ptr_u *)v2;
    v7 = *(uint128_t *)(((char *)(v6)) + 16);
    v8 = *(uint32_u *)(((char *)(v6)) + 44);
    if (v5 != 1) {
        v9 = ((char *)(v6)) + 108;
        v10 = (uint64_t)v5 - 1;
        do {
            v11 = *(float_u *)v9;
            if (as_f32((uint32_t)v8) > v11) {
                v8 = (uint128_t)as_u32(v11);
                v7 = *(uint128_t *)(((char *)(v9)) - 28);
            }
            v9 = ((char *)(v9)) + 64;
            v10 = v10 - 1;
        } while (v10 != 0);
    }
    v12 = (struct s_144220830_32 *)this->f0x8_64;
    v13 = v_shuffle32x4(v_fmul32x4(v7, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)));
    if (v15 >= v12->f0x34_f32 && v12->f0x38_f32 >= v15) {
        *(uint32_u *)v3 = (uint32_t)sub_14421f8c0(v12->f0x24_32, v12->f0xb0_8, v8);
        *(uint8_t *)v4 = 1;
    }
    return;
}

void class_1465bd980::sub_1442208f0()
{
    struct s_1442208f0_32 *v1;
    float v2, v4, v5, v6, v8, v9;
    void *v3, *v12, *v14, *v17;
    uint32_t v7;
    uint128_t v10;
    uint32_t v11;
    uint64_t v13;
    v256_t v15, v16;
    uint8_t local_58[16];
    uint8_t local_48[16];

    this->f0x84_32 = 0;
    v1 = (struct s_1442208f0_32 *)this->f0x8_64;
    v2 = v1->f0x4c_f32;
    *(uint128_t *)local_58 = 0;
    *(uint128_t *)local_48 = 0;
    if (__builtin_expect(!!(v2 >= 0.0f), 0)) {
        v3 = (void *)sub_1450a0aa0();
        if ((uint8_t)sub_1450a0ab0(v3, v1->f0x40_32, local_48, local_58) != 0) {
            v4 = *(float_u *)&local_48[4];
            v5 = *(float_u *)&local_58[4] - v4;
            v6 = f32_fma(v5, 0.5f, v4) + v1->f0x48_f32;
            v7 = f32_to_i32_trunc(v5 * v2);
            if (v7 <= 1) {
                this->sub_144220a50(v6); return;
            }
            v8 = v5 * v1->f0x44_f32;
            v9 = v8 / (float)(v7 - 1);
            v10 = (uint128_t)as_u32(f32_fma(v8, -0.5f, v6));
            v11 = v7;
            for (;;) {
                this->sub_144220a50(v10);
                if (v11 == 1) {
                    return;
                }
                v10 = insert128(v10, as_u32(as_f32((uint32_t)v10) + v9), 0, 32);
                v11 = v11 - 1;
            }
        }
    }
    v12 = ((char *)((void *)v1)) + 80;
    if (this->f0x80_32 == 0) {
        sub_1456e2260(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 128)), 1);
        v13 = this->f0x84_32;
    } else {
        v13 = 0;
    }
    v14 = (void *)this->f0x88_64;
    this->f0x84_32 = v13 + 1;
    v15 = *(v256_u *)v12;
    v16 = *(v256_u *)(((char *)((void *)v1)) + 112);
    v17 = ((char *)(v14)) + (uint64_t)(uint32_t)v13 * 96;
    *(v256_u *)(((char *)(v17)) + 64) = *(v256_u *)(((char *)((void *)v1)) + 144);
    *(v256_u *)(((char *)(v17)) + 32) = v16;
    *(v256_u *)v17 = v15;
    return;
}

void class_1465bd980::sub_144220a50(float a2)
{
    struct s_144220a50_32 *v1;
    uint32_t v2, v9;
    uint128_t v3, v4, v5, v8;
    v256_t v6, v13;
    uint64_t v7, v10;
    void *v11, *v12;
    uint8_t local_68[44];

    v1 = (struct s_144220a50_32 *)this->f0x8_64;
    v2 = v1->f0x60_32;
    v3 = *(uint128_t *)&v1->f0x60_32;
    v4 = *(uint128_t *)(((char *)((void *)v1)) + 144);
    v5 = *(uint128_t *)(((char *)((void *)v1)) + 80);
    v6 = *(v256_u *)(((char *)((void *)v1)) + 104);
    *(v256_u *)&local_68[12] = *(v256_u *)(((char *)((void *)v1)) + 116);
    *(v256_u *)local_68 = v6;
    v7 = v1->f0xa8_64;
    v8 = *(uint128_u *)(((char *)((void *)v1)) + 152);
    v9 = this->f0x84_32;
    if (__builtin_expect(!!(v9 == this->f0x80_32), 0)) {
        sub_1456e2260(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 128)), (v9 > 1 ? v9 >> 1 : 1) + v9);
        v10 = this->f0x84_32;
    } else {
        v10 = v9;
    }
    v11 = (void *)this->f0x88_64;
    this->f0x84_32 = v10 + 1;
    v12 = ((char *)(v11)) + (uint64_t)(uint32_t)v10 * 96;
    *(uint32_u *)(((char *)(v12)) + 16) = v2;
    *(uint128_t *)v12 = v5;
    *(float_u *)(((char *)(v12)) + 20) = a2;
    v13 = *(v256_u *)&local_68[12];
    *(v256_u *)(((char *)(v12)) + 24) = *(v256_u *)local_68;
    *(v256_u *)(((char *)(v12)) + 36) = v13;
    *(float_u *)(((char *)(v12)) + 68) = as_f32((uint32_t)v_shuffle32x4(v4, v4, 1, 1, 3, 3)) + a2 - as_f32((uint32_t)v_shuffle32x4(v3, v3, 1, 1, 3, 3));
    *(uint128_u *)(((char *)(v12)) + 72) = v8;
    *(uint64_u *)(((char *)(v12)) + 88) = v7;
    return;
}

void class_1465bd980::dtor()
{
    uint64_t v1, v4;
    struct s_144e510e0_0 *v2;
    uint32_t v3;

    this->vt = ((struct class_1465bd980_vtbl *)((void *)&g_1465bd980));
    sub_140e4dd30(sub_1454a7930(), ((struct s_14030c430_0 *)(((char *)((void *)this)) + 48)), 1);
    this->f0x24_32 = 0;
    v1 = this->f0x28_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    v2 = (struct s_144e510e0_0 *)this->f0x18_64;
    v3 = this->f0x14_32;
    if (v3 != 0) {
        v4 = ((uint64_t)v3 << 3) + ((uint64_t)v3 << 5);
        do {
            sub_144e510e0(v2);
            v2 = ((struct class_1463708a0 *)(((char *)((void *)v2)) + 40));
            v4 = v4 - 40;
        } while (v4 != 0);
        v2 = (struct s_144e510e0_0 *)this->f0x18_64;
    }
    this->f0x14_32 = 0;
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    return;
}

struct class_1465bd980 *class_1465bd980::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 128);
    }
    return this;
}

struct class_1465bd980 *class_1465bd980::ctor(uint64_t a2)
{
    void *v1;
    struct s_140c71100_0 *v2;

    v1 = ((char *)((void *)this)) + 48;
    this->vt = ((struct class_1465bd980_vtbl *)((void *)&g_1465bd980));
    this->f0x8_64 = a2;
    *(v256_u *)(((char *)((void *)this)) + 16) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 32) = v256(0, 0, 0, 0);
    sub_1410c4470(((struct s_140ae5f50_33 *)(((char *)((void *)this)) + 64)), 0.0f, 0.0f);
    sub_1453e9f50();
    *(uint128_t *)(((char *)((void *)this)) + 96) = *(uint128_t *)&g_1498c13b0;
    this->f0x70_16 = 0;
    this->f0x72_8 = 0;
    this->f0x74_32 = 0;
    v2 = (struct s_140c71100_0 *)sub_1454a7930();
    sub_140c71100(v2, ((struct s_14030c430_0 *)(v1)), *(uint64_u *)(this->f0x8_64 + 16), 0, 1);
    return this;
}

struct class_1465b8270 *class_1465b8270::ctor_2(uint64_t a2)
{
    ((struct class_1465bd950 *)((struct class_1465bd950 *)this))->ctor(a2);
    this->vt = ((struct class_1465b8270_vtbl *)((void *)&g_1465b8270));
    *(uint128_t *)(((char *)((void *)this)) + 128) = 0;
    return this;
}

struct class_1465b8270 *class_1465b8270::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1465b8270_vtbl *)((void *)&g_1465b8270));
    this->f0x84_32 = 0;
    v1 = this->f0x88_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x80_32 = 0;
    this->f0x88_64 = 0;
    ((struct class_1465bd950 *)((struct class_1465bd950 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 144);
    }
    return this;
}

double class_1465bd950::vf1(void *a2)
{
    uint64_t rbx;
    uint64_t v1, v4, v5, v10;
    uint8_t v2;
    uint32_t v3;
    float v6, v8, v9, v11, v12, v13, v14, v15, v16, v17, v18;
    void *v7;
    uint8_t local_3d;
    uint32_t local_3c;

    sub_14421fc00(((struct class_1465b81e0 *)(this)));
    if (this->f0x71_8 != 1) {
        sub_1442200a0(this);
        this->f0x48_32 = 0;
        this->f0x40_32 = 0;
        v1 = this->f0x4c_32;
    } else {
        if (this->f0x70_8 == 0) {
            this->sub_144220f70();
        }
        local_3d = 0;
        local_3c = 0;
        if ((uint8_t)sub_1442211d0(((struct class_1465b81e0 *)(this)), &local_3d, &local_3c) != 0) {
            v2 = local_3d;
            v3 = (rbx & 0xffffffffffffff00) | v2;
            if (v2 == 1) {
                ((__regs_t (*)(FD_ANYARGS))sub_144ed0ab0)(1,   &v4);
                this->f0x74_32 = v4;
            }
            if (*(int32_u *)(this->f0x8_64 + 48) >= 1) {
                if (this->f0x72_8 != 0) {
                    this->f0x72_8 = 1;
                    v5 = v3;
                    v6 = f32_max_x86(as_f32(local_3c), this->f0x48_f32);
                    goto L_b13;
                }
            }
            this->f0x72_8 = v2;
            if (v2 == 0) {
                v6 = as_f32(local_3c);
                v5 = 0;
            } else {
                v5 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
                v6 = f32_max_x86(as_f32(local_3c), this->f0x48_f32);
            }
        L_b13:
            this->f0x48_f32 = v6;
            this->sub_1442212f0(v5, a2);
        }
        v7 = (void *)this->f0x8_64;
        v8 = *(float_u *)(((char *)(v7)) + ((uint64_t)((uint32_t)this->f0x72_8 ^ 1) << 2) + 24);
        this->f0x50_f32 = v8;
        v9 = f32_max_x86(0.0f, *(float_u *)(((char *)(v7)) + 32));
        this->f0x54_f32 = v9;
        if (1e-6f >= f32_max_x86(as_f32(as_u32(v8) ^ 0x80000000), v8)) {
            v10 = this->f0x48_64;
            this->f0x40_64 = v10;
            return as_f64(v10);
        }
        v11 = *(float_u *)&g_14a958364;
        v12 = this->f0x48_f32;
        v13 = this->f0x44_f32;
        v14 = v8 * v8 * v11;
        v15 = f32_fma(v11, v8 * (v9 + v9), 1.0f);
        v16 = v14 * v11;
        v17 = 1.0f / (v15 + v16);
        v18 = this->f0x40_f32;
        this->f0x40_f32 = f32_fma(v18, v15, f32_fma(v13, v11, v16 * v12)) * v17;
        v1 = insert128(0x3f800000, as_u32(v17 * f32_fma(v14, v12 - v18, v13)), 0, 32);
    }
    this->f0x44_32 = v1;
    return as_f64(v1);
}

void class_1465bd950::sub_144220f70()
{
    uint64_t v1, v2, v5, v6, v7, v8, v11, v16, v18, v20;
    void *v3, *v4, *v10;
    uint32_t v9, v15, v17;
    struct s_144220f70_32 *v12;
    uint8_t v13;
    struct s_144e510e0_0 *v14;
    struct s_144220f70_33 *v19;
    uint8_t local_38[16];

    this->sub_144221930();
    if (this->f0x14_32 != 0) {
        v1 = 0;
        do {
            v2 = this->f0x18_64 + v1 * 40;
            sub_144e71130(*(uint32_u *)(v2 + 24));
            *(uint16_u *)(v2 + 30) = 0;
            *(uint32_u *)(v2 + 32) = 0;
            v3 = *(ptr_u *)v2;
            if (v3 == NULL) goto continue_b6;
            v4 = (void *)(v2 + 28);
            memset(v3, 0, (uint32_t)*(uint16_u *)v4 << 6);
            if (*(uint16_u *)v4 == 0) goto continue_b6;
            v5 = 0;
            v6 = 42;
            do {
                v5 = v5 + 1;
                v7 = *(uint64_u *)v2 + v6;
                *(uint64_u *)(v7 - 10) = 0xffffffff00000000;
                *(uint8_t *)v7 = 0;
                *(uint16_u *)(v7 - 2) = 0xffff;
                v6 = v6 + 64;
            } while (v5 < *(uint16_u *)v4);
        continue_b6:
            v8 = this->f0x28_64 + (v1 << 3);
            *(uint32_u *)v8 = 0;
            *(uint8_t *)(v8 + 4) = 0;
            v1 = v1 + 1;
        } while (v1 < this->f0x14_32);
    }
    v9 = this->f0x84_32;
    v10 = ((char *)((void *)this)) + 16;
    *(uint128_t *)local_38 = 0;
    if (v9 != 0) {
        v11 = ((uint64_t)v9 << 3) + ((uint64_t)v9 << 5);
        v12 = (struct s_144220f70_32 *)sub_144d9c140(8, v11);
        v13 = *(uint8_t *)&g_14abc3b78 & 1;
        *(ptr_u *)&local_38[8] = v12;
        *(uint32_u *)local_38 = v9;
        if (v13 == 0) {
            do {
                if (v12 != NULL) {
                    *(uint128_u *)v12 = 0;
                    v12->f0x10_64 = 0;
                    v12->f0x18_64 = 0x1ffffffff;
                    v12->f0x20_32 = 0;
                    v12->f0x24_8 = 0;
                }
                v12 = ((struct s_1400db110_32 *)(((char *)((void *)v12)) + 40));
                v11 = v11 - 40;
            } while (v11 != 0);
        } else {
            do {
                if (v12 != NULL) {
                    *(uint128_u *)v12 = 0;
                    v12->f0x10_64 = 0;
                    v12->f0x18_64 = 0x1ffffffff;
                    v12->f0x20_32 = 0;
                    v12->f0x24_8 = 0;
                }
                v12 = ((struct s_1400db110_32 *)(((char *)((void *)v12)) + 40));
                v11 = v11 - 40;
            } while (v11 != 0);
        }
    }
    *(uint32_u *)&local_38[4] = v9;
    sub_140989830(((struct s_140989830_0 *)(v10)), ((struct s_1456e2150_1 *)(local_38)));
    v14 = ((struct class_1463708a0 *)(*(ptr_u *)&local_38[8]));
    v15 = *(uint32_u *)&local_38[4];
    if (v15 != 0) {
        v16 = ((uint64_t)v15 << 3) + ((uint64_t)v15 << 5);
        do {
            sub_144e510e0(v14);
            v14 = ((struct class_1463708a0 *)(((char *)((void *)v14)) + 40));
            v16 = v16 - 40;
        } while (v16 != 0);
        v14 = ((struct class_1463708a0 *)(*(ptr_u *)&local_38[8]));
    }
    *(uint32_u *)&local_38[4] = 0;
    if (v14 != NULL) {
        sub_144d9c130(((uint64_t)(v14)));
    }
    v17 = this->f0x84_32;
    *(uint128_t *)local_38 = 0;
    if (v17 != 0) {
        v18 = (uint64_t)v17 << 3;
        v19 = (struct s_144220f70_33 *)sub_144d9c140(4, v18);
        *(ptr_u *)&local_38[8] = v19;
        *(uint32_u *)local_38 = v17;
        do {
            if (v19 != NULL) {
                v19->f0x0_32 = 0;
                v19->f0x4_8 = 0;
            }
            v19 = ((struct s_1400554e0_0 *)(((char *)((void *)v19)) + 8));
            v18 = v18 - 8;
        } while (v18 != 0);
    }
    *(uint32_u *)&local_38[4] = v17;
    sub_1456e2060(((struct s_1409cf100_0 *)(((char *)((void *)this)) + 32)), ((struct s_140058f30_0 *)(local_38)));
    *(uint32_u *)&local_38[4] = 0;
    v20 = *(uint64_u *)&local_38[8];
    if (v20 != 0) {
        sub_144d9c130(v20);
    }
    return;
}

int32_t sub_1442211d0(struct s_1442211d0_0 *a1, void *a2, void *a3)
{
    uint64_t rbx;
    uint64_t v1, v2, v3, v6, v9, v10, v11, v12;
    uint32_t v4;
    bool v5;
    void *v7, *v8;

    if (a1->f0x14_32 == 0) {
        v1 = (rbx & 0xffffffffffffff00) | 1;
    } else {
        v2 = 0;
        v1 = (rbx & 0xffffffffffffff00) | 1;
        do {
            v3 = v2 * 40;
            v4 = *(uint32_u *)(a1->f0x18_64 + v3 + 32);
            v5 = v4 == 0;
            if (__builtin_expect(!!(!(v5 || v4 == 3)), 0)) {
                sub_144221880(a1, (uint32_t)v2);
                v6 = a1->f0x18_64 + v3;
                sub_144e71130(*(uint32_u *)(v6 + 24));
                *(uint16_u *)(v6 + 30) = 0;
                *(uint32_u *)(v6 + 32) = 0;
                v7 = *(ptr_u *)v6;
                if (v7 == NULL) goto continue_b9;
                v8 = (void *)(v6 + 28);
                memset(v7, 0, (uint32_t)*(uint16_u *)v8 << 6);
                if (*(uint16_u *)v8 == 0) goto continue_b9;
                v9 = 0;
                v10 = 42;
                do {
                    v9 = v9 + 1;
                    v11 = *(uint64_u *)v6 + v10;
                    *(uint64_u *)(v11 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v11 = 0;
                    *(uint16_u *)(v11 - 2) = 0xffff;
                    v10 = v10 + 64;
                } while (v9 < *(uint16_u *)v8);
            } else {
                v1 = (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & v5);
            }
        continue_b9:
            v12 = a1->f0x28_64 + (v2 << 3);
            *(float_u *)a3 = f32_max_x86(*(float_u *)a3, *(float_u *)v12);
            v2 = v2 + 1;
            *(uint8_t *)a2 = *(uint8_t *)a2 | *(uint8_t *)(v12 + 4);
        } while (v2 < a1->f0x14_32);
    }
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}

void class_1465bd950::sub_1442212f0(uint32_t a2, void *a3)
{
    void *v1, *v3;
    uint128_t v2, v4, v5, v6, v8, v9, v10, v12;
    struct s_1442212f0_32 *v7;
    float v11, v13;
    uint8_t v14;
    uint64_t v15;
    uint32_t v16, v17;
    uint128_t local_28;

    v1 = ((char *)(a3)) + 48;
    v2 = *(uint128_t *)v1;
    v3 = ((char *)((void *)this)) + 96;
    v4 = *(uint128_t *)v3;
    v5 = v_sub16x8(v2, v4);
    local_28 = v5;
    v6 = v_shuffle32x4(v_fsub32x4(v2, v4), v5, 0, 1, 2, 7);
    v7 = (struct s_1442212f0_32 *)this->f0x8_64;
    v8 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v9 = v_fmuladd32x4(v_shuffle64x2(v8, v8, 1, 3), 0x4200000042000000, v6);
    v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v11 = v7->f0x28_f32;
    v12 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v13 = v11 * v11;
    if (__builtin_expect(!!(v7->f0x2c_8 != 1 || this->f0x70_8 != 0), 1)) {
        v14 = 0;
    } else {
        v14 = this->f0x71_8;
    }
    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))) > v13) && v14 == 0) {
        return;
    }
    if (this->f0x72_8 == 1) {
        ((__regs_t (*)(FD_ANYARGS))sub_144ed0ab0)(1,   &v15);
        if ((((uint32_t)v15 - this->f0x74_32 < *(uint32_u *)(this->f0x8_64 + 48)) | (uint8_t)a2) == 0) {
            sub_1442200a0(this);
            this->f0x48_32 = 0;
        }
    }
    *(uint128_t *)v3 = *(uint128_t *)v1;
    if (this->f0x14_32 != 0) {
        v16 = 0;
        do {
            this->sub_1442213e0(a3, v16);
            v17 = v16 + 1;
            v16 = v17;
        } while (v16 < this->f0x14_32);
    }
    return;
}

void class_1465bd950::sub_1442213e0(void *a2, uint32_t a3)
{
    uint64_t v1, v3, v4, v10, v15, v16, v17, v19;
    struct s_1442213e0_32 *v2;
    struct s_1442213e0_33 *v5, *v9;
    struct s_1400d0320_1 *v6;
    void *v7, *v8, *v12, *v13, *v14, *v21, *v23;
    int64_t v11;
    uint16_t v18;
    struct s_1442213e0_35 *v20, *v22;
    uint8_t local_30[16];

    v1 = a3;
    this->sub_144221640(local_30, a2, v1);
    v2 = ((struct s_140095710_0 *)(*(ptr_u *)local_30));
    v2->f0x470_64 = 8196;
    v2->f0x868_32 = 390;
    v3 = v2->f0x0_64 + 31;
    *(uint8_t *)v3 = *(uint8_t *)v3 | 4;
    v4 = v2->f0x0_64 + 31;
    *(uint8_t *)v4 = (*(uint8_t *)v4 & 0xfc) | 2;
    v5 = (struct s_1442213e0_33 *)v2->f0x0_64;
    v5->f0x8_64 = sub_1452b3730(390);
    v2->f0x491_8 = 1;
    v5->f0x1f_8 = v5->f0x1f_8 | 0x20;
    if (*(uint8_t *)(this->f0x8_64 + 60) == 1) {
        *(uint64_u *)local_30 = 0;
        *(ptr_u *)&local_30[8] = (void *)sub_14421f730;
        sub_1451ae490(v2, local_30);
    }
    v6 = (struct s_1400d0320_1 *)sub_144f96b80();
    if (v6 != NULL) {
        sub_144f64030(v2, v6, 0);
    }
    v7 = (void *)this->f0x18_64;
    v8 = ((char *)(v7)) + v1 * 40;
    v2->f0x618_64 = (uint64_t)v8;
    if (__builtin_expect(!!(v7 == NULL), 1)) {
        v9 = (struct s_1442213e0_33 *)v2->f0x0_64;
        v10 = 0;
        v11 = 0;
    } else {
        v12 = ((char *)(v8)) + 32;
        if (*(uint32_u *)v12 == 3) {
            sub_144e71130(*(uint32_u *)(((char *)(v8)) + 24));
            *(uint16_u *)(((char *)(v8)) + 30) = 0;
            *(uint32_u *)v12 = 0;
            v13 = *(ptr_u *)v8;
            if (v13 == NULL) goto L_b18;
            v14 = ((char *)(v8)) + 28;
            memset(v13, 0, (uint32_t)*(uint16_u *)v14 << 6);
            if (*(uint16_u *)v14 != 0) {
                v15 = 0;
                v16 = 42;
                do {
                    v15 = v15 + 1;
                    v17 = *(uint64_u *)v8 + v16;
                    *(uint64_u *)(v17 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v17 = 0;
                    *(uint16_u *)(v17 - 2) = 0xffff;
                    v16 = v16 + 64;
                } while (v15 < *(uint16_u *)v14);
            }
        }
        v10 = *(uint64_u *)v8;
        if (__builtin_expect(!!(v10 == 0), 0)) {
        L_b18:
            sub_144ec6720();
            v18 = *(uint16_u *)(((char *)(v8)) + 28);
            v19 = (uint32_t)v18 << 6;
            v20 = (struct s_1442213e0_35 *)sub_144f97130(v19);
            if (__builtin_expect(!!(v18 != 0 && v20 != NULL), 1)) {
                v21 = ((char *)((void *)v20)) + v19;
                v22 = v20;
                do {
                    *(v256_u *)(((char *)((void *)v22)) + 16) = v256(0, 0, 0, 0);
                    *(v256_u *)v22 = v256(0, 0, 0, 0);
                    v22->f0x20_64 = 0xffffffff00000000;
                    v22->f0x28_16 = 0xffff;
                    v22 = ((struct s_1400dd220_37 *)(((char *)((void *)v22)) + 64));
                } while (v22 != v21);
            }
            *(ptr_u *)v8 = v20;
            sub_144ec6670();
            *(uint8_t *)(((char *)(v8)) + 36) = 1;
            v10 = *(uint64_u *)v8;
        }
        v9 = (struct s_1442213e0_33 *)v2->f0x0_64;
        v11 = *(uint16_u *)(((char *)(v8)) + 28);
    }
    sub_144f65500(((struct class_146208640 *)(v9)), ((void *)(v10)), v11, 0);
    *(ptr_u *)(v2->f0x0_64 + 16) = v8;
    sub_1400d0610(v2, 1);
    v2->f0x660_64 = 128;
    v2->f0x624_32 = 0;
    v23 = (void *)v2->f0x628_64;
    if (__builtin_expect(!!((uint64_t)v2 + 1584 != (uint64_t)v23 && v23 != NULL), 1)) {
        sub_144d9c130(((uint64_t)(v23)));
    }
    v2->f0x620_32 = 6;
    v2->f0x628_64 = 0;
    sub_144f67c80(v2);
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 112); return;
}

void class_1465bd950::sub_144221640(void *a2, void *a3, uint64_t a4)
{
    uint64_t local_18;

    this->sub_144221670(&local_18, a3, a4);
    *(uint64_u *)a2 = local_18;
    return;
}

void class_1465bd950::sub_144221670(void *a2, void *a3, uint32_t a4)
{
    struct s_144221670_32 *v1;
    void *v2;
    uint32_t v3;
    uint64_t v4;
    v256_t v5, v6, v7, v8, v9, v10;
    uint128_t v11, v12, v13;
    struct s_140f0a560_0 *v14;
    uint128_t local_568;
    uint128_t local_558;
    uint8_t local_548[40];
    uint8_t local_520[1224];

    v1 = (struct s_144221670_32 *)sub_144f97130(2160);
    if (v1 != NULL) {
        v2 = ((char *)((void *)v1)) + 1584;
        memset(v1, 0, 2160);
        v1->f0x628_64 = (uint64_t)v2;
        v1->f0x620_32 = 6;
        v1->f0x660_32 = 128;
        sub_140f0a580(((struct s_140f0a580_0 *)(local_548)));
        if (*(uint8_t *)(*(uint64_u *)local_548 + 30) != 3) {
            memcpy(v1, local_548, 1264);
        } else {
            v3 = *(uint32_u *)&local_548[36];
            *(v256_u *)v1 = *(v256_u *)local_548;
            v1->f0x20_64 = 256;
            if (v3 != 0) {
                v4 = (uint64_t)v3 << 2;
                if (v3 >= 257) {
                    v1->f0x20_32 = v3;
                }
                memcpy(((char *)((void *)v1)) + 40, local_520, v4);
                v1->f0x24_32 = v3;
            }
            v5 = *(v256_u *)&local_520[1056];
            v6 = *(v256_u *)&local_520[1088];
            v7 = *(v256_u *)&local_520[1024];
            *(v256_u *)(((char *)((void *)v1)) + 1141) = *(v256_u *)&local_520[1101];
            *(v256_u *)(((char *)((void *)v1)) + 1128) = v6;
            *(v256_u *)(((char *)((void *)v1)) + 1096) = v5;
            v8 = *(v256_u *)&local_520[1144];
            v9 = *(v256_u *)&local_520[1176];
            v10 = *(v256_u *)&local_520[1192];
            *(v256_u *)(((char *)((void *)v1)) + 1064) = v7;
            *(v256_u *)(((char *)((void *)v1)) + 1216) = v9;
            *(v256_u *)(((char *)((void *)v1)) + 1184) = v8;
            *(v256_u *)(((char *)((void *)v1)) + 1232) = v10;
        }
        v1->f0x0_64 = (uint64_t)v1 + 1184;
    }
    sub_144220640(&local_568, ((struct s_140988f30_1 *)((uint64_t)a4 * 48 + this->f0x88_64)), a3);
    v11 = local_568;
    v12 = *(uint32_u *)(this->f0x8_64 + ((uint64_t)this->f0x72_8 << 2) + 80);
    v13 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v11, v11, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v14 = (struct s_140f0a560_0 *)sub_144febb80(v1);
    *(uint128_t *)local_548 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
    local_558 = v_fmuladd32x4(v_shuffle64x2(v13, v13, 1, 3), 0x4200000042000000, v11);
    sub_140f0a560(v14, &local_558, local_548);
    *(ptr_u *)a2 = v1;
    return;
}

void sub_144221880(struct s_144221880_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v3, v10;
    void *v4, *v8;
    uint16_t v5;
    struct s_144221880_32 *v6;
    uint128_t v7, v13, v14;
    float v9, v11, v15;
    struct s_144221880_33 *v12;

    v1 = a2;
    v2 = a1->f0x18_64 + v1 * 40;
    if (*(uint32_u *)(v2 + 32) != 4) {
        return;
    }
    v3 = a1->f0x28_64 + (v1 << 3);
    *(uint32_u *)v3 = 0;
    v4 = (void *)(v3 + 4);
    *(uint8_t *)v4 = 0;
    v5 = *(uint16_u *)(v2 + 30);
    if (v5 == 0) {
        return;
    }
    v6 = ((struct s_140168500_37 *)(*(ptr_u *)v2));
    v7 = *(uint128_t *)(((char *)((void *)v6)) + 16);
    if (v5 != 1) {
        v8 = ((char *)((void *)v6)) + 108;
        v9 = v6->f0x2c_f32;
        v10 = (uint64_t)v5 - 1;
        do {
            v11 = *(float_u *)v8;
            if (v9 > v11) {
                v9 = v11;
                v7 = *(uint128_t *)(((char *)(v8)) - 28);
            }
            v8 = ((char *)(v8)) + 64;
            v10 = v10 - 1;
        } while (v10 != 0);
    }
    v12 = (struct s_144221880_33 *)a1->f0x8_64;
    v13 = v_shuffle32x4(v_fmul32x4(v7, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)));
    if (v15 >= v12->f0x34_f32 && v12->f0x38_f32 >= v15) {
        *(uint32_u *)v3 = v12->f0x24_32;
        *(uint8_t *)v4 = 1;
    }
    return;
}

void class_1465bd950::sub_144221930()
{
    struct s_144221930_32 *v1;
    float v2, v4, v5, v6, v8, v9;
    void *v3, *v12, *v13, *v18;
    uint32_t v7;
    uint128_t v10;
    uint32_t v11, v14;
    uint64_t v15, v16;
    v256_t v17;
    uint8_t local_58[16];
    uint8_t local_48[16];

    this->f0x84_32 = 0;
    v1 = (struct s_144221930_32 *)this->f0x8_64;
    v2 = v1->f0x4c_f32;
    *(uint128_t *)local_58 = 0;
    *(uint128_t *)local_48 = 0;
    if (__builtin_expect(!!(v2 >= 0.0f), 1)) {
        v3 = (void *)sub_1450a0aa0();
        if ((uint8_t)sub_1450a0ab0(v3, v1->f0x40_32, local_48, local_58) != 0) {
            v4 = *(float_u *)&local_48[4];
            v5 = *(float_u *)&local_58[4] - v4;
            v6 = f32_fma(v5, 0.5f, v4) + v1->f0x48_f32;
            v7 = f32_to_i32_trunc(v5 * v2);
            if (v7 <= 1) {
                this->sub_144221ad0(v6); return;
            }
            v8 = v5 * v1->f0x44_f32;
            v9 = v8 / (float)(v7 - 1);
            v10 = (uint128_t)as_u32(f32_fma(v8, -0.5f, v6));
            v11 = v7;
            do {
                this->sub_144221ad0(v10);
                v10 = insert128(v10, as_u32(as_f32((uint32_t)v10) + v9), 0, 32);
                v11 = v11 - 1;
            } while (v11 != 0);
            return;
        }
    }
    v12 = ((char *)((void *)v1)) + 96;
    if (this->f0x80_32 == 0) {
        v13 = (void *)sub_144d9c140(16, 48);
        v14 = this->f0x84_32;
        if (v14 != 0) {
            memcpy(v13, ((void *)(this->f0x88_64)), ((uint64_t)v14 << 4) + ((uint64_t)v14 << 5));
        }
        v15 = this->f0x88_64;
        if (v15 != 0) {
            sub_144d9c130(v15);
        }
        this->f0x88_64 = (uint64_t)v13;
        this->f0x80_32 = 1;
        v16 = this->f0x84_32;
    } else {
        v16 = 0;
        v13 = (void *)this->f0x88_64;
    }
    this->f0x84_32 = v16 + 1;
    v17 = *(v256_u *)v12;
    v18 = ((char *)(v13)) + (uint64_t)(uint32_t)v16 * 48;
    *(v256_u *)(((char *)(v18)) + 16) = *(v256_u *)(((char *)((void *)v1)) + 112);
    *(v256_u *)v18 = v17;
    return;
}

void class_1465bd950::sub_144221ad0(float a2)
{
    struct s_144221ad0_32 *v1;
    uint32_t v2, v6, v9, v10;
    uint128_t v3, v5;
    uint64_t v4, v7, v11;
    void *v8, *v12;

    v1 = (struct s_144221ad0_32 *)this->f0x8_64;
    v2 = v1->f0x70_32;
    v3 = *(uint128_t *)(((char *)((void *)v1)) + 96);
    v4 = v1->f0x88_64;
    v5 = *(uint128_u *)(((char *)((void *)v1)) + 120);
    v6 = this->f0x84_32;
    if (v6 != this->f0x80_32) {
        v7 = v6;
        v8 = (void *)this->f0x88_64;
    } else {
        v9 = (v6 > 1 ? v6 >> 1 : 1) + v6;
        v8 = (void *)sub_144d9c140(16, ((uint64_t)v9 << 4) + ((uint64_t)v9 << 5));
        v10 = this->f0x84_32;
        if (v10 != 0) {
            memcpy(v8, ((void *)(this->f0x88_64)), ((uint64_t)v10 << 4) + ((uint64_t)v10 << 5));
        }
        v11 = this->f0x88_64;
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
        this->f0x88_64 = (uint64_t)v8;
        this->f0x80_32 = v9;
        v7 = this->f0x84_32;
    }
    this->f0x84_32 = v7 + 1;
    v12 = ((char *)(v8)) + (uint64_t)(uint32_t)v7 * 48;
    *(uint32_u *)(((char *)(v12)) + 16) = v2;
    *(uint128_t *)v12 = v3;
    *(float_u *)(((char *)(v12)) + 20) = a2;
    *(uint128_u *)(((char *)(v12)) + 24) = v5;
    *(uint64_u *)(((char *)(v12)) + 40) = v4;
    return;
}

void class_1465bd950::dtor()
{
    uint64_t v1, v4;
    struct s_144e510e0_0 *v2;
    uint32_t v3;

    this->vt = ((struct class_1465bd950_vtbl *)((void *)&g_1465bd950));
    sub_140e4dd30(sub_1454a7930(), ((struct s_14030c430_0 *)(((char *)((void *)this)) + 48)), 1);
    this->f0x24_32 = 0;
    v1 = this->f0x28_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    v2 = (struct s_144e510e0_0 *)this->f0x18_64;
    v3 = this->f0x14_32;
    if (v3 != 0) {
        v4 = ((uint64_t)v3 << 3) + ((uint64_t)v3 << 5);
        do {
            sub_144e510e0(v2);
            v2 = ((struct class_1463708a0 *)(((char *)((void *)v2)) + 40));
            v4 = v4 - 40;
        } while (v4 != 0);
        v2 = (struct s_144e510e0_0 *)this->f0x18_64;
    }
    this->f0x14_32 = 0;
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    return;
}

struct class_1465bd950 *class_1465bd950::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 128);
    }
    return this;
}

struct class_1465bd950 *class_1465bd950::ctor(uint64_t a2)
{
    void *v1;
    struct s_140c71100_0 *v2;

    v1 = ((char *)((void *)this)) + 48;
    this->vt = ((struct class_1465bd950_vtbl *)((void *)&g_1465bd950));
    this->f0x8_64 = a2;
    *(v256_u *)(((char *)((void *)this)) + 16) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 32) = v256(0, 0, 0, 0);
    sub_1410c4470(((struct s_140ae5f50_33 *)(((char *)((void *)this)) + 64)), 0.0f, 0.0f);
    sub_1453e9f50();
    *(uint128_t *)(((char *)((void *)this)) + 96) = *(uint128_t *)&g_1498c13b0;
    this->f0x70_16 = 0;
    this->f0x72_8 = 0;
    this->f0x74_32 = 0;
    v2 = (struct s_140c71100_0 *)sub_1454a7930();
    sub_140c71100(v2, ((struct s_14030c430_0 *)(v1)), *(uint64_u *)(this->f0x8_64 + 16), 0, 1);
    return this;
}

struct class_1465b8240 *class_1465b8240::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 128);
    }
    return this;
}

int32_t class_1465b8240::sub_144221d90(void *a2, void *a3)
{
    uint64_t rbx;
    uint64_t v1, v2, v3, v6, v9, v10, v11, v12;
    uint32_t v4;
    bool v5;
    void *v7, *v8;

    if (this->f0x14_32 == 0) {
        v1 = (rbx & 0xffffffffffffff00) | 1;
    } else {
        v2 = 0;
        v1 = (rbx & 0xffffffffffffff00) | 1;
        do {
            v3 = v2 * 40;
            v4 = *(uint32_u *)(this->f0x18_64 + v3 + 32);
            v5 = v4 == 0;
            if (__builtin_expect(!!(!(v5 || v4 == 3)), 0)) {
                this->sub_144222480((uint32_t)v2);
                v6 = this->f0x18_64 + v3;
                sub_144e71130(*(uint32_u *)(v6 + 24));
                *(uint16_u *)(v6 + 30) = 0;
                *(uint32_u *)(v6 + 32) = 0;
                v7 = *(ptr_u *)v6;
                if (v7 == NULL) goto continue_b9;
                v8 = (void *)(v6 + 28);
                memset(v7, 0, (uint32_t)*(uint16_u *)v8 << 6);
                if (*(uint16_u *)v8 == 0) goto continue_b9;
                v9 = 0;
                v10 = 42;
                do {
                    v9 = v9 + 1;
                    v11 = *(uint64_u *)v6 + v10;
                    *(uint64_u *)(v11 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v11 = 0;
                    *(uint16_u *)(v11 - 2) = 0xffff;
                    v10 = v10 + 64;
                } while (v9 < *(uint16_u *)v8);
            } else {
                v1 = (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & v5);
            }
        continue_b9:
            v12 = this->f0x28_64 + (v2 << 3);
            *(float_u *)a3 = f32_max_x86(*(float_u *)a3, *(float_u *)v12);
            v2 = v2 + 1;
            *(uint8_t *)a2 = *(uint8_t *)a2 | *(uint8_t *)(v12 + 4);
        } while (v2 < this->f0x14_32);
    }
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}

void class_1465b8240::sub_144221eb0(uint32_t a2, void *a3)
{
    void *v1, *v3;
    uint128_t v2, v4, v5, v6, v8, v9, v10, v12;
    struct s_144221eb0_32 *v7;
    float v11, v13;
    uint8_t v14;
    uint64_t v15;
    uint32_t v16, v17;
    uint128_t local_28;

    v1 = ((char *)(a3)) + 48;
    v2 = *(uint128_t *)v1;
    v3 = ((char *)((void *)this)) + 96;
    v4 = *(uint128_t *)v3;
    v5 = v_sub16x8(v2, v4);
    local_28 = v5;
    v6 = v_shuffle32x4(v_fsub32x4(v2, v4), v5, 0, 1, 2, 7);
    v7 = (struct s_144221eb0_32 *)this->f0x8_64;
    v8 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v9 = v_fmuladd32x4(v_shuffle64x2(v8, v8, 1, 3), 0x4200000042000000, v6);
    v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v11 = v7->f0x28_f32;
    v12 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v13 = v11 * v11;
    if (__builtin_expect(!!(v7->f0x2c_8 != 1 || this->f0x70_8 != 0), 1)) {
        v14 = 0;
    } else {
        v14 = this->f0x71_8;
    }
    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))) > v13) && v14 == 0) {
        return;
    }
    if (this->f0x72_8 == 1) {
        ((__regs_t (*)(FD_ANYARGS))sub_144ed0ab0)(1,   &v15);
        if ((((uint32_t)v15 - this->f0x74_32 < *(uint32_u *)(this->f0x8_64 + 48)) | (uint8_t)a2) == 0) {
            sub_1454350b0(((struct class_1465b8210 *)(this)));
            this->f0x48_32 = 0;
        }
    }
    *(uint128_t *)v3 = *(uint128_t *)v1;
    if (this->f0x14_32 != 0) {
        v16 = 0;
        do {
            this->sub_144221fa0(a3, v16);
            v17 = v16 + 1;
            v16 = v17;
        } while (v16 < this->f0x14_32);
    }
    return;
}

void class_1465b8240::sub_144221fa0(void *a2, uint32_t a3)
{
    uint64_t v1, v3, v4, v10, v15, v16, v17, v19;
    struct s_144221fa0_32 *v2;
    struct s_144221fa0_33 *v5, *v9;
    struct s_1400d0320_1 *v6;
    void *v7, *v8, *v12, *v13, *v14, *v21, *v23;
    int64_t v11;
    uint16_t v18;
    struct s_144221fa0_35 *v20, *v22;
    uint8_t local_30[16];

    v1 = a3;
    this->sub_144222200(local_30, a2, v1);
    v2 = ((struct s_140095710_0 *)(*(ptr_u *)local_30));
    v2->f0x470_64 = 8196;
    v2->f0x868_32 = 390;
    v3 = v2->f0x0_64 + 31;
    *(uint8_t *)v3 = *(uint8_t *)v3 | 4;
    v4 = v2->f0x0_64 + 31;
    *(uint8_t *)v4 = (*(uint8_t *)v4 & 0xfc) | 2;
    v5 = (struct s_144221fa0_33 *)v2->f0x0_64;
    v5->f0x8_64 = sub_1452b3730(390);
    v2->f0x491_8 = 1;
    v5->f0x1f_8 = v5->f0x1f_8 | 0x20;
    if (*(uint8_t *)(this->f0x8_64 + 60) == 1) {
        *(uint64_u *)local_30 = 0;
        *(ptr_u *)&local_30[8] = (void *)sub_14421f730;
        sub_1451ae490(v2, local_30);
    }
    v6 = (struct s_1400d0320_1 *)sub_144f96b80();
    if (v6 != NULL) {
        sub_144f64030(v2, v6, 0);
    }
    v7 = (void *)this->f0x18_64;
    v8 = ((char *)(v7)) + v1 * 40;
    v2->f0x618_64 = (uint64_t)v8;
    if (__builtin_expect(!!(v7 == NULL), 1)) {
        v9 = (struct s_144221fa0_33 *)v2->f0x0_64;
        v10 = 0;
        v11 = 0;
    } else {
        v12 = ((char *)(v8)) + 32;
        if (*(uint32_u *)v12 == 3) {
            sub_144e71130(*(uint32_u *)(((char *)(v8)) + 24));
            *(uint16_u *)(((char *)(v8)) + 30) = 0;
            *(uint32_u *)v12 = 0;
            v13 = *(ptr_u *)v8;
            if (v13 == NULL) goto L_b18;
            v14 = ((char *)(v8)) + 28;
            memset(v13, 0, (uint32_t)*(uint16_u *)v14 << 6);
            if (*(uint16_u *)v14 != 0) {
                v15 = 0;
                v16 = 42;
                do {
                    v15 = v15 + 1;
                    v17 = *(uint64_u *)v8 + v16;
                    *(uint64_u *)(v17 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v17 = 0;
                    *(uint16_u *)(v17 - 2) = 0xffff;
                    v16 = v16 + 64;
                } while (v15 < *(uint16_u *)v14);
            }
        }
        v10 = *(uint64_u *)v8;
        if (__builtin_expect(!!(v10 == 0), 0)) {
        L_b18:
            sub_144ec6720();
            v18 = *(uint16_u *)(((char *)(v8)) + 28);
            v19 = (uint32_t)v18 << 6;
            v20 = (struct s_144221fa0_35 *)sub_144f97130(v19);
            if (__builtin_expect(!!(v18 != 0 && v20 != NULL), 1)) {
                v21 = ((char *)((void *)v20)) + v19;
                v22 = v20;
                do {
                    *(v256_u *)(((char *)((void *)v22)) + 16) = v256(0, 0, 0, 0);
                    *(v256_u *)v22 = v256(0, 0, 0, 0);
                    v22->f0x20_64 = 0xffffffff00000000;
                    v22->f0x28_16 = 0xffff;
                    v22 = ((struct s_1400dd220_37 *)(((char *)((void *)v22)) + 64));
                } while (v22 != v21);
            }
            *(ptr_u *)v8 = v20;
            sub_144ec6670();
            *(uint8_t *)(((char *)(v8)) + 36) = 1;
            v10 = *(uint64_u *)v8;
        }
        v9 = (struct s_144221fa0_33 *)v2->f0x0_64;
        v11 = *(uint16_u *)(((char *)(v8)) + 28);
    }
    sub_144f65500(((struct class_146208640 *)(v9)), ((void *)(v10)), v11, 0);
    *(ptr_u *)(v2->f0x0_64 + 16) = v8;
    sub_1400d0610(v2, 1);
    v2->f0x660_64 = 128;
    v2->f0x624_32 = 0;
    v23 = (void *)v2->f0x628_64;
    if (__builtin_expect(!!((uint64_t)v2 + 1584 != (uint64_t)v23 && v23 != NULL), 1)) {
        sub_144d9c130(((uint64_t)(v23)));
    }
    v2->f0x620_32 = 6;
    v2->f0x628_64 = 0;
    sub_144f67c80(v2);
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 112); return;
}

void class_1465b8240::sub_144222200(void *a2, void *a3, uint32_t a4)
{
    struct s_144222200_32 *v1;
    void *v2, *v19;
    uint32_t v3;
    uint64_t v4, v12, v13;
    v256_t v5, v6, v7, v8, v9, v10, v11;
    uint128_t v14, v15, v16, v17, v18;
    uint128_t local_5a8;
    uint128_t local_598;
    uint128_t local_588;
    uint8_t local_578[40];
    uint8_t local_550[1256];

    v1 = (struct s_144222200_32 *)sub_144f97130(2160);
    if (v1 != NULL) {
        v2 = ((char *)((void *)v1)) + 1584;
        memset(v1, 0, 2160);
        v1->f0x628_64 = (uint64_t)v2;
        v1->f0x620_32 = 6;
        v1->f0x660_32 = 128;
        sub_144f63ee0(((struct s_14010a590_0 *)(local_578)));
        if (*(uint8_t *)(*(uint64_u *)local_578 + 30) != 3) {
            memcpy(v1, local_578, 1296);
        } else {
            v3 = *(uint32_u *)&local_578[36];
            *(v256_u *)v1 = *(v256_u *)local_578;
            v1->f0x20_64 = 256;
            if (v3 != 0) {
                v4 = (uint64_t)v3 << 2;
                if (v3 >= 257) {
                    v1->f0x20_32 = v3;
                }
                memcpy(((char *)((void *)v1)) + 40, local_550, v4);
                v1->f0x24_32 = v3;
            }
            v5 = *(v256_u *)&local_550[1056];
            v6 = *(v256_u *)&local_550[1088];
            v7 = *(v256_u *)&local_550[1024];
            v8 = *(v256_u *)&local_550[1144];
            *(v256_u *)(((char *)((void *)v1)) + 1141) = *(v256_u *)&local_550[1101];
            *(v256_u *)(((char *)((void *)v1)) + 1128) = v6;
            *(v256_u *)(((char *)((void *)v1)) + 1096) = v5;
            v9 = *(v256_u *)&local_550[1176];
            v10 = *(v256_u *)&local_550[1208];
            v11 = *(v256_u *)&local_550[1224];
            *(v256_u *)(((char *)((void *)v1)) + 1064) = v7;
            *(v256_u *)(((char *)((void *)v1)) + 1184) = v8;
            *(v256_u *)(((char *)((void *)v1)) + 1248) = v10;
            *(v256_u *)(((char *)((void *)v1)) + 1216) = v9;
            *(v256_u *)(((char *)((void *)v1)) + 1264) = v11;
        }
        v1->f0x0_64 = (uint64_t)v1 + 1184;
    }
    v12 = a4;
    v13 = (v12 << 5) + (v12 << 6);
    sub_144220640(&local_598, ((struct s_140988f30_1 *)(*(uint64_u *)(this->f0x8_64 + 72) + v13)), a3);
    sub_144220640(&local_5a8, ((struct s_140988f30_1 *)(*(uint64_u *)(this->f0x8_64 + 72) + v13 + 48)), a3);
    v14 = local_5a8;
    v15 = local_598;
    v16 = *(uint32_u *)(this->f0x8_64 + ((uint64_t)this->f0x72_8 << 2) + 64);
    v17 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v14, v14, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v18 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v15, v15, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v19 = (void *)sub_144febb80(v1);
    *(uint128_t *)local_578 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v18, v18, 1, 3), v15);
    local_588 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
    *(uint128_t *)&local_578[16] = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v17, v17, 1, 3), v14);
    sub_1453159b0(v19, local_578, &local_588);
    *(ptr_u *)a2 = v1;
    return;
}

void class_1465b8240::sub_144222480(uint32_t a2)
{
    uint64_t v1, v2, v3, v10;
    void *v4, *v6, *v9;
    uint16_t v5;
    uint128_t v7, v8, v13, v14;
    float v11, v15;
    struct s_144222480_32 *v12;

    v1 = a2;
    v2 = this->f0x18_64 + v1 * 40;
    if (*(uint32_u *)(v2 + 32) != 4) {
        return;
    }
    v3 = this->f0x28_64 + (v1 << 3);
    *(uint32_u *)v3 = 0;
    v4 = (void *)(v3 + 4);
    *(uint8_t *)v4 = 0;
    v5 = *(uint16_u *)(v2 + 30);
    if (v5 == 0) {
        return;
    }
    v6 = *(ptr_u *)v2;
    v7 = *(uint128_t *)(((char *)(v6)) + 16);
    v8 = *(uint32_u *)(((char *)(v6)) + 44);
    if (v5 != 1) {
        v9 = ((char *)(v6)) + 108;
        v10 = (uint64_t)v5 - 1;
        do {
            v11 = *(float_u *)v9;
            if (as_f32((uint32_t)v8) > v11) {
                v8 = (uint128_t)as_u32(v11);
                v7 = *(uint128_t *)(((char *)(v9)) - 28);
            }
            v9 = ((char *)(v9)) + 64;
            v10 = v10 - 1;
        } while (v10 != 0);
    }
    v12 = (struct s_144222480_32 *)this->f0x8_64;
    v13 = v_shuffle32x4(v_fmul32x4(v7, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)));
    if (v15 >= v12->f0x34_f32 && v12->f0x38_f32 >= v15) {
        *(uint32_u *)v3 = (uint32_t)sub_14421f8c0(v12->f0x24_32, v12->f0x58_8, v8);
        *(uint8_t *)v4 = 1;
    }
    return;
}

void class_1465b8240::dtor()
{
    uint64_t v1, v4;
    struct s_144e510e0_0 *v2;
    uint32_t v3;

    this->vt = ((struct class_1465b8240_vtbl *)((void *)&g_1465b8240));
    sub_140e4dd30(sub_1454a7930(), ((struct s_14030c430_0 *)(((char *)((void *)this)) + 48)), 1);
    this->f0x24_32 = 0;
    v1 = this->f0x28_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    v2 = (struct s_144e510e0_0 *)this->f0x18_64;
    v3 = this->f0x14_32;
    if (v3 != 0) {
        v4 = ((uint64_t)v3 << 3) + ((uint64_t)v3 << 5);
        do {
            sub_144e510e0(v2);
            v2 = ((struct class_1463708a0 *)(((char *)((void *)v2)) + 40));
            v4 = v4 - 40;
        } while (v4 != 0);
        v2 = (struct s_144e510e0_0 *)this->f0x18_64;
    }
    this->f0x14_32 = 0;
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    return;
}

struct class_1465b8210 *class_1465b8210::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 128);
    }
    return this;
}

void class_1465b8210::dtor()
{
    uint64_t v1, v4;
    struct s_144e510e0_0 *v2;
    uint32_t v3;

    this->vt = ((struct class_1465b8210_vtbl *)((void *)&g_1465b8210));
    sub_140e4dd30(sub_1454a7930(), ((struct s_14030c430_0 *)(((char *)((void *)this)) + 48)), 1);
    this->f0x24_32 = 0;
    v1 = this->f0x28_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    v2 = (struct s_144e510e0_0 *)this->f0x18_64;
    v3 = this->f0x14_32;
    if (v3 != 0) {
        v4 = ((uint64_t)v3 << 3) + ((uint64_t)v3 << 5);
        do {
            sub_144e510e0(v2);
            v2 = ((struct class_1463708a0 *)(((char *)((void *)v2)) + 40));
            v4 = v4 - 40;
        } while (v4 != 0);
        v2 = (struct s_144e510e0_0 *)this->f0x18_64;
    }
    this->f0x14_32 = 0;
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    return;
}

struct class_1465b81e0 *class_1465b81e0::ctor_2(struct s_144221880_33 *a2)
{
    void *v1;
    struct s_140c71100_0 *v2;

    v1 = ((char *)((void *)this)) + 48;
    this->vt = ((struct class_1465b81e0_vtbl *)((void *)&g_1465b81e0));
    this->f0x8_64 = (uint64_t)a2;
    *(v256_u *)(((char *)((void *)this)) + 16) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 32) = v256(0, 0, 0, 0);
    sub_1410c4470(((struct s_140ae5f50_33 *)(((char *)((void *)this)) + 64)), 0.0f, 0.0f);
    sub_1453e9f50();
    *(uint128_t *)(((char *)((void *)this)) + 96) = *(uint128_t *)&g_1498c13b0;
    this->f0x70_16 = 0;
    this->f0x72_8 = 0;
    this->f0x74_32 = 0;
    v2 = (struct s_140c71100_0 *)sub_1454a7930();
    sub_140c71100(v2, ((struct s_14030c430_0 *)(v1)), *(uint64_u *)(this->f0x8_64 + 16), 0, 1);
    return this;
}

struct class_1465b81e0 *class_1465b81e0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 128);
    }
    return this;
}

double class_1465b81e0::vf1(void *a2)
{
    uint64_t rbx;
    uint64_t v1, v4, v5, v10;
    uint8_t v2;
    uint32_t v3;
    float v6, v8, v9, v11, v12, v13, v14, v15, v16, v17, v18;
    void *v7;
    uint8_t local_3d;
    uint32_t local_3c;

    sub_14421fc00(this);
    if (this->f0x71_8 != 1) {
        sub_1442200a0(((struct class_1465bd950 *)(this)));
        this->f0x48_32 = 0;
        this->f0x40_32 = 0;
        v1 = this->f0x4c_32;
    } else {
        local_3d = 0;
        local_3c = 0;
        if ((uint8_t)sub_1442211d0(this, &local_3d, &local_3c) != 0) {
            v2 = local_3d;
            v3 = (rbx & 0xffffffffffffff00) | v2;
            if (v2 == 1) {
                ((__regs_t (*)(FD_ANYARGS))sub_144ed0ab0)(1,   &v4);
                this->f0x74_32 = v4;
            }
            if (*(int32_u *)(this->f0x8_64 + 48) >= 1) {
                if (this->f0x72_8 != 0) {
                    this->f0x72_8 = 1;
                    v5 = v3;
                    v6 = f32_max_x86(as_f32(local_3c), this->f0x48_f32);
                    goto L_b11;
                }
            }
            this->f0x72_8 = v2;
            if (v2 == 0) {
                v6 = as_f32(local_3c);
                v5 = 0;
            } else {
                v5 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
                v6 = f32_max_x86(as_f32(local_3c), this->f0x48_f32);
            }
        L_b11:
            this->f0x48_f32 = v6;
            this->sub_144222920(v5, a2);
        }
        v7 = (void *)this->f0x8_64;
        v8 = *(float_u *)(((char *)(v7)) + ((uint64_t)((uint32_t)this->f0x72_8 ^ 1) << 2) + 24);
        this->f0x50_f32 = v8;
        v9 = f32_max_x86(0.0f, *(float_u *)(((char *)(v7)) + 32));
        this->f0x54_f32 = v9;
        if (1e-6f >= f32_max_x86(as_f32(as_u32(v8) ^ 0x80000000), v8)) {
            v10 = this->f0x48_64;
            this->f0x40_64 = v10;
            return as_f64(v10);
        }
        v11 = *(float_u *)&g_14a958364;
        v12 = this->f0x48_f32;
        v13 = this->f0x44_f32;
        v14 = v8 * v8 * v11;
        v15 = f32_fma(v11, v8 * (v9 + v9), 1.0f);
        v16 = v14 * v11;
        v17 = 1.0f / (v15 + v16);
        v18 = this->f0x40_f32;
        this->f0x40_f32 = f32_fma(v18, v15, f32_fma(v13, v11, v16 * v12)) * v17;
        v1 = insert128(0x3f800000, as_u32(v17 * f32_fma(v14, v12 - v18, v13)), 0, 32);
    }
    this->f0x44_32 = v1;
    return as_f64(v1);
}

void class_1465b81e0::sub_144222920(uint32_t a2, void *a3)
{
    void *v1, *v3;
    uint128_t v2, v4, v5, v6, v8, v9, v10, v12;
    struct s_144222920_32 *v7;
    float v11, v13;
    uint8_t v14;
    uint64_t v15;
    uint32_t v16, v17;
    uint128_t local_28;

    v1 = ((char *)(a3)) + 48;
    v2 = *(uint128_t *)v1;
    v3 = ((char *)((void *)this)) + 96;
    v4 = *(uint128_t *)v3;
    v5 = v_sub16x8(v2, v4);
    local_28 = v5;
    v6 = v_shuffle32x4(v_fsub32x4(v2, v4), v5, 0, 1, 2, 7);
    v7 = (struct s_144222920_32 *)this->f0x8_64;
    v8 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v9 = v_fmuladd32x4(v_shuffle64x2(v8, v8, 1, 3), 0x4200000042000000, v6);
    v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v11 = v7->f0x28_f32;
    v12 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v13 = v11 * v11;
    if (__builtin_expect(!!(v7->f0x2c_8 != 1 || this->f0x70_8 != 0), 1)) {
        v14 = 0;
    } else {
        v14 = this->f0x71_8;
    }
    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))) > v13) && v14 == 0) {
        return;
    }
    if (this->f0x72_8 == 1) {
        ((__regs_t (*)(FD_ANYARGS))sub_144ed0ab0)(1,   &v15);
        if ((((uint32_t)v15 - this->f0x74_32 < *(uint32_u *)(this->f0x8_64 + 48)) | (uint8_t)a2) == 0) {
            sub_1442200a0(((struct class_1465bd950 *)(this)));
            this->f0x48_32 = 0;
        }
    }
    *(uint128_t *)v3 = *(uint128_t *)v1;
    if (this->f0x14_32 != 0) {
        v16 = 0;
        do {
            this->sub_144222a10(a3, v16);
            v17 = v16 + 1;
            v16 = v17;
        } while (v16 < this->f0x14_32);
    }
    return;
}

void class_1465b81e0::sub_144222a10(void *a2, uint32_t a3)
{
    uint64_t v1, v3, v4, v10, v15, v16, v17, v19;
    struct s_144222a10_32 *v2;
    struct s_144222a10_33 *v5, *v9;
    struct s_1400d0320_1 *v6;
    void *v7, *v8, *v12, *v13, *v14, *v21, *v23;
    int64_t v11;
    uint16_t v18;
    struct s_144222a10_35 *v20, *v22;
    uint8_t local_30[16];

    v1 = a3;
    this->sub_144222c70(local_30, a2, v1);
    v2 = ((struct s_140095710_0 *)(*(ptr_u *)local_30));
    v2->f0x470_64 = 8196;
    v2->f0x868_32 = 390;
    v3 = v2->f0x0_64 + 31;
    *(uint8_t *)v3 = *(uint8_t *)v3 | 4;
    v4 = v2->f0x0_64 + 31;
    *(uint8_t *)v4 = (*(uint8_t *)v4 & 0xfc) | 2;
    v5 = (struct s_144222a10_33 *)v2->f0x0_64;
    v5->f0x8_64 = sub_1452b3730(390);
    v2->f0x491_8 = 1;
    v5->f0x1f_8 = v5->f0x1f_8 | 0x20;
    if (*(uint8_t *)(this->f0x8_64 + 60) == 1) {
        *(uint64_u *)local_30 = 0;
        *(ptr_u *)&local_30[8] = (void *)sub_14421f730;
        sub_1451ae490(v2, local_30);
    }
    v6 = (struct s_1400d0320_1 *)sub_144f96b80();
    if (v6 != NULL) {
        sub_144f64030(v2, v6, 0);
    }
    v7 = (void *)this->f0x18_64;
    v8 = ((char *)(v7)) + v1 * 40;
    v2->f0x618_64 = (uint64_t)v8;
    if (__builtin_expect(!!(v7 == NULL), 1)) {
        v9 = (struct s_144222a10_33 *)v2->f0x0_64;
        v10 = 0;
        v11 = 0;
    } else {
        v12 = ((char *)(v8)) + 32;
        if (*(uint32_u *)v12 == 3) {
            sub_144e71130(*(uint32_u *)(((char *)(v8)) + 24));
            *(uint16_u *)(((char *)(v8)) + 30) = 0;
            *(uint32_u *)v12 = 0;
            v13 = *(ptr_u *)v8;
            if (v13 == NULL) goto L_b18;
            v14 = ((char *)(v8)) + 28;
            memset(v13, 0, (uint32_t)*(uint16_u *)v14 << 6);
            if (*(uint16_u *)v14 != 0) {
                v15 = 0;
                v16 = 42;
                do {
                    v15 = v15 + 1;
                    v17 = *(uint64_u *)v8 + v16;
                    *(uint64_u *)(v17 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v17 = 0;
                    *(uint16_u *)(v17 - 2) = 0xffff;
                    v16 = v16 + 64;
                } while (v15 < *(uint16_u *)v14);
            }
        }
        v10 = *(uint64_u *)v8;
        if (__builtin_expect(!!(v10 == 0), 0)) {
        L_b18:
            sub_144ec6720();
            v18 = *(uint16_u *)(((char *)(v8)) + 28);
            v19 = (uint32_t)v18 << 6;
            v20 = (struct s_144222a10_35 *)sub_144f97130(v19);
            if (__builtin_expect(!!(v18 != 0 && v20 != NULL), 1)) {
                v21 = ((char *)((void *)v20)) + v19;
                v22 = v20;
                do {
                    *(v256_u *)(((char *)((void *)v22)) + 16) = v256(0, 0, 0, 0);
                    *(v256_u *)v22 = v256(0, 0, 0, 0);
                    v22->f0x20_64 = 0xffffffff00000000;
                    v22->f0x28_16 = 0xffff;
                    v22 = ((struct s_1400dd220_37 *)(((char *)((void *)v22)) + 64));
                } while (v22 != v21);
            }
            *(ptr_u *)v8 = v20;
            sub_144ec6670();
            *(uint8_t *)(((char *)(v8)) + 36) = 1;
            v10 = *(uint64_u *)v8;
        }
        v9 = (struct s_144222a10_33 *)v2->f0x0_64;
        v11 = *(uint16_u *)(((char *)(v8)) + 28);
    }
    sub_144f65500(((struct class_146208640 *)(v9)), ((void *)(v10)), v11, 0);
    *(ptr_u *)(v2->f0x0_64 + 16) = v8;
    sub_1400d0610(v2, 1);
    v2->f0x660_64 = 128;
    v2->f0x624_32 = 0;
    v23 = (void *)v2->f0x628_64;
    if (__builtin_expect(!!((uint64_t)v2 + 1584 != (uint64_t)v23 && v23 != NULL), 1)) {
        sub_144d9c130(((uint64_t)(v23)));
    }
    v2->f0x620_32 = 6;
    v2->f0x628_64 = 0;
    sub_144f67c80(v2);
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 112); return;
}

void class_1465b81e0::sub_144222c70(void *a2, void *a3, uint32_t a4)
{
    struct s_144222c70_32 *v1;
    void *v2;
    uint32_t v3;
    uint64_t v4;
    v256_t v5, v6, v7, v8, v9, v10;
    uint128_t v11, v12, v13;
    struct s_140f0a560_0 *v14;
    uint128_t local_568;
    uint128_t local_558;
    uint8_t local_548[40];
    uint8_t local_520[1224];

    v1 = (struct s_144222c70_32 *)sub_144f97130(2160);
    if (v1 != NULL) {
        v2 = ((char *)((void *)v1)) + 1584;
        memset(v1, 0, 2160);
        v1->f0x628_64 = (uint64_t)v2;
        v1->f0x620_32 = 6;
        v1->f0x660_32 = 128;
        sub_140f0a580(((struct s_140f0a580_0 *)(local_548)));
        if (*(uint8_t *)(*(uint64_u *)local_548 + 30) != 3) {
            memcpy(v1, local_548, 1264);
        } else {
            v3 = *(uint32_u *)&local_548[36];
            *(v256_u *)v1 = *(v256_u *)local_548;
            v1->f0x20_64 = 256;
            if (v3 != 0) {
                v4 = (uint64_t)v3 << 2;
                if (v3 >= 257) {
                    v1->f0x20_32 = v3;
                }
                memcpy(((char *)((void *)v1)) + 40, local_520, v4);
                v1->f0x24_32 = v3;
            }
            v5 = *(v256_u *)&local_520[1056];
            v6 = *(v256_u *)&local_520[1088];
            v7 = *(v256_u *)&local_520[1024];
            *(v256_u *)(((char *)((void *)v1)) + 1141) = *(v256_u *)&local_520[1101];
            *(v256_u *)(((char *)((void *)v1)) + 1128) = v6;
            *(v256_u *)(((char *)((void *)v1)) + 1096) = v5;
            v8 = *(v256_u *)&local_520[1144];
            v9 = *(v256_u *)&local_520[1176];
            v10 = *(v256_u *)&local_520[1192];
            *(v256_u *)(((char *)((void *)v1)) + 1064) = v7;
            *(v256_u *)(((char *)((void *)v1)) + 1216) = v9;
            *(v256_u *)(((char *)((void *)v1)) + 1184) = v8;
            *(v256_u *)(((char *)((void *)v1)) + 1232) = v10;
        }
        v1->f0x0_64 = (uint64_t)v1 + 1184;
    }
    sub_144220640(&local_568, ((struct s_140988f30_1 *)((uint64_t)a4 * 48 + *(uint64_u *)(this->f0x8_64 + 72))), a3);
    v11 = local_568;
    v12 = *(uint32_u *)(this->f0x8_64 + ((uint64_t)this->f0x72_8 << 2) + 64);
    v13 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v11, v11, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v14 = (struct s_140f0a560_0 *)sub_144febb80(v1);
    *(uint128_t *)local_548 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
    local_558 = v_fmuladd32x4(v_shuffle64x2(v13, v13, 1, 3), 0x4200000042000000, v11);
    sub_140f0a560(v14, &local_558, local_548);
    *(ptr_u *)a2 = v1;
    return;
}

void class_1465b81e0::dtor()
{
    uint64_t v1, v4;
    struct s_144e510e0_0 *v2;
    uint32_t v3;

    this->vt = ((struct class_1465b81e0_vtbl *)((void *)&g_1465b81e0));
    sub_140e4dd30(sub_1454a7930(), ((struct s_14030c430_0 *)(((char *)((void *)this)) + 48)), 1);
    this->f0x24_32 = 0;
    v1 = this->f0x28_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    v2 = (struct s_144e510e0_0 *)this->f0x18_64;
    v3 = this->f0x14_32;
    if (v3 != 0) {
        v4 = ((uint64_t)v3 << 3) + ((uint64_t)v3 << 5);
        do {
            sub_144e510e0(v2);
            v2 = ((struct class_1463708a0 *)(((char *)((void *)v2)) + 40));
            v4 = v4 - 40;
        } while (v4 != 0);
        v2 = (struct s_144e510e0_0 *)this->f0x18_64;
    }
    this->f0x14_32 = 0;
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    return;
}
