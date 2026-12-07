#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1416af0b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/scene/scene_140198510.h"
#include "americas/src/sub_story/game/system/system_1401f1940.h"
#include "americas/src/sub_story/game/streaming/streaming_141490ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b2cb70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e0d5e0.h"
#include "americas/src/sub_story/game/camera/camera_1438284d0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"

uint64_t class_1465468e0::sub_1416af0b0(struct s_1400016d0_33 *a2, struct s_140080e00_33 *a3)
{
    struct s_1416af0b0_32 *v1;
    struct s_1416af0b0_33 *v2;
    int32_t v3, v4, v7;
    uint32_t v5, v22, v23, v27;
    void *v6, *v25, *v26;
    uint64_t v8, v20, v21, v24, v28;
    uint128_t v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19;
    uint16_t v29;
    uint16_t local_d6;
    uint8_t local_d4[12];
    uint8_t local_c8[64];

    v1 = (struct s_1416af0b0_32 *)sub_1450569d0(this->f0x38_32, a2);
    v2 = (struct s_1416af0b0_33 *)VCALL(a2, 21)(a2);
    v3 = this->f0x38_32;
    v4 = v2->f0x1d0_32;
    v5 = v3 - v4;
    if (__builtin_expect(!!(v3 >= v4), 0)) {
        v6 = ((char *)((void *)v2)) + 416;
        v7 = v5;
    } else {
        v6 = (void *)(v2->f0x18_64 + 48);
        v7 = v3;
    }
    if (a3->f0x28_16 == 0) {
        return (uint64_t)v6;
    }
    v8 = *(uint64_u *)v6 + ((int64_t)v7 << 6);
    v9 = *(uint128_t *)(v8 + 16);
    v10 = *(uint128_t *)v8;
    v11 = *(uint128_t *)(v8 + 32);
    v12 = v_shuffle32x4(v10, v11, 0, 4, 1, 5);
    v13 = v_shuffle32x4(v9, 0, 0, 4, 1, 5);
    v14 = *(uint32_u *)(v8 + 56);
    v15 = v_shuffle32x4(v12, v13, 0, 4, 1, 5);
    v16 = v_shuffle32x4(v12, v13, 2, 6, 3, 7);
    v17 = *(uint32_u *)(v8 + 48);
    v18 = v_shuffle32x4(v_shuffle32x4(v10, v11, 2, 6, 3, 7), v_shuffle32x4(v9, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v19 = *(uint32_u *)(v8 + 52);
    *(ptr_u *)&local_d4[4] = ((char *)((void *)this)) + 184;
    v20 = 0;
    v21 = 0;
    do {
        *(uint32_u *)local_d4 = 0xffffffff;
        v22 = *(uint32_u *)(a3->f0x20_64 + v20);
        if (v22 == 0) goto continue_b6;
        if ((uint8_t)sub_1400746e0(((struct class_146699e40 *)(sub_144e25940(((struct s_140007c20_0 *)(v1->f0x170_64)), v1->f0x1a0_64))), v22, local_d4) == 0) goto continue_b6;
        local_d6 = (uint16_t)sub_144e25cf0(v1, *(uint32_u *)local_d4);
        v23 = this->f0xbc_32;
        if (__builtin_expect(!!(v23 == this->f0xb8_32), 0)) {
            sub_1438284d0(((struct s_140003fc0_0 *)(*(uint64_u *)&local_d4[4])), (v23 > 1 ? v23 >> 1 : 1) + v23);
            v24 = this->f0xbc_32;
        } else {
            v24 = v23;
        }
        v25 = (void *)this->f0xc0_64;
        this->f0xbc_32 = v24 + 1;
        v26 = ((char *)(v25)) + (uint64_t)(uint32_t)v24 * 120;
        if (v25 != NULL) {
            ((struct class_146546908 *)((struct class_146546908 *)v26))->ctor();
        }
        v27 = this->f0x48c_32;
        v28 = a3->f0x20_64;
        v29 = local_d6;
        *(uint128_t *)local_c8 = v15;
        *(uint128_t *)&local_c8[16] = v16;
        *(uint128_t *)&local_c8[32] = v18;
        *(uint128_t *)&local_c8[48] = v_fmuladd32x4(v_fneg32x4(v18), v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v16, v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_fmul32x4(v15, v_shuffle32x4(v17, v17, 0, 0, 0, 0)))));
        ((struct class_146546908 *)(v26))->sub_1416af360(a2, local_c8, v29, v28 + v20, v27);
    continue_b6:
        v6 = (void *)(uint64_t)a3->f0x28_16;
        v21 = v21 + 1;
        v20 = v20 + 40;
    } while (v21 < (uint64_t)v6);
    return (uint64_t)v6;
}

struct class_146546908 *class_146546908::ctor()
{
    this->vt = ((struct class_146546908_vtbl *)((void *)&g_146546908));
    this->f0x8_32 = 0xffffffff;
    this->f0xc_16 = 0xffff;
    this->f0x18_64 = (uint64_t)this + 32;
    this->f0x10_64 = 4;
    this->f0x38_64 = (uint64_t)this + 64;
    this->f0x30_64 = 4;
    this->f0x50_64 = (uint64_t)this + 88;
    this->f0x48_64 = 4;
    *(uint128_u *)(((char *)((void *)this)) + 96) = 0;
    this->f0x70_64 = 0;
    return this;
}

