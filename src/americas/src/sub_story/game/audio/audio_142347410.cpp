#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142347410.h"
#include "americas/src/sub_story/game/audio/audio_140008a30.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/task/ai_14050c330.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/script/script_140605a10.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/frontend/frontend_1407bca30.h"
#include "americas/src/sub_story/game/system/system_140bd1520.h"
#include "americas/src/sub_story/game/frontend/frontend_14105b8c0.h"
#include "americas/src/sub_story/game/frontend/frontend_14105bdc0.h"
#include "americas/src/sub_story/game/audio/audio_14129d4a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1414f5650.h"
#include "americas/src/sub_story/game/task/ai_1418601e0.h"
#include "americas/src/sub_story/game/network/network_141b6d2c0.h"
#include "americas/src/sub_story/game/control/control_14224cc60.h"
#include "americas/src/sub_story/game/audio/audio_1422595e0.h"
#include "americas/src/sub_story/game/frontend/frontend_1422bbae0.h"
#include "americas/src/sub_story/game/control/control_1422f98c0.h"
#include "americas/src/sub_story/game/control/control_1423c16e0.h"
#include "americas/src/sub_story/game/frontend/frontend_142a2c580.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_144f82050.h"
#include "americas/src/sub_story/game/peds/peds_1451b8d90.h"
#include "americas/src/sub_story/game/scene/scene_14530d380.h"
#include "americas/src/sub_story/game/scene/scene_14530e9a0.h"

struct class_1461b4840 *sub_142347410(void)
{
    struct class_1461b4840 *v1;

    v1 = (struct class_1461b4840 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(104, 8);
    if (v1 != NULL) {
        ((struct class_1461b4840 *)(v1))->ctor();
    }
    return v1;
}

void sub_142347440(uint64_t a1, struct class_1461b4840 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1461b4840 *)(a2))->ctor(); return;
}

struct class_1461b4840 *class_1461b4840::ctor()
{
    v256_t v1;

    ((struct class_1461a9ca0 *)((struct class_1461a9ca0 *)this))->ctor();
    v1 = *(v256_t *)&g_14615aa00;
    this->vt = ((struct class_1461b4840_vtbl *)((void *)&g_1461b4840));
    this->f0x8_64 = (uint64_t)&g_1461b48d8;
    this->f0x10_64 = (uint64_t)&g_1461b48e8;
    this->f0x18_64 = (uint64_t)&g_1461b48f8;
    this->f0x20_64 = (uint64_t)&g_1461b4908;
    this->f0x28_64 = (uint64_t)&g_1461b4918;
    *(v256_u *)(((char *)((void *)this)) + 64) = v1;
    this->f0x60_32 = 0;
    this->f0x64_16 = 0;
    return this;
}

struct class_1461a9ca0 *sub_1423474d0(void *a1, uint32_t a2)
{
    struct class_1461a9ca0 *v1;

    v1 = ((struct class_1461a9ca0 *)(((char *)(a1)) - 40));
    ((struct class_1461a9ca0 *)(v1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 104);
    }
    return v1;
}

struct class_1461a9ca0 *sub_142347510(void *a1, uint32_t a2)
{
    struct class_1461a9ca0 *v1;

    v1 = ((struct class_1461a9ca0 *)(((char *)(a1)) - 32));
    ((struct class_1461a9ca0 *)(v1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 104);
    }
    return v1;
}

struct class_1461a9ca0 *sub_142347550(void *a1, uint32_t a2)
{
    struct class_1461a9ca0 *v1;

    v1 = ((struct class_1461a9ca0 *)(((char *)(a1)) - 24));
    ((struct class_1461a9ca0 *)(v1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 104);
    }
    return v1;
}

struct class_1461a9ca0 *sub_142347590(void *a1, uint32_t a2)
{
    struct class_1461a9ca0 *v1;

    v1 = ((struct class_1461a9ca0 *)(((char *)(a1)) - 16));
    ((struct class_1461a9ca0 *)(v1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 104);
    }
    return v1;
}

