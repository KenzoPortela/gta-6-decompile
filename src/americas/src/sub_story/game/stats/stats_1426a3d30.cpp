#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1426a3d30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_1400804c0.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/streaming/streaming_14025e1e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d1f30.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/task/ai_140557b60.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/task/ai_1406b89f0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/script/script_140886700.h"
#include "americas/src/sub_story/game/network/network_140c457a0.h"
#include "americas/src/sub_story/game/task/ai_140c458e0.h"
#include "americas/src/sub_story/game/peds/peds_140ca3970.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ad1b30.h"
#include "americas/src/sub_story/game/task/ai_142d0e040.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/task/ai_145226dc0.h"
#include "americas/src/sub_story/game/network/network_14522f810.h"
#include "americas/src/sub_story/game/task/ai_145245780.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/peds/peds_145478af0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_1462607c0 *class_1462607c0::ctor(struct s_1400016d0_33 *a2, struct s_1400016d0_33 *a3)
{
    uint128_t local_48;
    uint8_t local_38[24];

    ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->ctor();
    this->vt = ((struct class_1462607c0_vtbl *)((void *)&g_1462607c0));
    this->f0x10_32 = 147;
    local_48 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_48, local_38);
    sub_140872830(((struct class_14625c0a0 *)(this)), local_38, a2, a3);
    return this;
}

struct class_146260d30 *class_146260d30::ctor(struct s_1400016d0_33 *a2)
{
    uint128_t local_38;
    uint8_t local_28[16];

    ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->ctor();
    this->vt = ((struct class_146260d30_vtbl *)((void *)&g_146260d30));
    this->f0x10_32 = 401;
    local_38 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_38, local_28);
    sub_140872830(((struct class_14625c0a0 *)(this)), local_28, a2, 0);
    return this;
}

struct class_1467149b0 *sub_1426a3e00(struct class_1467149b0 *a1, uint32_t a2)
{
    struct s_1450cb0e0_0 *v1;
    struct s_1426a3e00_32 *v2;
    int32_t v3, v7;
    uint64_t v4, v6, v8;
    uint8_t v5;
    bool v9;

    a1->vt = ((struct class_1467149b0_vtbl *)((void *)&g_1467149b0));
    v1 = (struct s_1450cb0e0_0 *)a1->f0x100_64;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, ((char *)((void *)a1)) + 256);
    }
    a1->f0x100_64 = 0;
    ((struct class_146209880 *)((struct class_146209880 *)a1))->dtor();
    if (a2 == 0) {
        return a1;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab5d008));
    v3 = ((uint64_t)a1 - v2->f0x0_64) / v2->f0x8_32;
    v4 = v2->f0x28_64 + (v3 >> 3);
    v5 = atomic_and8(v4, (uint8_t)~(uint8_t)((uint32_t)1 << ((uint8_t)v3 & 7)));
    v6 = v2->f0x20_64;
    v7 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
    for (;;) {
        *(uint32_u *)(v2->f0x0_64 + v2->f0x8_32 * v3) = v6;
        v8 = atomic_cas64((uint64_t)&v2->f0x20_64, v6, ((v6 & 0xffffffff00000000) | v3) + 0x100000000);
        v9 = v6 == v8;
        if (v6 != v8) {
            v6 = v9 ? v6 : v8;
        } else {
            break;
        }
    }
    if (v2->f0x18_64 != 0) {
        sub_140189080(v2, a1);
    }
    return a1;
}

int8_t class_146260d30::vf8()
{
    uint64_t v1, v4, v10;
    uint8_t v2;
    uint32_t v3, v6, v7;
    struct s_1426a3ee0_32 *v5;
    void *v8, *v9;

    v1 = ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->vf8();
    v2 = 1;
    if ((uint8_t)v1 != 0) {
        return v2;
    }
    v3 = this->f0xf0_32;
    v4 = (uint64_t)v3 & 0x1ffff;
    if (v4 == 0x1ffff) {
        return v2;
    }
    v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
    if (v5 == NULL) {
        return v2;
    }
    v6 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
    if (((v6 >> 17) & 0x3ff) != v3 >> 22) {
        return v2;
    }
    v7 = v5->f0x30_32;
    if ((v6 & v7) == v7) {
        v8 = (void *)v5->f0x0_64;
        if (v8 != NULL) {
            v9 = ((char *)(v8)) + (uint32_t)v4 * v5->f0x8_32;
            if (*(uint8_t *)(((char *)(v9)) + 48) == 3) {
                v10 = sub_140c457a0(((struct s_1400016d0_33 *)(v9)));
                v2 = (uint8_t)v10 ^ 1;
            }
        }
    }
    return v2;
}

