#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1441978e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/camera/camera_140b2c820.h"
#include "americas/src/sub_story/game/camera/camera_140b2cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_140ecc470.h"
#include "americas/src/sub_story/game/camera/camera_141aaff20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c13070.h"
#include "americas/src/sub_story/game/renderer/renderer_1425f53c0.h"
#include "americas/src/sub_story/game/audio/audio_14322d7f0.h"
#include "americas/src/sub_story/game/camera/camera_1441944b0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/peds/peds_144edc640.h"
#include "americas/src/sub_story/game/physics/physics_144fdb1c0.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"
#include "americas/src/sub_story/game/task/ai_145360260.h"

int32_t class_1465affd0::vf9()
{
    uint64_t rdx;
    uint64_t v1, v9;
    struct s_1441978e0_32 *v2, *v10;
    uint32_t v3, v4, v6;
    struct s_1441978e0_33 *v5;
    float v7;
    int32_t v8;

    v1 = ((struct class_1465afa30 *)((struct class_1465afa30 *)this))->vf9(rdx);
    sub_144fdb1c0(((struct s_140c8d450_0 *)(((char *)((void *)this)) + 128)), 0);
    if ((uint8_t)v1 != 0) {
        if (((uint8_t (*)(FD_ANYARGS))this->vt->vf4__purecall)(this, 1)   != 0) {
            if (this->f0xa6_8 == 0) {
                this->f0x9d_8 = 0;
            }
            this->f0xa6_8 = 1;
            v2 = (struct s_1441978e0_32 *)this->f0x78_64;
            if (v2 != NULL) {
                if (this->f0x9c_8 == 0) {
                    v2->f0xb8_8 = v2->f0xb8_8 + 1;
                    this->f0x9c_8 = 1;
                }
            }
            if (this->f0x94_32 == 0) {
                this->f0x94_32 = (uint32_t)sub_141c13070(*(uint32_u *)(this->f0x68_64 + 92));
            }
            v3 = this->f0x90_32;
            v4 = *(uint32_u *)&g_14a958368 + v3;
            this->f0x90_32 = v4;
            v5 = (struct s_1441978e0_33 *)this->f0x68_64;
            v6 = v5->f0x70_32;
            this->f0xa3_8 = (v3 < v6) & (v4 >= v6);
            if (this->f0x9f_8 == 0) {
                v7 = v5->f0x68_f32 + -1.0f;
                if (!(1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v7) ^ u128(0x8000000080000000, 0x8000000080000000))), v7))) {
                    if (sub_14520d610() != 0) {
                        this->f0x9f_8 = 1;
                    }
                }
            }
            v8 = this->f0x4c_32;
            if (__builtin_expect(!!(v8 >= 0 && v8 < (int32_t)this->f0x1c_32), 1)) {
                v9 = this->f0x20_64;
                if ((uint8_t)sub_140005970((v9 & 0xffffffffffffff00) | *(uint8_t *)(*(uint64_u *)(*(uint64_u *)(v9 + ((int64_t)v8 << 3)) + 24) + 64)) != 0) {
                    this->f0xa4_8 = (uint8_t)sub_144197c00(this);
                    return v1;
                }
            }
            if (this->f0x9d_8 == 0) {
                sub_140b2c820(v5->f0x54_32, 14);
                this->f0x9d_8 = 1;
            }
            if (this->f0x9e_8 != 0) {
                return v1;
            }
            sub_1425f53c0(1);
            sub_140b2cb00(this->f0x94_32, 14, 0, 1.0f, 1);
            this->f0x9e_8 = 1;
            return v1;
        }
    }
    sub_144fdb1c0(((struct s_140c8d450_0 *)(((char *)((void *)this)) + 112)), 0);
    this->f0x90_32 = 0;
    this->f0x9f_16 = 0;
    this->f0xa2_32 = 0;
    this->f0xa6_16 = 0;
    sub_144197bd0(this->f0x1c_32, ((void *)(this->f0x20_64)));
    sub_144197bf0(this);
    if (this->f0xa1_8 == 1) {
        this->f0xa1_8 = 0;
    }
    if (this->f0x9c_8 == 1) {
        v10 = (struct s_1441978e0_32 *)this->f0x78_64;
        if (v10 != NULL) {
            v10->f0xb8_8 = v10->f0xb8_8 - 1;
        }
        this->f0x9c_8 = 0;
    }
    if (this->f0x9d_8 == 0) {
        sub_140b2c820(*(uint32_u *)(this->f0x68_64 + 84), 14);
        this->f0x9d_8 = 1;
    }
    if (this->f0x9e_8 == 1) {
        sub_1425f53c0(0);
        sub_140b2c820(this->f0x94_32, 14);
        this->f0x9e_8 = 0;
    }
    this->f0x94_32 = 0;
    return v1;
}