struct class_1461a9ca0 *sub_1423475d0(void *a1, uint32_t a2)
{
    struct class_1461a9ca0 *v1;

    v1 = ((struct class_1461a9ca0 *)(((char *)(a1)) - 8));
    ((struct class_1461a9ca0 *)(v1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 104);
    }
    return v1;
}

struct class_1461b4840 *class_1461b4840::deleting_dtor(uint32_t a2)
{
    ((struct class_1461a9ca0 *)((struct class_1461a9ca0 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 104);
    }
    return this;
}

int8_t class_1461b4840__vf3(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_142347c40)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_1461a9ca0__vf3(((uint64_t)((struct class_1461a9ca0 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_1461b4840__vf4(uint64_t a1, void *a2)
{
    sub_142347c40(a2);
    return a2;
}

uint64_t class_1461b4840::vf7(float a2)
{
    struct s_14224cd60_0 *v1;
    struct s_1423476a0_32 *v2;
    uint32_t v3, v4, v5, v8, v11;
    uint8_t v6;
    uint64_t v7, v10;
    struct s_1423476a0_33 *v9;
    struct s_1423476a0_34 *v12;
    float v13, v15;
    struct s_1423476a0_35 *v14;
    uint8_t local_78[8];
    uint128_t local_68;

    v1 = ((struct s_14224cd60_0 *)(*(ptr_u *)&g_147f00518));
    v2 = (struct s_1423476a0_32 *)sub_14530dc70(((struct s_140669d40_32 *)(this->f0x30_64)));
    v3 = v2->f0x16c_32;
    if (v3 != 0) {
        v4 = this->f0x60_32;
        v5 = v3 - v4;
        if (__builtin_expect(!!(v5 >= v3), 0)) {
            v6 = 0;
        } else {
            v7 = v5;
            v8 = v4;
            do {
                if (v7 >= v2->f0x16c_32) {
                    v9 = NULL;
                } else {
                    v9 = ((struct s_14050c330_0 *)(*(ptr_u *)(v2->f0x170_64 + (v7 << 3))));
                }
                v10 = sub_142347b70(this, v9);
                if ((uint8_t)v10 == 0) break;
                v11 = atomic_or32((uint64_t)&v9->f0x148_32, 0x4000);
                v7 = v7 + 1;
                v8 = v8 - 1;
            } while (v8 != 0);
            v6 = v2->f0x16c_32 == 0;
        }
        if (this->f0x64_8 == 0 && v6 == 0) {
            v12 = ((struct s_14050c330_0 *)(*(ptr_u *)v2->f0x170_64));
            if (__builtin_expect(!!(v12 != NULL), 1)) {
                if ((uint8_t)sub_144f82050((uint16_t)v12->f0x148_32) != 0) {
                    local_68 = v12->f0xa8_64;
                    sub_1451b8f80(&local_68, local_78);
                    v13 = *(float_u *)&local_78[4];
                    v14 = (struct s_1423476a0_35 *)sub_14530ec90(v12);
                    if (0.0f > v13 + v14->f0x4_f32 + this->f0x50_f32) {
                        ((struct class_1461ca380 *)((struct class_1461ca380 *)local_78))->ctor(21);
                        *(ptr_u *)local_78 = (void *)&g_1461bb4e0;
                        sub_14224cd60(v1, ((struct s_140004ce0_1 *)(local_78)));
                        this->f0x64_8 = 1;
                    }
                }
            }
        }
        v15 = this->f0x54_f32;
        if (!(1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v15) ^ u128(0x8000000080000000, 0x8000000080000000))), v15))) {
            if (this->f0x65_8 == 0 && this->f0x60_32 == 0) {
                if (this->f0x5c_f32 + this->f0x44_f32 > v15 + this->f0x50_f32) {
                    ((struct class_1461ca380 *)((struct class_1461ca380 *)local_78))->ctor(21);
                    *(ptr_u *)local_78 = (void *)&g_1461bb520;
                    sub_14224cd60(v1, ((struct s_140004ce0_1 *)(local_78)));
                    this->f0x65_8 = 1;
                }
            }
        }
    }
    this->f0x50_f32 = f32_fma(-this->f0x58_f32, a2, this->f0x50_f32);
    return VCALL(v2, 21)(v2);
}

uint64_t class_1461b4840::vf8(struct class_1463178b0 *a2)
{
    struct s_142347880_32 *v1, *v2;
    struct s_142347880_34 *v3;
    uint32_t v4, v5, v8, v18;
    int32_t v6, v23;
    uint64_t v7, v19, v21;
    struct s_142347880_35 *v9;
    struct s_142347880_36 *v10;
    float v11, v12, v14, v15, v16, v17, v22;
    struct s_142347880_37 *v13;
    struct s_142347880_39 *v20;
    void *v24;
    struct s_14530e230_0 *v25;
    uint64_t local_90;
    uint128_t local_88;

    sub_1414f5650(&local_90);
    v1 = (struct s_142347880_32 *)a2->vt->vf0(a2, &local_90);
    if ((uint8_t)(uint64_t)v1 == 0) {
        sub_140591580(&local_90);
        if (((uint8_t (*)(FD_ANYARGS))a2->vt->vf0)(a2, &local_90)   == 0) {
            sub_14105bdc0(&local_90);
            if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))a2->vt->vf0)(a2, &local_90)   == 0), 0)) {
                sub_142a2d8c0(&local_90);
                if (((uint8_t (*)(FD_ANYARGS))a2->vt->vf0)(a2, &local_90)   == 0) {
                    sub_141860a30(&local_90);
                    v1 = (struct s_142347880_32 *)a2->vt->vf0(a2, &local_90);
                    if ((uint8_t)(uint64_t)v1 != 0) {
                        this->f0x64_8 = 0;
                        if ((a2->f0x10_8 & 4) != 0) {
                            this->f0x60_32 = 0;
                        }
                    }
                } else {
                    v2 = (struct s_142347880_32 *)a2->f0x8_64;
                    v3 = (struct s_142347880_34 *)sub_14530dc70(((struct s_140669d40_32 *)(this->f0x30_64)));
                    v4 = v3->f0x16c_32;
                    v5 = this->f0x60_32;
                    v6 = ~v5 + v4;
                    if (v6 < 0) {
                        return v5;
                    }
                    v7 = (uint32_t)v6;
                    v8 = v4 - v5;
                    v1 = (struct s_142347880_32 *)(uint64_t)v5;
                    do {
                        if (v7 >= v4) {
                            v9 = NULL;
                        } else {
                            v1 = (struct s_142347880_32 *)v3->f0x170_64;
                            v9 = ((struct s_14050c330_0 *)(*(ptr_u *)(((char *)((void *)v1)) + (v7 << 3))));
                        }
                        if ((void *)v9 != v2) goto continue_1423479e8;
                        v10 = (struct s_142347880_36 *)sub_1407bcd50(v9);
                        v11 = v10->f0x0_f32;
                        v12 = v10->f0x4_f32;
                        v13 = (struct s_142347880_37 *)sub_14225b0f0(((void *)(v9->f0xf8_64)));
                        v14 = (this->f0x40_f32 - v11) * 0.5f;
                        v15 = v13->f0x18_f32 - v14;
                        if (!(1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v15) ^ u128(0x8000000080000000, 0x8000000080000000))), v15))) {
                            v13->f0x18_f32 = v14;
                            sub_14066a390(v9);
                        }
                        v16 = v12 + v13->f0x1c_f32;
                        v1 = (struct s_142347880_32 *)sub_14530ec90(v9);
                        v17 = v1->f0x4_f32 - v12;
                        if (1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v17) ^ u128(0x8000000080000000, 0x8000000080000000))), v17)) {
                            return (uint64_t)v1;
                        }
                        v18 = this->f0x60_32;
                        if ((uint32_t)v7 + 1 >= v4 - v18) {
                            v1 = (struct s_142347880_32 *)(uint64_t)v18;
                        } else {
                            v19 = v8;
                            do {
                                v20 = ((struct s_14050c330_0 *)(*(ptr_u *)(v3->f0x170_64 + (v19 << 3))));
                                v21 = ((uint64_t)(((char *)(sub_14225b0f0(((void *)(v20->f0xf8_64))))) + 28));
                                *(float_u *)v21 = v16;
                                sub_14066a390(v20);
                                v22 = *(float_u *)v21;
                                v16 = v22 + *(float_u *)(((char *)(sub_1407bcd50(v20))) + 4);
                                v1 = (struct s_142347880_32 *)(uint64_t)(v4 - this->f0x60_32);
                                v19 = v19 + 1;
                            } while (v19 < (uint64_t)v1);
                        }
                        this->f0x54_f32 = v16;
                        return (uint64_t)v1;
                    continue_1423479e8:
                        v23 = v8 - 1;
                        v7 = v7 - 1;
                        v8 = v23;
                    } while ((int32_t)v8 > 0);
                }
            } else {
                v1 = (struct s_142347880_32 *)sub_14530dc70(((struct s_140669d40_32 *)(this->f0x30_64)));
                if ((uint64_t)v1 == a2->f0x8_64) {
                    v24 = (void *)sub_14530ec90(((struct s_14050c330_0 *)(v1)));
                    this->f0x40_64 = *(uint64_u *)v24;
                    v25 = ((struct s_14050c330_0 *)(*(ptr_u *)(((char *)((void *)v1)) + 112)));
                    local_88 = *(uint64_u *)(((char *)((void *)v1)) + 264);
                    sub_140593a90(v25, &local_88, &local_90);
                    this->f0x48_64 = local_90;
                    v1 = (struct s_142347880_32 *)v24;
                }
            }
        } else {
            v1 = (struct s_142347880_32 *)a2->f0x8_64;
            v1->f0x4_f32 = f32_fma(this->f0x4c_f32, this->f0x50_f32, v1->f0x4_f32);
        }
    } else {
        this->f0x65_8 = 0;
        this->f0x60_32 = this->f0x60_32 + 1;
    }
    return (uint64_t)v1;
}

