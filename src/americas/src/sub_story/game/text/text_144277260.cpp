#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_144277260.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/streaming/streaming_140005570.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_1400093e0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/control/control_14006e840.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/audio/audio_140078560.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/system/system_14019a000.h"
#include "americas/src/sub_story/game/peds/peds_140218100.h"
#include "americas/src/sub_story/game/weapons/weapons_1403099a0.h"
#include "americas/src/sub_story/game/streaming/streaming_14030ad90.h"
#include "americas/src/sub_story/game/stats/stats_1404f18e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407926a0.h"
#include "americas/src/sub_story/game/audio/audio_1407fb6a0.h"
#include "americas/src/sub_story/game/weapons/weapons_1408aaf10.h"
#include "americas/src/sub_story/game/task/ai_140bd14b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c714b0.h"
#include "americas/src/sub_story/game/weapons/weapons_140d9bc20.h"
#include "americas/src/sub_story/game/stats/stats_140d9be20.h"
#include "americas/src/sub_story/game/control/control_140df7db0.h"
#include "americas/src/sub_story/game/streaming/streaming_140e4dbe0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141144b90.h"
#include "americas/src/sub_story/game/physics/physics_1413baf90.h"
#include "americas/src/sub_story/game/weapons/weapons_141484d20.h"
#include "americas/src/sub_story/game/stats/stats_141484fb0.h"
#include "americas/src/sub_story/game/script/script_1414a32c0.h"
#include "americas/src/sub_story/game/peds/peds_1417b13a0.h"
#include "americas/src/sub_story/game/network/network_141a60080.h"
#include "americas/src/sub_story/game/text/text_141be5da0.h"
#include "americas/src/sub_story/game/animation/animation_1420b7360.h"
#include "americas/src/sub_story/game/peds/peds_143a56ba0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/system/system_144ebf810.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/weapons/weapons_145014060.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/scene/scene_1451f20f0.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"
#include "americas/src/sub_story/game/audio/audio_145220e30.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/control/control_14548f140.h"
#include "americas/src/sub_story/game/weapons/weapons_1454a7930.h"
#include "americas/src/sub_story/game/audio/audio_145593570.h"
#include "americas/src/sub_story/game/streaming/streaming_1458ee490.h"

struct class_1461ae0e0 *class_1461ae0e0::ctor_5(float a2)
{
    this->vt = ((struct class_1461ae0e0_vtbl *)((void *)&g_1461ae0e0));
    this->f0x8_32 = as_u32(a2);
    return this;
}

struct class_1465bb440 *class_1465bb440::ctor(uint128_t a2)
{
    ((struct class_1461ae0e0 *)((struct class_1461ae0e0 *)this))->ctor_5(a2);
    this->vt = ((struct class_1465bb440_vtbl *)((void *)&g_1465bb440));
    return this;
}

struct s_140218480_32 *class_1465bb440::vf1(struct s_140218480_32 *a2, struct class_1462e6510 *a3)
{
    void *v1, *v2, *v3;
    struct s_144ec0a70_0 *v4;
    uint32_t v5;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v13, v15, v16;
    uint64_t v14;
    uint128_t local_78;
    uint8_t local_68[60];

    *(uint64_u *)a2 = 0x3f800000;
    *(uint64_u *)(((char *)((void *)a2)) + 8) = 0;
    v1 = ((char *)((void *)a2)) + 16;
    *(uint64_u *)v1 = 0x3f80000000000000;
    *(uint64_u *)(((char *)(v1)) + 8) = 0;
    v2 = ((char *)((void *)a2)) + 32;
    *(uint64_u *)v2 = 0;
    *(uint64_u *)(((char *)(v2)) + 8) = 0x3f800000;
    v3 = ((char *)((void *)a2)) + 48;
    *(uint128_t *)v3 = 0;
    sub_140df9190(a3->f0x9c_32, a2);
    v4 = (struct s_144ec0a70_0 *)class_1462e6510__vf21((struct class_1462e6510 *)a3);
    if (v4 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a3, 81))(a3)   != 0) {
            sub_14006e840(((struct class_146699e40 *)(VCALL(a3, 21)(a3))), ((struct s_14002cac0_1 *)(local_68)), 0x8133de19);
            if (*(uint8_t *)local_68 != 0) {
                v5 = *(uint32_u *)&local_68[4];
                if (v5 != -1) {
                    sub_144ec0a70(v4, v5, local_68);
                    v6 = *(uint128_t *)v3;
                    v7 = *(uint32_u *)&local_68[52];
                    v8 = *(uint32_u *)&local_68[56];
                    v9 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v10 = *(uint32_u *)&local_68[48];
                    v11 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                    v12 = v_fmuladd32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), *(uint128_u *)v2, v_fmuladd32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), *(uint128_u *)v1, v_fmuladd32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), *(uint128_u *)a2, v_fmuladd32x4(v_shuffle64x2(v9, v9, 1, 3), 0x4200000042000000, v6))));
                    v13 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v11), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v11, v11), v12));
                    v14 = v_truncsats32to16x4(v_ftosi_rtz32x4(v13));
                    *(uint128_t *)v3 = v_shuffle32x4(v_shuffle32x4(v12, v_fmuladd32x4(v_fneg32x4(v13), u128(0x4200000042000000, 0x4200000042000000), v12), 4, 5, 2, 3), ((uint128_t)v14 << 64) | v14, 0, 1, 2, 4);
                }
            }
        }
    }
    v15 = *(uint128_t *)v3;
    v16 = (uint128_t)as_u32(this->f0x8_f32 + a2->f0x38_f32);
    local_78 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
    *(uint128_t *)v3 = v_shuffle32x4(v15, local_78, 0, 1, 6, 3);
    return a2;
}

int32_t class_1465bb440__vf2(uint64_t a1, struct s_143a56ba0_0 *a2, uint8_t a3)
{
    if (__builtin_expect(!!(((a2 == NULL) | a3) == 0), 0)) {
        return sub_143a56ba0(a2);
    }
    return 0;
}

struct class_1465bb460 *class_1465bb460::ctor(struct s_143a56ba0_0 *a2, uint128_t a3)
{
    void *v1;
    uint32_t v2, v6, v7, v8, v10, v13, v14;
    uint64_t v3, v11;
    struct s_1413bbbb0_1 *v4;
    struct s_144277440_33 *v5;
    struct s_144277440_32 *v9;
    struct s_144277440_35 *v12;
    uint128_t local_48;
    uint128_t local_38;

    ((struct class_1461ae0e0 *)((struct class_1461ae0e0 *)this))->ctor_5(a3);
    v1 = ((char *)((void *)this)) + 16;
    this->vt = ((struct class_1465bb460_vtbl *)((void *)&g_1465bb460));
    this->f0x18_64 = 0;
    this->f0x40_64 = 0xffffffff00000000;
    v2 = *(uint32_u *)(a2->f0x488_64 + 808);
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 == 0x1ffff) {
        v4 = NULL;
    } else {
        v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
        if (v5 == NULL) {
            v4 = NULL;
        } else {
            v6 = v5->f0x30_32;
            v7 = *(uint32_u *)(v5->f0x28_64 + (v3 << 2));
            v4 = (struct s_1413bbbb0_1 *)((((v2 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6)) == 0 ? v5->f0x8_32 * (uint32_t)v3 + v5->f0x0_64 : 0);
        }
    }
    sub_1413bbbb0(((struct s_140019720_0 *)(v1)), v4);
    *(uint128_t *)(((char *)((void *)this)) + 48) = *(uint128_t *)(a2->f0x488_64 + 96);
    this->f0x40_64 = *(uint64_u *)(a2->f0x488_64 + 816);
    v8 = *(uint32_u *)(a2->f0x498_64 + 64);
    v9 = (struct s_144277440_32 *)a2->f0x488_64;
    this->f0x48_8 = (v8 == 3) | ((v8 & 0xfffffffb) == 1);
    v10 = v9->f0x328_32;
    v11 = (uint64_t)v10 & 0x1ffff;
    if (v11 == 0x1ffff) {
        local_48 = *(uint128_t *)(((char *)((void *)v9)) + 48);
    } else {
        v12 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v10 >> 17) & 0x1f) << 3))));
        if (v12 == NULL) {
            local_48 = *(uint128_t *)(((char *)((void *)v9)) + 48);
        } else {
            v13 = *(uint32_u *)(v12->f0x28_64 + (v11 << 2));
            if (((v13 >> 17) & 0x3ff) != v10 >> 22) {
                local_48 = *(uint128_t *)(((char *)((void *)v9)) + 48);
            } else {
                v14 = v12->f0x30_32;
                if ((v13 & v14) != v14) {
                    local_48 = *(uint128_t *)(((char *)((void *)v9)) + 48);
                } else if (v12->f0x0_64 == 0) {
                    local_48 = *(uint128_t *)(((char *)((void *)v9)) + 48);
                } else {
                    local_38 = *(uint128_t *)(((char *)((void *)v9)) + 96);
                    sub_1417b1710(v10, v9->f0x330_64, ((struct s_140005a50_0 *)(&local_48)), &local_38);
                }
            }
        }
    }
    *(uint128_t *)(((char *)((void *)this)) + 32) = local_48;
    this->f0x8_32 = a3;
    return this;
}

