#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14321e200.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/system/system_14008deb0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/peds/peds_1403925a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140438bd0.h"
#include "americas/src/sub_story/game/scene/scene_1405389d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406104c0.h"
#include "americas/src/sub_story/game/audio/audio_1406d8c00.h"
#include "americas/src/sub_story/game/scene/scene_140737800.h"
#include "americas/src/sub_story/game/animation/animation_1407cd5b0.h"
#include "americas/src/sub_story/game/camera/camera_140808f30.h"
#include "americas/src/sub_story/game/network/network_140d51ec0.h"
#include "americas/src/sub_story/game/task/ai_1411dda50.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1411fcf00.h"
#include "americas/src/sub_story/game/peds/peds_141434990.h"
#include "americas/src/sub_story/game/peds/peds_141b3a9e0.h"
#include "americas/src/sub_story/game/camera/camera_141c80690.h"
#include "americas/src/sub_story/game/stats/stats_141caad40.h"
#include "americas/src/sub_story/game/animation/animation_1423ca960.h"
#include "americas/src/sub_story/game/camera/camera_144164f20.h"
#include "americas/src/sub_story/game/network/network_144b8fd20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/peds/peds_1451ae770.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/scene/scene_1453af8b0.h"
#include "americas/src/sub_story/game/peds/peds_14540ca30.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/camera/camera_1457f33a0.h"
#include "americas/src/sub_story/game/camera/camera_145ed6470.h"

struct class_1463d91a0 *class_1463d91a0::deleting_dtor(uint64_t a2)
{
    this->dtor(a2);
    if ((uint32_t)a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 192);
    }
    return this;
}

int8_t class_1463d91a0__vf1(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    if (a2 == 0x44a76194) {
        v1 = 1;
    } else {
        v1 = (a2 == 0x3c6946aa) | (a2 == 0x6bfb7fb2);
    }
    return v1;
}

void *class_1463d91a0__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x44a76194;
    return a2;
}

int32_t class_1463d91a0::vf11()
{
    struct class_1463d91a0 *self = this;
    uint32_t v1, v3;
    struct s_14321e260_32 *v2, *v5;
    uint64_t v4, v9;
    uint128_t v6, v7, v10, v11, v12, v13;
    float v8;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[12];

    self->f0x258_32 = 3;
    if (__builtin_expect(!!(self->f0x2a0_8 != 255), 0)) {
        v1 = self->f0x27c_32;
        if (v1 != -1) {
            self->f0x27c_32 = v1 - 1;
            if (v1 == 1) {
                sub_14321e470(self);
            }
        }
        sub_1453af8b0(((struct class_1465ad8c0 *)(((char *)((void *)self)) + 32)), ((struct class_1465ad8c0 *)(((char *)((void *)self)) + 208)));
        sub_14546b690(((char *)((void *)self)) + 560, ((struct s_1400016d0_33 *)(sub_14321e4a0(self, self->f0x2a0_8))));
        v2 = (struct s_14321e260_32 *)self->f0x230_64;
        if (v2 == NULL) {
            v3 = 0;
        } else if ((uint8_t)sub_1441667a0(((struct s_14031ef90_34 *)(v2)), ((struct class_1465ad8c0 *)(((char *)((void *)self)) + 32))) == 0) {
            v3 = 0;
        } else {
            self->f0x258_32 = 1;
            if (self->f0x27a_8 != 0) {
                v4 = (uint64_t)&self->f0x20_32;
            } else {
                *(uint64_u *)local_78 = 0;
                *(uint32_u *)&local_78[8] = 0;
                v5 = (struct s_14321e260_32 *)self->f0x230_64;
                sub_14321e4b0(self, &local_88, ((struct s_140040120_33 *)(local_78)));
                *(uint128_t *)(((char *)((void *)v5)) + 928) = local_88;
                v5->f0x3d5_8 = 1;
                v4 = (uint64_t)&local_88;
            }
            v6 = self->f0x20_32;
            v7 = self->f0x40_32;
            v8 = self->f0x38_f32;
            v9 = *(uint64_u *)atan2f;
            v10 = ((fn_t)v9)(*(uint128_u *)(((char *)((void *)self)) + 48) ^ u128(0x8000000080000000, 0x8000000080000000), self->f0x34_32);
            self->f0x280_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= f32_max_x86(as_f32(as_u32(v8) ^ 0x80000000), v8) + -1.0f), ((fn_t)v9)(v7, v6), v10);
            v11 = *(uint128_t *)(((char *)((void *)self)) + 80);
            v12 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v11, v11, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)(((char *)((void *)self)) + 656) = v_fmuladd32x4(v_shuffle64x2(v12, v12, 1, 3), 0x4200000042000000, v11);
            v3 = (v4 & 0xffffffffffffff00) | 1;
        }
        if (self->f0x279_8 == 1 && self->f0x278_8 == 1) {
            v13 = self->f0x280_32;
            local_98 = *(uint128_t *)(((char *)((void *)self)) + 656);
            sub_14321e600(self, &local_98, v13);
        }
        self->f0x278_8 = 0;
    } else {
        v3 = 0;
    }
    return v3;
}

void sub_14321e470(struct class_1463d91a0 *a1)
{
    struct s_14321e470_32 *v1;

    v1 = (struct s_14321e470_32 *)sub_14321e4a0(a1, 0);
    if (v1 != NULL) {
        v1->f0x3d5_8 = 0;
        a1->f0x27a_8 = 0;
    }
    return;
}

uint64_t sub_14321e4a0(struct class_1463d91a0 *a1, int8_t a2)
{
    return ((uint64_t)(sub_14321e830(a1, (uint8_t)a2)));
}