int32_t class_146260d30__vf21(uint64_t a1, struct s_1426a3f80_1 *a2)
{
    uint64_t v1, v3, v4;
    uint32_t v2;

    if ((uint8_t)sub_144ead9e0(*(uint32_u *)(a2->f0x20_64 + 612)) != 0) {
        v1 = sub_144f3aef0(a2->f0x9c_32);
        v2 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
        if (v1 == 0) {
            return v2;
        }
        v3 = sub_1450e52e0(((void *)(v1 + 16)), 154);
        if ((uint32_t)v3 == 0) {
            return v2;
        }
        v4 = ((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v3, 154);
        if ((uint32_t)v4 >= *(uint32_u *)&g_1477b4274) {
            return v2;
        }
    }
    return 0;
}

uint64_t class_146260d30::vf61()
{
    return sub_140886700(this);
}

int32_t class_146260d30::vf86(struct s_1400016d0_33 *a2)
{
    uint32_t v1, v8;
    struct s_1426a3ff0_32 *v2;
    struct s_1406b8d70_0 *v3;
    float v4;
    uint128_t v5, v6, v7;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    if (a2 == NULL) {
        v1 = 138;
    } else {
        v2 = (struct s_1426a3ff0_32 *)sub_145245780(((struct class_14626b050 *)(this)));
        if (v2 == NULL) {
            v1 = 333;
        } else if ((void *)v2 == a2) {
            v1 = 197;
        } else {
            v3 = (struct s_1406b8d70_0 *)sub_144fab120(v2->f0x9c_32);
            if (v3 == NULL) {
                v1 = 203;
            } else {
                local_38 = *(uint128_t *)(((char *)((void *)v2)) + 112);
                sub_144dc3790(&local_38, &local_58);
                local_48 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                sub_144dc3790(&local_48, &local_68);
                v4 = *(float_u *)(((char *)(sub_1406b8d70(v3))) + 464);
                if (v4 >= 0.0f) {
                    v5 = v_fsub32x4(local_68, local_58);
                    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
                    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
                    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))) > v4 * v4) {
                        return 170;
                    }
                }
                v8 = (uint32_t)((struct class_1467149b0 *)((struct class_1467149b0 *)this))->vf86(a2);
                v1 = v8 > 7 ? v8 : 1;
            }
        }
    }
    return v1;
}

void *class_146260d30__vf99(uint64_t a1, struct s_1426a4100_1 *a2)
{
    void *v1;

    v1 = (void *)sub_144f3aef0(a2->f0x9c_32);
    if (v1 == NULL) {
        return v1;
    }
    return ((void *)(sub_145478af0(((char *)(v1)) + 16, 154, *(uint32_u *)&g_14abbef40)));
}

int8_t class_146260d30__vf115(uint64_t a1, uint64_t a2, void *a3, void *a4)
{
    *(uint32_u *)a3 = *(uint32_u *)&g_1477b4238;
    *(uint32_u *)a4 = *(uint32_u *)&g_1477b423c;
    return 1;
}

uint128_t class_146260d30__vf116(void)
{
    float v1;

    v1 = f32_max_x86(*(float_u *)&g_1477b421c, *(float_u *)&g_1477b4224);
    return v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v1), (uint128_t)as_u32(v1), u128(0x41f0000041f00000, 0x41f0000041f00000));
}

int8_t sub_1426a4190(void *a1)
{
    uint8_t v1;

    v1 = *(uint8_t *)(VCALL(a1, 147)(a1)   + 132);
    return v1;
}

int32_t sub_1426a41b0(void *a1)
{
    uint32_t v1;

    v1 = *(uint32_u *)(VCALL(a1, 147)(a1)   + 144);
    return v1;
}

struct class_146260d30 *class_146260d30::vf140()
{
    struct class_146260d30 *v1;

    v1 = (struct class_146260d30 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146260d30 *)(v1))->ctor_2();
        sub_140872380(((struct class_14625cbb0 *)(this)), ((struct class_14625c0a0 *)(v1)), 1);
    }
    return v1;
}