struct class_1465bb460 *class_1465bb460::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 80);
    }
    return this;
}

void *class_1465bb460::vf1(void *a2, struct s_140001440_32 *a3)
{
    void *v1;
    struct s_1417b18b0_1 *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[64];

    *(uint64_u *)a2 = 0x3f800000;
    *(uint64_u *)(((char *)(a2)) + 8) = 0;
    *(uint64_u *)(((char *)(a2)) + 16) = 0x3f80000000000000;
    *(uint64_u *)(((char *)(a2)) + 24) = 0;
    *(uint64_u *)(((char *)(a2)) + 32) = 0;
    *(uint64_u *)(((char *)(a2)) + 40) = 0x3f800000;
    v1 = ((char *)(a2)) + 48;
    *(uint128_t *)v1 = 0;
    sub_140df9190(a3->f0x9c_32, a2);
    v2 = (struct s_1417b18b0_1 *)this->f0x18_64;
    if (v2 == NULL) {
        v3 = *(uint128_t *)v1;
        v4 = (uint128_t)as_u32(this->f0x8_f32 + this->f0x28_f32);
        local_a8 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
        v5 = v_shuffle32x4(v3, local_a8, 0, 1, 6, 3);
    } else {
        v6 = this->f0x30_32;
        v7 = this->f0x34_32;
        v8 = this->f0x38_32;
        sub_1417b18b0(((struct s_140066da0_32 *)(local_88)), v2, this->f0x40_64);
        v9 = this->f0x8_32;
        v10 = *(uint128_t *)v1;
        v11 = v_fmuladd32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), *(uint128_u *)&local_88[32], v_fmuladd32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), *(uint128_u *)&local_88[16], v_fmuladd32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), *(uint128_t *)local_88, *(uint128_u *)&local_88[48])));
        local_98 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_shuffle32x4(v11, v11, 2, 2, 6, 6));
        v5 = v_shuffle32x4(v10, local_98, 0, 1, 6, 3);
    }
    *(uint128_t *)v1 = v5;
    return a2;
}

int32_t class_1465bb460::vf2(struct s_143a56ba0_0 *a2, uint8_t a3)
{
    uint64_t rbx;
    uint32_t v1, v2, v5, v6;
    uint64_t v3, v7;
    struct s_144277750_33 *v4;

    v1 = (rbx & 0xffffffffffffff00) | 1;
    if (((a2 == NULL) | a3) != 0) {
        return v1;
    }
    if ((uint8_t)sub_143a56ba0(a2) == 0) {
        return v1;
    }
    v2 = *(uint32_u *)(a2->f0x488_64 + 808);
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 != 0x1ffff) {
        v4 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
        if (v4 != NULL) {
            v5 = v4->f0x30_32;
            v6 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
            v7 = (((v2 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v4->f0x8_32 * (uint32_t)v3 + v4->f0x0_64 : 0;
            return (rbx & 0xffffffffffffff00) | (uint8_t)(v7 != this->f0x18_64);
        }
    }
    v7 = 0;
    return (rbx & 0xffffffffffffff00) | (uint8_t)(v7 != this->f0x18_64);
}

void class_1465bb460::dtor()
{
    struct s_1452e2b10_0 *v1;

    this->vt = ((struct class_1465bb460_vtbl *)((void *)&g_1465bb460));
    *(uint128_t *)(((char *)((void *)this)) + 32) = 0;
    sub_1413bbbb0(((struct s_140019720_0 *)(((char *)((void *)this)) + 16)), 0);
    *(uint128_t *)(((char *)((void *)this)) + 48) = 0;
    this->f0x40_64 = 0xffffffff00000000;
    v1 = (struct s_1452e2b10_0 *)this->f0x18_64;
    if (v1 != NULL) {
        sub_1452e2b10(v1, this->f0x10_16);
    }
    this->f0x18_64 = 0;
    return;
}

struct s_144277870_0 *sub_144277870(struct s_144277870_0 *a1, struct s_143a56ba0_0 *a2, void *a3, uint128_t a4, uint8_t a5, uint8_t a6)
{
    struct class_146641320 *v1;
    uint8_t v2, v4;
    struct class_146641320 *v3;
    struct class_1466413b0 *v5;
    struct class_1465bb440 *v6;
    struct class_1466415c0 *v7;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (struct class_146641320 *)sub_144f97130(112);
    if (v1 != NULL) {
        ((struct class_146641320 *)(v1))->ctor();
    }
    v2 = a5;
    a1->f0x0_64 = (uint64_t)v1;
    v3 = (struct class_146641320 *)sub_144f97130(112);
    if (v3 != NULL) {
        ((struct class_146641320 *)(v3))->ctor();
    }
    v4 = a6;
    a1->f0x8_64 = (uint64_t)v3;
    v5 = (struct class_1466413b0 *)sub_144f97130(48);
    if (v5 != NULL) {
        ((struct class_1466413b0 *)(v5))->ctor();
    }
    a1->f0x10_64 = (uint64_t)v5;
    a1->f0x18_64 = 0;
    a1->f0x20_64 = VCALL(a3, 1)(a3);
    local_58 = 0;
    local_68 = 0;
    local_78 = 0;
    sub_1408aaf10(((struct s_1408aaf10_0 *)(((char *)((void *)a1)) + 64)), &local_78, &local_68, &local_58, 0x3f800000);
    *(uint64_u *)(((char *)((void *)a1)) + 144) = 0xc47a0000c47a0000;
    *(uint64_u *)(((char *)((void *)a1)) + 152) = 0xc47a0000c47a0000;
    a1->f0xa0_8 = v2;
    a1->f0xa1_8 = 0;
    a1->f0xa2_8 = v4;
    if (__builtin_expect(!!(v2 == 0), 1)) {
        if ((uint8_t)sub_143a56ba0(a2) != 0) {
            v6 = (struct class_1465bb440 *)sub_144f97130(80);
            if (v6 == NULL) goto L_b13;
            ((struct class_1465bb460 *)((struct class_1465bb460 *)v6))->ctor(a2, a4);
            goto L_b13;
        }
    }
    v6 = (struct class_1465bb440 *)sub_144f97130(16);
    if (v6 != NULL) {
        ((struct class_1465bb440 *)(v6))->ctor(a4);
    }
L_b13:
    a1->f0x18_64 = (uint64_t)v6;
    v7 = (struct class_1466415c0 *)sub_144f97130(160);
    ((struct class_1466415c0 *)(v7))->ctor();
    a1->f0x30_64 = (uint64_t)v7;
    v7->f0x8_32 = 0xee4b54d4;
    a1->f0x28_64 = v7->vt->vf1__purecall(v7);
    return a1;
}

struct s_144277a10_0 *sub_144277a10(struct s_144277a10_0 *a1, void *a2, uint128_t a3, uint8_t a4)
{
    struct class_146641320 *v1;
    struct class_146641320 *v2;
    struct class_1466413b0 *v3;
    struct class_1465bb440 *v4;
    struct class_1466415c0 *v5;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct class_146641320 *)sub_144f97130(112);
    if (v1 != NULL) {
        ((struct class_146641320 *)(v1))->ctor();
    }
    a1->f0x0_64 = (uint64_t)v1;
    v2 = (struct class_146641320 *)sub_144f97130(112);
    if (v2 != NULL) {
        ((struct class_146641320 *)(v2))->ctor();
    }
    a1->f0x8_64 = (uint64_t)v2;
    v3 = (struct class_1466413b0 *)sub_144f97130(48);
    if (v3 != NULL) {
        ((struct class_1466413b0 *)(v3))->ctor();
    }
    a1->f0x10_64 = (uint64_t)v3;
    a1->f0x18_64 = 0;
    a1->f0x20_64 = VCALL(a2, 1)(a2);
    local_48 = 0;
    local_58 = 0;
    local_68 = 0;
    sub_1408aaf10(((struct s_1408aaf10_0 *)(((char *)((void *)a1)) + 64)), &local_68, &local_58, &local_48, 0x3f800000);
    *(uint64_u *)(((char *)((void *)a1)) + 144) = 0xc47a0000c47a0000;
    *(uint64_u *)(((char *)((void *)a1)) + 152) = 0xc47a0000c47a0000;
    a1->f0xa0_16 = 1;
    a1->f0xa2_8 = a4;
    v4 = (struct class_1465bb440 *)sub_144f97130(16);
    if (v4 != NULL) {
        ((struct class_1465bb440 *)(v4))->ctor(a3);
    }
    a1->f0x18_64 = (uint64_t)v4;
    v5 = (struct class_1466415c0 *)sub_144f97130(160);
    ((struct class_1466415c0 *)(v5))->ctor();
    a1->f0x30_64 = (uint64_t)v5;
    v5->f0x8_32 = 0xee4b54d4;
    a1->f0x28_64 = v5->vt->vf1__purecall(v5);
    return a1;
}

struct s_144277b50_0 *sub_144277b50(struct s_144277b50_0 *a1, struct s_144277b50_1 *a2)
{
    v256_t v1, v2;

    *(v256_u *)a1 = *(v256_u *)a2;
    *(uint128_t *)(((char *)((void *)a1)) + 32) = *(uint128_t *)(((char *)((void *)a2)) + 32);
    a1->f0x30_64 = a2->f0x30_64;
    v1 = *(v256_u *)(((char *)((void *)a2)) + 64);
    v2 = *(v256_u *)(((char *)((void *)a2)) + 96);
    *(v256_u *)(((char *)((void *)a1)) + 112) = *(v256_u *)(((char *)((void *)a2)) + 112);
    *(v256_u *)(((char *)((void *)a1)) + 96) = v2;
    *(v256_u *)(((char *)((void *)a1)) + 64) = v1;
    *(uint128_t *)(((char *)((void *)a1)) + 144) = *(uint128_t *)(((char *)((void *)a2)) + 144);
    a1->f0xa0_8 = a2->f0xa0_8;
    a1->f0xa1_8 = a2->f0xa1_8;
    a1->f0xa2_8 = a2->f0xa2_8;
    *(v256_u *)(((char *)((void *)a2)) + 24) = v256(0, 0, 0, 0);
    *(v256_u *)a2 = v256(0, 0, 0, 0);
    return a1;
}

struct s_144277bd0_0 *sub_144277bd0(struct s_144277bd0_0 *a1, struct s_144277bd0_1 *a2)
{
    void *v1, *v2, *v3, *v4, *v5, *v6, *v7;
    uint128_t v8;

    v1 = (void *)a1->f0x0_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (void *)a1->f0x8_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
    }
    v3 = (void *)a1->f0x10_64;
    if (v3 != NULL) {
        VCALL(v3, 0)(v3, 1);
    }
    v4 = (void *)a1->f0x18_64;
    if (v4 != NULL) {
        VCALL(v4, 0)(v4, 1);
    }
    v5 = (void *)a1->f0x20_64;
    if (v5 != NULL) {
        VCALL(v5, 0)(v5, 1);
    }
    v6 = (void *)a1->f0x28_64;
    if (v6 != NULL) {
        VCALL(v6, 0)(v6, 1);
    }
    v7 = (void *)a1->f0x30_64;
    if (v7 != NULL) {
        VCALL(v7, 0)(v7, 1);
    }
    *(v256_u *)a1 = *(v256_u *)a2;
    a1->f0x30_64 = a2->f0x30_64;
    *(uint128_t *)&a1->f0x20_64 = *(uint128_t *)(((char *)((void *)a2)) + 32);
    *(uint128_t *)(((char *)((void *)a1)) + 144) = *(uint128_t *)(((char *)((void *)a2)) + 144);
    a1->f0xa0_8 = a2->f0xa0_8;
    a1->f0xa1_8 = a2->f0xa1_8;
    a1->f0xa2_8 = a2->f0xa2_8;
    v8 = *(uint128_t *)(((char *)((void *)a2)) + 64);
    *(uint128_t *)(((char *)((void *)a1)) + 96) = v8;
    *(uint128_t *)(((char *)((void *)a1)) + 64) = v8;
    *(uint128_t *)(((char *)((void *)a1)) + 80) = *(uint128_t *)(((char *)((void *)a1)) + 112);
    *(v256_u *)(((char *)((void *)a2)) + 24) = v256(0, 0, 0, 0);
    *(v256_u *)a2 = v256(0, 0, 0, 0);
    return a1;
}