void sub_14321e4b0(struct class_1463d91a0 *a1, void *a2, struct s_14321e860_3 *a3)
{
    uint128_t v1, v2, v3, v5, v8, v10;
    uint32_t v4, v9;
    struct s_14321e4b0_32 *v6;
    void *v7;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = *(uint128_t *)(((char *)((void *)a1)) + 80);
    v2 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v3 = v_fmuladd32x4(v_shuffle64x2(v2, v2, 1, 3), 0x4200000042000000, v1);
    if (a1->f0x2a0_8 != 0) {
        v4 = 0x43fa0000;
        v5 = 0;
    } else {
        v6 = (struct s_14321e4b0_32 *)sub_14321e830(a1, 0);
        if (v6 == NULL) {
            v4 = 0x43fa0000;
            v5 = 0;
        } else {
            v4 = v6->f0x400_32;
            v5 = *(uint128_t *)(((char *)((void *)v6)) + 1008);
        }
    }
    v7 = ((char *)((void *)a1)) + 48;
    v8 = *(uint128_t *)v7;
    local_68 = v3;
    local_98 = v_fmuladd32x4(v8, v_shuffle32x4((uint128_t)v4, (uint128_t)v4, 0, 0, 0, 0), v3);
    local_58 = v_fmuladd32x4(u128(0x43fa000043fa0000, 0x43fa000043fa0000), v8, v3);
    if (__builtin_expect(!!((uint8_t)sub_14321e860(&local_68, &local_58, ((uint64_t)(&local_98)), a3, 1) == 0), 1)) {
        v9 = *(uint32_u *)&g_146dd5858;
        if (v9 != -1) {
            if (*(uint32_u *)(g_14a9e7ed8 + (uint64_t)v9 * 776) != 0) {
                v10 = v_fmuladd32x4(u128(0x43fa000043fa0000, 0x43fa000043fa0000), *(uint128_u *)v7, v3);
                local_88 = v3;
                local_78 = v10;
                sub_14321e860(&local_88, &local_78, ((uint64_t)(&local_98)), a3, 0);
            }
        }
    }
    *(uint128_t *)a2 = v_fadd32x4(v5, local_98);
    return;
}

void sub_14321e600(struct class_1463d91a0 *a1, void *a2, uint128_t a3)
{
    struct class_1462f7170 *v1;
    void *v2;
    uint64_t v3, v7;
    uint128_t v4, v5, v6;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct class_1462f7170 *)sub_14520d610();
    if (v1 == NULL) {
        return;
    }
    sub_1423ca960(0);
    v2 = *(ptr_u *)(((char *)(sub_145073c10())) + 672);
    if (v2 != NULL) {
        if (*(uint32_u *)(((char *)(sub_145073c10())) + 648) == 0) {
            local_48 = *(uint128_t *)a2;
            VCALL(v2, 76)(v2, &local_48, 0, 0, 1, 0, 1, 0, 1, 1, 1);
            goto L_14321e6da;
        }
    }
    local_58 = *(uint128_t *)a2;
    ((struct class_1462f7170 *)(v1))->vf76(&local_58, a3, 0, 1, 0, 1, 0, 0, 0, 1);
L_14321e6da:
    v3 = sub_14321e4a0(a1, a1->f0x2a0_8);
    if (v3 != 0) {
        v4 = *(uint128_t *)a2;
        v5 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v6 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v5), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v5, v5), v4));
        v7 = v_truncsats32to16x4(v_ftosi_rtz32x4(v6));
        *(uint128_t *)(v3 + 80) = v_shuffle32x4(v_shuffle32x4(v4, v_fmuladd32x4(v_fneg32x4(v6), u128(0x4200000042000000, 0x4200000042000000), v4), 4, 5, 2, 3), ((uint128_t)v7 << 64) | v7, 0, 1, 2, 4);
    }
    local_68 = *(uint128_t *)a2;
    sub_14321e770(a1, &local_68);
    return;
}

void sub_14321e770(struct class_1463d91a0 *a1, void *a2)
{
    uint128_t v1, v3, v5, v6;
    struct s_14321e770_32 *v2;
    void *v4;
    uint64_t v7;

    v1 = *(uint128_t *)a2;
    v2 = (struct s_14321e770_32 *)sub_14321e4a0(a1, 2);
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = v_fadd32x4(v1, u128(0x42480000, 0x0));
        v4 = ((char *)((void *)v2)) + 32;
        v5 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v6 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v5), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v5, v5), v3));
        v7 = v_truncsats32to16x4(v_ftosi_rtz32x4(v6));
        *(uint128_t *)(((char *)((void *)v2)) + 80) = v_shuffle32x4(v_shuffle32x4(v3, v_fmuladd32x4(v_fneg32x4(v6), u128(0x4200000042000000, 0x4200000042000000), v3), 4, 5, 2, 3), ((uint128_t)v7 << 64) | v7, 0, 1, 2, 4);
        sub_145ed6470(v4, 0.0f, sub_14321e820(*(uint32_u *)(v2->f0x3e0_64 + 68)), 0.0f); return;
    }
    return;
}

float sub_14321e820(float a1)
{
    return a1 * 0.017453292f;
}

void *sub_14321e830(struct class_1463d91a0 *a1, int8_t a2)
{
    if (((a2 == -1) | (a2 > 2)) != 0) {
        return NULL;
    }
    return *(ptr_u *)(((char *)((void *)a1)) + ((int64_t)a2 << 3) + 680);
}