void class_146546908::sub_1416af360(struct s_1400016d0_33 *a2, void *a3, uint64_t a4, uint64_t a5, uint32_t a6)
{
    struct s_1416af360_32 *v1;
    struct s_1400746e0_0 *v2;
    struct s_1416af360_33 *v3;
    uint16_t v4;
    int16_t v5;
    uint8_t v6, v9;
    uint128_t v7;
    uint64_t v8, v10, v13, v15, v18, v23, v26;
    uint32_t v11, v12, v14, v17, v22, v24, v25, v29;
    void *v16, *v19, *v21, *v27, *v32;
    struct s_1416af360_34 *v20;
    v256_t v28;
    bool v30;
    struct s_1416af360_35 *v31;
    uint16_t local_de;
    uint32_t local_dc;
    uint32_t local_d8;
    uint8_t local_d4[44];
    uint8_t local_a8[64];

    v1 = (struct s_1416af360_32 *)a5;
    *(uint32_u *)local_d4 = 0xffffffff;
    if (v1->f0x0_32 != 0) {
        v2 = (struct s_1400746e0_0 *)VCALL(a2, 21)(a2);
        if ((uint8_t)sub_1400746e0(v2, v1->f0x0_32, local_d4) != 0) {
            this->f0x8_32 = *(uint32_u *)local_d4;
        }
    }
    if (__builtin_expect(!!((uint16_t)a4 != 0xffff), 1)) {
        this->f0xc_16 = a4;
    }
    v3 = (struct s_1416af360_33 *)sub_1450569d0(this->f0x8_32, a2);
    v4 = v1->f0x10_16;
    *(uint64_u *)&local_d4[4] = v3->f0x1a8_64;
    if (__builtin_expect(!!(v4 == 0), 0)) {
        v5 = a4;
        v6 = 1;
        v7 = 0;
    } else {
        local_de = a4;
        *(ptr_u *)&local_d4[28] = ((char *)((void *)this)) + 72;
        *(ptr_u *)&local_d4[20] = ((char *)((void *)this)) + 16;
        *(ptr_u *)&local_d4[12] = ((char *)((void *)this)) + 48;
        v8 = 0;
        v9 = 0;
        v7 = 0;
        do {
            local_d8 = 0xffffffff;
            v10 = v8 << 2;
            v11 = *(uint32_u *)(v1->f0x8_64 + v10);
            if (v11 == 0) break;
            if ((uint8_t)sub_1400746e0(((struct class_146699e40 *)(sub_144e25940(((struct s_140007c20_0 *)(v3->f0x170_64)), v3->f0x1a0_64))), v11, &local_d8) == 0) break;
            v12 = local_d8;
            *(ptr_u *)&local_d4[36] = a3;
            v13 = sub_144e25cf0(v3, v12);
            if (__builtin_expect(!!(v12 != -1), 1)) {
                v14 = this->f0x14_32;
                if (v14 == this->f0x10_32) {
                    sub_142e0d5e0(((struct s_140003fc0_0 *)(*(uint64_u *)&local_d4[20])), (v14 > 1 ? v14 >> 1 : 1) + v14);
                    v15 = this->f0x14_32;
                } else {
                    v15 = v14;
                }
                v16 = (void *)this->f0x18_64;
                this->f0x14_32 = v15 + 1;
                *(uint32_u *)(((char *)(v16)) + ((uint64_t)(uint32_t)v15 << 2)) = v12;
                v17 = this->f0x34_32;
                if (v17 == this->f0x30_32) {
                    sub_141b2d4e0(((struct s_140003fc0_0 *)(*(uint64_u *)&local_d4[12])), (v17 > 1 ? v17 >> 1 : 1) + v17);
                    v18 = this->f0x34_32;
                } else {
                    v18 = v17;
                }
                v19 = (void *)this->f0x38_64;
                v20 = ((struct s_140096f50_126 *)(*(ptr_u *)&local_d4[4]));
                this->f0x34_32 = v18 + 1;
                *(uint16_u *)(((char *)(v19)) + ((uint64_t)(uint32_t)v18 << 1)) = v13;
                v21 = *(ptr_u *)(v20->f0x28_64 + ((uint32_t)((uint64_t)*(uint16_u *)(v20->f0x20_64 + (int64_t)(int16_t)v13 * 112 + 26) * 5) << 4) + 48);
                v9 = 1;
                v7 = v_fadd32x4(v_fsub32x4(v7, *(uint128_u *)(((char *)(v21)) + 48)), *(uint128_u *)(((char *)(v21)) + 32));
            }
            local_dc = 0xffffffff;
            a3 = *(ptr_u *)&local_d4[36];
            v22 = *(uint32_u *)(v1->f0x18_64 + v10);
            if (v22 == 0) goto continue_b18;
            if ((uint8_t)sub_1400746e0(((struct class_146699e40 *)(sub_144e25940(((struct s_140007c20_0 *)(v3->f0x170_64)), v3->f0x1a0_64))), v22, &local_dc) == 0) goto continue_b18;
            v23 = sub_144e25cf0(v3, local_dc);
            if ((uint16_t)v23 == 0xffff) goto continue_b18;
            v24 = this->f0x4c_32;
            if (__builtin_expect(!!(v24 == this->f0x48_32), 0)) {
                v25 = v24 >> 1;
                ((void (*)(FD_ANYARGS))sub_141b2d4e0)(*(uint64_u *)&local_d4[28], (v24 > 1 ? v25 : 1) + v24, (uint8_t)v25);
                v26 = this->f0x4c_32;
                v23 = (uint32_t)v23;
            } else {
                v26 = v24;
            }
            v27 = (void *)this->f0x50_64;
            this->f0x4c_32 = v26 + 1;
            *(uint16_u *)(((char *)(v27)) + ((uint64_t)(uint32_t)v26 << 1)) = v23;
        continue_b18:
            v8 = v8 + 1;
        } while (v8 < v1->f0x10_16);
        v5 = local_de;
        v6 = v9 ^ 1;
    }
    v28 = *(v256_u *)a3;
    v29 = a6;
    v30 = v5 == -1;
    *(v256_u *)&local_a8[32] = *(v256_u *)(((char *)(a3)) + 32);
    *(v256_u *)local_a8 = v28;
    this->sub_1416af6d0(a2, local_a8);
    if (__builtin_expect(!!(((~v6 | v30) & 1) == 0), 1)) {
        v31 = ((struct s_140096f50_126 *)(*(ptr_u *)&local_d4[4]));
        v32 = *(ptr_u *)(v31->f0x28_64 + ((uint32_t)((uint64_t)*(uint16_u *)(v31->f0x20_64 + (int64_t)v5 * 112 + 26) * 5) << 4) + 48);
        v7 = v_fadd32x4(v_fsub32x4(v7, *(uint128_u *)(((char *)(v32)) + 48)), *(uint128_u *)(((char *)(v32)) + 32));
    }
    this->f0x64_f32 = f32_max_x86(f32_max_x86(as_f32((uint32_t)v7), as_f32((uint32_t)v_shuffle32x4(v7, v7, 1, 1, 3, 3))), as_f32((uint32_t)v_shuffle32x4(v7, v7, 2, 2, 6, 6)));
    this->f0x68_32 = v29;
    return;
}