uint128_t class_1461b4840::vf14()
{
    v256_t v1;

    v1 = *(v256_t *)&g_14615aa00;
    *(v256_u *)(((char *)((void *)this)) + 64) = v1;
    this->f0x60_32 = 0;
    this->f0x64_16 = 0;
    return trunc128_256(v1);
}

int32_t sub_142347b70(struct class_1461b4840 *a1, struct s_142347b70_1 *a2)
{
    uint64_t rbx;
    struct s_142347b70_32 *v1;
    uint32_t v2, v5;
    float v3, v4;
    uint64_t v6;

    if (a2 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_144f82050((uint16_t)a2->f0x148_32) == 0) {
        return 0;
    }
    v1 = (struct s_142347b70_32 *)sub_14225b0f0(((void *)(a2->f0xf8_64)));
    v2 = (rbx & 0xffffffffffffff00) | 1;
    if (v1 == NULL) {
        return v2;
    }
    v3 = a1->f0x54_f32;
    if (!(1e-6f >= f32_max_x86(as_f32(as_u32(v3) ^ 0x80000000), v3))) {
        v4 = v3;
    } else {
        v5 = a1->f0x44_32;
        a1->f0x54_32 = v5;
        v4 = as_f32(v5);
    }
    v1->f0x1c_f32 = v4;
    v6 = ((uint64_t)(sub_14530ec90(a2)));
    v1->f0x18_f32 = (a1->f0x40_f32 - *(float_u *)v6) * 0.5f;
    a1->f0x54_f32 = v4 + *(float_u *)(((char *)(sub_14530ec90(a2))) + 4);
    a1->f0x60_32 = a1->f0x60_32 - 1;
    sub_14066a390(a2);
    return v2;
}

void sub_142347c40(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146863a80;
    return;
}
