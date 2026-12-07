#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142452260.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/peds/peds_1402f0510.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/camera/camera_1404caea0.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/streaming/streaming_1423f4a80.h"
#include "americas/src/sub_story/game/audio/audio_14241a0f0.h"
#include "americas/src/sub_story/game/scene/scene_1424521f0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/peds/peds_144dad4b0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/scene/scene_145044160.h"
#include "americas/src/sub_story/game/network/network_1450864d0.h"
#include "americas/src/sub_story/game/audio/audio_1451e3e00.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/scene/PropMaterial.h"

uint64_t class_1461df150__vf1(uint64_t a1, uint64_t a2)
{
    struct s_142452260_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14788fb28)));
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1475a0b90));
    if (v1->f0xc_32 != v1->f0x10_32) {
        v2 = v1->f0x20_64;
        for (;;) {
            if ((uint32_t)v2 == 0xfffffe) break;
            v3 = (uint64_t)(uint32_t)v2 << 2;
            v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000);
            v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
            v6 = v2 == v5;
            if (v2 == v5) {
                v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
                v8 = v1->f0x28_64 + v3;
                *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
                v9 = (void *)v1->f0x0_64;
                if (v9 == NULL) break;
                v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
                if (v1->f0x18_64 != 0) {
                    sub_14004c030(v1, v10);
                }
                ((struct class_1461d8400 *)((struct class_1461d8400 *)v10))->ctor(a2);
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14788fb28)));
                return (uint64_t)v10;
            }
            v2 = v6 ? v2 : v5;
        }
        __trap("bp");
    }
    v10 = NULL;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14788fb28)));
    return (uint64_t)v10;
}

uint64_t sub_142452320(void)
{
    return 0x63b633a6;
}

void *class_1461df150__vf4(uint64_t a1, void *a2)
{
    sub_1450864d0(((struct s_14007c4d0_32 *)(&g_1475a0ba0)), a2);
    return a2;
}

uint64_t class_1461df150__vf5(uint64_t a1, uint8_t a2)
{
    if (a2 == 0) {
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14788fb28)))));
    }
    return ((uint64_t)(sub_140004b40(((struct s_140004b40_0 *)(&g_14788fb28)))));
}

struct class_1461d8400 *class_1461d8400::ctor(uint64_t a2)
{
    ((struct class_1461d2110 *)((struct class_1461d2110 *)this))->ctor(a2);
    this->vt = ((struct class_1461d8400_vtbl *)((void *)&g_1461d8400));
    this->f0x68_32 = 0;
    this->f0x6c_16 = this->f0x6c_16 | 0x7ff;
    this->f0x6e_8 = (this->f0x6e_8 & 0xe0) | 0xf;
    this->f0x70_64 = 0x4cbebc2000000000;
    return this;
}

struct class_1461d8400 *class_1461d8400::deleting_dtor(uint32_t a2)
{
    struct s_1424523c0_32 *v1;
    uint32_t v2, v4, v5, v6, v8;
    uint64_t v3, v7, v9;
    bool v10;