void sub_144277cf0(struct s_144277cf0_0 *a1)
{
    struct class_146641320 *v1;
    struct class_146641320 *v2;
    struct class_1466413b0 *v3;
    struct class_1465bb440 *v4;
    void *v5;
    struct class_1465b6d90 *v6;
    struct class_1466415c0 *v7;

    v1 = (struct class_146641320 *)a1->f0x0_64;
    if (v1 != NULL) {
        v1->vt->vf0(v1, 1);
    }
    v2 = (struct class_146641320 *)a1->f0x8_64;
    if (v2 != NULL) {
        v2->vt->vf0(v2, 1);
    }
    v3 = (struct class_1466413b0 *)a1->f0x10_64;
    if (v3 != NULL) {
        v3->vt->vf0(v3, 1);
    }
    v4 = (struct class_1465bb440 *)a1->f0x18_64;
    if (v4 != NULL) {
        v4->vt->vf0(v4, 1);
    }
    v5 = (void *)a1->f0x20_64;
    if (v5 != NULL) {
        VCALL(v5, 0)(v5, 1);
    }
    v6 = (struct class_1465b6d90 *)a1->f0x28_64;
    if (v6 != NULL) {
        v6->vt->vf0(v6, 1);
    }
    v7 = (struct class_1466415c0 *)a1->f0x30_64;
    if (v7 == NULL) {
        return;
    }
    v7->vt->vf0(v7, 1); return;
}

void sub_144277d90(struct s_144277d90_0 *a1, struct s_144277d90_1 *a2, uint32_t a3, uint32_t a4, uint64_t a5, uint8_t a6, uint8_t a7, uint8_t a8)
{
    void *v1, *v3, *v4, *v6, *v8, *v9, *v10, *v12, *v14;
    uint8_t v2, v11, v13;
    uint64_t v5, v23;
    struct s_144277d90_32 *v7, *v16;
    uint128_t v15, v17, v18, v19, v20, v21, v22, v24, v25;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[60];
    uint8_t local_a8[64];

    v1 = (void *)a1->f0x20_64;
    v2 = a8;
    VCALL(v1, 1)(v1);
    v3 = ((char *)((void *)a2)) + 488;
    sub_145593570(((struct s_145593570_0 *)(v3)), ((void *)(a1->f0x20_64)));
    v4 = (void *)a1->f0x20_64;
    v5 = a4;
    VCALL(v4, 27)(v4, v5);
    v6 = (void *)a1->f0x20_64;
    VCALL(v6, 2)(v6);
    v7 = (struct s_144277d90_32 *)a1->f0x0_64;
    v7->f0x8_32 = a3;
    *(uint32_u *)(a1->f0x10_64 + 8) = a3;
    if (v2 != 0) {
        v8 = (void *)a1->f0x28_64;
        VCALL(v8, 1)(v8, __noarg, __noarg, v7);
        v9 = (void *)a1->f0x28_64;
        VCALL(v9, 2)(v9);
        *(uint32_u *)(a1->f0x8_64 + 8) = a3;
        v10 = (void *)a1->f0x28_64;
        VCALL(v10, 27)(v10, v5);
        sub_145593570(((struct s_145593570_0 *)(v3)), ((void *)(a1->f0x28_64)));
        sub_144278030(a1, a2);
        sub_140bd14b0(a2->f0x1dc_32, ((void *)(a2->f0x1e0_64)), 5, ((void *)(a1->f0x8_64)), a1->f0x28_64);
        v7 = (struct s_144277d90_32 *)a1->f0x0_64;
    }
    v11 = a6;
    v12 = (void *)a5;
    sub_140bd14b0(a2->f0x1dc_32, ((void *)(a2->f0x1e0_64)), 5, v7, a1->f0x20_64);
    if (a1->f0xa2_8 == 1) {
        sub_140bd14b0(a2->f0x1dc_32, ((void *)(a2->f0x1e0_64)), 39, ((void *)(a1->f0x10_64)), a1->f0x20_64);
    }
    a1->f0xa1_8 = 0;
    v13 = a7;
    v14 = (void *)a1->f0x18_64;
    VCALL(v14, 1)(v14, local_a8, v12);
    v15 = *(uint128_t *)&local_a8[48];
    if (v11 != 0) {
        v16 = (struct s_144277d90_32 *)a1->f0x0_64;
        VCALL(v16, 3)(v16, local_e8);
        v17 = *(uint32_u *)&local_e8[56];
        local_128 = v_fmax_x86_32x4(v_shuffle32x4(v15, v15, 2, 2, 6, 6), v_shuffle32x4(v17, v17, 0, 0, 0, 0));
        v15 = v_shuffle32x4(v15, local_128, 0, 1, 6, 3);
    }
    if (v13 != 0) {
        v18 = *(uint128_t *)(((char *)(v12)) + 112);
        local_108 = v18;
        sub_144dc3790(&local_108, local_e8);
        v19 = *(uint32_u *)&local_e8[4];
        local_118 = v18;
        sub_144dc3790(&local_118, &local_f8);
        v20 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v21 = v_shuffle32x4(v_shuffle32x4(local_f8, v15, 0, 6, -1, -1), v_shuffle32x4(v19, v19, 0, 0, 0, 0), 0, 4, 1, 5);
        v22 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v20), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v20, v20), v21));
        v23 = v_truncsats32to16x4(v_ftosi_rtz32x4(v22));
        v15 = v_shuffle32x4(v_shuffle32x4(v21, v_fmuladd32x4(v_fneg32x4(v22), u128(0x4200000042000000, 0x4200000042000000), v21), 4, 5, 2, 3), ((uint128_t)v23 << 64) | v23, 0, 1, 2, 4);
    }
    v24 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v15, v15, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v25 = v_fmuladd32x4(v_shuffle64x2(v24, v24, 1, 3), 0x4200000042000000, v15);
    *(uint128_t *)(((char *)((void *)a1)) + 96) = v25;
    *(uint128_t *)(((char *)((void *)a1)) + 64) = v25;
    *(uint128_t *)(((char *)((void *)a1)) + 80) = *(uint128_t *)(((char *)((void *)a1)) + 112);
    return;
}