void class_146546908::sub_1416af6d0(void *a2, void *a3)
{
    struct s_1416af6d0_32 *v1;
    int32_t v2, v3, v6;
    uint32_t v4;
    void *v5;
    uint64_t v7;
    uint128_t v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31;

    v1 = (struct s_1416af6d0_32 *)VCALL(a2, 21)(a2);
    v2 = this->f0x8_32;
    v3 = v1->f0x1d0_32;
    v4 = v2 - v3;
    if (__builtin_expect(!!(v2 >= v3), 0)) {
        v5 = ((char *)((void *)v1)) + 416;
        v6 = v4;
    } else {
        v5 = (void *)(v1->f0x18_64 + 48);
        v6 = v2;
    }
    v7 = *(uint64_u *)v5 + ((int64_t)v6 << 6);
    v8 = *(uint128_t *)(v7 + 16);
    v9 = *(uint128_t *)v7;
    v10 = *(uint128_t *)(v7 + 32);
    v11 = v_shuffle32x4(v9, v10, 0, 4, 1, 5);
    v12 = v_shuffle32x4(v8, 0, 0, 4, 1, 5);
    v13 = *(uint32_u *)(v7 + 48);
    v14 = *(uint32_u *)(v7 + 52);
    v15 = *(uint32_u *)(v7 + 56);
    v16 = v_shuffle32x4(v_fsub32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v9, v10, 2, 6, 3, 7), v_shuffle32x4(v8, 0, 2, 6, 3, 7), 0, 4, 1, 5)), v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v11, v12, 2, 6, 3, 7), v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v11, v12, 0, 4, 1, 5), v_shuffle32x4(v13, v13, 0, 0, 0, 0))))), *(uint128_u *)(((char *)(a3)) + 48)), 0, 0, 1, 6, 3);
    v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = rsqrtps(v19);
    v21 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v19), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v20, v20), v19), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20), v16), 0x3f800000);
    v22 = v_shuffle32x4(0, *(uint128_u *)(((char *)(a3)) + 16), 4, 5, 2, 7);
    v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v26 = rsqrtps(v25);
    v27 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v25), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26), v22), 0x3f800000);
    v28 = v_shuffle32x4(v_fmul32x4(v27, v21), 0, 0, 1, 2, 7);
    v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    v30 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v21, v21, 2, 0, 5, 7)), v_shuffle32x4(v27, v27, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v27, v27, 2, 0, 5, 7), v_shuffle32x4(v21, v21, 1, 2, 4, 7))), *(uint128_u *)(((char *)(a3)) + 32)), 0, 0, 1, 2, 7);
    v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
    this->f0x60_32 = (uint32_t)as_u128(atan2f(v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7))));
    return;
}