int32_t sub_14321e860(void *a1, void *a2, uint64_t a3, struct s_14321e860_3 *a4, uint8_t a5)
{
    uint32_t v1;
    uint64_t v2, v14, v15, v17, v18, v19, v21;
    v256_t v3, v4, v5, v6, v7, v8;
    uint128_t v9, v10;
    struct s_14321e860_33 *v11;
    uint16_t v12;
    void *v13;
    struct s_144f65500_0 *v16;
    struct s_14321e860_35 *v20;
    uint64_t local_e18;
    uint8_t local_e10[37];
    uint128_t local_de8;
    uint128_t local_dd8;
    uint8_t local_dc8[1264];
    uint8_t local_8d8[40];
    uint8_t local_8b0[1133];
    uint8_t local_438[400];
    uint8_t local_2a8[572];

    local_e18 = a3;
    *(uint32_u *)&local_438[368] = 0;
    *(uint128_u *)&local_438[376] = 0;
    *(ptr_u *)&local_438[392] = local_2a8;
    *(uint32_u *)&local_438[384] = 6;
    *(uint64_u *)&local_2a8[48] = 128;
    *(uint32_u *)&local_2a8[568] = 0;
    sub_1451ae520(((struct s_14010a590_0 *)(local_dc8)));
    if (*(uint8_t *)(*(uint64_u *)local_dc8 + 30) != 3) {
        memcpy(local_8d8, local_dc8, 1264);
    } else {
        v1 = *(uint32_u *)&local_dc8[36];
        *(v256_u *)local_8d8 = *(v256_u *)local_dc8;
        *(uint64_u *)&local_8d8[32] = 256;
        if (v1 != 0) {
            v2 = (uint64_t)v1 << 2;
            if (v1 >= 257) {
                *(uint32_u *)&local_8d8[32] = v1;
            }
            memcpy(local_8b0, &local_dc8[40], v2);
            *(uint32_u *)&local_8d8[36] = v1;
        }
        v3 = *(v256_u *)&local_dc8[1064];
        v4 = *(v256_u *)&local_dc8[1141];
        v5 = *(v256_u *)&local_dc8[1128];
        *(v256_u *)&local_8b0[1056] = *(v256_u *)&local_dc8[1096];
        v6 = *(v256_u *)&local_dc8[1184];
        *(v256_u *)&local_8b0[1101] = v4;
        *(v256_u *)&local_8b0[1088] = v5;
        *(v256_u *)&local_8b0[1024] = v3;
        v7 = *(v256_u *)&local_dc8[1216];
        *(v256_u *)local_438 = v6;
        v8 = *(v256_u *)&local_dc8[1232];
        *(v256_u *)&local_438[32] = v7;
        *(v256_u *)&local_438[48] = v8;
    }
    *(ptr_u *)local_8d8 = local_438;
    v9 = *(uint128_t *)a2;
    v10 = *(uint128_t *)a1;
    v11 = (struct s_14321e860_33 *)sub_144febb80(local_8d8);
    local_de8 = v9;
    local_dd8 = v10;
    sub_1451ae4b0(v11, &local_dd8, &local_de8);
    *(uint64_u *)&local_8b0[1104] = 0x400000;
    *(uint64_u *)&local_8b0[1096] = 0xc002004;
    *(uint64_u *)&local_8b0[1112] = 0x80000;
    v12 = a4->f0x8_16;
    if (__builtin_expect(!!(v12 != 0), 1)) {
        v13 = (void *)a4->f0x0_64;
        v14 = (uint32_t)v12 << 3;
        v15 = 0;
        do {
            *(uint64_u *)local_dc8 = *(uint64_u *)(((char *)(v13)) + v15);
            sub_1451ae770(((struct s_140095710_0 *)(local_8d8)), local_dc8, 1, 0);
            v15 = v15 + 8;
        } while (v14 != v15);
    }
    if (a5 != 0) {
        v11->f0x8_64 = 1;
        *(uint64_u *)local_dc8 = 0;
        *(ptr_u *)&local_dc8[8] = (void *)sub_144b8fd20;
        sub_1451ae490(((struct s_140095710_0 *)(local_8d8)), local_dc8);
    }
    *(ptr_u *)&local_438[376] = local_e10;
    *(v256_u *)&local_dc8[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_dc8 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_dc8[32] = 0xffffffff00000000;
    *(uint16_u *)&local_dc8[40] = 0xffff;
    *(v256_u *)&local_dc8[80] = v256(0, 0, 0, 0);
    *(v256_u *)&local_dc8[64] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_dc8[96] = 0xffffffff00000000;
    *(uint16_u *)&local_dc8[104] = 0xffff;
    *(v256_u *)&local_dc8[144] = v256(0, 0, 0, 0);
    *(v256_u *)&local_dc8[128] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_dc8[160] = 0xffffffff00000000;
    *(uint16_u *)&local_dc8[168] = 0xffff;
    *(v256_u *)&local_dc8[208] = v256(0, 0, 0, 0);
    *(v256_u *)&local_dc8[192] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_dc8[224] = 0xffffffff00000000;
    *(uint16_u *)&local_dc8[232] = 0xffff;
    *(ptr_u *)local_e10 = local_dc8;
    v16 = ((struct class_146208640 *)(*(ptr_u *)local_8d8));
    *(uint128_u *)&local_e10[8] = 0;
    *(uint64_u *)&local_e10[24] = 0x4ffffffff;
    *(uint32_u *)&local_e10[32] = 0;
    *(uint8_t *)&local_e10[36] = 0;
    sub_144f65500(v16, local_dc8, 4, 0);
    *(ptr_u *)(*(uint64_u *)local_8d8 + 16) = local_e10;
    v17 = ((int32_t (*)(FD_ANYARGS))sub_1400d0610)(local_8d8, 0, 4);
    if ((uint8_t)v17 != 0) {
        if (*(uint16_u *)&local_e10[30] != 0) {
            v18 = 32;
            v19 = 0;
            do {
                v20 = (struct s_14321e860_35 *)sub_14540d1f0(*(uint32_u *)(*(uint64_u *)local_e10 + v18));
                if (v20 != NULL && (v20->f0x31_8 & 2) != 0) {
                    *(uint128_t *)local_e18 = *(uint128_t *)(*(uint64_u *)local_e10 + (v19 << 6));
                    goto L_b20;
                }
                v19 = v19 + 1;
                v18 = v18 + 64;
            } while (v19 < *(uint16_u *)&local_e10[30]);
        }
    }
L_b20:
    sub_144e510e0(((struct class_1463708a0 *)(local_e10)));
    *(uint64_u *)&local_2a8[48] = 128;
    *(uint32_u *)&local_438[388] = 0;
    v21 = *(uint64_u *)&local_438[392];
    if (__builtin_expect(!!((uint64_t)local_2a8 != v21 && v21 != 0), 0)) {
        sub_144d9c130(v21);
    }
    *(uint32_u *)&local_438[384] = 6;
    *(uint64_u *)&local_438[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8d8)));
    return v17;
}