uint64_t class_146260d30__vf147(void)
{
    return (uint64_t)&g_1477b4208;
}

void *sub_1426a4220(void *a1, void *a2)
{
    uint64_t v1;
    uint128_t v2, v3, v4, v5, v6, v7;

    v1 = VCALL(a1, 57)(a1);
    if (v1 == 0) {
        v2 = 0x3f800000;
    } else {
        v3 = *(uint128_t *)(v1 + 80);
        v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = rsqrtps(v6);
        v2 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v3);
    }
    *(uint128_t *)a2 = v2;
    return a2;
}

float sub_1426a4290(void)
{
    return 180.0f;
}

struct s_1426a42a0_0 *sub_1426a42a0(struct s_1426a42a0_0 *a1, void *a2, uint32_t a3, float a4, uint32_t a5)
{
    uint32_t v1;

    v1 = a5;
    *(uint128_t *)a1 = *(uint128_t *)a2;
    a1->f0x10_32 = a3;
    a1->f0x14_32 = as_u32(a4);
    a1->f0x18_32 = v1;
    return a1;
}

struct class_146260d30 *class_146260d30::ctor_2()
{
    ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->ctor();
    this->vt = ((struct class_146260d30_vtbl *)((void *)&g_146260d30));
    this->f0x10_32 = 401;
    return this;
}

void sub_1426a42f0(struct class_1467149b0 *a1, void *a2)
{
    uint128_t local_28;

    a1->vt->vf72(a1, &local_28);
    *(uint128_t *)a2 = local_28;
    return;
}

int32_t sub_1426a4320(void)
{
    return 220;
}

int8_t class_1462607c0::vf8()
{
    uint64_t v1, v4, v11, v17;
    uint8_t v2;
    uint32_t v3, v6, v7, v10, v13, v14;
    struct s_1426a4330_32 *v5;
    void *v8, *v9, *v15, *v16;
    struct s_1426a4330_33 *v12;

    v1 = ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->vf8();
    v2 = 1;
    if ((uint8_t)v1 != 0) {
        return v2;
    }
    v3 = this->f0xf0_32;
    v4 = (uint64_t)v3 & 0x1ffff;
    if (v4 == 0x1ffff) {
        return v2;
    }
    v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
    if (v5 == NULL) {
        return v2;
    }
    v6 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
    if (((v6 >> 17) & 0x3ff) != v3 >> 22) {
        return v2;
    }
    v7 = v5->f0x30_32;
    if ((v6 & v7) != v7) {
        return v2;
    }
    v8 = (void *)v5->f0x0_64;
    if (v8 == NULL) {
        return v2;
    }
    v9 = ((char *)(v8)) + (uint32_t)v4 * v5->f0x8_32;
    if (*(uint8_t *)(((char *)(v9)) + 48) != 3) {
        return v2;
    }
    v10 = this->f0xf4_32;
    v11 = (uint64_t)v10 & 0x1ffff;
    if (v11 == 0x1ffff) {
        return v2;
    }
    v12 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v10 >> 17) & 0x1f) << 3))));
    if (v12 == NULL) {
        return v2;
    }
    v13 = *(uint32_u *)(v12->f0x28_64 + (v11 << 2));
    if (((v13 >> 17) & 0x3ff) == v10 >> 22 && (v14 = v12->f0x30_32, (v13 & v14) == v14)) {
        v15 = (void *)v12->f0x0_64;
        if (v15 != NULL) {
            v16 = ((char *)(v15)) + (uint32_t)v11 * v12->f0x8_32;
            if (*(uint8_t *)(((char *)(v16)) + 48) == 3) {
                v17 = sub_140c458e0(((struct s_1400016d0_33 *)(v9)), ((struct s_1400016d0_33 *)(v16)));
                v2 = (uint8_t)v17 ^ 1;
            }
        }
    }
    return v2;
}

int32_t class_1462607c0::vf18(struct s_1400016d0_33 *a2)
{
    void *v1;
    uint32_t local_1c;

    if (a2 == NULL) {
        return this->vf8();
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v1 = *(ptr_u *)&g_149dc5c30;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v1 = *(ptr_u *)&g_149dc5c30;
    }
    local_1c = 16;
    if (sub_142d0e040(v1, a2, &local_1c) != 0) {
        return 0;
    }
    return this->vf8();
}