void sub_144278030(struct s_144278030_0 *a1, void *a2)
{
    struct s_144278030_32 *v1;
    uint64_t v2;
    v256_t v3;

    v1 = (struct s_144278030_32 *)a1->f0x8_64;
    v2 = ((uint64_t)(sub_141144c00(((struct s_1405cb100_0 *)(((char *)(a2)) + 408)))));
    v3 = *(v256_u *)(v2 + 16);
    *(v256_u *)(((char *)((void *)v1)) + 64) = *(v256_u *)(v2 + 48);
    *(v256_u *)(((char *)((void *)v1)) + 32) = v3;
    v1->f0x60_8 = 1;
    *(uint64_u *)(((char *)((void *)a1)) + 144) = 0xc47a0000c47a0000;
    *(uint64_u *)(((char *)((void *)a1)) + 152) = 0xc47a0000c47a0000;
    a1->f0xa1_8 = 0;
    return;
}

void sub_144278090(struct s_144278090_0 *a1, struct s_144278090_1 *a2, uint8_t a3)
{
    void *v1, *v2, *v3, *v4, *v5, *v6;
    uint64_t local_28;

    v1 = (void *)a1->f0x28_64;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 11))(v1)   != 0) {
        sub_1442781f0(a1);
        v2 = (void *)a1->f0x28_64;
        VCALL(v2, 3)(v2);
        if (a3 == 0) {
            sub_14548f140(a2->f0x1dc_32, ((void *)(a2->f0x1e0_64)), 5, ((void *)(a1->f0x8_64)));
        } else {
            sub_141484fb0(a2->f0x1dc_32, ((void *)(a2->f0x1e0_64)), &local_28, 5);
            v3 = (void *)local_28;
            if (v3 != NULL) {
                VCALL(v3, 4)(v3, a1->f0x8_64);
            }
        }
    }
    v4 = (void *)a1->f0x20_64;
    VCALL(v4, 3)(v4);
    if (a3 == 0) {
        sub_14548f140(a2->f0x1dc_32, ((void *)(a2->f0x1e0_64)), 5, ((void *)(a1->f0x0_64)));
        if (a1->f0xa2_8 == 1) {
            sub_14548f140(a2->f0x1dc_32, ((void *)(a2->f0x1e0_64)), 39, ((void *)(a1->f0x10_64))); return;
        }
    } else {
        sub_141484fb0(a2->f0x1dc_32, ((void *)(a2->f0x1e0_64)), &local_28, 5);
        v5 = (void *)local_28;
        if (v5 != NULL) {
            VCALL(v5, 4)(v5, a1->f0x0_64);
        }
        if (a1->f0xa2_8 == 1) {
            sub_141484fb0(a2->f0x1dc_32, ((void *)(a2->f0x1e0_64)), &local_28, 39);
            v6 = (void *)local_28;
            if (v6 != NULL) {
                VCALL(v6, 4)(v6, a1->f0x10_64);
            }
        }
    }
    return;
}

void sub_1442781f0(struct s_1442781f0_0 *a1)
{
    struct s_1458ee490_1 *v1;
    void *v2, *v4, *v6, *v18, *v19;
    struct s_1442781f0_32 *v3, *v17;
    uint128_t v5, v7, v8, v9, v10, v11, v12, v13, v14, v15, v20, v21, v22, v23, v24, v25, v26, v27;
    uint64_t v16;
    uint128_t local_d8;
    uint8_t local_c8[64];
    uint8_t local_88[64];

    v1 = (struct s_1458ee490_1 *)sub_14520d610();
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)a1->f0x20_64;
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return;
    }
    if (0.999999f > as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v2, 7))(v2))) {
        v3 = (struct s_1442781f0_32 *)a1->f0x0_64;
        VCALL(v3, 3)(v3, local_c8);
        v4 = (void *)a1->f0x8_64;
        VCALL(v4, 3)(v4, local_88);
        v5 = *(uint128_t *)&local_c8[48];
        v6 = (void *)a1->f0x20_64;
        v7 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v8 = *(uint128_t *)&local_88[48];
        v9 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v8, v8, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v10 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v9, v9, 1, 3), v8);
        v11 = ((uint32_t (*)(FD_ANYARGS))VCALL(v6, 7))(v6, v7, v9, 8589936704.0);
        v12 = v_fmuladd32x4(v_fsub32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v7, v7, 1, 3), v5), v10), v_shuffle32x4(v11, v11, 0, 0, 0, 0), v10);
        v13 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v14 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v13), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v13, v13);
        v15 = v_fround_rtz32x4(v_fmul32x4(v12, v14));
        v16 = v_truncsats32to16x4(v_ftosi_rtz32x4(v15));
        *(uint128_t *)&local_c8[48] = v_shuffle32x4(v_shuffle32x4(v12, v_fmuladd32x4(v_fneg32x4(v15), u128(0x4200000042000000, 0x4200000042000000), v12), 4, 5, 2, 3), ((uint128_t)v16 << 64) | v16, 0, 1, 2, 4);
        v17 = (struct s_1442781f0_32 *)a1->f0x0_64;
        *(v256_u *)(((char *)((void *)v17)) + 32) = *(v256_u *)local_c8;
        *(uint128_u *)(((char *)((void *)v17)) + 64) = *(uint128_u *)&local_c8[32];
        *(uint128_u *)(((char *)((void *)v17)) + 80) = *(uint128_u *)&local_c8[48];
        v17->f0x60_8 = 1;
        if (a1->f0xa2_8 == 1) {
            *(uint128_t *)(a1->f0x10_64 + 32) = *(uint128_t *)&local_c8[48];
        }
        v18 = (void *)a1->f0x20_64;
        VCALL(v18, 9)(v18, 1.0f, v15, v14);
        v19 = (void *)a1->f0x20_64;
        VCALL(v19, 10)(v19, 1.0f);
        a1->f0xa1_8 = 1;
        sub_1458ee490(&local_d8, v1);
        v20 = *(uint128_t *)&local_c8[48];
        v21 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v20, v20, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v22 = v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v21, v21, 1, 3), 0x4200000042000000, v20), local_d8);
        v23 = v_shuffle32x4(v_fmul32x4(v22, *(uint128_u *)(((char *)((void *)v1)) + 64)), 0, 0, 1, 2, 7);
        v24 = v_shuffle32x4(v_fmul32x4(v22, *(uint128_u *)(((char *)((void *)v1)) + 80)), 0, 0, 1, 2, 7);
        v25 = v_shuffle32x4(v_fmul32x4(v22, *(uint128_u *)(((char *)((void *)v1)) + 96)), 0, 0, 1, 2, 7);
        v26 = v_fadd32x4(v_shuffle32x4(v25, v24, 0, 2, 4, 6), v_shuffle32x4(v25, v24, 1, 3, 5, 7));
        v27 = v_fadd32x4(v_shuffle32x4(v23, v24, 0, 2, 4, 6), v_shuffle32x4(v23, v24, 1, 3, 5, 7));
        *(uint128_t *)(((char *)((void *)a1)) + 144) = v_fadd32x4(v_shuffle32x4(v27, v26, 0, 2, 4, 6), v_shuffle32x4(v27, v26, 1, 3, 5, 7));
    }
    return;
}