void class_1463d91a0::dtor(uint64_t a2)
{
    struct s_14321ec90_32 *v1, *v2, *v9;
    struct s_14321ec90_33 *v3, *v4, *v8;
    struct s_14321ec90_34 *v5, *v6, *v7;

    this->vt = ((struct class_1463d91a0_vtbl *)((void *)&g_1463d91a0));
    v1 = (struct s_14321ec90_32 *)this->f0x2a8_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        VCALL(v1, 0)(v1, 1);
        if (this->f0x2a8_64 != 0) {
            sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
            v2 = (struct s_14321ec90_32 *)this->f0x2a8_64;
            if (v2 != NULL) {
                sub_1452dfd90(v2, ((char *)((void *)this)) + 680);
            }
            this->f0x2a8_64 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
            a2 = __clobbered_rdx;
        } else {
            a2 = __clobbered_rdx;
        }
    }
    v3 = (struct s_14321ec90_33 *)this->f0x2b0_64;
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        VCALL(v3, 0)(v3, 1);
        if (this->f0x2b0_64 != 0) {
            sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
            v4 = (struct s_14321ec90_33 *)this->f0x2b0_64;
            if (v4 != NULL) {
                sub_1452dfd90(v4, ((char *)((void *)this)) + 688);
            }
            this->f0x2b0_64 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
            a2 = __clobbered_rdx;
        } else {
            a2 = __clobbered_rdx;
        }
    }
    v5 = (struct s_14321ec90_34 *)this->f0x2b8_64;
    if (__builtin_expect(!!(v5 != NULL), 0)) {
        VCALL(v5, 0)(v5, 1);
        if (this->f0x2b8_64 != 0) {
            sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
            v6 = (struct s_14321ec90_34 *)this->f0x2b8_64;
            if (v6 != NULL) {
                sub_1452dfd90(v6, ((char *)((void *)this)) + 696);
            }
            this->f0x2b8_64 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
            v7 = (struct s_14321ec90_34 *)this->f0x2b8_64;
            if (v7 == NULL) {
                a2 = __clobbered_rdx;
            } else {
                sub_1450cb0e0(v7, ((char *)((void *)this)) + 696);
                a2 = __clobbered_rdx;
            }
        } else {
            a2 = __clobbered_rdx;
        }
    }
    this->f0x2b8_64 = 0;
    v8 = (struct s_14321ec90_33 *)this->f0x2b0_64;
    if (v8 != NULL) {
        sub_1450cb0e0(v8, ((char *)((void *)this)) + 688);
        a2 = __clobbered_rdx;
    }
    this->f0x2b0_64 = 0;
    v9 = (struct s_14321ec90_32 *)this->f0x2a8_64;
    if (v9 != NULL) {
        sub_1450cb0e0(v9, ((char *)((void *)this)) + 680);
        a2 = __clobbered_rdx;
    }
    this->f0x2a8_64 = 0;
    ((struct class_1465adee0 *)((struct class_1465adee0 *)this))->dtor(a2); return;
}

void sub_14321ee20(struct class_1463d9230 *a1)
{
    uint128_t v1, v2;
    uint64_t v3;
    uint8_t local_c8[184];

    sub_14321eec0(a1);
    sub_14321f0b0(a1);
    sub_140809010(((struct class_1465ad8c0 *)(local_c8)));
    sub_1453af8b0(((struct class_1465ad8c0 *)(((char *)((void *)a1)) + 720)), ((struct class_1465ad8c0 *)(local_c8)));
    a1->f0x3d1_16 = 0;
    v1 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v2 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v1), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v1, v1), 0));
    v3 = v_truncsats32to16x4(v_ftosi_rtz32x4(v2));
    *(uint128_t *)(((char *)((void *)a1)) + 80) = v_shuffle32x4(v_fmul32x4(v2, u128(0xc2000000c2000000, 0xc2000000c2000000)), ((uint128_t)v3 << 64) | v3, 0, 1, -1, 4);
    a1->f0xc4_8 = a1->f0xc4_8 | 0xc;
    return;
}

void sub_14321eec0(struct class_1463d9230 *a1)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v14, v16;
    void *v13, *v15;

    v1 = rsqrtps(u128(0x3f8000003f800000, 0x3f8000003f800000));
    v2 = rsqrtps(u128(0x3f8000003f800000, 0x3f8000003f800000));
    v3 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v1, v1), u128(0x3f8000003f800000, 0x3f8000003f800000)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v1, v1), 0x3f800000);
    v4 = rsqrtps(u128(0x3f8000003f800000, 0x3f8000003f800000));
    v5 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v2, v2), u128(0x3f8000003f800000, 0x3f8000003f800000)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v2, v2), 0x3f80000000000000);
    v6 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v4, v4), u128(0x3f8000003f800000, 0x3f8000003f800000)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v4, v4), u128(0x3f800000, 0x0));
    v7 = v_shuffle32x4(v_fmul32x4(v6, v5), 0, 0, 1, 2, 7);
    v8 = v_shuffle32x4(v_fmul32x4(v3, v6), 0, 0, 1, 2, 7);
    v9 = v_shuffle32x4(v_fmul32x4(v3, v5), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v12 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    if (__builtin_expect(!!(~v_fcmp_ole32x4(v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)) != 0), 0)) {
        return;
    }
    if ((~(uint8_t)movemask32x4(u128(0xffffffffffffffff, 0xffffffffffffffff)) & 7) == 0) {
        if ((~(uint8_t)movemask32x4(u128(0xffffffffffffffff, 0xffffffffffffffff)) & 7) == 0) {
            if ((~(uint8_t)movemask32x4(u128(0xffffffffffffffff, 0xffffffffffffffff)) & 7) == 0) {
                v13 = ((char *)((void *)a1)) + 48;
                v14 = *(uint128_t *)v13;
                v15 = ((char *)((void *)a1)) + 64;
                v16 = *(uint128_t *)v15;
                *(uint64_u *)(((char *)((void *)a1)) + 32) = 0x3f800000;
                *(uint64_u *)(((char *)((void *)a1)) + 40) = 0;
                *(uint128_t *)v13 = v_shuffle32x4(v14, 0x3f800000, -1, 4, -1, 3);
                *(uint128_t *)v15 = v_shuffle32x4(v16, 0x3f800000, -1, -1, 4, 3);
            }
        }
    }
    return;
}

void sub_14321f0b0(struct class_1463d9230 *a1)
{
    *(uint128_u *)(((char *)((void *)a1)) + 908) = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 896) = 0;
    return;
}

struct class_1463d9230 *class_1463d9230::ctor(struct s_141c80690_1 *a2)
{
    ((struct class_1465addd0 *)((struct class_1465addd0 *)this))->ctor(a2);
    this->vt = ((struct class_1463d9230_vtbl *)((void *)&g_1463d9230));
    this->f0x2c0_64 = (uint64_t)a2;
    sub_140809010(((struct class_1465ad8c0 *)(((char *)((void *)this)) + 720)));
    this->f0x39c_32 = 1;
    this->f0x3d0_8 = 1;
    this->f0x3d5_8 = 0;
    sub_14321ee20(this);
    return this;
}

struct class_1465addd0 *class_1465addd0::sub_14321f130(uint64_t a2)
{
    struct s_14321f130_32 *v1;
    int32_t v2, v4, v5, v6, v8;
    uint64_t v3, v7, v9;
    bool v10;