int8_t class_1462607c0__vf21(uint64_t a1, struct s_1426a44f0_1 *a2)
{
    return sub_144ead9e0(*(uint32_u *)(a2->f0x20_64 + 612));
}

uint64_t class_1462607c0::vf61()
{
    struct s_1426a4500_32 *v1;
    struct s_1426a4500_33 *v2;
    int32_t v3, v6;
    void *v4;
    uint64_t v5, v8;
    uint32_t v7, v10, v11;
    struct s_1426a4500_34 *v9;

    v1 = (struct s_1426a4500_32 *)sub_145245780(((struct class_14626b050 *)(this)));
    if (v1 == NULL) {
        return sub_140886700(this);
    }
    v2 = (struct s_1426a4500_33 *)sub_144da10f0(v1->f0x9c_32);
    if (v2 == NULL) {
        return sub_140886700(this);
    }
    v3 = v2->f0x1a4_32;
    if (v3 < 1) {
        return 0;
    }
    v4 = ((char *)((void *)v2)) + 424;
    v5 = v3;
    for (;;) {
        v6 = *(uint32_u *)(((char *)(v4)) + 4);
        if (((uint32_t)v6 & 0x7fffffff) == 0x6f175677) break;
        if (v5 == 1) {
            return 0;
        }
        v4 = ((char *)(v4)) + 16;
        v5 = v5 - 1;
    }
    if (v6 >= 0) {
        v7 = *(uint32_u *)(((char *)(v4)) + 8);
        v8 = (uint64_t)v7 & 0x1ffff;
        if (v8 != 0x1ffff) {
            v9 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3))));
            if (v9 != NULL) {
                v10 = v9->f0x30_32;
                v11 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
                return (((v7 >> 22) ^ ((v11 >> 17) & 0x3ff)) | ((v11 & v10) ^ v10)) == 0 ? v9->f0x8_32 * (uint32_t)v8 + v9->f0x0_64 : 0;
            }
        }
    }
    return 0;
}

int32_t class_1462607c0::vf86(struct s_1400016d0_33 *a2)
{
    struct s_1426a45f0_32 *v1;
    uint32_t v2, v4;
    struct s_1426a45f0_33 *v3;
    float v5;
    uint128_t v6, v7, v8, v9;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_1426a45f0_32 *)sub_145226dc0(a2->f0x9c_32);
    if (v1 == NULL) {
        return ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->vf86(a2);
    }
    v2 = v1->f0x664_32;
    if (__builtin_expect(!!(v2 == 0x1ffff), 0)) {
        return ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->vf86(a2);
    }
    v3 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
    v4 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)(v2 & 0x1ffff) << 2));
    if (__builtin_expect(!!((~v4 & v3->f0x30_32) == 0 && (v4 & 0x7fe0000) == (v2 & 0xfffe0000) && v3->f0x0_64 != 0), 1)) {
        local_58 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_58, &local_38);
        sub_1426a42f0(((struct class_1467149b0 *)(this)), &local_48);
        v5 = as_f32((uint32_t)sub_140ca3970(this));
        v6 = v_fsub32x4(local_48, local_38);
        v7 = (uint128_t)as_u32(v5 * v5);
        v8 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            return 512;
        }
    }
    return ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->vf86(a2);
}

int8_t class_1462607c0__vf115(uint64_t a1, uint64_t a2, void *a3, void *a4)
{
    *(uint32_u *)a3 = *(uint32_u *)&g_1477b4180;
    *(uint32_u *)a4 = *(uint32_u *)&g_1477b4184;
    return 1;
}

uint128_t class_1462607c0__vf116(void)
{
    float v1;

    v1 = f32_max_x86(*(float_u *)&g_1477b4164, *(float_u *)&g_1477b416c);
    return v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v1), (uint128_t)as_u32(v1), u128(0x41f0000041f00000, 0x41f0000041f00000));
}

uint64_t class_1462607c0::vf120()
{
    struct s_1426a4740_32 *v1;
    uint64_t v2;
    uint128_t v3;
    bool v4;

    v1 = (struct s_1426a4740_32 *)sub_145245780(((struct class_14626b050 *)(this)));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = ((uint64_t (*)(FD_ANYARGS))sub_1426a4800)(v1->f0x9c_32,   &v3);
        v4 = f32_unordered(as_f32((uint32_t)v3), 0.0f);
        if (f32_lessgreater(as_f32((uint32_t)v3), 0.0f) || v4) {
            return v2;
        }
    }
    return ((uint64_t)(sub_14060d320(((struct class_14626b050 *)(this)))));
}