void sub_144278400(struct s_144278400_0 *a1, struct s_1442787c0_1 *a2, struct s_1458ee490_1 *a3, uint8_t a4, uint8_t a5, uint32_t a6, uint8_t a7)
{
    void *v1, *v14;
    float v2, v17, v18, v19;
    uint8_t v3, v8;
    struct s_144278400_32 *v4, *v33, *v41, *v47;
    uint128_t v5, v6, v7, v9, v10, v11, v12, v13, v15, v16, v20, v21, v22, v23, v24, v26, v27, v28, v29,
        v30, v31, v35, v36, v37, v38, v39, v40, v42, v43, v44, v45, v46;
    uint64_t v25, v32;
    v256_t v34;
    uint8_t local_118[80];
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[60];

    if (a1->f0xa1_8 != 1) {
        v1 = (void *)a1->f0x18_64;
        v2 = as_f32(a6);
        v3 = a7;
        VCALL(v1, 1)(v1, local_118);
        if (a4 != 0) {
            v4 = (struct s_144278400_32 *)a1->f0x0_64;
            v5 = *(uint128_t *)&local_118[48];
            v6 = *(uint32_u *)&local_118[56];
            VCALL(v4, 3)(v4, local_a8);
            v7 = *(uint32_u *)&local_a8[56];
            *(uint128_t *)&local_118[64] = v_fmax_x86_32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), v_shuffle32x4(v7, v7, 0, 0, 0, 0));
            *(uint128_t *)&local_118[48] = v_shuffle32x4(v5, *(uint128_u *)&local_118[64], 0, 1, 6, 3);
        }
        v8 = a5;
        sub_1442787c0(((struct s_1442787c0_0 *)(a1)), a2, a3, v3);
        a1->f0x80_f32 = v2;
        v9 = *(uint128_t *)&local_118[48];
        v10 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v9, v9, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v11 = v_fmuladd32x4(v_shuffle64x2(v10, v10, 1, 3), 0x4200000042000000, v9);
        *(uint128_t *)(((char *)((void *)a1)) + 96) = v11;
        if (1e-6f >= f32_max_x86(as_f32(as_u32(v2) ^ 0x80000000), v2)) {
            *(uint128_t *)(((char *)((void *)a1)) + 80) = *(uint128_t *)(((char *)((void *)a1)) + 112);
        } else {
            v12 = *(uint32_u *)&g_14a958364;
            v13 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
            v14 = ((char *)((void *)a1)) + 80;
            v15 = *(uint128_t *)v14;
            v16 = *(uint128_t *)(((char *)((void *)a1)) + 64);
            v17 = v2 * v2 * as_f32((uint32_t)v13);
            v18 = f32_fma(v2 * (as_f32((uint32_t)v13) + as_f32((uint32_t)v13)), a1->f0x84_f32, 1.0f);
            v19 = v17 * as_f32((uint32_t)v13);
            v20 = (uint128_t)as_u32(1.0f / (v18 + v19));
            v21 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
            *(uint128_t *)v14 = v_fmul32x4(v21, v_fmuladd32x4(v_fsub32x4(v11, v16), v_shuffle32x4((uint128_t)as_u32(v17), (uint128_t)as_u32(v17), 0, 0, 0, 0), v15));
            v11 = v_fmul32x4(v_fmuladd32x4(v16, v_shuffle32x4((uint128_t)as_u32(v18), (uint128_t)as_u32(v18), 0, 0, 0, 0), v_fmuladd32x4(v11, v_shuffle32x4((uint128_t)as_u32(v19), (uint128_t)as_u32(v19), 0, 0, 0, 0), v_fmul32x4(v15, v13))), v21);
        }
        *(uint128_t *)(((char *)((void *)a1)) + 64) = v11;
        v22 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v23 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v22), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v22, v22);
        v24 = v_fround_rtz32x4(v_fmul32x4(v23, v11));
        v25 = v_truncsats32to16x4(v_ftosi_rtz32x4(v24));
        v26 = v_shuffle32x4(v_shuffle32x4(v11, v_fmuladd32x4(v_fneg32x4(v24), u128(0x4200000042000000, 0x4200000042000000), v11), 4, 5, 2, 3), ((uint128_t)v25 << 64) | v25, 0, 1, 2, 4);
        *(uint128_t *)&local_118[48] = v26;
        if (v8 != 0) {
            v27 = *(uint128_t *)(((char *)((void *)a3)) + 112);
            v28 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v26, v26, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            local_b8 = v27;
            sub_144dc3790(&local_b8, local_a8);
            v29 = v_shuffle32x4(v_fmuladd32x4(v_shuffle64x2(v28, v28, 1, 3), 0x4200000042000000, v26), *(uint128_u *)local_a8, 4, 5, 2, 3);
            local_c8 = v27;
            sub_144dc3790(&local_c8, local_a8);
            v30 = v_shuffle32x4(v29, *(uint128_u *)local_a8, 0, 5, 2, 3);
            v31 = v_fround_rtz32x4(v_fmul32x4(v30, v23));
            v32 = v_truncsats32to16x4(v_ftosi_rtz32x4(v31));
            *(uint128_t *)&local_118[48] = v_shuffle32x4(v_shuffle32x4(v30, v_fmuladd32x4(v31, u128(0xc2000000c2000000, 0xc2000000c2000000), v30), 4, 5, 2, 3), ((uint128_t)v32 << 64) | v32, 0, 1, 2, 4);
        }
        v33 = (struct s_144278400_32 *)a1->f0x0_64;
        v34 = *(v256_u *)local_118;
        *(uint128_u *)(((char *)((void *)v33)) + 64) = *(uint128_u *)&local_118[32];
        v35 = *(uint128_u *)&local_118[48];
        *(v256_u *)(((char *)((void *)v33)) + 32) = v34;
        *(uint128_u *)(((char *)((void *)v33)) + 80) = v35;
        v33->f0x60_8 = 1;
        if (a1->f0xa2_8 != 1) {
            return;
        }
    } else {
        v36 = a1->f0x90_32;
        v37 = *(uint128_t *)(((char *)((void *)a3)) + 112);
        v38 = a1->f0x94_32;
        v39 = a1->f0x98_32;
        v40 = v_shuffle32x4(v39, v39, 0, 0, 0, 0);
        v41 = (struct s_144278400_32 *)a1->f0x0_64;
        v42 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v43 = v_fmuladd32x4(v40, *(uint128_u *)(((char *)((void *)a3)) + 96), v_fmuladd32x4(v_shuffle32x4(v38, v38, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a3)) + 80), v_fmuladd32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a3)) + 64), v37)));
        v44 = v_shuffle32x4(v43, v37, 0, 1, 2, 7);
        v45 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v42), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v42, v42), v44));
        v46 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v45));
        VCALL(v41, 3)(v41, local_118, v40, v37);
        *(uint128_t *)&local_118[48] = v_shuffle32x4(v_shuffle32x4(v43, v_fmuladd32x4(v_fneg32x4(v45), u128(0x4200000042000000, 0x4200000042000000), v44), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v46, v46, 0, 0, 0, 0), v37), 0, 1, 2, 7);
        v47 = (struct s_144278400_32 *)a1->f0x0_64;
        *(uint128_u *)(((char *)((void *)v47)) + 64) = *(uint128_u *)&local_118[32];
        *(uint128_u *)(((char *)((void *)v47)) + 80) = *(uint128_u *)&local_118[48];
        *(v256_u *)(((char *)((void *)v47)) + 32) = *(v256_u *)local_118;
        v47->f0x60_8 = 1;
        if (a1->f0xa1_8 != 1) {
            return;
        }
    }
    *(uint128_t *)(a1->f0x10_64 + 32) = *(uint128_t *)&local_118[48];
    return;
}