    this->dtor(a2);
    if ((uint32_t)a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149a631f0));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = v1->f0x20_64;
    v4 = ((*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0x7f000000) | v2) + 0x1000000;
    v5 = (v4 & 0x7f000000) != 0 ? v4 : (v2 & 0xffffff) | 0x1000000;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v8 = v5 & 0x7f000000;
    v7 = v5 & 0xffffff;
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

int8_t class_1463d9230__vf1(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    if (a2 == 0x7d5cfaba) {
        v1 = 1;
    } else {
        v1 = (a2 == 0x3c6946aa) | (a2 == 0xfe12ce88);
    }
    return v1;
}

void *sub_14321f220(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x7d5cfaba;
    return a2;
}

void *sub_14321f230(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xfe12ce88;
    return a2;
}

int16_t class_1463d9230::vf8(struct class_1465ad8c0 *a2)
{
    sub_1453af8b0(((struct class_1465ad8c0 *)(((char *)((void *)this)) + 32)), a2);
    this->f0xc4_8 = this->f0xc4_8 | 0xc;
    return sub_1453af8b0(((struct class_1465ad8c0 *)(((char *)((void *)this)) + 720)), a2);
}

int8_t class_1463d9230::vf23()
{
    int32_t v1, v5;
    uint32_t v2;
    uint64_t v3, v4, v6;
    void *v7;

    v1 = *(uint32_u *)&g_146dd5858;
    if (v1 == -1) {
        return v1 != -1;
    }
    this->f0xc4_8 = this->f0xc4_8 | 1;
    if (this->f0x3d0_8 != 1) {
        return v1 != -1;
    }
    v2 = *(uint32_u *)&g_14a95838c;
    v3 = (int64_t)v1 * 776;
    v4 = v3 + (uint64_t)g_14a9e7c70;
    sub_14321f8d0(this, v2);
    if (*(uint32_u *)(g_14a9e7edc + v3) != 0 && *(uint32_u *)(g_14a9e7f2c + v3) == 0) {
        v5 = this->f0x39c_32;
        this->f0x39c_32 = v5 < 2 ? v5 + 1 : 0;
    }
    v6 = sub_1407cd910(*(uint32_u *)(g_14a9e7ed8 + v3));
    v7 = (void *)(uint64_t)this->vt;
    if ((uint8_t)v6 == 0) {
        ((struct class_1463d9230_vtbl *)v7)->vf34(this, v4, v2);
        this->vt->vf35(this, v4, v2);
        this->vt->vf36(this, v4, v2);
    } else if (((uint8_t (*)(FD_ANYARGS))((struct class_1463d9230_vtbl *)v7)->vf37)(this)   != 0) {
        sub_14321fc40(this, *(uint32_u *)(g_14a9e7ed0 + v3), v2);
    }
    sub_14321fd00(this);
    return v1 != -1;
}

uint128_t class_1463d9230::vf34(struct s_14321f390_1 *a2, uint128_t a3)
{
    uint128_t v1, v5, v6, v7, v8, v9, v10, v11, v12, v13;
    bool v2;
    float v3;
    void *v4;
    uint64_t v14;
    uint128_t local_28;

    v1 = v_fmul32x4(v_sitof32x4((uint128_t)a2->f0x254_64), 0xbc0000003c000000);
    v2 = f32_unordered(as_f32((uint32_t)v1), 0.0f);
    if (__builtin_expect(!!(!f32_lessgreater(as_f32((uint32_t)v1), 0.0f) && !v2), 0)) {
        v3 = as_f32((uint32_t)v_shuffle32x4(v1, v1, 1, 1, 3, 3));
        if (v3 == 0.0f) {
            return v1;
        }
    }
    local_28 = (uint64_t)v1;
    sub_14321f850(this, &local_28, a3);
    v4 = ((char *)((void *)this)) + 80;
    v5 = *(uint128_t *)v4;
    v6 = this->f0x380_32;
    v7 = this->f0x388_32;
    v8 = (uint32_t)a3;
    v9 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v10 = this->f0x384_32;
    v11 = v_fmuladd32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)this)) + 64), v_fmuladd32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)this)) + 32), v_fmul32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)this)) + 48)))), v_fmuladd32x4(v_shuffle64x2(v9, v9, 1, 3), 0x4200000042000000, v5));
    v12 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v13 = v_fround_rtz32x4(v_fmul32x4(v11, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v12), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v12, v12)));
    v14 = v_truncsats32to16x4(v_ftosi_rtz32x4(v13));
    v1 = v_shuffle32x4(v_shuffle32x4(v11, v_fmuladd32x4(v_fneg32x4(v13), u128(0x4200000042000000, 0x4200000042000000), v11), 4, 5, 2, 3), ((uint128_t)v14 << 64) | v14, 0, 1, 2, 4);
    *(uint128_t *)v4 = v1;
    return v1;
}

uint128_t class_1463d9230::vf35(struct s_140392610_0 *a2, uint128_t a3)
{
    uint128_t xmm0;
    float v1, v2, v7, v12, v13;
    uint128_t v3, v5, v6, v9, v10, v11;
    bool v4;
    uint64_t v8;

    v1 = (float)(int32_t)a2->f0x25c_32;
    v2 = v1 * 0.0078125f;
    v3 = insert128(xmm0, as_u32(v2), 0, 32);
    v4 = f32_unordered(v2, 0.0f);
    if (__builtin_expect(!!(!f32_lessgreater(v2, 0.0f) && !v4), 0)) {
        return v3;
    }
    v5 = this->f0x20_32;
    v6 = this->f0x40_32;
    v7 = this->f0x38_f32;
    v8 = *(uint64_u *)atan2f;
    v9 = ((fn_t)v8)(*(uint128_u *)(((char *)((void *)this)) + 48) ^ u128(0x8000000080000000, 0x8000000080000000), this->f0x34_32);
    v10 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= f32_max_x86(as_f32(as_u32(v7) ^ 0x80000000), v7) + -1.0f), ((fn_t)v8)(v6, v5), v9);
    if (!(v7 > -1.0f)) {
        v11 = 0xbfc90fdb;
    } else if (!(1.0f > v7)) {
        v11 = 0x3fc90fdb;
    } else {
        v11 = asinf(v7);
    }
    v12 = v1 * 0.00013635385f * *(float_u *)(this->f0x2c0_64 + 60);
    v13 = f32_fma(-v12, as_f32((uint32_t)a3), as_f32((uint32_t)v10));
    this->f0x390_f32 = v12;
    return ((uint128_t)(((uint128_t (*)(FD_ANYARGS))sub_145ed6470)(((char *)((void *)this)) + 32, v_select32x4(insert128(a3, (uint32_t)-(int32_t)(v13 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v13 + 3.1415927f), insert128(a3, as_u32(v13), 0, 32), insert128(a3, as_u32(v13 + 6.2831855f), 0, 32)), insert128(a3, as_u32(v13 + -6.2831855f), 0, 32)), v11, 0.0f)));
}