struct class_1462607c0 *class_1462607c0::vf140()
{
    struct class_1462607c0 *v1;

    v1 = (struct class_1462607c0 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_1462607c0 *)(v1))->ctor_2();
        sub_140872380(((struct class_14625cbb0 *)(this)), ((struct class_14625c0a0 *)(v1)), 1);
    }
    return v1;
}

uint64_t class_1462607c0__vf147(void)
{
    return (uint64_t)&g_1477b4150;
}

struct class_1462607c0 *class_1462607c0::ctor_2()
{
    ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->ctor();
    this->vt = ((struct class_1462607c0_vtbl *)((void *)&g_1462607c0));
    this->f0x10_32 = 147;
    return this;
}

uint64_t sub_1426a4800(uint32_t a1)
{
    struct s_1426a4800_32 *v1;
    uint16_t v2;
    int32_t v3, v5, v7;
    uint64_t v4, v6, v8;

    v1 = (struct s_1426a4800_32 *)sub_144da10f0(a1);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = v1->f0x3c0_64;
    if ((v2 >> 11) & 1) {
        v3 = v1->f0x3b8_32;
        if (v3 >= 1) {
            v4 = 0;
            do {
                if ((uint32_t)*(uint16_u *)(((char *)((void *)v1)) + (v4 << 2) + 850) << 16 == 0x8b0000) goto L_b17;
                v4 = v4 + 1;
            } while ((uint64_t)v3 != v4);
        }
    }
    if (((uint8_t)v2 & 0x10) != 0) {
        v5 = v1->f0x3b8_32;
        if (v5 >= 1) {
            v6 = 0;
            do {
                if ((uint32_t)*(uint16_u *)(((char *)((void *)v1)) + (v6 << 2) + 850) << 16 == 0x840000) goto L_b17;
                v6 = v6 + 1;
            } while ((uint64_t)v5 != v6);
        }
    }
    if (((uint8_t)v2 & 0x20) == 0) {
        return (uint64_t)v1;
    }
    v7 = v1->f0x3b8_32;
    if (v7 < 1) {
        return (uint64_t)v1;
    }
    v8 = 0;
    for (;;) {
        if ((uint32_t)*(uint16_u *)(((char *)((void *)v1)) + (v8 << 2) + 850) << 16 == 0x1850000) break;
        v8 = v8 + 1;
        if ((uint64_t)v7 == v8) {
            return (uint64_t)v1;
        }
    }
L_b17:
    v1 = (struct s_1426a4800_32 *)sub_144fab120(a1);
    if (v1 != NULL) {
        v1 = (struct s_1426a4800_32 *)sub_1406b8d70(((struct s_1406b8d70_0 *)(v1)));
    }
    return (uint64_t)v1;
}

int8_t sub_1426a48f0(void *a1, uint32_t a2, void *a3)
{
    uint128_t v1, v2, v5, v6, v7, v8, v9, v10, v11;
    struct s_1406b8d70_0 *v3;
    float v4;
    struct s_1426a48f0_33 *v12;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = *(uint128_t *)a1;
    v2 = *(uint128_t *)a3;
    v3 = (struct s_1406b8d70_0 *)sub_144fab120(a2);
    if (v3 != NULL) {
        v4 = *(float_u *)(((char *)(sub_1406b8d70(v3))) + 488);
        ((uint64_t (*)(FD_ANYARGS))sub_1426a4800)(a2,   &v5);
        local_88 = v1;
        sub_144dc3790(&local_88, &local_68);
        local_98 = v2;
        sub_144dc3790(&local_98, &local_78);
        v6 = (uint128_t)as_u32(v4 * v4);
        v7 = v_fsub32x4(local_68, local_78);
        v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v10, v_shuffle32x4(v6, v6, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            v11 = (uint128_t)as_u32(as_f32((uint32_t)v5) * as_f32((uint32_t)v5));
            if ((v_fcmp_uge32x4(v10, v_shuffle32x4(v11, v11, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                return 0;
            }
        }
        v12 = (struct s_1426a48f0_33 *)sub_1406b8d70(v3);
        return !(as_f32((uint32_t)(v_shuffle64x2(v7, v7, 1, 2) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > v12->f0x1ec_f32);
    }
    return 0;
}