void sub_1442787c0(struct s_1442787c0_0 *a1, struct s_1442787c0_1 *a2, struct s_1458ee490_1 *a3, uint8_t a4)
{
    struct s_1442787c0_32 *v1, *v36;
    uint128_t v2, v3, v4, v5, v6, v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v25, v26, v27, v28, v29, v30, v31, v32;
    uint64_t v7, v24, v33;
    v256_t v8, v34, v35;
    void *v10, *v37, *v38;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[64];

    if (__builtin_expect(!!((uint8_t)sub_145014060(((struct s_1400095e0_32 *)(((char *)((void *)a2)) + 472)), 5, ((void *)(a1->f0x8_64))) == 0), 1)) {
        return;
    }
    v1 = (struct s_1442787c0_32 *)a1->f0x8_64;
    v2 = *(uint128_t *)(((char *)((void *)a3)) + 64);
    v3 = *(uint128_t *)(((char *)((void *)a3)) + 80);
    v4 = *(uint128_t *)(((char *)((void *)a3)) + 96);
    v5 = *(uint128_t *)(((char *)((void *)a3)) + 112);
    VCALL(v1, 3)(v1, local_c8);
    v6 = *(uint128_t *)&local_c8[48];
    v7 = ((uint64_t)(sub_141144c00(((struct s_1405cb100_0 *)(((char *)((void *)a2)) + 408)))));
    v8 = *(v256_u *)(v7 + 32);
    *(v256_u *)local_c8 = *(v256_u *)(v7 + 16);
    *(v256_u *)&local_c8[16] = v8;
    v9 = *(uint128_t *)(v7 + 64);
    sub_1458ee490(&local_d8, a3);
    v10 = ((char *)((void *)a1)) + 144;
    v11 = *(uint128_t *)v10;
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v11, u128(0xc47a0000c47a0000, 0xc47a0000c47a0000))) & 7) != 0), 0)) {
        v12 = (uint32_t)v11;
        local_e8 = v_shuffle32x4(v6, v6, 2, 2, 6, 6);
        v13 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v14 = v_fmuladd32x4(v_shuffle32x4(v11, v11, 2, 2, 6, 6), v4, v_fmuladd32x4(v_shuffle32x4(v11, v11, 1, 1, 5, 5), v3, v_fmuladd32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), v2, v5)));
        v15 = v_shuffle32x4(v14, v5, 0, 1, 2, 7);
        v16 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v13), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v13, v13), v15));
        v17 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v16));
        v18 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v14, v_fmuladd32x4(v_fneg32x4(v16), u128(0x4200000042000000, 0x4200000042000000), v15), 4, 5, 2, 3), v_add16x8(v5, v_shuffle32x4(v17, v17, 0, 0, 0, 0)), 0, 1, 2, 7), local_e8, 0, 1, 6, 3);
    } else {
        v19 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v20 = v_fmuladd32x4(v_shuffle64x2(v19, v19, 1, 3), 0x4200000042000000, v5);
        v21 = local_d8;
        if (a4 == 0) {
            v22 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v9, v9, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v23 = v_fadd32x4(v_fsub32x4(v20, v21), v_fmuladd32x4(v_shuffle64x2(v22, v22, 1, 3), 0x4200000042000000, v9));
        } else {
            v24 = sub_145220e30();
            v25 = *(uint32_u *)&g_14abbef4c;
            v23 = v_fmuladd32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), *(uint128_u *)(v24 + 128), v21);
        }
        v26 = v_fsub32x4(v23, v20);
        v27 = v_shuffle32x4(v_fmul32x4(v2, v26), 0, 0, 1, 2, 7);
        v16 = v_shuffle32x4(v_fmul32x4(v26, v3), 0, 0, 1, 2, 7);
        v28 = v_shuffle32x4(v_fmul32x4(v26, v4), 0, 0, 1, 2, 7);
        v29 = v_fadd32x4(v_shuffle32x4(v28, v16, 0, 2, 4, 6), v_shuffle32x4(v28, v16, 1, 3, 5, 7));
        v30 = v_fadd32x4(v_shuffle32x4(v27, v16, 0, 2, 4, 6), v_shuffle32x4(v27, v16, 1, 3, 5, 7));
        *(uint128_t *)v10 = v_fadd32x4(v_shuffle32x4(v30, v29, 0, 2, 4, 6), v_shuffle32x4(v30, v29, 1, 3, 5, 7));
        v31 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v32 = v_fround_rtz32x4(v_fmul32x4(v23, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v31), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v31, v31)));
        v33 = v_truncsats32to16x4(v_ftosi_rtz32x4(v32));
        v18 = v_shuffle32x4(v_shuffle32x4(v23, v_fmuladd32x4(v_fneg32x4(v32), u128(0x4200000042000000, 0x4200000042000000), v23), 4, 5, 2, 3), ((uint128_t)v33 << 64) | v33, 0, 1, 2, 4);
    }
    v34 = *(v256_u *)local_c8;
    v35 = *(v256_u *)&local_c8[16];
    v36 = (struct s_1442787c0_32 *)a1->f0x8_64;
    *(v256_u *)(((char *)((void *)v36)) + 48) = v35;
    *(v256_u *)(((char *)((void *)v36)) + 32) = v34;
    *(uint128_t *)(((char *)((void *)v36)) + 80) = v18;
    v36->f0x60_8 = 1;
    v37 = (void *)a1->f0x20_64;
    if (as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v37, 7))(v37, trunc128_256(v34), trunc128_256(v35), v16)) > 0.999999f) {
        v38 = (void *)a1->f0x28_64;
        VCALL(v38, 3)(v38);
        sub_14548f140(a2->f0x1dc_32, ((void *)(a2->f0x1e0_64)), 5, ((void *)(a1->f0x8_64)));
    }
    return;
}

int8_t sub_144278ad0(struct s_144278ad0_0 *a1, struct s_144278b50_1 *a2)
{
    void *v1;
    uint64_t v2;
    int8_t v3;

    v1 = ((char *)((void *)a2)) + 472;
    if (__builtin_expect(!!((uint8_t)sub_145014060(((struct s_1400095e0_32 *)(v1)), 5, ((void *)(a1->f0x0_64))) != 0), 0)) {
        return 0;
    }
    v2 = sub_145014060(((struct s_1400095e0_32 *)(v1)), 5, ((void *)(a1->f0x8_64)));
    v3 = a1->f0xa2_8;
    if ((((uint8_t)v2 ^ 1) & v3) != 1) {
        if (((uint8_t)v2 | v3) != 0) {
            return 0;
        }
    } else if ((uint8_t)sub_145014060(((struct s_1400095e0_32 *)(v1)), 39, ((void *)(a1->f0x10_64))) != 0) {
        return 0;
    }
    sub_144278b50(a1, a2);
    return 1;
}

void sub_144278b50(struct s_144278b50_0 *a1, struct s_144278b50_1 *a2)
{
    void *v1, *v2, *v3, *v4;
    uint64_t local_20;

    v1 = ((char *)((void *)a2)) + 488;
    sub_1420b7360(((struct s_1400095e0_32 *)(v1)), ((void *)(a1->f0x20_64)));
    sub_1420b7360(((struct s_1400095e0_32 *)(v1)), ((void *)(a1->f0x28_64)));
    sub_141484fb0(a2->f0x1dc_32, ((void *)(a2->f0x1e0_64)), &local_20, 5);
    v2 = (void *)local_20;
    if (v2 != NULL) {
        VCALL(v2, 4)(v2, a1->f0x0_64);
    }
    sub_141484fb0(a2->f0x1dc_32, ((void *)(a2->f0x1e0_64)), &local_20, 5);
    v3 = (void *)local_20;
    if (v3 != NULL) {
        VCALL(v3, 4)(v3, a1->f0x8_64);
    }
    sub_141484fb0(a2->f0x1dc_32, ((void *)(a2->f0x1e0_64)), &local_20, 39);
    v4 = (void *)local_20;
    if (v4 == NULL) {
        return;
    }
    VCALL(v4, 4)(v4, a1->f0x10_64); return;
}

uint64_t sub_144278c30(void *a1, uint64_t a2, uint64_t a3)
{
    if (a1 == NULL) {
        return 0;
    }
    return VCALL(a1, 2)(a1, a3, (uint32_t)((a2 & 0xffffffffffffff00) | ((uint8_t)a2 & 1)));
}

struct class_1465bb480 *class_1465bb480::deleting_dtor(uint32_t a2)
{
    struct s_144278c50_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    this->dtor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e38458));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v4 & 0x1ffff;
    v8 = v4 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v5 & 0x1ffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v5 == v9;
        if (v5 != v9) {
            v5 = v10 ? v5 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

void class_1465c0090::vf5()
{
    this->vt->vf11(this);
    if (this->f0x58_64 != 0) {
        if (this->f0x30_32 == 2) {
            this->f0x45_8 = 1;
        }
        sub_1442791c0(this);
        this->f0x44_8 = 1;
    }
    return;
}

void class_1465c0090::vf9()
{
    sub_144278de0(this);
    if (this->f0x58_64 == 0) {
        this->f0x30_32 = 2;
        sub_141484dd0(((struct s_140007f80_0 *)(this))); return;
    }
    return;
}

void class_1465bb480::vf13()
{
    uint32_t v1;
    struct s_144278b50_0 *v2;
    uint64_t v3;

    if (this->f0x58_64 != 0) {
        v1 = this->f0x6c_32;
        if (v1 != 0) {
            v2 = (struct s_144278b50_0 *)this->f0x70_64;
            v3 = (uint64_t)v1 * 176;
            do {
                sub_144278b50(v2, ((struct s_1407fe150_1 *)(this->f0x58_64)));
                v2 = ((struct s_144277bd0_0 *)(((char *)((void *)v2)) + 176));
                v3 = v3 - 176;
            } while (v3 != 0);
        }
    }
    return;
}

void sub_144278de0(struct class_1465c0090 *a1)
{
    uint32_t v1;
    uint64_t v2, v4;
    void *v3, *v5;

    a1->f0x30_32 = 1;
    if (a1->f0x58_64 == 0) {
        return;
    }
    v1 = a1->f0x6c_32;
    if (v1 != 0) {
        v2 = a1->f0x70_64 + (uint64_t)(v1 - 1) * 176;
        v3 = *(ptr_u *)(v2 + 32);
        if (as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v3, 7))(v3)) > 0.999999f) {
            v4 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
        } else {
            v5 = *(ptr_u *)(v2 + 40);
            v4 = (__clobbered_rdx & 0xffffffffffffff00) | (uint8_t)(as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v5, 7))(v5, 1)) > 0.999999f);
        }
        sub_144278e70(a1, v4);
        sub_144278090(((struct s_144278090_0 *)((uint64_t)(a1->f0x6c_32 - 1) * 176 + a1->f0x70_64)), ((struct s_144278090_1 *)(a1->f0x58_64)), 0); return;
    }
    return;
}