uint128_t class_1463d9230::vf36(struct s_141435150_0 *a2, uint128_t a3)
{
    uint128_t xmm0;
    uint128_t v1, v3, v5, v6, v9, v10;
    float v2, v7, v11, v13, v14, v15;
    bool v4;
    uint64_t v8;
    struct s_14321f670_32 *v12;

    v1 = insert128(xmm0, as_u32((float)(int32_t)a2->f0x260_32), 0, 32);
    if (*(uint8_t *)&g_14a9450d8 != 0) {
        v1 = v1 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    v2 = as_f32((uint32_t)v1) * 0.0078125f;
    v3 = insert128(v1, as_u32(v2), 0, 32);
    v4 = f32_unordered(v2, 0.0f);
    if (__builtin_expect(!!(!f32_lessgreater(v2, 0.0f) && !v4), 0)) {
        return v3;
    }
    v5 = this->f0x20_32;
    v6 = this->f0x40_32;
    v7 = this->f0x38_f32;
    v8 = *(uint64_u *)atan2f;
    v9 = ((fn_t)v8)(*(uint128_u *)(((char *)((void *)this)) + 48) ^ u128(0x8000000080000000, 0x8000000080000000), this->f0x34_32);
    v10 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= f32_max_x86(as_f32(as_u32(v7) ^ 0x80000000), v7) + -1.0f), ((fn_t)v8)(v6, v5), v9);
    if (!(v7 > -1.0f)) {
        v11 = -1.5707964f;
    } else if (!(1.0f > v7)) {
        v11 = 1.5707964f;
    } else {
        v11 = as_f32((uint32_t)as_u128(asinf(v7)));
    }
    v12 = (struct s_14321f670_32 *)this->f0x2c0_64;
    v13 = as_f32((uint32_t)v1) * 0.00013635385f * v12->f0x40_f32;
    v14 = f32_fma(-v13, as_f32((uint32_t)a3), v11);
    v15 = 0.017453292f * v12->f0x44_f32;
    this->f0x394_f32 = v13;
    return ((uint128_t)(((uint128_t (*)(FD_ANYARGS))sub_145ed6470)(((char *)((void *)this)) + 32, v10, v_select32x4(insert128(a3, (uint32_t)-(int32_t)(v14 < v15), 0, 32), insert128(0x3c8efa35, as_u32(v15), 0, 32), insert128(0x3c8efa35, as_u32(f32_min_x86(0.017453292f * v12->f0x48_f32, v14)), 0, 32)), 0.0f)));
}

void sub_14321f850(struct class_1463d9230 *a1, void *a2, float a3)
{
    struct s_14321f850_32 *v1;
    uint128_t v2, v3, v5;
    void *v4;

    v1 = (struct s_14321f850_32 *)a1->f0x2c0_64;
    v2 = (uint128_t)as_u32(a3 * v1->f0x30_f32);
    v3 = v_fmul32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), *(uint128_u *)a2);
    v4 = ((char *)((void *)a1)) + 896;
    *(uint128_t *)v4 = v3;
    v5 = (uint32_t)sub_14321f8b0(((struct s_140130150_34 *)(v1)), a1->f0x39c_32);
    *(uint128_t *)v4 = v_fmul32x4(v3, v_shuffle32x4(v5, v5, 0, 0, 0, 0));
    return;
}

float sub_14321f8b0(struct s_14321f8b0_0 *a1, uint32_t a2)
{
    if (a2 == 0) {
        return as_f32(a1->f0x38_32);
    }
    if (a2 != 2) {
        return 1.0f;
    }
    return as_f32(a1->f0x34_32);
}