    this->dtor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1475a0b90));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = v1->f0x20_64;
    v4 = ((*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0x7f000000) | v2) + 0x1000000;
    v5 = (v4 & 0x7f000000) != 0 ? v4 : (v2 & 0xffffff) | 0x1000000;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v5 & 0xffffff;
    v8 = v5 & 0x7f000000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v3 & 0xffffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v3, ((v3 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v3 == v9;
        if (v3 != v9) {
            v3 = v10 ? v3 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

void class_1461d8400::vf2()
{
    struct s_142452490_33 *v1;
    struct s_144daf0b0_0 *v2;
    uint128_t v3, v4, v5, v6, v8, v9, v10;
    float v7, v11, v12;
    void *v13;
    uint32_t v14;
    uint128_t local_468;
    uint128_t local_458;
    uint128_t local_448;
    uint128_t local_438;
    uint128_t local_428;
    uint8_t local_418[16];
    uint8_t local_408[890];
    uint8_t local_8e[29];

    v1 = ((struct s_142452490_33 *)(*(ptr_u *)(this->f0x48_64 + 16)));
    if (v1 == NULL) {
        return;
    }
    local_448 = *(uint128_t *)(sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64))) + 112);
    sub_144dc3790(&local_448, local_418);
    v2 = (struct s_144daf0b0_0 *)sub_145045040(local_418);
    if (v2 == NULL) {
        this->f0x70_64 = 0x4cbebc2000000000;
    } else if ((uint8_t)sub_1451e3e00() == 0) {
        this->f0x70_64 = 0x4cbebc2000000000;
    } else {
        v3 = *(uint128_t *)(((char *)((void *)v2)) + 656);
        v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = as_f32(rsqrtss((uint32_t)v6));
        this->f0x70_32 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v6)), 0, 32) & insert128(v6, as_u32(f32_fma(f32_fma(-0.5f, v7 * v7 * as_f32((uint32_t)v6), 0.5f), v7, v7) * as_f32((uint32_t)v6)), 0, 32);
        local_458 = *(uint128_t *)(sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64))) + 112);
        sub_144dc3790(&local_458, &local_428);
        sub_144daf0b0(v2, &local_438);
        v8 = v_fsub32x4(local_438, local_428);
        v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)));
        v12 = as_f32(rsqrtss(as_u32(v11)));
        this->f0x74_32 = (uint32_t)-(int32_t)(1.1754944e-38f <= v11) & as_u32(f32_fma(f32_fma(-0.5f, v12 * v12 * v11, 0.5f), v12, v12) * v11);
    }
    if ((uint8_t)sub_142452790(this) == 0) {
        return;
    }
    v13 = ((char *)((void *)this)) + 104;
    if (sub_144da31b0(((struct s_140837590_37 *)(v13))) == 0) {
        v14 = (uint32_t)sub_144e66270(v1->f0xc_32);
        if (v14 != 0xe38fcf16 && v14 != 0) {
            sub_1452b3070(((struct s_1402232b0_2 *)(local_408)));
            local_468 = *(uint128_t *)(sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64))) + 112);
            sub_144dc3790(&local_468, local_408);
            *(uint8_t *)&local_8e[28] = *(uint8_t *)&local_8e[28] | 2;
            *(uint8_t *)&local_8e[22] = 0;
            sub_14544b920(((struct s_1402232b0_2 *)(local_408)), 0x4ddbfbfa, this->f0x70_32, 1);
            sub_1404a72c0(((struct s_14018e5b0_0 *)(this)), v1->f0xc_64, ((struct s_140094bc0_1 *)(v13)), local_408, 1);
            sub_144de1380(local_8e);
        }
    }
    return;
}

void *class_1461d8400__vf7(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x7a4ff1db;
    return a2;
}

uint64_t class_1461d8400__vf8(void)
{
    return 0xb64318e7;
}

uint64_t class_1461d8400::vf15(uint32_t a2)
{
    uint64_t v1, v2;
    uint8_t local_4[4];

    v1 = *(uint64_u *)(this->f0x48_64 + 16);
    if (v1 == 0) {
        v2 = 0;
    } else {
        v2 = sub_14241ba60(((void *)(v1)), a2, local_4);
    }
    return v2;
}

void class_1461d8400::vf34(struct s_1400535c0_34 *a2)
{
    if (a2 != NULL) {
        VCALL(a2, 3)(a2, 0x4ddbfbfa, this->f0x70_32);
        if ((uint8_t)sub_142452790(this) == 0) {
            sub_1409519a0(((struct s_140318010_0 *)(a2)), 1, 0x7585d45d); return;
        }
    }
    return;
}

int8_t sub_142452790(struct class_1461d8400 *a1)
{
    struct s_142452790_33 *v1;

    v1 = ((struct s_142452490_33 *)(*(ptr_u *)(a1->f0x48_64 + 16)));
    if (v1 != NULL) {
        if (a1->f0x70_f32 >= v1->f0x18_f32) {
            return v1->f0x14_f32 >= a1->f0x74_f32;
        }
    }
    return 0;
}

void class_1461d8400::dtor()
{
    this->vt = ((struct class_1461d8400_vtbl *)((void *)&g_1461d8400));
    sub_140260fd0(((struct class_14662ca50 *)(this)), 0);
    sub_14098eee0(((struct class_146307400 *)(this))); return;
}