void sub_144278e70(struct class_1465c0090 *a1, uint8_t a2)
{
    uint64_t v1, v2;

    if (a1->f0x6c_32 >= 2) {
        v1 = 0;
        v2 = 0;
        do {
            sub_144278090(((struct s_144278090_0 *)(a1->f0x70_64 + v1)), ((struct s_144278090_1 *)(a1->f0x58_64)), a2);
            v2 = v2 + 1;
            v1 = v1 + 176;
        } while (v2 < a1->f0x6c_32 - 1);
    }
    return;
}

void class_1465c0090::sub_144278ec0()
{
    struct s_144278ec0_32 *v1;
    struct s_144278ec0_34 *v2;
    void *v3, *v4, *v5, *v7, *v8, *v25;
    uint64_t v6, v11, v13, v14, v18, v23, v24, v26;
    uint32_t v9, v27;
    struct s_144277bd0_0 *v10, *v12, *v17, *v20, *v22;
    struct s_144277bd0_1 *v15;
    struct s_144277bd0_1 *v16, *v19, *v21;

    if (((uint32_t (*)(FD_ANYARGS))this->vt->vf2)(this)   == 2) {
        return;
    }
    v1 = (struct s_144278ec0_32 *)this->f0x58_64;
    if (VCALL(v1, 4)(v1)   != 0) {
        if (*(uint8_t *)(VCALL(v1, 4)(v1)   + 48) == 3) {
            v2 = (struct s_144278ec0_34 *)VCALL(v1, 4)(v1);
            if (v2 != NULL) {
                if (((uint32_t (*)(FD_ANYARGS))this->vt->vf2)(this)   == 0) {
                    v3 = (void *)(this->f0x70_64 + (uint64_t)(this->f0x6c_32 - 1) * 176);
                    v4 = ((char *)(v3)) + 32;
                    v5 = *(ptr_u *)v4;
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 11))(v5)   != 0) {
                        v6 = sub_144f3ea40(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(v2->f0x9c_32) + 1640))), 61);
                        if (v6 == this->f0x78_64) {
                            if ((uint8_t)sub_144278c30(((void *)(*(uint64_u *)(((char *)(v3)) + 24))), (__clobbered_rdx & 0xffffffffffffff00) | *(uint8_t *)(((char *)(v3)) + 160), v6)   == 0) {
                                v7 = *(ptr_u *)v4;
                                if (!(as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v7, 7))(v7)) > 0.999999f)) {
                                    v8 = *(ptr_u *)(((char *)(v3)) + 40);
                                    if (!(as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v8, 7))(v8)) > 0.999999f)) goto L_144278fa5;
                                }
                                sub_144278e70(this, (__clobbered_rdx & 0xffffffffffffff00) | 1);
                                goto L_144278fa5;
                            }
                        }
                        sub_1442781f0(((struct s_144278090_0 *)(v3)));
                        this->vt->vf5(this);
                    }
                }
            L_144278fa5:
                sub_144279130(this, ((struct s_1407fe150_1 *)(v1)), v2);
            }
        }
    }
    v9 = this->f0x6c_32;
    v10 = (struct s_144277bd0_0 *)this->f0x70_64;
    v11 = (uint64_t)v9 * 176;
    if (v9 == 0) {
        v12 = v10;
    } else {
        v12 = v10;
        v13 = v11 - 176;
        for (;;) {
            if ((uint8_t)sub_144278ad0(v12, ((struct s_1407fe150_1 *)(this->f0x58_64))) != 0) break;
            if (v13 == 0) {
                v14 = this->f0x6c_32;
                goto L_b30;
            }
            v12 = ((struct s_144277bd0_0 *)(((char *)((void *)v12)) + 176));
            v13 = v13 - 176;
        }
        v15 = ((struct s_144277bd0_0 *)(((char *)((void *)v12)) + 176));
        while (v13 != 0) {
            if ((uint8_t)sub_144278ad0(v15, ((struct s_1407fe150_1 *)(this->f0x58_64))) == 0) {
                sub_144277bd0(v12, v15);
                v12 = ((struct s_144277bd0_0 *)(((char *)((void *)v12)) + 176));
            }
            v15 = ((struct s_144277bd0_0 *)(((char *)((void *)v15)) + 176));
            v13 = v13 - 176;
        }
    }
    v14 = this->f0x6c_32;
    v16 = ((struct s_144277bd0_0 *)(((char *)((void *)v10)) + v11));
    if ((void *)v12 != v16) {
        v17 = (struct s_144277bd0_0 *)this->f0x70_64;
        v18 = v14 * 176 + (uint64_t)v17;
        if (v18 != (uint64_t)v16) {
            v19 = v16;
            v20 = v12;
            do {
                v21 = ((struct s_144277bd0_0 *)(((char *)((void *)v19)) + 176));
                v22 = ((struct s_144277bd0_0 *)(((char *)((void *)v20)) + 176));
                sub_144277bd0(v20, v19);
                v19 = v21;
                v20 = v22;
            } while ((uint64_t)v19 != v18);
            v14 = this->f0x6c_32;
            v17 = (struct s_144277bd0_0 *)this->f0x70_64;
        }
        v23 = ((int64_t)((uint64_t)v16 - (uint64_t)v12) >> 4) * 3353953467947191203;
        v24 = v23 & 0xffffffff;
        if (v24 != 0) {
            v25 = ((char *)((void *)v17)) + v14 * 176;
            v26 = v24 * 0xffffffffffffff50;
            do {
                sub_144277cf0(((struct s_144277b50_0 *)(((char *)(v25)) + v26)));
                v26 = v26 + 176;
            } while (v26 != 0);
            v14 = this->f0x6c_32;
        }
        v27 = (uint32_t)v14 - (uint32_t)v23;
        this->f0x6c_32 = v27;
        v14 = v27;
    }
L_b30:
    if (this->f0x30_32 == 1 && (uint32_t)v14 == 0) {
        this->f0x30_32 = 2;
    }
    return;
}

void sub_144279130(struct class_1465c0090 *a1, struct s_1442787c0_1 *a2, struct s_1458ee490_1 *a3)
{
    uint64_t v1, v4;
    uint32_t v2;
    struct s_144278400_0 *v3;
    struct class_1466480a0 *v5;

    v1 = sub_1407fbdd0(a1->f0x20_32, ((void *)(a1->f0x28_64)), *(uint32_u *)(a1->f0x48_64 + 48));
    v2 = a1->f0x6c_32;
    if (v2 != 0) {
        v3 = (struct s_144278400_0 *)a1->f0x70_64;
        v4 = (uint64_t)v2 * 176;
        do {
            v5 = (struct class_1466480a0 *)a1->f0x48_64;
            sub_144278400(v3, a2, a3, v5->f0x44_8, v5->f0x46_8, v5->f0x40_32, (uint8_t)v1);
            v3 = ((struct s_144277bd0_0 *)(((char *)((void *)v3)) + 176));
            v4 = v4 - 176;
        } while (v4 != 0);
    }
    return;
}