void class_1465affd0::vf10()
{
    struct s_144fdb1c0_1 *v1;
    struct s_144197b50_32 *v2;
    struct s_144197b50_33 *v3;
    struct s_144197b50_34 *v4;

    ((struct class_1465afa30 *)((struct class_1465afa30 *)this))->vf10();
    if (this->f0xa5_8 != 0) {
        return;
    }
    v1 = (struct s_144fdb1c0_1 *)this->f0x88_64;
    if (v1 != NULL) {
        this->f0xa5_8 = 1;
        sub_144fdb1c0(((struct s_140c8d450_0 *)(((char *)((void *)this)) + 112)), v1); return;
    }
    v2 = (struct s_144197b50_32 *)sub_14520d610();
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_144197b50_33 *)sub_144da6540(v2->f0x9c_32);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_144197b50_34 *)v3->f0x10c8_64;
    if (v4 == NULL || (v4->f0x1745_8 & 0x20) == 0) {
        return;
    }
    v1 = (struct s_144fdb1c0_1 *)v4->f0x1778_64;
    if (v1 == NULL) {
        return;
    }
    this->f0xa5_8 = 1;
    sub_144fdb1c0(((struct s_140c8d450_0 *)(((char *)((void *)this)) + 112)), v1); return;
}

void sub_144197bd0(int32_t a1, void *a2)
{
    struct s_144197bd0_32 *v1;

    v1 = (struct s_144197bd0_32 *)sub_144197c50((uint32_t)a1, a2);
    if (v1 != NULL) {
        v1->f0x40_32 = 0xffffffff;
    }
    return;
}

void sub_144197bf0(struct class_1465affd0 *a1)
{
    a1->f0x98_32 = *(uint32_u *)(a1->f0x68_64 + 108);
    return;
}

int8_t sub_144197c00(struct class_1465affd0 *a1)
{
    struct s_144197c00_32 *v1;
    struct s_145360260_0 *v2;
    uint128_t v3;
    struct s_144197c00_33 *v4;

    v1 = (struct s_144197c00_32 *)a1->f0x78_64;
    if (v1 != NULL) {
        v2 = (struct s_145360260_0 *)sub_144edc640(v1->f0x9c_32);
        if (v2 != NULL) {
            ((void (*)(FD_ANYARGS))sub_145360260)(v2, 0, 0,   &v3);
            v4 = (struct s_144197c00_33 *)a1->f0x68_64;
            return as_f32((uint32_t)v3) >= v4->f0x74_f32;
        }
    }
    return 0;
}

void *sub_144197c50(uint64_t a1, void *a2)
{
    uint64_t v1, v2;
    struct s_144197c50_32 *v3;

    if ((int32_t)a1 < 1) {
        return NULL;
    }
    v1 = 0;
    v2 = a1;
    do {
        v3 = ((struct s_144197c50_32 *)(*(ptr_u *)(((char *)(a2)) + (v1 << 3))));
        if (v3 != NULL) {
            v2 = (v2 & 0xffffffffffffff00) | *(uint8_t *)(v3->f0x18_64 + 64);
            if ((uint8_t)sub_140005970(v2) != 0) {
                return (void *)v3;
            }
        }
        v1 = v1 + 1;
    } while ((uint32_t)a1 != v1);
    return NULL;
}