void sub_14321f8d0(struct class_1463d9230 *a1, float a2)
{
    float v1, v11, v15;
    void *v2, *v5, *v16;
    uint64_t v3, v4, v6, v10, v13, v23;
    uint8_t v7, v8, v14;
    uint128_t v9, v12, v17, v18, v19, v20, v21, v22;
    uint8_t local_a8[16];
    uint8_t local_98[16];

    if (a1->f0x3d1_8 != 1) {
        return;
    }
    v1 = f32_fma(2.0f, *(float_u *)(((char *)(sub_144e3bfa0(((void *)(*(uint64_u *)&g_14a94d9f0))))) + 512), 0.5f);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = (void *)*(uint64_t __seg_gs *)0x58;
        v3 = *(uint64_u *)v2 + 4792;
        v4 = *(uint64_u *)v3;
        if (*(uint8_t *)(*(uint64_u *)(((char *)(v2)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v5 = (void *)*(uint64_t __seg_gs *)0x58;
            v6 = *(uint64_u *)v5 + 4368;
            v7 = *(uint8_t *)v6;
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(((char *)(v5)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0), 0)) {
                v8 = 0;
            } else {
                sub_1455db994();
                v8 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0;
            }
        } else {
            v6 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368;
            v7 = *(uint8_t *)v6;
            v8 = 0;
        }
    } else {
        v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4792;
        v4 = *(uint64_u *)v3;
        v6 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368;
        v7 = *(uint8_t *)v6;
        v8 = 0;
    }
    v9 = (uint128_t)as_u32(f32_round_trunc(v1));
    v10 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756;
    v11 = f32_round_trunc(f32_fma(*(float_u *)(*(uint64_u *)(g_1487669c0 + ((*(uint8_t *)v10 + ((uint32_t)v7 + 1 - (v4 == 0))) << 3)) + 512), 2.0f, 0.5f));
    v12 = insert128(0x40000000, as_u32(f32_round_trunc(f32_fma(-2.0f, *(float_u *)(((char *)(sub_144e3bfa0(((void *)(*(uint64_u *)&g_14a94d9f0))))) + 532), 0.5f))), 0, 32);
    if (v8 == 0) {
        v13 = *(uint64_u *)v3;
        v14 = *(uint8_t *)v6;
    } else {
        sub_1455db994();
        v13 = *(uint64_u *)v3;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0), 0)) {
            v14 = *(uint8_t *)v6;
        } else {
            sub_1455db994();
            v14 = *(uint8_t *)v6;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        }
    }
    v15 = f32_round_trunc(f32_fma(*(float_u *)(*(uint64_u *)(g_1487669c0 + ((*(uint8_t *)v10 + ((uint32_t)v14 + 1 - (v13 == 0))) << 3)) + 532), -2.0f, 0.5f));
    sub_1411fcf00(((struct s_140031a00_35 *)(sub_144e3bfa0(((void *)(*(uint64_u *)&g_14a94d9f0))))), as_f32((uint32_t)(v9 & u128(0x8000000080000000, 0x8000000080000000))) / v11, as_f32((uint32_t)(v12 & u128(0x8000000080000000, 0x8000000080000000))) / v15, local_a8, ((uint64_t)(local_98)));
    a1->f0x3c4_32 = (a1->f0x3cc_32 | a1->f0x3c8_32) == 0 ? a1->f0x3c4_32 + 1 : 100;
    v16 = ((char *)((void *)a1)) + 80;
    v17 = *(uint128_t *)v16;
    v18 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v17, v17, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v19 = (uint128_t)as_u32(a2 * 0.0f);
    v20 = v_fmuladd32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a1)) + 48), v_fmuladd32x4(v_shuffle64x2(v18, v18, 1, 3), 0x4200000042000000, v17));
    v21 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v22 = v_fround_rtz32x4(v_fmul32x4(v20, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v21), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v21, v21)));
    v23 = v_truncsats32to16x4(v_ftosi_rtz32x4(v22));
    *(uint128_t *)v16 = v_shuffle32x4(v_shuffle32x4(v20, v_fmuladd32x4(v_fneg32x4(v22), u128(0x4200000042000000, 0x4200000042000000), v20), 4, 5, 2, 3), ((uint128_t)v23 << 64) | v23, 0, 1, 2, 4);
    a1->f0x3c8_64 = 0;
    a1->f0x3d2_8 = 0;
    return;
}

void sub_14321fc40(struct class_1463d9230 *a1, int32_t a2, float a3)
{
    uint128_t xmm0;
    float v1;
    uint128_t v2, v3, v5, v6, v7, v8, v9, v10;
    void *v4;
    uint64_t v11;

    v1 = (float)a2 * -0.0078125f;
    v2 = insert128(xmm0, as_u32(v1), 0, 32);
    if (v1 != 0.0f) {
        v3 = (uint128_t)as_u32(a3 * *(float_u *)(a1->f0x2c0_64 + 48));
        *(uint128_t *)(((char *)((void *)a1)) + 896) = v_fmul32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), v_shuffle32x4(v2, v2, -1, 4, -1, -1));
        v4 = ((char *)((void *)a1)) + 80;
        v5 = *(uint128_t *)v4;
        v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v7 = (uint128_t)as_u32(a3 * a1->f0x384_f32);
        v8 = v_fmuladd32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a1)) + 64), v_fmuladd32x4(v_shuffle64x2(v6, v6, 1, 3), 0x4200000042000000, v5));
        v9 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v10 = v_fround_rtz32x4(v_fmul32x4(v8, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v9), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v9, v9)));
        v11 = v_truncsats32to16x4(v_ftosi_rtz32x4(v10));
        *(uint128_t *)v4 = v_shuffle32x4(v_shuffle32x4(v8, v_fmuladd32x4(v_fneg32x4(v10), u128(0x4200000042000000, 0x4200000042000000), v8), 4, 5, 2, 3), ((uint128_t)v11 << 64) | v11, 0, 1, 2, 4);
    }
    return;
}

void sub_14321fd00(struct class_1463d9230 *a1)
{
    a1->f0x74_f32 = f32_max_x86(a1->f0x324_f32, 0.01f);
    return;
}

struct class_1463d9360 *class_1463d9360::ctor(struct s_14321fd20_1 *a2)
{
    ((struct class_1463d9230 *)((struct class_1463d9230 *)this))->ctor(((struct s_141c80690_1 *)(a2)));
    this->vt = ((struct class_1463d9360_vtbl *)((void *)&g_1463d9360));
    this->f0x3e0_64 = (uint64_t)a2;
    this->f0x400_32 = a2->f0x5c_32;
    return this;
}

struct class_1465addd0 *sub_14321fd60(struct class_1465addd0 *a1, uint64_t a2)
{
    struct s_14321fd60_32 *v1;
    int32_t v2, v4, v5, v6, v8;
    uint64_t v3, v7, v9;
    bool v10;

    sub_1432200a0(a1, a2);
    if ((uint32_t)a2 == 0) {
        return a1;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149a631f0));
    v2 = ((uint64_t)a1 - v1->f0x0_64) / v1->f0x8_32;
    v3 = v1->f0x20_64;
    v4 = ((*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0x7f000000) | v2) + 0x1000000;
    v5 = (v4 & 0x7f000000) != 0 ? v4 : (v2 & 0xffffff) | 0x1000000;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v8 = v5 & 0x7f000000;
    v7 = v5 & 0xffffff;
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
        sub_140189080(v1, a1);
    }
    return a1;
}

int8_t class_1463d9360__vf1(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    v1 = 1;
    if (a2 != 0xa0bf521d && a2 != 0x7d5cfaba) {
        v1 = (a2 == 0x3c6946aa) | (a2 == 0xfe12ce88);
    }
    return v1;
}

void *class_1463d9360__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xa0bf521d;
    return a2;
}