void sub_1442791c0(struct class_1465c0090 *a1)
{
    struct s_1452dfd90_0 *v1;
    struct class_1466480a0 *v2, *v10, *v16, *v17, *v22, *v23;
    void *v3, *v8, *v12;
    struct s_1442791c0_32 *v4;
    struct s_1442791c0_34 *v5;
    uint32_t v6, v11, v18;
    int8_t v7, v13, v19, v21;
    uint64_t v9, v14, v20;
    struct s_1442791c0_36 *v15;
    uint64_t local_108;
    uint64_t local_100;
    uint8_t local_f8[184];

    if (a1->f0x78_64 != 0) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v1 = (struct s_1452dfd90_0 *)a1->f0x78_64;
        if (v1 != NULL) {
            sub_1452dfd90(v1, ((char *)((void *)a1)) + 120);
        }
        a1->f0x78_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
    }
    v2 = (struct class_1466480a0 *)a1->f0x48_64;
    if (v2->f0xc_32 != 1) {
        return;
    }
    v3 = (void *)v2->f0x10_64;
    if (v3 == NULL) {
        v3 = (void *)a1->f0x60_64;
    }
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_1442791c0_32 *)a1->f0x58_64;
    if (v4 == NULL) {
        return;
    }
    if (VCALL(v4, 4)(v4)   == 0) {
        return;
    }
    if (*(uint8_t *)(VCALL(v4, 4)(v4)   + 48) != 3) {
        return;
    }
    v5 = (struct s_1442791c0_34 *)VCALL(v4, 4)(v4);
    if (v5 == NULL) {
        return;
    }
    v6 = a1->f0x6c_32;
    local_100 = (uint64_t)&a1->f0x78_64;
    if (v6 == 0) {
        v7 = 1;
    } else {
        v8 = *(ptr_u *)(a1->f0x70_64 + (uint64_t)(v6 - 1) * 176 + 32);
        v9 = VCALL(v8, 11)(v8);
        v7 = (uint8_t)v9 ^ 1;
    }
    v10 = (struct class_1466480a0 *)a1->f0x48_64;
    v12 = (void *)a1->f0x28_64;
    v11 = a1->f0x20_32;
    local_108 = (uint64_t)a1 + 104;
    v13 = ((uint8_t)sub_1407fbdd0(v11, v12, v10->f0x20_32) ^ 1) & v7;
    v14 = sub_1407fbdd0(v11, v12, v10->f0x30_32);
    v15 = (struct s_1442791c0_36 *)sub_144f3ea40(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(v5->f0x9c_32) + 1640))), 61);
    if (v15 == NULL) {
        if (sub_1404f18e0(v5) != 0) {
            sub_144277a10(((struct s_144277a10_0 *)(local_f8)), v3, v10->f0x38_32, v10->f0x47_8);
            sub_144279510(((struct s_144279510_0 *)(local_108)), ((struct s_144277b50_0 *)(local_f8)));
            sub_144277cf0(((struct s_144277b50_0 *)(local_f8)));
            v16 = (struct class_1466480a0 *)a1->f0x48_64;
            sub_144277d90(((struct s_144277d90_0 *)((uint64_t)(a1->f0x6c_32 - 1) * 176 + a1->f0x70_64)), ((struct s_1407fe150_1 *)(a1->f0x58_64)), v16->f0x34_32, v16->f0x8_32, ((uint64_t)(v5)), v16->f0x44_8, v16->f0x46_8, v13);
            v17 = (struct class_1466480a0 *)a1->f0x48_64;
            sub_144278400(((struct s_144277bd0_0 *)((uint64_t)(a1->f0x6c_32 - 1) * 176 + a1->f0x70_64)), ((struct s_1407fe150_1 *)(a1->f0x58_64)), v5, v17->f0x44_8, v17->f0x46_8, v17->f0x40_32, (uint8_t)v14);
            a1->f0x30_32 = 0;
        }
    } else {
        v18 = *(uint32_u *)(v15->f0x498_64 + 64);
        if (v18 > 5 || !(((uint32_t)42 >> (v18 & 0x1f)) & 1)) {
            v19 = v10->f0x45_8;
            v20 = 56;
        } else {
            v21 = v10->f0x45_8;
            v19 = v21;
            v20 = ((uint64_t)((uint32_t)v21 ^ 1) << 2) + 56;
        }
        sub_144277870(((struct s_144277870_0 *)(local_f8)), ((struct s_143a56ba0_0 *)(v15)), v3, v15->f0x824_f32 + *(float_u *)(((char *)((void *)v10)) + v20), v19 & 1, v10->f0x47_8);
        sub_144279510(((struct s_144279510_0 *)(local_108)), ((struct s_144277b50_0 *)(local_f8)));
        sub_144277cf0(((struct s_144277b50_0 *)(local_f8)));
        v22 = (struct class_1466480a0 *)a1->f0x48_64;
        sub_144277d90(((struct s_144277d90_0 *)((uint64_t)(a1->f0x6c_32 - 1) * 176 + a1->f0x70_64)), ((struct s_1407fe150_1 *)(a1->f0x58_64)), v22->f0x34_32, v22->f0x8_32, ((uint64_t)(v5)), v22->f0x44_8, v22->f0x46_8, v13);
        v23 = (struct class_1466480a0 *)a1->f0x48_64;
        sub_144278400(((struct s_144277bd0_0 *)((uint64_t)(a1->f0x6c_32 - 1) * 176 + a1->f0x70_64)), ((struct s_1407fe150_1 *)(a1->f0x58_64)), v5, v23->f0x44_8, v23->f0x46_8, v23->f0x40_32, (uint8_t)v14);
        sub_140792ee0(((void *)(local_100)), v15);
        a1->f0x30_32 = 0;
    }
    if (v13 != 0) {
        sub_144278e70(a1, (__clobbered_rdx & 0xffffffffffffff00) | 1);
    }
    return;
}

void sub_144279510(struct s_144279510_0 *a1, struct s_144277b50_1 *a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v7, v10, v11;
    struct s_144277b50_0 *v3, *v6, *v8, *v9;
    uint64_t local_50;

    v1 = a1->f0x4_32;
    if (v1 != a1->f0x0_32) {
        v2 = v1;
        v3 = (struct s_144277b50_0 *)a1->f0x8_64;
    } else {
        v4 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = (struct s_144277b50_0 *)sub_144d9c140(16, (uint64_t)v4 * 176);
        v5 = a1->f0x4_32;
        if (v5 != 0) {
            v6 = (struct s_144277b50_0 *)a1->f0x8_64;
            v7 = (uint64_t)v5 * 176;
            local_50 = v5;
            v8 = v3;
            v9 = v6;
            v10 = v7;
            do {
                if (v8 != NULL) {
                    sub_144277b50(v8, v9);
                }
                v8 = ((struct s_144277b50_0 *)(((char *)((void *)v8)) + 176));
                v9 = ((struct s_144277b50_0 *)(((char *)((void *)v9)) + 176));
                v10 = v10 - 176;
            } while (v10 != 0);
            do {
                sub_144277cf0(v6);
                v6 = ((struct s_144277b50_0 *)(((char *)((void *)v6)) + 176));
                v7 = v7 - 176;
            } while (v7 != 0);
        }
        v11 = a1->f0x8_64;
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
        a1->f0x8_64 = (uint64_t)v3;
        a1->f0x0_32 = v4;
        v2 = a1->f0x4_32;
    }
    a1->f0x4_32 = v2 + 1;
    if (v3 == NULL) {
        return;
    }
    sub_144277b50(((struct s_144277b50_0 *)(((char *)((void *)v3)) + (uint64_t)(uint32_t)v2 * 176)), a2); return;
}

void class_1465bb480::dtor()
{
    struct s_1450cb0e0_0 *v1;
    struct s_144277cf0_0 *v2;
    uint32_t v3;
    uint64_t v4;

    this->vt = ((struct class_1465bb480_vtbl *)((void *)&g_1465bb480));
    this->vf13();
    v1 = (struct s_1450cb0e0_0 *)this->f0x78_64;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, ((char *)((void *)this)) + 120);
    }
    this->f0x78_64 = 0;
    v2 = (struct s_144277cf0_0 *)this->f0x70_64;
    v3 = this->f0x6c_32;
    if (v3 != 0) {
        v4 = (uint64_t)v3 * 176;
        do {
            sub_144277cf0(v2);
            v2 = ((struct s_144277b50_0 *)(((char *)((void *)v2)) + 176));
            v4 = v4 - 176;
        } while (v4 != 0);
        v2 = (struct s_144277cf0_0 *)this->f0x70_64;
    }
    this->f0x6c_32 = 0;
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    this->f0x68_32 = 0;
    this->f0x70_64 = 0;
    ((struct class_1465c0090 *)((struct class_1465c0090 *)this))->deleting_dtor(); return;
}

void class_1465c0090::deleting_dtor()
{
    uint32_t v1, v3, v4, v5, v12;
    void *v2, *v9, *v11;
    uint64_t v6, v7, v8, v10, v15, v16;
    bool v13;
    struct s_1452e2b10_0 *v14;

    this->vt = ((struct class_1465c0090_vtbl *)((void *)&g_1465c0090));
    sub_141484dd0(((struct s_140007f80_0 *)(this)));
    v1 = this->f0x20_32;
    v3 = v1 << 4;
    v2 = (void *)this->f0x28_64;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 400;
    v7 = (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf) * 24;
    if (v7 != v6) {
        v8 = v6 + 16;
        v9 = ((char *)(v2)) + 8;
        v10 = v7 + 16;
        do {
            v11 = ((char *)(v9)) + v10;
            sub_140e4dd30(sub_1454a7930(), ((struct s_14030c430_0 *)(v11)), 5);
            if (v4 == v3) {
                v12 = v3;
                goto continue_b16;
            }
            v12 = v4 + 1;
            for (;;) {
                v13 = v12 == v3;
                if (v12 >= v3) {
                    if (v13) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v12 >> 4) * 400 + (v12 & 0xf)))) goto continue_b16;
                v12 = v12 + 1;
            }
            v12 = v3;
        continue_b16:
            v10 = (uint64_t)(v12 >> 4) * 400 + (v12 & 0xf) * 24 + 16;
            v4 = v12;
        } while (v10 != v8);
    }
    v14 = (struct s_1452e2b10_0 *)this->f0x58_64;
    if (v14 != NULL) {
        sub_1452e2b10(v14, this->f0x50_16);
    }
    this->f0x58_64 = 0;
    sub_140005570(((struct s_140005570_0 *)(((char *)((void *)this)) + 32)));
    v15 = this->f0x28_64;
    if (v15 != 0) {
        sub_144d9c130(v15);
    }
    this->f0x28_64 = 0;
    this->f0x14_32 = 0;
    v16 = this->f0x18_64;
    if (v16 != 0) {
        sub_144d9c130(v16);
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->dtor(); return;
}

struct class_1465c0090 *class_1465c0090::deleting_dtor_2(uint32_t a2)
{
    struct s_144279850_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    this->deleting_dtor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e38458));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v4 & 0x1ffff;
    v8 = v4 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v5 & 0x1ffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v5 == v9;
        if (v5 != v9) {
            v5 = v10 ? v5 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}