int32_t class_1463d9360::vf23()
{
    void *v1, *v5, *v9;
    uint128_t v2, v3, v4, v6, v10, v11, v12, v13, v14, v15, v16;
    uint64_t v7, v17;
    int32_t v8;

    v1 = ((char *)((void *)this)) + 80;
    v2 = *(uint128_t *)v1;
    v3 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v4 = v_fmuladd32x4(v_shuffle64x2(v3, v3, 1, 3), 0x4200000042000000, v2);
    v5 = ((char *)((void *)this)) + 1008;
    *(uint128_t *)v5 = 0;
    if (this->f0x3d5_8 == 0) {
        v6 = this->f0x400_32;
        *(uint128_t *)(((char *)((void *)this)) + 928) = v_fmuladd32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)this)) + 48), v4);
    }
    v7 = ((struct class_1463d9230 *)((struct class_1463d9230 *)this))->vf23();
    if ((uint8_t)v7 == 0) {
        return v7;
    }
    v8 = *(uint32_u *)&g_146dd5858;
    v9 = (void *)(v8 != -1 ? (int64_t)v8 * 776 + (uint64_t)g_14a9e7c70 : 0);
    if ((uint8_t)sub_1407cd910(*(uint32_u *)(((char *)(v9)) + 616)) != 0) {
        this->vt->vf35(this, v9, *(uint32_u *)&g_14a95838c);
    }
    v10 = this->f0x400_32;
    v11 = *(uint128_t *)(((char *)((void *)this)) + 48);
    sub_143220000(this);
    v12 = *(uint128_t *)v1;
    v13 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v12, v12, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)v5 = v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v13, v13, 1, 3), 0x4200000042000000, v12), v4);
    this->f0x3f8_32 = 0;
    v14 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0)), v11, *(uint128_u *)(((char *)((void *)this)) + 928));
    if (this->f0x3d5_8 == 0) {
        v14 = v_fadd32x4(v14, *(uint128_u *)v5);
    }
    v15 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v16 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v15), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v15, v15), v14));
    v17 = v_truncsats32to16x4(v_ftosi_rtz32x4(v16));
    *(uint128_t *)v1 = v_shuffle32x4(v_shuffle32x4(v14, v_fmuladd32x4(v_fneg32x4(v16), u128(0x4200000042000000, 0x4200000042000000), v14), 4, 5, 2, 3), ((uint128_t)v17 << 64) | v17, 0, 1, 2, 4);
    return (uint64_t)(uint32_t)v7;
}

void sub_143220000(struct class_1463d9360 *a1)
{
    int32_t v1;
    uint64_t v2;
    struct s_143220000_32 *v3;
    float v4, v5;

    v1 = *(uint32_u *)&g_146dd5858;
    if (v1 != -1) {
        v2 = (int64_t)v1 * 776;
        if ((uint8_t)sub_1407cd910(*(uint32_u *)(g_14a9e7ed8 + v2)) != 0) {
            v3 = (struct s_143220000_32 *)a1->f0x3e0_64;
            v4 = f32_fma((float)*(int32_u *)(g_14a9e7ed0 + v2) * 0.0078125f * *(float_u *)&g_14a95838c, v3->f0x50_f32, a1->f0x400_f32);
            a1->f0x400_f32 = v4;
            v5 = v3->f0x54_f32;
            a1->f0x400_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v4 < v5), (uint128_t)as_u32(v5), (uint128_t)as_u32(f32_min_x86(v3->f0x58_f32, v4)));
        }
    }
    return;
}

void sub_1432200a0(struct class_1465addd0 *a1, uint64_t a2)
{
    ((struct class_1465addd0 *)(a1))->dtor(a2); return;
}

struct class_1463d9490 *class_1463d9490::ctor(struct s_141c80690_1 *a2)
{
    ((struct class_1463d9230 *)((struct class_1463d9230 *)this))->ctor(a2);
    this->vt = ((struct class_1463d9490_vtbl *)((void *)&g_1463d9490));
    this->f0x3e0_64 = (uint64_t)a2;
    this->f0x3e8_32 = 0;
    return this;
}

int8_t class_1463d9490__vf1(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    v1 = 1;
    if (a2 != 0xcad3c7c6 && a2 != 0x7d5cfaba) {
        v1 = (a2 == 0x3c6946aa) | (a2 == 0xfe12ce88);
    }
    return v1;
}

void *class_1463d9490__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xcad3c7c6;
    return a2;
}

uint128_t class_1463d9490::vf34(struct s_143220130_1 *a2, uint128_t a3)
{
    uint128_t xmm0;
    uint128_t xmm1;
    uint128_t xmm4;
    float v1, v3, v5;
    uint128_t v2, v4, v6, v10, v11, v12, v13, v14, v15, v16, v17, v18;
    bool v7, v8;
    void *v9;
    uint64_t v19;
    uint128_t local_28;

    v1 = (float)(int32_t)a2->f0x254_32 * 0.0078125f;
    v2 = insert128(xmm0, as_u32(v1), 0, 32);
    v3 = (float)(int32_t)a2->f0x260_32 * -0.0078125f;
    v4 = insert128(xmm1, as_u32(v3), 0, 32);
    v5 = (float)(int32_t)a2->f0x258_32 * -0.0078125f;
    v6 = insert128(xmm4, as_u32(v5), 0, 32);
    v7 = f32_unordered(v1, 0.0f);
    if (__builtin_expect(!!(!f32_lessgreater(v1, 0.0f) && !v7), 1)) {
        v8 = f32_unordered(v3, 0.0f);
        if (!f32_lessgreater(v3, 0.0f) && !v8 && v5 == 0.0f) {
            return v2;
        }
    }
    local_28 = v_shuffle32x4(v_shuffle32x4(v2, v4, 0, 4, -1, -1), v6, 0, 1, 4, -1);
    sub_14321f850(((struct class_1463d9230 *)(this)), &local_28, a3);
    v9 = ((char *)((void *)this)) + 80;
    v10 = *(uint128_t *)v9;
    v11 = this->f0x380_32;
    v12 = this->f0x388_32;
    v13 = (uint32_t)a3;
    v14 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v10, v10, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v15 = this->f0x384_32;
    v16 = v_fmuladd32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)this)) + 64), v_fmuladd32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)this)) + 32), v_fmul32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)this)) + 48)))), v_fmuladd32x4(v_shuffle64x2(v14, v14, 1, 3), 0x4200000042000000, v10));
    v17 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v18 = v_fround_rtz32x4(v_fmul32x4(v16, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v17), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v17, v17)));
    v19 = v_truncsats32to16x4(v_ftosi_rtz32x4(v18));
    v2 = v_shuffle32x4(v_shuffle32x4(v16, v_fmuladd32x4(v_fneg32x4(v18), u128(0x4200000042000000, 0x4200000042000000), v16), 4, 5, 2, 3), ((uint128_t)v19 << 64) | v19, 0, 1, 2, 4);
    *(uint128_t *)v9 = v2;
    return v2;
}
