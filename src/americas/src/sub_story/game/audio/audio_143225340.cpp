#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143225340.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/task/ai_140060340.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/scene/scene_140315ab0.h"
#include "americas/src/sub_story/game/streaming/streaming_14031ef90.h"
#include "americas/src/sub_story/game/stats/stats_14044f2b0.h"
#include "americas/src/sub_story/game/stats/stats_1404f4bb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405cb100.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa7ee0.h"
#include "americas/src/sub_story/game/system/system_140abe250.h"
#include "americas/src/sub_story/game/task/ai_1411dda50.h"
#include "americas/src/sub_story/game/renderer/renderer_1415adc20.h"
#include "americas/src/sub_story/game/peds/peds_141b3a9e0.h"
#include "americas/src/sub_story/game/audio/audio_14322b9e0.h"
#include "americas/src/sub_story/game/camera/camera_144161180.h"
#include "americas/src/sub_story/game/scene/scene_144a21e40.h"
#include "americas/src/sub_story/game/scene/scene_144a28880.h"
#include "americas/src/sub_story/game/scene/scene_144a28910.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fca250.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"
#include "americas/src/sub_story/game/camera/camera_1457f3320.h"
#include "americas/src/sub_story/game/audio/audio_145d408e0.h"

struct class_1463d9880 *class_1463d9880::ctor(struct s_14322b9e0_1 *a2)
{
    ((struct class_1463d9d00 *)((struct class_1463d9d00 *)this))->ctor(a2);
    this->vt = ((struct class_1463d9880_vtbl *)((void *)&g_1463d9880));
    this->f0x360_64 = (uint64_t)a2;
    this->f0x368_32 = 3;
    *(v256_u *)(((char *)((void *)this)) + 876) = v256(0, 0, 0, 0);
    this->f0x38c_32 = 0;
    this->f0x390_8 = this->f0x390_8 & 0xf0;
    this->f0x398_64 = 0;
    this->f0x3a0_32 = 0;
    return this;
}

int8_t class_1463d9880__vf1(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    v1 = 1;
    if (a2 != 0x38e933fa && a2 != 0x7d4f8809) {
        v1 = (a2 == 0x3c6946aa) | (a2 == 0xfe12ce88);
    }
    return v1;
}

void *sub_1432253e0(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x7d4f8809;
    return a2;
}

void *sub_1432253f0(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x38e933fa;
    return a2;
}

void class_1463d9d00::vf9(struct s_14031ef90_34 *a2, uint8_t a3)
{
    uint32_t v1;
    uint64_t v2, v3;
    struct s_145302dc0_1 *v4;
    uint8_t v5;
    uint128_t local_28;

    if (a2 == NULL) {
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 1))(a2, 0x38e933fa)   == 0) {
        return;
    }
    ((struct class_1465addd0 *)((struct class_1465addd0 *)this))->vf9(a2, a3);
    v1 = a2->f0x338_32;
    if (v1 == 2) {
        sub_1432275e0(this, ((struct s_1400016d0_33 *)(a2->f0x328_64)));
    } else if (v1 == 1) {
        v2 = VCALL(a2, 5)(a2);
        this->vt->vf11(this, v2);
    } else if (v1 != 0) {
        sub_143227180(this);
    } else {
        local_28 = *(uint128_t *)(((char *)((void *)a2)) + 720);
        sub_143227510(this, &local_28);
    }
    v3 = VCALL(a2, 4)(a2);
    this->vt->vf10(this, v3);
    v4 = (struct s_145302dc0_1 *)a2->f0x320_64;
    if (v4 == NULL) {
        sub_143227680(this);
    } else {
        sub_143227650(this, v4);
    }
    *(uint128_t *)(((char *)((void *)this)) + 752) = *(uint128_t *)(((char *)((void *)a2)) + 752);
    *(uint128_t *)(((char *)((void *)this)) + 784) = *(uint128_t *)(((char *)((void *)a2)) + 784);
    v5 = (this->f0x358_8 & 0xfe) | (a2->f0x358_8 & 1);
    this->f0x358_8 = v5;
    this->f0x358_8 = (v5 & 0xfd) | (a2->f0x358_8 & 2);
    if (this->f0x18_32 != 0) {
        this->f0xc4_8 = this->f0xc4_8 | 0xc;
    }
    this->f0x34c_64 = a2->f0x34c_64;
    return;
}

void class_1463d9d00::vf10(struct s_1400016d0_33 *a2)
{
    uint32_t v1;

    if (this->f0x258_64 != (uint64_t)a2) {
        v1 = this->f0xc4_32;
        this->f0xc4_16 = v1 | 4;
        if (this->f0x338_32 != 3) {
            this->f0xc4_16 = v1 | 0xc;
        }
    }
    sub_1450bc1b0(((struct s_140030be0_0 *)(((char *)((void *)this)) + 592)), a2); return;
}

void class_1463d9d00::vf11(struct s_1400016d0_33 *a2)
{
    struct s_1452dfd90_0 *v1;

    if (a2 == NULL) {
        return;
    }
    if (this->f0x338_32 != 1 || this->f0x268_64 != (uint64_t)a2) {
        this->f0xc4_8 = this->f0xc4_8 | 8;
    }
    sub_1450bc1b0(((struct s_140030be0_0 *)(((char *)((void *)this)) + 608)), a2);
    *(uint128_t *)(((char *)((void *)this)) + 720) = 0;
    if (__builtin_expect(!!(this->f0x328_64 != 0), 0)) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v1 = (struct s_1452dfd90_0 *)this->f0x328_64;
        if (v1 != NULL) {
            sub_1452dfd90(v1, ((char *)((void *)this)) + 808);
        }
        this->f0x328_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
    }
    this->f0x338_32 = 1;
    return;
}

int8_t class_1463d9880::vf23()
{
    uint64_t v1, v51;
    uint16_t v2;
    uint32_t v3, v4, v42, v43;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v44, v45, v46,
        v47, v48, v49, v50, v52, v53, v54, v55, v56, v57;
    void *v40, *v41;
    uint32_t local_ac;
    uint8_t local_a8[16];

    v1 = sub_1432265e0(*(uint8_t *)(this->f0x360_64 + 44));
    v2 = this->f0x3a0_16;
    if (this->f0x374_32 == 0) {
        this->f0x374_32 = v1;
    }
    if (v2 < 2) {
        return v2 > 1;
    }
    this->vt->vf36__purecall(this);
    this->sub_143226be0();
    v3 = this->f0x37c_32;
    v4 = this->f0x36c_32;
    this->sub_143226c80((uint32_t)v1, &local_ac, ((char *)((void *)this)) + 876, ((uint64_t)(((char *)((void *)this)) + 892)));
    sub_143226d30(this, v4, v3);
    if (this->f0x338_32 != 3) {
        ((struct class_1463d9d00 *)((struct class_1463d9d00 *)this))->vf23();
    } else {
        this->vt->vf40(this, local_a8, this->f0x36c_32, this->f0x37c_32);
        v5 = *(uint128_t *)local_a8;
        v6 = *(uint32_u *)&local_a8[12];
        v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
        v8 = v_fadd32x4(v5, v5);
        v9 = v_shuffle32x4(v5, v5, 1, 2, 4, 7);
        v10 = v_shuffle32x4(v5, v5, 2, 0, 5, 7);
        v11 = v_shuffle32x4(v8, v8, 1, 2, 4, 7);
        v12 = v_shuffle32x4(v8, v8, 2, 0, 5, 7);
        v13 = v_fmuladd32x4(v10, v8, v_fmul32x4(v11, v7));
        v14 = v_fmuladd32x4(v_fneg32x4(v7), v12, v_fmul32x4(v9, v8));
        v15 = v_fmuladd32x4(v_fneg32x4(v12), v10, v_fneg32x4(v_fmuladd32x4(v9, v11, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        v16 = v_shuffle32x4(v14, v_shuffle32x4(v15, v13, 0, 5, 2, 3), 4, 5, 2, 3);
        v17 = v_shuffle32x4(v15, v_shuffle32x4(v13, v14, 0, 5, 2, 3), 4, 5, 2, 3);
        v18 = v_shuffle32x4(v13, v_shuffle32x4(v14, v15, 0, 5, 2, 3), 4, 5, 2, 3);
        v19 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
        v20 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        v22 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
        v24 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        v25 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
        v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
        v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
        v28 = rsqrtps(v27);
        v29 = rsqrtps(v24);
        v30 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v28, v28), v27), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28), v16);
        v31 = rsqrtps(v23);
        v32 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v29, v29), v24), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29), v18);
        v33 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v31, v31), v23), u128(0x3f0000003f000000, 0x3f0000003f000000)), v31, v31), v17);
        v34 = v_shuffle32x4(v_fmul32x4(v32, v33), 0, 0, 1, 2, 7);
        v35 = v_shuffle32x4(v_fmul32x4(v30, v33), 0, 0, 1, 2, 7);
        v36 = v_shuffle32x4(v_fmul32x4(v32, v30), 0, 0, 1, 2, 7);
        v37 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
        v38 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
        v39 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
        if (~(v_fcmp_ole32x4(v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)) & v_fcmp_ole32x4(v_fmax_x86_32x4(v_fadd32x4(v27, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmax_x86_32x4(v_fadd32x4(v24, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fadd32x4(v23, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a))) == 0) {
            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v16 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0 && (~(uint8_t)movemask32x4(v_fcmp_olt32x4(v18 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0 && (~(uint8_t)movemask32x4(v_fcmp_olt32x4(v17 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
                *(uint128_t *)(((char *)((void *)this)) + 32) = v16;
                v40 = ((char *)((void *)this)) + 48;
                *(uint128_t *)v40 = v_shuffle32x4(v18, *(uint128_u *)v40, 0, 1, 2, 7);
                v41 = ((char *)((void *)this)) + 64;
                *(uint128_t *)v41 = v_shuffle32x4(v17, *(uint128_u *)v41, 0, 1, 2, 7);
            }
        }
    }
    v42 = this->f0x37c_32;
    v43 = this->f0x36c_32;
    sub_143226d80(this, local_a8, v43, v42);
    v44 = *(uint128_t *)local_a8;
    v45 = this->f0x384_32;
    v46 = this->f0x388_32;
    v47 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v48 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v47), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v47, v47);
    v49 = v_fround_rtz32x4(v_fmul32x4(v48, v44));
    v50 = this->f0x380_32;
    v51 = v_truncsats32to16x4(v_ftosi_rtz32x4(v49));
    v52 = ((uint128_t)v51 << 64) | v51;
    v53 = v_shuffle32x4(v_shuffle32x4(v44, v_fmuladd32x4(v_fneg32x4(v49), u128(0x4200000042000000, 0x4200000042000000), v44), 4, 5, 2, 3), v52, 0, 1, 2, 4);
    v54 = v_fmuladd32x4(v_shuffle32x4(v46, v46, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)this)) + 64), v_fmuladd32x4(v_shuffle32x4(v45, v45, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)this)) + 48), v_fmuladd32x4(v_shuffle32x4(v50, v50, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)this)) + 32), v53)));
    v55 = v_shuffle32x4(v54, v52, 0, 1, 2, 4);
    v56 = v_fround_rtz32x4(v_fmul32x4(v55, v48));
    v57 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v56));
    *(uint128_t *)(((char *)((void *)this)) + 80) = v_shuffle32x4(v_shuffle32x4(v54, v_fmuladd32x4(v_fneg32x4(v56), u128(0x4200000042000000, 0x4200000042000000), v55), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v57, v57, 0, 0, 0, 0), v53), 0, 1, 2, 7);
    sub_143226e70(this, v43, v42);
    if ((this->f0x390_8 & 1) != 0) {
        if (as_f32(local_ac) >= 1.0f) {
            this->vt->vf0_deleting_dtor(this, 1);
        }
    }
    return v2 > 1;
}

float class_1463d9880::vf34(uint128_t a2)
{
    float v1;
    int32_t v2;

    v1 = f32_round_floor(as_f32((uint32_t)(~insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)a2))), 0, 32))) * (float)(int64_t)(uint64_t)this->f0x370_32);
    v2 = f32_to_i32_trunc(v1);
    this->f0x374_32 = (uint32_t)sub_1432265e0(*(uint8_t *)(this->f0x360_64 + 44)) - v2;
    this->f0xc4_8 = this->f0xc4_8 | 0xc;
    return v1;
}

uint64_t class_1463d9880::vf35(void *a2)
{
    uint128_t xmm0;
    uint64_t v1;
    uint32_t v2, v3;
    uint128_t v4;

    if (a2 == NULL) {
        v1 = sub_1432265e0(*(uint8_t *)(this->f0x360_64 + 44));
    } else {
        v1 = *(uint32_u *)a2;
    }
    v2 = this->f0x370_32;
    if (v2 == 0) {
        return v1;
    }
    v3 = (uint32_t)v1 - this->f0x374_32;
    v4 = sub_143226600(insert128(xmm0, as_u32((float)(int64_t)(uint64_t)(v3 >= v2 ? v2 : v3) / (float)(int64_t)(uint64_t)v2), 0, 32));
    return sub_143226620(this->f0x368_32, v4);
}

uint16_t class_1463d9880::vf37()
{
    uint16_t v1;
    void *v2;
    uint64_t v3;
    struct s_143225b50_32 *v4, *v6;
    float v5, v11, v12, v13;
    uint128_t v7, v8, v9, v10;

    this->f0x378_32 = 0;
    v1 = this->f0x3a0_16;
    if (v1 < 2) {
        return v1;
    }
    v2 = (void *)this->f0x398_64;
    v3 = 1;
    v4 = ((struct s_1411de620_33 *)(*(ptr_u *)v2));
    v5 = 0.0f;
    do {
        v6 = ((struct s_1411de620_33 *)(*(ptr_u *)(((char *)(v2)) + (v3 << 3))));
        if (((v6 != NULL) & (v4 != NULL)) == 1) {
            v7 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v4)) + 208), *(uint128_u *)(((char *)((void *)v6)) + 208));
            v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
            v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
            v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
            v11 = as_f32(rsqrtss((uint32_t)v10));
            v12 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v10)), 0, 32) & insert128(v10, as_u32(f32_fma(f32_fma(-0.5f, v11 * v11 * as_f32((uint32_t)v10), 0.5f), v11, v11) * as_f32((uint32_t)v10)), 0, 32)));
            v13 = v12 + v5;
            v4->f0x118_f32 = v12;
            this->f0x378_f32 = v13;
            v5 = v13;
        }
        v3 = v3 + 1;
        v4 = v6;
    } while (v1 != v3);
    return v1;
}

int16_t class_1463d9880::vf39(void *a2)
{
    uint16_t v1;
    void *v2, *v11;
    struct s_143225c40_32 *v3;
    uint128_t v4, v5, v6;
    float v7, v8, v9;
    uint64_t v10;

    v1 = this->f0x3a0_16;
    v2 = (void *)this->f0x398_64;
    if (v1 != 0) {
        v3 = ((struct s_1411de620_33 *)(*(ptr_u *)(((char *)(v2)) + ((uint64_t)(uint32_t)((uint64_t)v1 - 1) << 3))));
        v4 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v3)) + 208), *(uint128_u *)(((char *)(a2)) + 208));
        v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
        v8 = as_f32(rsqrtss(as_u32(v7)));
        v9 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v7), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v8 * v8 * v7, -0.5f, 0.5f), v8, v8) * v7), 0, 32)));
        v3->f0x118_f32 = v9;
        this->f0x378_f32 = v9 + this->f0x378_f32;
    }
    if (v1 != this->f0x3a2_16) {
        v10 = v1;
        v11 = v2;
    } else {
        v11 = (void *)sub_144d9c140(8, ((uint64_t)v1 << 3) + 128);
        memcpy(v11, v2, (uint32_t)v1 << 3);
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
        this->f0x3a2_16 = v1 + 16;
        this->f0x398_64 = (uint64_t)v11;
        v10 = this->f0x3a0_16;
    }
    this->f0x3a0_16 = v10 + 1;
    *(ptr_u *)(((char *)(v11)) + ((uint64_t)(uint16_t)v10 << 3)) = a2;
    this->f0x390_8 = this->f0x390_8 | 2;
    return v10;
}

void *class_1463d9880::vf40(void *a2, uint32_t a3, float a4)
{
    void *v1;
    struct s_143225d60_32 *v2;
    struct s_143225d60_33 *v3;
    float v4, v5;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v48, v49,
        v52, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71,
        v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90,
        v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103;
    struct s_143225d60_34 *v42;
    struct s_143225d60_35 *v43;
    uint32_t v44, v45, v46, v50;
    uint64_t v47, v53;
    struct s_143225d60_38 *v51;
    uint8_t local_108[32];
    uint128_t local_e8;

    v1 = (void *)this->f0x398_64;
    v2 = ((struct s_143225d60_32 *)(*(ptr_u *)(((char *)(v1)) + ((uint64_t)(a3 + 1) << 3))));
    v3 = ((struct s_143225d60_33 *)(*(ptr_u *)(((char *)(v1)) + ((uint64_t)a3 << 3))));
    if ((v2->f0x110_8 & 1) == 0) {
        v4 = a4;
    } else {
        if (!(a4 > 0.0f)) {
            v5 = 0.5f;
        } else if (!(1.0f > a4)) {
            v5 = -0.5f;
        } else {
            v5 = as_f32((uint32_t)as_u128(cosf(a4 * 3.1415927f))) * 0.5f;
        }
        v4 = 0.5f - v5;
    }
    *(uint128_t *)a2 = *(uint128_t *)(((char *)((void *)v3)) + 176);
    v6 = *(uint128_t *)(((char *)((void *)v2)) + 176);
    v7 = *(uint128_t *)a2;
    v8 = v_fmul32x4(v7, v6);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = v10 ^ u128(0x8000000080000000, 0x8000000080000000);
    v12 = v_fmax_x86_32x4(v11, v10);
    v13 = rcpps(v12);
    v14 = v_fmax_x86_32x4(0, v_fmuladd32x4(v_fneg32x4(v12), v12, u128(0x3f8000003f800000, 0x3f8000003f800000)));
    v15 = rsqrtps(v14);
    *(uint64_u *)&local_108[16] = 0x7fffffff7fffffff;
    *(uint64_u *)&local_108[24] = 0x7fffffff7fffffff;
    v16 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v14) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v14, v_fmul32x4(v15, v15)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), v14);
    v17 = v_fmul32x4(v16, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v12, v13, u128(0xbf800000bf800000, 0xbf800000bf800000))), v13, v13));
    v18 = rcpps(v17);
    v19 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v17 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v20 = v_select32x4(v19, v_fmuladd32x4(v_fmuladd32x4(v17, v18, u128(0xbf800000bf800000, 0xbf800000bf800000)), v18, v_fneg32x4(v18)), v17);
    v21 = v_fmul32x4(v20, v20);
    v22 = v_fmul32x4(v21, v21);
    v23 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v22, v22), v20), v_fmuladd32x4(v21, v_fmuladd32x4(v21, v_fmuladd32x4(v21, v_fmuladd32x4(v21, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v21, v20), v_fmuladd32x4(v21, v_fmuladd32x4(v21, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v20, v19 & ((v17 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)))));
    v24 = v16 ^ u128(0x8000000080000000, 0x8000000080000000);
    v25 = v_shuffle32x4((uint128_t)as_u32(v4), (uint128_t)as_u32(v4), 0, 0, 0, 0);
    v26 = (uint128_t)as_u32(1.0f - v4);
    v27 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v10, v11), v_select32x4(v_fcmp_olt32x4(v24, v16), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v12, v12 ^ u128(0x8000000080000000, 0x8000000080000000)), v_fadd32x4(v23, v_select32x4(v_fcmp_olt32x4(v16, v24), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v23)), v_shuffle32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), v25, 0, 4, 1, 5));
    v28 = v_fround_rne32x4(v_fmul32x4(v27, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
    v29 = v_fmuladd32x4(v28, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v27);
    v30 = v_fmul32x4(v29, v29);
    v31 = v_fmuladd32x4(v30, v_fmuladd32x4(v30, v_fmuladd32x4(v30, v_fmuladd32x4(v30, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v32 = rcpps(v16);
    v33 = v_fmul32x4(v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v28) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v31, v29), v_fmuladd32x4(v_fneg32x4(v29), v31, u128(0x8000000080000000, 0x8000000080000000))), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v16, v32, u128(0xbf800000bf800000, 0xbf800000bf800000))), v32, v32));
    v34 = v_shuffle32x4(v33, v33, 1, 1, 5, 5);
    v35 = (uint32_t)v33;
    v36 = v_fmuladd32x4(v6, v_select32x4(v_fcmp_olt32x4(v10, v11), v34 ^ u128(0x8000000080000000, 0x8000000080000000), v34), v_fmul32x4(v_shuffle32x4(v35, v35, 0, 0, 0, 0), v7));
    v37 = v_fmul32x4(v36, v36);
    v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
    v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
    v40 = rsqrtps(v39);
    v41 = v_fcmp_oeq32x4(v16, v24);
    *(uint128_t *)a2 = v_select32x4(v41, v7, v_fmul32x4(v36, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v40, v40), v39), u128(0x3f0000003f000000, 0x3f0000003f000000)), v40, v40)));
    if (v3->f0x125_8 != 1) {
        return a2;
    }
    v42 = (struct s_143225d60_34 *)v3->f0x100_64;
    if (v42 == NULL) {
        return a2;
    }
    v43 = (struct s_143225d60_35 *)v2->f0x100_64;
    if (v43 == NULL) {
        return a2;
    }
    v44 = v42->f0x338_32;
    if (v44 != 1) {
        v45 = v44;
    } else {
        if (v43->f0x338_32 != 1) {
            return a2;
        }
        if (((v42->f0x358_8 ^ v43->f0x358_8) & 2) != 0) {
            return a2;
        }
        v46 = v42->f0x340_32;
        if (v46 != v43->f0x340_32) {
            return a2;
        }
        v47 = VCALL(v42, 5)(v42, v46, v41, v36);
        if (__builtin_expect(!!(v47 == VCALL(v43, 5)(v43)), 1)) {
            v48 = *(uint128_t *)(((char *)((void *)v42)) + 784);
            v49 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v43)) + 784), v48);
            if (v42->f0x340_32 != 0) {
                if (*(uint8_t *)(VCALL(v42, 5)(v42)   + 48) == 3) {
                    v50 = *(uint32_u *)(VCALL(v42, 5)(v42)   + 156);
                    v51 = (struct s_143225d60_38 *)sub_144fa1050(v50);
                    sub_140aaa700(v51->f0x8_64, v42->f0x340_32, local_108);
                    goto L_143226290;
                }
            }
            local_e8 = *(uint128_t *)(VCALL(v42, 5)(v42)   + 112);
            sub_144dc3790(&local_e8, local_108);
        L_143226290:
            v52 = v_fmuladd32x4(v49, v25, v48);
            if ((v42->f0x358_8 & 2) != 0) {
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v52, 0)) & 7) != 0) {
                    v53 = VCALL(v42, 5)(v42, this);
                    v54 = (uint32_t)v52;
                    v55 = v_fmuladd32x4(v_shuffle32x4(v52, v52, 2, 2, 6, 6), *(uint128_u *)(v53 + 96), v_fmuladd32x4(v_shuffle32x4(v52, v52, 1, 1, 5, 5), *(uint128_u *)(v53 + 80), v_fmuladd32x4(v_shuffle32x4(v54, v54, 0, 0, 0, 0), *(uint128_t *)(v53 + 64), *(uint128_u *)local_108)));
                } else {
                    v55 = *(uint128_t *)local_108;
                }
            } else {
                v55 = v_fadd32x4(v52, *(uint128_u *)local_108);
            }
            v56 = *(uint128_t *)(((char *)((void *)this)) + 80);
            v57 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v56, v56, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v58 = v_fadd32x4(v55, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v57, v57, 1, 3)), 0x4200000042000000, v_fneg32x4(v56)));
            goto L_b28;
        }
        v45 = v42->f0x338_32;
    }
    if (__builtin_expect(!!(v45 != 0 || v43->f0x338_32 != 0), 1)) {
        return a2;
    }
    v59 = *(uint128_t *)(((char *)((void *)this)) + 80);
    v60 = v_fadd32x4(*(uint128_t *)(((char *)((void *)v42)) + 720), *(uint128_u *)(((char *)((void *)v42)) + 784));
    v61 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v59, v59, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v58 = v_fadd32x4(v_fmuladd32x4(v_fadd32x4(v_fsub32x4(*(uint128_t *)(((char *)((void *)v43)) + 784), v60), *(uint128_u *)(((char *)((void *)v43)) + 720)), v25, v60), v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v61, v61, 1, 3)), 0x4200000042000000, v_fneg32x4(v59)));
L_b28:
    if (__builtin_expect(!!(v3->f0x128_8 != 0), 0)) {
        v58 = v_shuffle32x4(v58, 0, 0, 1, 6, 3);
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v58, 0)) & 7) != 0) {
        v62 = v_shuffle32x4(v_fmul32x4(v58, v58), 0, 0, 1, 2, 7);
        v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
        v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
        v65 = rsqrtps(v64);
        v66 = v_fcmp_olt32x4(0, v64) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v65, v65), v64), u128(0x3f0000003f000000, 0x3f0000003f000000)), v65, v65), v58);
        v67 = v_shuffle32x4(v66, v66, 1, 2, 4, 7);
        v68 = v_shuffle32x4(v66, v66, 2, 0, 5, 7);
        v69 = v_select32x4(v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v66, v66, 2, 2, 6, 6) & *(uint128_u *)&local_108[16]), 0x3f800000, v_fmuladd32x4(v68, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(v67, 0x3f800000)));
        v70 = v_fmuladd32x4(v_fneg32x4(v67), v_shuffle32x4(v69, v69, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v69, v69, 1, 2, 4, 7), v68));
        v71 = v_shuffle32x4(v_fmul32x4(v70, v70), 0, 0, 1, 2, 7);
        v72 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
        v73 = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
        v74 = rsqrtps(v73);
        v75 = v_fmul32x4(v70, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v74, v74), v73), u128(0x3f0000003f000000, 0x3f0000003f000000)), v74, v74));
        v76 = v_shuffle32x4(v75, v75, 2, 0, 5, 7);
        v77 = v_shuffle32x4(v75, v75, 1, 2, 4, 7);
        v78 = v_fmuladd32x4(v_fneg32x4(v77), v68, v_fmul32x4(v76, v67));
        v79 = v_shuffle32x4(v_fmul32x4(v78, v78), 0, 0, 1, 2, 7);
        v80 = v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
        v81 = v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7));
        v82 = rsqrtps(v81);
        v83 = v_fmul32x4(v78, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v82, v82), v81), u128(0x3f0000003f000000, 0x3f0000003f000000)), v82, v82));
        v84 = v_fmuladd32x4(v_fneg32x4(v76), v_shuffle32x4(v83, v83, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v83, v83, 2, 0, 5, 7), v77));
        v85 = v_shuffle32x4(v75, v_shuffle32x4(v83, v84, 0, 5, 2, 3), 4, 5, 2, 3);
        v86 = v_fadd32x4(v_shuffle32x4(v85, v85, 2, 0, 5, 6), v_shuffle32x4(v85, v85, 1, 2, 4, 5));
        v87 = v_shuffle32x4(v_shuffle32x4(v83, v84, 4, 5, 2, 3), v75, 0, 5, 2, 3);
        v88 = v_shuffle32x4(v87, v87, 1, 2, 4, 4);
        v89 = v_fadd32x4(v86, v_shuffle32x4(v85, v85, 0, 1, 6, 4));
        v90 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v85, v86), v89, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v91 = (uint32_t)v_fcmp_olt32x4(0, v89);
        v92 = rsqrtps(v90);
        v93 = v_shuffle32x4(v84, v84, 1, 1, 5, 5);
        v94 = v_shuffle32x4(v75, v75, 2, 2, 6, 6);
        v95 = v_shuffle32x4(v_shuffle32x4(v84, v75, 4, 5, 2, 3), v83, 2, 0, 5, 4);
        v96 = (uint32_t)v83;
        v97 = v_shuffle32x4(v96, v96, 0, 0, 0, 0);
        v98 = v_fadd32x4(v88, v95);
        v99 = v_fsub32x4(v95, v88);
        v100 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v92, v92), v90), u128(0x3f0000003f000000, 0x3f0000003f000000)), v92, v92), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v101 = v_shuffle32x4(v98, v99, 4, 1, 2, 3);
        v102 = v_shuffle32x4(v98, v99, 0, 5, 2, 3);
        v103 = (uint32_t)v100;
        *(uint128_t *)a2 = v_select32x4(v_shuffle32x4(v91, v91, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v100, v100, 3, 3, 7, 7), v_shuffle32x4(v99, v90, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v93, v94) & v_fcmp_olt32x4(v97, v94), v_fmul32x4(v_shuffle32x4(v100, v100, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v98, v99, 1, 0, 6, 6), v90, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v97, v93), v_fmul32x4(v_shuffle32x4(v100, v100, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v102, v102, 1, 2), v90, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v101, v101, 0, 2, 5, 4), v90, 4, 1, 2, 3), v_shuffle32x4(v103, v103, 0, 0, 0, 0)))));
    }
    return a2;
}

int32_t sub_1432265e0(uint8_t a1)
{
    return *(uint32_u *)((a1 & 1) != 0 ? (uint64_t)&g_14a958358 : (uint64_t)&g_14a958380);
}

uint128_t sub_143226600(uint128_t a1)
{
    return ~insert128(a1, (uint32_t)-(int32_t)(as_f32((uint32_t)a1) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)a1))), 0, 32);
}

uint128_t sub_143226620(uint32_t a1, uint128_t a2)
{
    uint32_t v1;
    uint128_t v2, v3, v5, v8, v9, v11, v14, v17, v28, v31, v33, v35, v37, v38, v40, v43, v50, v54;
    float v4, v6, v7, v10, v12, v13, v15, v16, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v29,
        v30, v32, v34, v36, v39, v41, v42, v44, v45, v46, v47, v48, v49, v51, v52, v53, v55, v56, v57,
        v58, v59;

    v1 = a1 - 1;
    v2 = ~insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)a2))), 0, 32);
    if (v1 <= 24) {
        switch ((uint64_t)v1) {
        case 0:
            if (!(as_f32((uint32_t)v2) > 0.0f)) {
                v3 = 0x3f800000;
                v4 = 1.0f;
                v2 = insert128(v3, as_u32(as_f32((uint32_t)v3) - v4), 0, 32);
            } else if (!(1.0f > as_f32((uint32_t)v2))) {
                v5 = 0x3f800000;
                v6 = 0.0f;
                v2 = insert128(v5, as_u32(as_f32((uint32_t)v5) - v6), 0, 32);
            } else {
                v7 = as_f32((uint32_t)as_u128(cosf(as_f32((uint32_t)v2) * 1.5707964f)));
                v8 = 0x3f800000;
                v2 = insert128(v8, as_u32(as_f32((uint32_t)v8) - v7), 0, 32);
            }
            break;
        case 1:
            goto L_b41;
        case 2:
            if (!(as_f32((uint32_t)v2) > 0.0f)) {
                v9 = 0x3f000000;
                v10 = 0.5f;
                v2 = insert128(v9, as_u32(as_f32((uint32_t)v9) - v10), 0, 32);
            } else if (!(1.0f > as_f32((uint32_t)v2))) {
                v11 = 0x3f000000;
                v12 = -0.5f;
                v2 = insert128(v11, as_u32(as_f32((uint32_t)v11) - v12), 0, 32);
            } else {
                v13 = as_f32((uint32_t)as_u128(cosf(as_f32((uint32_t)v2) * 3.1415927f))) * 0.5f;
                v14 = 0x3f000000;
                v2 = insert128(v14, as_u32(as_f32((uint32_t)v14) - v13), 0, 32);
            }
            break;
        case 3:
            if (!(as_f32((uint32_t)v2) > 0.0f)) {
                v15 = 1.0f;
            } else if (!(1.0f > as_f32((uint32_t)v2))) {
                v15 = 0.0f;
            } else {
                v15 = as_f32((uint32_t)as_u128(cosf(as_f32((uint32_t)v2) * 1.5707964f)));
            }
            v16 = 1.0f - v15;
            if (!(v16 > 0.0f)) {
                v17 = 0x3f800000;
                v18 = 1.0f;
            } else if (!(1.0f > v16)) {
                v17 = 0x3f800000;
                v18 = 0.0f;
            } else {
                v18 = as_f32((uint32_t)as_u128(cosf(v16 * 1.5707964f)));
                v17 = 0x3f800000;
            }
            v2 = insert128(v17, as_u32(as_f32((uint32_t)v17) - v18), 0, 32);
            break;
        case 4:
            if (!(as_f32((uint32_t)v2) > 0.0f)) {
                v2 = 0;
            } else {
                if (1.0f > as_f32((uint32_t)v2)) {
                    v2 = sinf(as_f32((uint32_t)v2) * 1.5707964f);
                    goto L_b41;
                }
                v2 = 0x3f800000;
            }
            break;
        case 5:
            if (!(as_f32((uint32_t)v2) > 0.0f)) {
                v19 = 0.5f;
            } else if (!(1.0f > as_f32((uint32_t)v2))) {
                v19 = -0.5f;
            } else {
                v19 = as_f32((uint32_t)as_u128(cosf(as_f32((uint32_t)v2) * 3.1415927f))) * 0.5f;
            }
            v20 = 0.5f - v19;
            if (!(v20 > 0.0f)) {
                v21 = 1.0f;
                v2 = insert128(0x3f800000, as_u32(1.0f - v21), 0, 32);
            } else if (!(1.0f > v20)) {
                v22 = 0.0f;
                v2 = insert128(0x3f800000, as_u32(1.0f - v22), 0, 32);
            } else {
                v23 = as_f32((uint32_t)as_u128(cosf(v20 * 1.5707964f)));
                v2 = insert128(0x3f800000, as_u32(1.0f - v23), 0, 32);
            }
            break;
        case 6:
            if (__builtin_expect(!!(!(as_f32((uint32_t)v2) > 0.0f)), 0)) {
                v24 = 0.5f;
            } else if (!(1.0f > as_f32((uint32_t)v2))) {
                v24 = -0.5f;
            } else {
                v24 = as_f32((uint32_t)as_u128(cosf(as_f32((uint32_t)v2) * 3.1415927f))) * 0.5f;
            }
            v25 = 0.5f - v24;
            v2 = insert128(0x3f000000, as_u32(v25), 0, 32);
            if (!(v25 > 0.0f)) {
                v2 = 0;
            } else {
                if (1.0f > v25) {
                    return sinf(as_f32((uint32_t)v2) * 1.5707964f);
                }
                v2 = 0x3f800000;
            }
            break;
        case 7:
            if (!(as_f32((uint32_t)v2) > 0.0f)) {
                v26 = 0.5f;
            } else if (!(1.0f > as_f32((uint32_t)v2))) {
                v26 = -0.5f;
            } else {
                v26 = as_f32((uint32_t)as_u128(cosf(as_f32((uint32_t)v2) * 3.1415927f))) * 0.5f;
            }
            v27 = 0.5f - v26;
            if (!(v27 > 0.0f)) {
                v17 = 0x3f000000;
                v18 = 0.5f;
            } else if (!(1.0f > v27)) {
                v17 = 0x3f000000;
                v18 = -0.5f;
            } else {
                v18 = as_f32((uint32_t)as_u128(cosf(v27 * 3.1415927f))) * 0.5f;
                v17 = 0x3f000000;
            }
            v2 = insert128(v17, as_u32(as_f32((uint32_t)v17) - v18), 0, 32);
            break;
        case 8:
            return sub_143226b80(v2);
        case 9:
            return sub_143226bb0(v2);
        case 10:
            break;
        case 11:
            v28 = insert128(0x3f800000, as_u32(1.0f - as_f32((uint32_t)v2)), 0, 32);
            v2 = insert128(v28, as_u32(f32_fma(-as_f32((uint32_t)v28), as_f32((uint32_t)v28), 1.0f)), 0, 32);
            break;
        case 12:
            if (!(0.5f > as_f32((uint32_t)v2))) {
                v29 = f32_fma(-as_f32((uint32_t)v2), 2.0f, 2.0f);
                v30 = v29 * v29;
                v31 = 0xbf000000;
                return insert128(v31, as_u32(f32_fma(v30, as_f32((uint32_t)v31), 1.0f)), 0, 32);
            }
            v32 = as_f32((uint32_t)v2) * as_f32((uint32_t)v2);
            v2 = insert128(v2, as_u32(v32 + v32), 0, 32);
            break;
        case 13:
            v33 = insert128(v2, as_u32(as_f32((uint32_t)v2) * as_f32((uint32_t)v2)), 0, 32);
            v2 = insert128(v33, as_u32(as_f32((uint32_t)v33) * as_f32((uint32_t)v2)), 0, 32);
            break;
        case 14:
            v34 = 1.0f - as_f32((uint32_t)v2);
            v35 = insert128(0x3f800000, as_u32(v34 * v34), 0, 32);
            v2 = insert128(v35, as_u32(f32_fma(-v34, as_f32((uint32_t)v35), 1.0f)), 0, 32);
            break;
        case 15:
            v36 = as_f32((uint32_t)v2) + as_f32((uint32_t)v2);
            if (0.5f > as_f32((uint32_t)v2)) {
                v37 = insert128(v2, as_u32(v36), 0, 32);
                v38 = insert128(v37, as_u32(as_f32((uint32_t)v37) * as_f32((uint32_t)v37)), 0, 32);
                v2 = insert128(v38, as_u32(as_f32((uint32_t)v38) * as_f32((uint32_t)v2)), 0, 32);
            } else {
                v39 = 2.0f - v36;
                v40 = insert128(0x40000000, as_u32(v39 * v39 * -0.5f), 0, 32);
                v2 = insert128(v40, as_u32(f32_fma(v39, as_f32((uint32_t)v40), 1.0f)), 0, 32);
            }
            break;
        case 16:
            v41 = as_f32((uint32_t)v2) * as_f32((uint32_t)v2);
            v2 = insert128(v2, as_u32(v41 * v41), 0, 32);
            break;
        case 17:
            v42 = 1.0f - as_f32((uint32_t)v2);
            v43 = insert128(0x3f800000, as_u32(v42 * v42), 0, 32);
            v2 = insert128(v43, as_u32(f32_fma(-as_f32((uint32_t)v43), as_f32((uint32_t)v43), 1.0f)), 0, 32);
            break;
        case 18:
            v44 = as_f32((uint32_t)v2) + as_f32((uint32_t)v2);
            if (!(0.5f > as_f32((uint32_t)v2))) {
                v45 = 2.0f - v44;
                v46 = v45 * v45;
                v30 = v46 * v46;
                v31 = 0xbf000000;
                return insert128(v31, as_u32(f32_fma(v30, as_f32((uint32_t)v31), 1.0f)), 0, 32);
            }
            v47 = v44 * v44;
            v2 = insert128(v2, as_u32(v47 * v47 * 0.5f), 0, 32);
            break;
        case 19:
            v37 = insert128(v2, as_u32(as_f32((uint32_t)v2) * as_f32((uint32_t)v2)), 0, 32);
            v38 = insert128(v37, as_u32(as_f32((uint32_t)v37) * as_f32((uint32_t)v37)), 0, 32);
            v2 = insert128(v38, as_u32(as_f32((uint32_t)v38) * as_f32((uint32_t)v2)), 0, 32);
            break;
        case 20:
            v48 = 1.0f - as_f32((uint32_t)v2);
            v49 = v48 * v48;
            v50 = insert128(0x3f800000, as_u32(v49 * v49), 0, 32);
            v2 = insert128(v50, as_u32(f32_fma(-v48, as_f32((uint32_t)v50), 1.0f)), 0, 32);
            break;
        case 21:
            v51 = as_f32((uint32_t)v2) + as_f32((uint32_t)v2);
            if (0.5f > as_f32((uint32_t)v2)) {
                v37 = insert128(v2, as_u32(v51 * v51), 0, 32);
                v38 = insert128(v37, as_u32(as_f32((uint32_t)v37) * as_f32((uint32_t)v37)), 0, 32);
                return insert128(v38, as_u32(as_f32((uint32_t)v38) * as_f32((uint32_t)v2)), 0, 32);
            }
            v52 = 2.0f - v51;
            v53 = v52 * v52;
            v54 = insert128(0x40000000, as_u32(v53 * v53), 0, 32);
            v55 = v52 * -0.5f;
            v2 = insert128(v54, as_u32(f32_fma(v55, as_f32((uint32_t)v54), 1.0f)), 0, 32);
            break;
        case 22:
            v56 = f32_sqrt(f32_fma(-as_f32((uint32_t)v2), as_f32((uint32_t)v2), 1.0f));
            v2 = insert128(0x3f800000, as_u32(1.0f - v56), 0, 32);
            break;
        case 23:
            v57 = 1.0f - as_f32((uint32_t)v2);
            return insert128(0x3f800000, as_u32(f32_sqrt(f32_fma(-v57, v57, 1.0f))), 0, 32);
        case 24:
            v58 = as_f32((uint32_t)v2) + as_f32((uint32_t)v2);
            if (!(0.5f > as_f32((uint32_t)v2))) {
                v59 = 2.0f - v58;
                v2 = insert128(0x3f000000, as_u32(f32_fma(f32_sqrt(f32_fma(-v59, v59, 1.0f)), 0.5f, 0.5f)), 0, 32);
            } else {
                v2 = insert128(0x3f000000, as_u32(f32_fma(-f32_sqrt(f32_fma(-v58, v58, 1.0f)), 0.5f, 0.5f)), 0, 32);
            }
            break;
        default:
            __unreachable();
        }
    }
    return v2;
L_b41:
    if (!(as_f32((uint32_t)v2) > 0.0f)) {
        return 0;
    }
    if (1.0f > as_f32((uint32_t)v2)) {
        return sinf(as_f32((uint32_t)v2) * 1.5707964f);
    }
    return 0x3f800000;
}

float sub_143226b80(float a1)
{
    float v1, v2;

    v2 = 1.0f - a1;
    v1 = a1 * a1;
    return f32_fma(f32_fma(v2, a1, v1), v2 * 0.0f, v1 * a1);
}

float sub_143226bb0(float a1)
{
    float v1, v2;

    v2 = 1.0f - a1;
    v1 = a1 * a1;
    return f32_fma(v2 * 3.0f, f32_fma(v2, a1, v1), v1 * a1);
}

void class_1463d9880::sub_143226be0()
{
    uint16_t v1;
    bool v2;
    uint8_t v3;
    uint64_t v4, v5;

    v1 = this->f0x3a0_16;
    v2 = v1 == 0;
    if (v2) {
        v3 = 0;
    } else {
        v4 = 0;
        v3 = 0;
        do {
            v3 = v3 | (uint8_t)sub_144a28880(((struct s_144a28880_0 *)(*(uint64_u *)(this->f0x398_64 + (v4 << 3)))));
            v4 = v4 + 1;
        } while (v1 != v4);
    }
    if ((this->f0x390_8 & 2) != 0 || (v3 & 1) != 0) {
        this->vt->vf37(this);
        this->vt->vf38__purecall(this);
        sub_1432273d0(this);
    }
    if (!v2) {
        v5 = 0;
        do {
            sub_144a28910(((struct s_144a28ac0_0 *)(*(uint64_u *)(this->f0x398_64 + (v5 << 3)))));
            v5 = v5 + 1;
        } while (v1 != v5);
    }
    this->f0x390_8 = this->f0x390_8 & 0xfd;
    return;
}

struct s_143226c80_16 *class_1463d9880::sub_143226c80(uint32_t a2, void *a3, void *a4, uint64_t a5)
{
    void *v1;
    uint128_t v2, v3;
    struct s_143226c80_16 *v4;
    uint8_t v5;
    uint32_t local_24;

    v1 = (void *)a5;
    local_24 = a2;
    v2 = this->vt->vf35(this, &local_24);
    *(uint32_u *)a3 = v2;
    sub_143227210(this, v2, a4, v1);
    v3 = *(uint32_u *)v1;
    v4 = ((struct s_143226c80_16 *)(*(ptr_u *)(this->f0x398_64 + ((uint64_t)*(uint32_u *)a4 << 3))));
    v5 = v4->f0x110_32;
    if ((v5 & 4) != 0) {
        v3 = sub_143226bb0(v3);
    } else if ((v5 & 8) != 0) {
        v3 = sub_143226b80(v3);
    } else if ((v5 & 0x10) != 0) {
        v3 = sub_143227300(v3, v4->f0x120_32);
    }
    *(uint32_u *)v1 = ~insert128(v3, (uint32_t)-(int32_t)(as_f32((uint32_t)v3) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v3))), 0, 32);
    return v4;
}

void sub_143226d30(struct class_1463d9880 *a1, uint32_t a2, float a3)
{
    uint8_t v1;

    v1 = a1->f0x390_8;
    a1->f0x390_8 = v1 & 0xf7;
    if (*(uint8_t *)(*(uint64_u *)(a1->f0x398_64 + ((uint64_t)a1->f0x36c_32 << 3)) + 295) == 1) {
        a1->f0x36c_32 = a2;
        a1->f0x37c_32 = as_u32(a3);
        a1->f0x390_8 = v1 | 8;
    }
    return;
}

void sub_143226d80(struct class_1463d9880 *a1, void *a2, uint64_t a3, float a4)
{
    void *v1, *v3;
    struct s_143226d80_32 *v2;
    uint128_t v4, v5, v6, v7, v8, v9, v10;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    v1 = (void *)a1->f0x398_64;
    v2 = ((struct s_143226d80_32 *)(*(ptr_u *)(((char *)(v1)) + ((uint64_t)(uint32_t)a3 << 3))));
    v3 = *(ptr_u *)(((char *)(v1)) + ((uint64_t)(uint32_t)(a3 + 1) << 3));
    if ((a1->f0x390_8 & 4) != 0 || (v2 != NULL && v2->f0x125_8 == 1 && (uint32_t)a1->f0x3a0_16 - 1 > (uint32_t)a3)) {
        v4 = *(uint128_t *)(((char *)((void *)v2)) + 208);
        v5 = (uint128_t)as_u32(a4);
        *(uint128_t *)a2 = v_fmuladd32x4(v_fsub32x4(*(uint128_t *)(((char *)(v3)) + 208), v4), v_shuffle32x4(v5, v5, 0, 0, 0, 0), v4);
    } else {
        v6 = v2->f0x118_32;
        v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
        v8 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v2)) + 208), 4, 5, 6, 3);
        v9 = v_shuffle32x4(0, *(uint128_u *)(((char *)(v3)) + 208), 4, 5, 6, 3);
        v10 = v_shuffle32x4(v_fmul32x4(v7, *(uint128_u *)(((char *)(v3)) + 240)), 0, 0, 1, 2, 7);
        local_28 = v_shuffle32x4(v_fmul32x4(v7, *(uint128_u *)(((char *)((void *)v2)) + 240)), 0, 0, 1, 2, 7);
        local_18 = v8;
        local_38 = v9;
        local_48 = v10;
        sub_1432270b0(a2, &local_18, &local_28, &local_38, ((uint64_t)(&local_48)), a4);
    }
    return;
}

void sub_143226e70(struct class_1463d9880 *a1, uint32_t a2, uint128_t a3)
{
    void *v1, *v13;
    struct s_143226e70_32 *v2, *v10;
    struct s_143226e70_33 *v3;
    uint64_t v4, v8;
    struct s_143226e70_34 *v5, *v11;
    uint8_t v6;
    struct s_143226e70_35 *v7;
    float v9, v12, v14, v15, v16, v17, v18;

    v1 = (void *)a1->f0x398_64;
    v2 = ((struct s_143226e70_32 *)(*(ptr_u *)(((char *)(v1)) + ((uint64_t)a2 << 3))));
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_143226e70_33 *)v2->f0x100_64;
    v4 = v2->f0x108_64;
    v5 = ((struct s_143226e70_34 *)(*(ptr_u *)(((char *)(v1)) + ((uint64_t)(a2 + 1) << 3))));
    if (((uint64_t)v3 | v4) != 0) {
        v6 = 1;
    } else {
        v6 = v2->f0x124_8;
    }
    if (((v5 != NULL) & v6) != 1) {
        return;
    }
    v7 = (struct s_143226e70_35 *)v5->f0x100_64;
    v8 = v5->f0x108_64;
    if (((uint64_t)v7 | v8) == 0 && v5->f0x124_8 != 1) {
        return;
    }
    if ((v5->f0x110_8 & 2) != 0) {
        if (!(as_f32((uint32_t)a3) > 0.0f)) {
            v9 = 0.5f;
        } else if (!(1.0f > as_f32((uint32_t)a3))) {
            v9 = -0.5f;
        } else {
            v9 = as_f32((uint32_t)as_u128(cosf(as_f32((uint32_t)a3) * 3.1415927f))) * 0.5f;
        }
        a3 = insert128(0x3f000000, as_u32(0.5f - v9), 0, 32);
    }
    if (v3 == NULL) {
        v10 = (struct s_143226e70_32 *)(v4 == 0 ? (uint64_t)v2 : v4 + 384);
    } else {
        v10 = (struct s_143226e70_32 *)((v3->f0x29c_8 & 2) == 0 ? (uint64_t)v3 + 32 : (uint64_t)v3 + 208);
    }
    if (v7 == NULL) {
        v11 = (struct s_143226e70_34 *)(v8 == 0 ? (uint64_t)v5 : v8 + 384);
    } else {
        v11 = (struct s_143226e70_34 *)((v7->f0x29c_8 & 2) == 0 ? (uint64_t)v7 + 32 : (uint64_t)v7 + 208);
    }
    v12 = v10->f0x50_f32;
    v13 = ((char *)((void *)a1)) + 32;
    v14 = f32_fma(as_f32((uint32_t)a3), v11->f0x50_f32 - v12, v12);
    if (__builtin_expect(!!(!(v14 >= 1.0f) || !(130.0f >= v14)), 0)) {
        v14 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v14 < 1.0f), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x43020000, as_u32(f32_min_x86(130.0f, v14)), 0, 32)));
    }
    a1->f0x70_f32 = v14;
    v15 = v10->f0x54_f32;
    a1->f0x74_f32 = f32_max_x86(f32_fma(as_f32((uint32_t)a3), v11->f0x54_f32 - v15, v15), 0.01f);
    v16 = v10->f0x58_f32;
    a1->f0x78_f32 = f32_fma(as_f32((uint32_t)a3), v11->f0x58_f32 - v16, v16);
    sub_144a21e40(((struct class_1465ad8c0 *)(v13)), a3, ((struct s_144a21e40_2 *)(v10)), ((struct s_144a21e40_2 *)(v11)));
    v17 = v10->f0xa0_f32;
    v18 = f32_fma(as_f32((uint32_t)a3), v11->f0xa0_f32 - v17, v17);
    a1->f0xc0_32 = ~(uint128_t)(uint32_t)-(int32_t)(v18 < 0.0f) & insert128(0x42c80000, as_u32(f32_min_x86(100.0f, v18)), 0, 32);
    return;
}

void sub_1432270b0(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint32_t a6)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v9;
    float v8;

    v1 = *(uint128_t *)a2;
    v2 = *(uint128_t *)a3;
    v3 = *(uint128_t *)a4;
    v4 = *(uint128_t *)a5;
    v5 = v_fmuladd32x4(0, v4, v_fmul32x4(v3, 0));
    v6 = a6;
    v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
    v8 = as_f32((uint32_t)v7) * as_f32((uint32_t)v7);
    v9 = (uint128_t)as_u32(v8 * as_f32((uint32_t)v7));
    *(uint128_t *)a1 = v_fmuladd32x4(v7, v_fadd32x4(v_fmuladd32x4(v1, 0, v2), v5), v_fmuladd32x4(v_fadd32x4(v_fsub32x4(v_fmuladd32x4(v_fneg32x4(v1), u128(0xc0000000c0000000, 0xc0000000c0000000), v2), v_fadd32x4(v3, v3)), v4), v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fmuladd32x4(v_fmuladd32x4(v4, u128(0xbf800000bf800000, 0xbf800000bf800000), v_fmuladd32x4(v3, u128(0x4040000040400000, 0x4040000040400000), v_fmuladd32x4(v2, u128(0xc0000000c0000000, 0xc0000000c0000000), v_fmul32x4(v1, u128(0xc0400000c0400000, 0xc0400000c0400000))))), v_shuffle32x4((uint128_t)as_u32(v8), (uint128_t)as_u32(v8), 0, 0, 0, 0), v_fadd32x4(v5, v_fmuladd32x4(v2, 0, v1)))));
    return;
}

void sub_143227180(struct s_143227180_0 *a1)
{
    struct s_1452dfd90_0 *v1;

    if (a1->f0x338_32 != 3) {
        a1->f0xc4_8 = a1->f0xc4_8 | 8;
    }
    *(uint128_t *)(((char *)((void *)a1)) + 720) = 0;
    if (__builtin_expect(!!(a1->f0x328_64 != 0), 0)) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v1 = (struct s_1452dfd90_0 *)a1->f0x328_64;
        if (v1 != NULL) {
            sub_1452dfd90(v1, ((char *)((void *)a1)) + 808);
        }
        a1->f0x328_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
    }
    sub_1450bc1b0(((struct s_140030be0_0 *)(((char *)((void *)a1)) + 608)), 0);
    a1->f0x338_32 = 3;
    return;
}

void sub_143227210(struct class_1463d9880 *a1, uint128_t a2, void *a3, void *a4)
{
    float v1, v7, v8, v9, v10, v12, v14;
    uint16_t v2;
    uint128_t v3, v13;
    uint64_t v4;
    void *v5;
    uint32_t v6, v11;

    v1 = as_f32((uint32_t)a2) * a1->f0x378_f32;
    v2 = a1->f0x3a0_16;
    if (v2 == 0) {
        *(uint32_u *)a3 = 0;
        v3 = 0;
        v4 = 0;
        v5 = (void *)a1->f0x398_64;
        v6 = insert128(v3, (uint32_t)-(int32_t)(as_f32((uint32_t)v3) <= v1), 0, 32) & 0x3f800000;
    } else {
        v7 = v1 + -1e-6f;
        v5 = (void *)a1->f0x398_64;
        v4 = 0;
        v8 = 0.0f;
        for (;;) {
            v9 = *(float_u *)(*(uint64_u *)(((char *)(v5)) + (v4 << 3)) + 280);
            v10 = v9 + v8;
            if (v10 >= v7) break;
            v4 = v4 + 1;
            if (v2 == v4) {
                v4 = v2;
                v8 = v10;
                break;
            }
            v8 = v10;
        }
        *(uint32_u *)a3 = v4;
        if (__builtin_expect(!!((uint32_t)v4 >= (uint32_t)((uint64_t)v2 - 1)), 0)) {
            v11 = (uint64_t)v2 - 2;
            *(uint32_u *)a3 = v11;
            v6 = 0x3f800000;
            v4 = v11;
        } else {
            v12 = v1 - v8;
            if (__builtin_expect(!!(!(v9 >= 1e-6f)), 0)) {
                v13 = (uint128_t)as_u32(v9);
                v6 = insert128(v13, (uint32_t)-(int32_t)(as_f32((uint32_t)v13) <= v12), 0, 32) & 0x3f800000;
            } else {
                v14 = v12 / v9;
                v6 = ~insert128(a2, (uint32_t)-(int32_t)(v14 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v14)), 0, 32);
            }
        }
    }
    *(uint32_u *)a4 = v6;
    if ((uint32_t)v4 < (uint32_t)v2 - 2) {
        if (*(uint8_t *)(*(uint64_u *)(((char *)(v5)) + ((uint64_t)(uint32_t)v4 << 3)) + 294) != 0) {
            *(uint32_u *)a3 = (uint32_t)v4 + 1;
        }
    }
    return;
}

float sub_143227300(float a1, uint128_t a2)
{
    uint128_t v1, v2, v4, v5;
    float v3, v6, v7, v8;

    v1 = v_select32x4(insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < -1.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)a2))), 0, 32));
    v2 = v1 ^ u128(0x8000000080000000, 0x8000000080000000);
    v3 = f32_max_x86(as_f32((uint32_t)v2), as_f32((uint32_t)v1));
    if (0.5f > v3) {
        v4 = insert128(0x3f000000, as_u32(0.5f - v3), 0, 32);
    } else {
        v4 = 0;
    }
    v5 = v_select32x4(insert128(v2, (uint32_t)-(int32_t)(v3 < 0.5f), 0, 32), insert128(v2, as_u32(v3 + 0.5f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000));
    if (as_f32((uint32_t)v2) > as_f32((uint32_t)v1)) {
        v6 = as_f32((uint32_t)v5);
    } else {
        v6 = as_f32((uint32_t)v4);
    }
    v7 = 1.0f - a1;
    v8 = a1 * a1;
    return f32_fma(v7 * 3.0f, f32_fma(v6, v7 * a1, as_f32((uint32_t)v_select32x4(insert128(v1, (uint32_t)-(int32_t)(as_f32((uint32_t)v1) < as_f32((uint32_t)v2)), 0, 32), v4, v5)) * v8), v8 * a1);
}

void sub_1432273d0(struct class_1463d9880 *a1)
{
    uint16_t v1;
    void *v2, *v6, *v7, *v11, *v12, *v16, *v17, *v18;
    uint32_t v3;
    struct s_1432273d0_32 *v4;
    float v5, v14, v15;
    uint128_t v8, v19;
    uint64_t v9, v10;
    struct s_1432273d0_33 *v13;

    v1 = a1->f0x3a0_16;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x398_64;
    v3 = (uint64_t)v1 + 0xffffffff;
    v4 = ((struct s_1402c6290_66 *)(*(ptr_u *)v2));
    v5 = v4->f0x11c_f32;
    if (__builtin_expect(!!(!(1e-6f > f32_max_x86(as_f32(as_u32(v5) ^ 0x80000000), v5))), 1)) {
        if (__builtin_expect(!!(v3 != 0), 1)) {
            v6 = *(ptr_u *)(((char *)(v2)) + 8);
            if ((!(v5 > 0.0f) | (v6 == NULL)) == 0) {
                v7 = ((char *)((void *)v4)) + 240;
                v8 = *(uint128_t *)v7;
                *(uint128_t *)v7 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v5), (uint128_t)as_u32(v5), 0, 0, 0, 0), v_fsub32x4(*(uint128_t *)(((char *)(v6)) + 240), v8), v8);
            }
        }
    }
    if (v1 == 1) {
        return;
    }
    v9 = 1;
    v10 = 0x100000000;
    do {
        v11 = (void *)a1->f0x398_64;
        v12 = ((char *)(v11)) + (v9 << 3);
        v13 = ((struct s_1402c6290_66 *)(*(ptr_u *)v12));
        v14 = v13->f0x11c_f32;
        v15 = as_f32(as_u32(v14) ^ 0x80000000);
        if (1e-6f > f32_max_x86(v15, v14)) goto continue_1432274fc;
        if (v9 >= v3) {
            v16 = NULL;
        } else {
            v16 = *(ptr_u *)(((char *)(v12)) + 8);
        }
        if (0.0f > v14) {
            v17 = *(ptr_u *)(((char *)(v11)) + ((uint64_t)(uint32_t)v10 << 3));
            if (v17 != NULL) goto L_b16;
        }
        if (!(v14 > 0.0f) || v16 == NULL) goto continue_1432274fc;
        v17 = v16;
        v15 = v14;
    L_b16:
        v18 = ((char *)((void *)v13)) + 240;
        v19 = *(uint128_t *)v18;
        *(uint128_t *)v18 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v15), (uint128_t)as_u32(v15), 0, 0, 0, 0), v_fsub32x4(*(uint128_t *)(((char *)(v17)) + 240), v19), v19);
    continue_1432274fc:
        v9 = v9 + 1;
        v10 = v10 + 1;
    } while (v1 != v9);
    return;
}

void sub_143227510(struct s_143227510_0 *a1, void *a2)
{
    uint128_t v1, v2;
    struct s_1452dfd90_0 *v3;

    if (a1->f0x338_32 != 0) {
        a1->f0xc4_8 = a1->f0xc4_8 | 8;
    } else {
        v1 = *(uint128_t *)(((char *)((void *)a1)) + 720);
        v2 = *(uint128_t *)a2;
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v1, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), v2) & v_fcmp_ole32x4(v2, v_fadd32x4(v1, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & 7) != 0) {
            a1->f0xc4_8 = a1->f0xc4_8 | 8;
        }
    }
    *(uint128_t *)(((char *)((void *)a1)) + 720) = *(uint128_t *)a2;
    if (__builtin_expect(!!(a1->f0x328_64 != 0), 0)) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v3 = (struct s_1452dfd90_0 *)a1->f0x328_64;
        if (v3 != NULL) {
            sub_1452dfd90(v3, ((char *)((void *)a1)) + 808);
        }
        a1->f0x328_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
    }
    sub_1450bc1b0(((struct s_140030be0_0 *)(((char *)((void *)a1)) + 608)), 0);
    a1->f0x338_32 = 0;
    return;
}

void sub_1432275e0(struct class_1463d9d00 *a1, struct s_14546b690_1 *a2)
{
    if (__builtin_expect(!!(((a2 == NULL) | ((void *)a2 == a1)) != 0), 0)) {
        return;
    }
    if (a1->f0x338_32 != 2 || a1->f0x328_64 != (uint64_t)a2) {
        a1->f0xc4_8 = a1->f0xc4_8 | 8;
    }
    *(uint128_t *)(((char *)((void *)a1)) + 720) = 0;
    sub_14546b690(((char *)((void *)a1)) + 808, a2);
    sub_1450bc1b0(((struct s_140030be0_0 *)(((char *)((void *)a1)) + 608)), 0);
    a1->f0x338_32 = 2;
    return;
}

void sub_143227650(struct class_1463d9d00 *a1, struct s_145302dc0_1 *a2)
{
    if (a1->f0x320_64 == (uint64_t)a2) {
        sub_145302dc0(((char *)((void *)a1)) + 800, a2); return;
    }
    a1->f0xc4_8 = a1->f0xc4_8 | 8;
    sub_145302dc0(((char *)((void *)a1)) + 800, a2); return;
}

void sub_143227680(struct class_1463d9d00 *a1)
{
    struct s_1452dfd90_0 *v1;

    if (a1->f0x320_64 == 0) {
        return;
    }
    a1->f0xc4_8 = a1->f0xc4_8 | 8;
    sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
    v1 = (struct s_1452dfd90_0 *)a1->f0x320_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1452dfd90(v1, ((char *)((void *)a1)) + 800);
    }
    a1->f0x320_64 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350))); return;
}

int8_t class_1463d9d00__vf1(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    if (a2 == 0x38e933fa) {
        v1 = 1;
    } else {
        v1 = (a2 == 0x3c6946aa) | (a2 == 0xfe12ce88);
    }
    return v1;
}

void sub_143227710(struct class_1463d9880 *a1)
{
    uint16_t v1;
    uint64_t v2, v10, v12, v14, v16;
    struct s_143227710_32 *v3;
    struct s_1450cb0e0_0 *v4;
    struct s_1450cb0e0_0 *v5;
    struct s_143227710_33 *v6;
    uint32_t v7, v8, v9, v11, v13;
    bool v15;

    v1 = a1->f0x3a0_16;
    if (v1 != 0) {
        v2 = 0;
        do {
            v3 = ((struct s_143227710_32 *)(*(ptr_u *)(a1->f0x398_64 + (v2 << 3))));
            if (v3 == NULL) goto continue_b11;
            v4 = (struct s_1450cb0e0_0 *)v3->f0x108_64;
            if (v4 != NULL) {
                sub_1450cb0e0(v4, ((char *)((void *)v3)) + 264);
            }
            v3->f0x108_64 = 0;
            v5 = (struct s_1450cb0e0_0 *)v3->f0x100_64;
            if (v5 != NULL) {
                sub_1450cb0e0(v5, ((char *)((void *)v3)) + 256);
            }
            v3->f0x100_64 = 0;
            v6 = ((struct class_146628a10 *)(*(ptr_u *)&g_148012910));
            v7 = ((uint64_t)v3 - v6->f0x0_64) / v6->f0x8_32;
            v8 = ((*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) & 0x7f000000) | v7) + 0x1000000;
            v9 = (v8 & 0x7f000000) != 0 ? v8 : (v7 & 0xffffff) | 0x1000000;
            v10 = v6->f0x20_64;
            v11 = atomic_add32((uint64_t)&v6->f0x10_32, 0xffffffff);
            v13 = v9 & 0x7f000000;
            v12 = v9 & 0xffffff;
            for (;;) {
                *(uint32_u *)(v6->f0x28_64 + (v12 << 2)) = ((uint32_t)v10 & 0xffffff) | v13;
                v14 = atomic_cas64((uint64_t)&v6->f0x20_64, v10, ((v10 & 0xffffffff00000000) | v12) + 0x100000000);
                v15 = v10 == v14;
                if (v10 != v14) {
                    v10 = v15 ? v10 : v14;
                } else {
                    break;
                }
            }
            if (v6->f0x18_64 != 0) {
                sub_140189080(v6, v3);
            }
        continue_b11:
            v2 = v2 + 1;
        } while (v2 != v1);
    }
    v16 = a1->f0x398_64;
    if (v16 != 0) {
        sub_144d9c130(v16);
    }
    a1->f0x398_64 = 0;
    a1->f0x3a0_32 = 0;
    a1->f0x370_32 = 0;
    a1->f0x378_32 = 0;
    return;
}

void sub_143227890(void *a1, void *a2, uint32_t a3)
{
    struct s_143227890_32 *v1;
    float v2;
    uint128_t v3, v5, v6;
    void *v4;

    v1 = ((struct s_1411de620_33 *)(*(ptr_u *)(((char *)(a1)) + ((uint64_t)a3 << 3))));
    v2 = v1->f0x118_f32;
    if (v2 != 0.0f) {
        v3 = v_shuffle32x4((uint128_t)as_u32(v2), (uint128_t)as_u32(v2), 0, 0, 0, 0);
        v4 = *(ptr_u *)(((char *)(a1)) + ((uint64_t)(a3 + 1) << 3));
        v5 = rcpps(v3);
        v6 = v_fmul32x4(v_fmuladd32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)(((char *)(v4)) + 208), *(uint128_u *)(((char *)((void *)v1)) + 208)), u128(0x4040000040400000, 0x4040000040400000)), v_fmuladd32x4(v_fmuladd32x4(v5, v3, u128(0xbf800000bf800000, 0xbf800000bf800000)), v5, v_fneg32x4(v5)), *(uint128_u *)(((char *)(v4)) + 240)), u128(0xbf000000bf000000, 0xbf000000bf000000));
    } else {
        v6 = 0;
    }
    *(uint128_t *)a2 = v6;
    return;
}

void sub_143227910(void *a1, void *a2, uint64_t a3)
{
    struct s_143227910_32 *v1;
    float v2;
    uint128_t v3, v4, v5;

    v1 = ((struct s_1411de620_33 *)(*(ptr_u *)(((char *)(a1)) + ((uint64_t)(uint32_t)(a3 - 1) << 3))));
    v2 = v1->f0x118_f32;
    if (v2 != 0.0f) {
        v3 = v_shuffle32x4((uint128_t)as_u32(v2), (uint128_t)as_u32(v2), 0, 0, 0, 0);
        v4 = rcpps(v3);
        v5 = v_fmul32x4(v_fmuladd32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)(*(uint64_u *)(((char *)(a1)) + ((uint64_t)(uint32_t)a3 << 3)) + 208), *(uint128_u *)(((char *)((void *)v1)) + 208)), u128(0x4040000040400000, 0x4040000040400000)), v_fmuladd32x4(v_fmuladd32x4(v4, v3, u128(0xbf800000bf800000, 0xbf800000bf800000)), v4, v_fneg32x4(v4)), *(uint128_u *)(((char *)((void *)v1)) + 240)), u128(0xbf000000bf000000, 0xbf000000bf000000));
    } else {
        v5 = 0;
    }
    *(uint128_t *)a2 = v5;
    return;
}

struct class_1463d99d0 *class_1463d99d0::ctor(struct s_14322b9e0_1 *a2)
{
    ((struct class_1463da070 *)((struct class_1463da070 *)this))->ctor(a2);
    this->vt = ((struct class_1463d99d0_vtbl *)((void *)&g_1463d99d0));
    this->f0x3e0_64 = (uint64_t)a2;
    *(uint128_u *)(((char *)((void *)this)) + 1320) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1340) = 0xffffffff;
    *(uint64_u *)(((char *)((void *)this)) + 1348) = 0xffffffff00000000;
    this->f0x54c_32 = 0;
    this->f0x54f_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 1000) = v256(0xbf80000041700000, 0xbf80000041700000, 0xbf80000041700000, 0xbf80000041700000);
    *(v256_u *)(((char *)((void *)this)) + 1032) = v256(0xbf80000041700000, 0xbf80000041700000, 0xbf80000041700000, 0xbf80000041700000);
    *(v256_u *)(((char *)((void *)this)) + 1064) = v256(0xbf80000041700000, 0xbf80000041700000, 0xbf80000041700000, 0xbf80000041700000);
    *(v256_u *)(((char *)((void *)this)) + 1096) = v256(0xbf80000041700000, 0xbf80000041700000, 0xbf80000041700000, 0xbf80000041700000);
    *(v256_u *)(((char *)((void *)this)) + 1128) = v256(0xbf80000041700000, 0xbf80000041700000, 0xbf80000041700000, 0xbf80000041700000);
    *(v256_u *)(((char *)((void *)this)) + 1160) = v256(0xbf80000041700000, 0xbf80000041700000, 0xbf80000041700000, 0xbf80000041700000);
    *(v256_u *)(((char *)((void *)this)) + 1192) = v256(0xbf80000041700000, 0xbf80000041700000, 0xbf80000041700000, 0xbf80000041700000);
    *(v256_u *)(((char *)((void *)this)) + 1224) = v256(0xbf80000041700000, 0xbf80000041700000, 0xbf80000041700000, 0xbf80000041700000);
    return this;
}

struct class_1463da070 *class_1463da070::ctor(struct s_14322b9e0_1 *a2)
{
    ((struct class_1463d9f20 *)((struct class_1463d9f20 *)this))->ctor(a2);
    this->vt = ((struct class_1463da070_vtbl *)((void *)&g_1463da070));
    this->f0x3d0_64 = (uint64_t)a2;
    return this;
}

struct class_1463d9b20 *class_1463d9b20::deleting_dtor(uint32_t a2)
{
    struct s_143227a70_32 *v1;
    int32_t v2, v4, v5, v6, v8;
    uint64_t v3, v7, v9;
    bool v10;

    ((struct class_1463d9880 *)((struct class_1463d9880 *)this))->dtor();
    if (a2 == 0) {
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

int8_t class_1463d99d0__vf1(uint64_t a1, int32_t a2)
{
    if (a2 > 1398320332) {
        if (a2 == 1398320333 || a2 == 1672981382 || a2 == 2102364169) {
            return 1;
        }
    } else if (a2 == -2081273967 || a2 == -685550798 || a2 == 954807290) {
        return 1;
    }
    return (a2 == 1013532330) | (a2 == -32321912);
}

void *class_1463d99d0__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xd7235332;
    return a2;
}

void *sub_143227ba0(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x83f24791;
    return a2;
}

int32_t class_1463d99d0::vf23()
{
    uint64_t v1, v12, v50;
    int32_t v2, v4, v5, v7, v8;
    uint16_t v3;
    uint128_t v6, v9, v10, v11, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45,
        v46, v47;
    void *v48, *v49;
    uint8_t local_a8[16];
    uint128_t local_98;

    if (this->f0x54d_8 != 1) {
        v1 = ((struct class_1463d9880 *)((struct class_1463d9880 *)this))->vf23();
        sub_14322a2d0(this);
        v2 = v1;
    } else {
        v3 = this->f0x3a0_16;
        if (this->f0x374_32 == 0) {
            this->f0x374_32 = (uint32_t)sub_1432265e0(*(uint8_t *)(this->f0x360_64 + 44));
        }
        if (__builtin_expect(!!(v3 < 2), 0)) {
            v2 = 0;
        } else {
            this->vt->vf36__purecall(this);
            ((struct class_1463d9880 *)(this))->sub_143226be0();
            this->f0x390_8 = this->f0x390_8 | (this->f0x54c_8 << 1);
            this->f0x54c_8 = 0;
            v4 = this->f0x36c_32;
            this->f0x53c_32 = v4;
            v5 = this->f0x37c_32;
            ((int32_t (*)(FD_ANYARGS))sub_143229b60)(this, ((char *)((void *)this)) + 876, ((char *)((void *)this)) + 892,   &v6);
            this->f0x534_32 = v6;
            sub_143226d30(((struct class_1463d9880 *)(this)), v4, v5);
            v8 = this->f0x36c_32;
            v7 = this->f0x37c_32;
            sub_143226d80(((struct class_1463d9880 *)(this)), &local_98, v8, v7);
            v9 = local_98;
            v10 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v11 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v10), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v10, v10), v9));
            v12 = v_truncsats32to16x4(v_ftosi_rtz32x4(v11));
            *(uint128_t *)(((char *)((void *)this)) + 80) = v_shuffle32x4(v_shuffle32x4(v9, v_fmuladd32x4(v_fneg32x4(v11), u128(0x4200000042000000, 0x4200000042000000), v9), 4, 5, 2, 3), ((uint128_t)v12 << 64) | v12, 0, 1, 2, 4);
            if (this->f0x338_32 != 3) {
                ((struct class_1463d9d00 *)((struct class_1463d9d00 *)this))->vf23();
            } else {
                this->vt->vf40(this, local_a8, v8, v7);
                v13 = *(uint128_t *)local_a8;
                v14 = *(uint32_u *)&local_a8[12];
                v15 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
                v16 = v_fadd32x4(v13, v13);
                v17 = v_shuffle32x4(v13, v13, 1, 2, 4, 7);
                v18 = v_shuffle32x4(v13, v13, 2, 0, 5, 7);
                v19 = v_shuffle32x4(v16, v16, 1, 2, 4, 7);
                v20 = v_shuffle32x4(v16, v16, 2, 0, 5, 7);
                v21 = v_fmuladd32x4(v18, v16, v_fmul32x4(v19, v15));
                v22 = v_fmuladd32x4(v_fneg32x4(v15), v20, v_fmul32x4(v17, v16));
                v23 = v_fmuladd32x4(v_fneg32x4(v20), v18, v_fneg32x4(v_fmuladd32x4(v17, v19, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                v24 = v_shuffle32x4(v22, v_shuffle32x4(v23, v21, 0, 5, 2, 3), 4, 5, 2, 3);
                v25 = v_shuffle32x4(v23, v_shuffle32x4(v21, v22, 0, 5, 2, 3), 4, 5, 2, 3);
                v26 = v_shuffle32x4(v21, v_shuffle32x4(v22, v23, 0, 5, 2, 3), 4, 5, 2, 3);
                v27 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
                v28 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
                v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
                v30 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
                v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
                v32 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
                v33 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
                v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
                v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
                v36 = rsqrtps(v35);
                v37 = rsqrtps(v32);
                v38 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v36, v36), v35), u128(0x3f0000003f000000, 0x3f0000003f000000)), v36, v36), v24);
                v39 = rsqrtps(v31);
                v40 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v37, v37), v32), u128(0x3f0000003f000000, 0x3f0000003f000000)), v37, v37), v26);
                v41 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v39, v39), v31), u128(0x3f0000003f000000, 0x3f0000003f000000)), v39, v39), v25);
                v42 = v_shuffle32x4(v_fmul32x4(v40, v41), 0, 0, 1, 2, 7);
                v43 = v_shuffle32x4(v_fmul32x4(v38, v41), 0, 0, 1, 2, 7);
                v44 = v_shuffle32x4(v_fmul32x4(v40, v38), 0, 0, 1, 2, 7);
                v45 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
                v46 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
                v47 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
                if (~(v_fcmp_ole32x4(v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)) & v_fcmp_ole32x4(v_fmax_x86_32x4(v_fadd32x4(v35, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmax_x86_32x4(v_fadd32x4(v32, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fadd32x4(v31, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a))) == 0) {
                    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v24 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0 && (~(uint8_t)movemask32x4(v_fcmp_olt32x4(v26 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0 && (~(uint8_t)movemask32x4(v_fcmp_olt32x4(v25 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
                        *(uint128_t *)(((char *)((void *)this)) + 32) = v24;
                        v48 = ((char *)((void *)this)) + 48;
                        *(uint128_t *)v48 = v_shuffle32x4(v26, *(uint128_u *)v48, 0, 1, 2, 7);
                        v49 = ((char *)((void *)this)) + 64;
                        *(uint128_t *)v49 = v_shuffle32x4(v25, *(uint128_u *)v49, 0, 1, 2, 7);
                    }
                }
            }
            sub_143226e70(((struct class_1463d9880 *)(this)), this->f0x36c_32, this->f0x37c_32);
            ((void (*)(FD_ANYARGS))sub_14322a2d0)(this,   &v50);
            if ((this->f0x390_8 & 1) != 0) {
                if (this->f0x534_f32 >= 1.0f) {
                    v50 = this->vt->vf0_deleting_dtor(this, 1);
                }
            }
            v2 = (v50 & 0xffffffffffffff00) | 1;
        }
    }
    return v2;
}

float class_1463d99d0::vf34(uint128_t a2)
{
    float v1;

    if (__builtin_expect(!!(this->f0x54e_8 != 1), 0)) {
        return ((struct class_1463d9880 *)((struct class_1463d9880 *)this))->vf34(a2);
    }
    v1 = as_f32((uint32_t)a2) * this->f0x52c_f32;
    this->f0x528_f32 = v1;
    return v1;
}

uint128_t class_1463d99d0::vf35(void *a2)
{
    if (this->f0x54e_8 != 1) {
        return ((struct class_1463d9880 *)((struct class_1463d9880 *)this))->vf35(a2);
    }
    return this->f0x534_32;
}

void class_1463da070::vf36()
{
    if (this->f0x370_32 == 0) {
        this->f0x370_32 = f32_to_i64_trunc(this->f0x378_f32);
        return;
    }
    return;
}

void class_1463d99d0::vf38()
{
    uint128_t v1, v2, v11, v12, v13, v14, v15, v16, v29, v30, v31, v32, v44, v51, v52, v54, v55, v56,
        v57, v58, v61, v62, v63, v64, v65, v70, v71, v72;
    uint16_t v3, v23;
    uint64_t v4, v5, v6, v26, v33, v53, v66, v75, v76, v77, v78;
    struct s_143228040_33 *v7;
    void *v8, *v19, *v24, *v60;
    float v9, v10, v20, v21, v22, v59, v67, v68, v69, v73, v74, v79, v80;
    uint32_t v17, v18, v46, v48, v49, v50;
    v256_t v25, v27, v28, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v45;
    uint32_t v47;
    uint32_t local_144;
    uint32_t local_140;
    uint8_t local_13c[20];
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    ((struct class_1463da070 *)((struct class_1463da070 *)this))->vf38();
    if (this->f0x54f_8 != 1) {
        v1 = __clobbered_xmm4;
        v2 = __clobbered_ymm4h;
    } else {
        v3 = this->f0x3a0_16;
        if (v3 < 3) {
            v1 = __clobbered_xmm4;
            v2 = __clobbered_ymm4h;
        } else {
            v4 = (uint32_t)v3 - 1;
            v5 = 1;
            do {
                v6 = this->f0x398_64 + (v5 << 3);
                v7 = ((struct s_143228040_33 *)(*(ptr_u *)v6));
                v8 = *(ptr_u *)(v6 + 8);
                v9 = *(float_u *)(*(uint64_u *)(v6 - 8) + 280);
                if (!(1e-6f > f32_max_x86(as_f32(as_u32(v9) ^ 0x80000000), v9)) && v7->f0x125_8 != 1) goto continue_1432281a7;
                v10 = v7->f0x118_f32;
                if (!(1e-6f > f32_max_x86(as_f32(as_u32(v10) ^ 0x80000000), v10))) {
                    v11 = v_fsub32x4(*(uint128_t *)(((char *)(v8)) + 208), *(uint128_u *)(((char *)((void *)v7)) + 208));
                    v12 = (uint128_t)as_u32(1.0f / v10);
                    v13 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
                    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
                    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
                    v16 = rsqrtps(v15);
                    *(uint128_t *)(((char *)((void *)v7)) + 240) = v_fmul32x4(v_fcmp_olt32x4(0, v15) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), v11), v_shuffle32x4(v12, v12, 0, 0, 0, 0));
                }
            continue_1432281a7:
                v5 = v5 + 1;
            } while (v4 != v5);
            v1 = 0x3f800000;
            v2 = 0;
        }
    }
    if (this->f0x54d_8 != 1) {
        return;
    }
    v17 = this->f0x53c_32;
    if (v17 != -1) {
        v18 = this->f0x36c_32;
        if (this->f0x540_32 == v18) {
            return;
        }
        v19 = (void *)this->f0x398_64;
        v20 = *(float_u *)(*(uint64_u *)(((char *)(v19)) + ((uint64_t)v17 << 3)) + 280);
        if (!(1e-6f > f32_max_x86(as_f32(as_u32(v20) ^ 0x80000000), v20)) && (v18 == 0 || (v21 = *(float_u *)(*(uint64_u *)(((char *)(v19)) + ((uint64_t)(v18 - 1) << 3)) + 280), !(1e-6f > f32_max_x86(as_f32(as_u32(v21) ^ 0x80000000), v21))))) {
            return;
        }
        v22 = *(float_u *)(*(uint64_u *)(((char *)(v19)) + ((uint64_t)v18 << 3)) + 280);
        if (1e-6f > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v22) ^ u128(0x8000000080000000, 0x8000000080000000))), v22)) {
            return;
        }
    }
    this->f0x52c_32 = 0;
    v23 = this->f0x3a0_16;
    if (v23 != 0) {
        v24 = ((char *)((void *)this)) + 1256;
        v25 = concat256_128(v2, v1);
        v26 = (uint32_t)((uint64_t)v23 + 7) >> 3 << 5;
        v27 = zext256_64((uint64_t)v23 - 1);
        v28 = xor256(v_shuffle64x4(v27, v27, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v29 = u128(0x1, 0x0);
        v30 = u128(0x3, 0x2);
        v31 = u128(0x5, 0x4);
        v32 = u128(0x7, 0x6);
        v33 = 0;
        do {
            v34 = concat256_128(v30, v29);
            v35 = xor256(v34, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v36 = concat256_128(v32, v31);
            v37 = xor256(v36, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v38 = v_add64x4(v34, v256(0x8, 0x8, 0x8, 0x8));
            v39 = v_add64x4(v36, v256(0x8, 0x8, 0x8, 0x8));
            v40 = concat256_128(v_truncsats32to16x8(v_sgt64x4(v37, v28)), v_truncsats32to16x8(v_sgt64x4(v35, v28)));
            v41 = concat256_128(v_truncsats32to16x8(v_slt64x4(v37, v256(0x8000000000000010, 0x8000000000000010, 0x8000000000000010, 0x8000000000000010))), v_truncsats32to16x8(v_slt64x4(v35, v256(0x8000000000000010, 0x8000000000000010, 0x8000000000000010, 0x8000000000000010))));
            v42 = v_shuffle64x4(v41, v41, 0, 2, 1, 3);
            v43 = xor256(v_shuffle64x4(v40, v40, 0, 2, 1, 3), v_eq32x8(v25, v25));
            v44 = (((uint128_t)v_truncsats32to16x4(extract128_256(v43, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v43))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v42, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v42)));
            v45 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v44, v44, 0, 2, 1, 3)), 31);
            __unknown("unlifted vmaskmovps mem=rw",   v24,   v33,   0,   trunc128_256(v45),   0,   extract128_256(v45, 128));
            v33 = v33 + 32;
            v29 = trunc128_256(v38);
            v30 = extract128_256(v38, 128);
            v31 = trunc128_256(v39);
            v32 = extract128_256(v39, 128);
        } while (v26 != v33);
    }
    *(uint64_u *)&local_13c[4] = v23;
    sub_143226d80(((struct class_1463d9880 *)(this)), &local_118, 0, 0.0f);
    v46 = this->f0x36c_32;
    *(uint64_u *)&local_13c[12] = this->f0x398_64;
    local_144 = v46;
    v47 = 1;
    v48 = 0;
    v49 = v46;
    do {
        sub_143227210(((struct class_1463d9880 *)(this)), (float)v47 * 0.001001001f, local_13c, &local_140);
        v50 = *(uint32_u *)local_13c;
        sub_143226d80(((struct class_1463d9880 *)(this)), &local_128, v50, local_140);
        if (v50 > 15) goto continue_b27;
        v51 = local_118;
        v52 = local_128;
        v53 = v48;
        v54 = v_fsub32x4(v52, v51);
        v55 = v_shuffle32x4(v_fmul32x4(v54, v54), 0, 0, 1, 2, 7);
        v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
        v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
        v58 = rsqrtps(v57);
        v59 = as_f32((uint32_t)(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v57) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v58, v58), v57), u128(0x3f0000003f000000, 0x3f0000003f000000)), v58, v58), v57)));
        if (v50 != v48) {
            sub_143226d80(((struct class_1463d9880 *)(this)), &local_f8, v48, 1.0f);
            v60 = *(ptr_u *)&local_13c[12];
            v61 = v_fsub32x4(local_f8, v51);
            v62 = v_shuffle32x4(v_fmul32x4(v61, v61), 0, 0, 1, 2, 7);
            v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
            v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
            v65 = rsqrtps(v64);
            v66 = (uint64_t)this + (v53 << 2) + 1256;
            v67 = as_f32((uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v64) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v65, v65), v64), u128(0x3f0000003f000000, 0x3f0000003f000000)), v65, v65), v64));
            *(float_u *)v66 = v67 + *(float_u *)v66;
            v68 = *(float_u *)(*(uint64_u *)(((char *)(v60)) + ((uint64_t)(v50 - 1) << 3)) + 280);
            if (!(1e-6f > f32_max_x86(as_f32(as_u32(v68) ^ 0x80000000), v68))) {
                v69 = v59 - v67;
            } else {
                sub_143226d80(((struct class_1463d9880 *)(this)), &local_108, v50, 0.0f);
                v70 = v_fsub32x4(v52, local_108);
                v71 = v_shuffle32x4(v_fmul32x4(v70, v70), 0, 0, 1, 2, 7);
                v72 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
                v73 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7)));
                v74 = as_f32(rsqrtss(as_u32(v73)));
                v69 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v73) & as_u32(f32_fma(f32_fma(v74 * v74 * v73, -0.5f, 0.5f), v74, v74) * v73));
            }
            v75 = (uint64_t)this + ((uint64_t)v50 << 2) + 1256;
            *(float_u *)v75 = v69 + *(float_u *)v75;
        } else {
            v76 = (uint64_t)this + (v53 << 2) + 1256;
            *(float_u *)v76 = v59 + *(float_u *)v76;
        }
        v49 = local_144;
    continue_b27:
        local_118 = local_128;
        this->f0x540_32 = v49;
        v47 = v47 + 1;
        v48 = v50;
    } while (v47 != 1000);
    v77 = *(uint64_u *)&local_13c[4];
    if (v77 == 0) {
        sub_1432295e0(this);
        return;
    }
    v78 = 0;
    v79 = this->f0x52c_f32;
    do {
        if (v78 <= 15) {
            v80 = v79 + *(float_u *)(((char *)((void *)this)) + (v78 << 2) + 1256);
            this->f0x52c_f32 = v80;
            v79 = v80;
        }
        v78 = v78 + 1;
    } while (v77 != v78);
    sub_1432295e0(this);
    return;
}

int16_t class_1463da070::vf39(uint64_t a2, uint32_t a3)
{
    int16_t v1;
    void *v2, *v5;
    float v3;
    uint64_t v4;

    v1 = this->f0x3a0_16;
    v2 = (void *)this->f0x398_64;
    if (v1 != 0) {
        v3 = (float)(int64_t)(uint64_t)a3;
        *(float_u *)(*(uint64_u *)(((char *)(v2)) + ((uint64_t)(uint32_t)((uint64_t)v1 - 1) << 3)) + 280) = v3;
        this->f0x378_f32 = v3 + this->f0x378_f32;
    }
    if (v1 != this->f0x3a2_16) {
        v4 = v1;
        v5 = v2;
    } else {
        v5 = (void *)sub_144d9c140(8, ((uint64_t)v1 << 3) + 128);
        memcpy(v5, v2, (uint32_t)v1 << 3);
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
        this->f0x3a2_16 = v1 + 16;
        this->f0x398_64 = (uint64_t)v5;
        v4 = this->f0x3a0_16;
    }
    this->f0x3a0_16 = v4 + 1;
    *(uint64_u *)(((char *)(v5)) + ((uint64_t)(uint16_t)v4 << 3)) = a2;
    this->f0x390_8 = this->f0x390_8 | 2;
    return v4;
}

void *class_1463d99d0::vf40(void *a2, uint32_t a3, uint128_t a4)
{
    void *v1, *v6, *v112, *v117;
    struct s_143228720_32 *v2;
    struct s_143228720_33 *v3, *v9;
    struct s_143228720_34 *v4;
    struct s_143228720_35 *v5, *v11;
    float v7, v38, v63, v64, v65, v66, v67, v68, v69, v70, v71, v124, v149, v150, v151, v152, v153, v154,
        v155, v156, v157;
    uint128_t v8, v10, v14, v15, v16, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30,
        v32, v33, v34, v35, v36, v37, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51,
        v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v72, v73, v74, v75, v76, v77, v78, v79,
        v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98,
        v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v115, v116, v119, v120,
        v121, v122, v123, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137,
        v138, v139, v140, v141, v142, v143, v144, v145, v146, v147, v148, v158, v159, v160, v161, v162,
        v163, v164, v165, v166, v167, v168, v169, v170, v171, v172, v173, v174, v175, v176, v177, v178,
        v179, v180, v181, v182, v183, v184;
    uint64_t v12, v13, v17, v31, v113, v114, v118;
    uint32_t v99;

    if (this->f0x54e_8 != 1) {
        ((struct class_1463d9880 *)((struct class_1463d9880 *)this))->vf40(a2, a3, a4);
        return a2;
    }
    v1 = (void *)this->f0x398_64;
    v2 = ((struct s_143228720_32 *)(*(ptr_u *)(((char *)(v1)) + ((uint64_t)a3 << 3))));
    if (v2 == NULL) {
        ((struct class_1463d9880 *)((struct class_1463d9880 *)this))->vf40(a2, a3, a4);
        return a2;
    }
    v3 = (struct s_143228720_33 *)v2->f0x100_64;
    if (v3 == NULL) {
        ((struct class_1463d9880 *)((struct class_1463d9880 *)this))->vf40(a2, a3, a4);
        return a2;
    }
    v4 = ((struct s_143228720_34 *)(*(ptr_u *)(((char *)(v1)) + ((uint64_t)(a3 + 1) << 3))));
    if (((v4 != NULL) & ((uint8_t (*)(FD_ANYARGS))VCALL(v3, 1))(v3, 0x38e933fa)) != 1) {
        ((struct class_1463d9880 *)((struct class_1463d9880 *)this))->vf40(a2, a3, a4);
        return a2;
    }
    v5 = (struct s_143228720_35 *)v4->f0x100_64;
    if (v5 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 1))(v5, 0x38e933fa)   != 0) goto L_b8;
    }
    v6 = (void *)v4->f0x108_64;
    if (v6 == NULL) {
        ((struct class_1463d9880 *)((struct class_1463d9880 *)this))->vf40(a2, a3, a4);
        return a2;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 1))(v6, 0x3e9ed27f)   == 0) {
        ((struct class_1463d9880 *)((struct class_1463d9880 *)this))->vf40(a2, a3, a4);
        return a2;
    }
L_b8:
    if ((v4->f0x110_8 & 1) != 0) {
        if (!(as_f32((uint32_t)a4) > 0.0f)) {
            v7 = 0.5f;
        } else if (!(1.0f > as_f32((uint32_t)a4))) {
            v7 = -0.5f;
        } else {
            v8 = cosf(as_f32((uint32_t)a4) * 3.1415927f);
            v7 = as_f32((uint32_t)v8) * 0.5f;
        }
        a4 = insert128(0x3f000000, as_u32(0.5f - v7), 0, 32);
    }
    v9 = (struct s_143228720_33 *)v2->f0x100_64;
    if (v9->f0x338_32 != 1) {
        ((struct class_1463d9880 *)((struct class_1463d9880 *)this))->vf40(a2, a3, a4);
        return a2;
    }
    v10 = *(uint128_t *)(((char *)((void *)v9)) + 736);
    v11 = (struct s_143228720_35 *)v4->f0x100_64;
    if (__builtin_expect(!!(v11 == NULL), 0)) {
        if (v4->f0x108_64 == 0) {
            ((struct class_1463d9880 *)((struct class_1463d9880 *)this))->vf40(a2, a3, a4);
            return a2;
        }
        v12 = ((uint64_t)(sub_144fca250(((struct class_1465b6020 *)(sub_145073c10())))));
        if (v12 != 0) {
            v13 = (v9->f0x29c_8 & 2) == 0 ? (uint64_t)v9 + 32 : (uint64_t)v9 + 208;
            v14 = *(uint128_t *)v13;
            v15 = *(uint128_t *)(v13 + 16);
            v16 = *(uint128_t *)(v13 + 32);
            v17 = ((uint64_t)(sub_145073c10()));
            v18 = *(uint128_t *)(((char *)((void *)this)) + 80);
            v19 = *(uint128_t *)(v17 + 384);
            v20 = *(uint128_t *)(v17 + 400);
            v21 = *(uint128_t *)(v17 + 416);
            v22 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v18, v18, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v23 = v_fadd32x4(v10, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v22, v22, 1, 3)), 0x4200000042000000, v_fneg32x4(v18)));
            sub_143229480(((struct s_1405cb100_0 *)(v12 + 408)));
            v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
            v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
            v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
            v27 = rsqrtps(v26);
            v28 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v27, v27), v26), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v27, v27);
            v29 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v26), v_fmul32x4(v23, v28), u128(0x3f800000, 0x0));
            v30 = v_shuffle64x2(v29, v29, 1, 2);
            if (__builtin_expect(!!(0.95f > f32_max_x86(as_f32((uint32_t)v30 ^ 0x80000000), as_f32((uint32_t)v30))), 0)) {
                v31 = *(uint64_u *)atan2f;
                v32 = ((fn_t)v31)(v_shuffle64x2(v14, v14, 1, 2) ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle64x2(v16, v16, 1, 2), 0.95f, v28);
                v33 = ((fn_t)v31)(v_shuffle64x2(v19, v19, 1, 2) ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle64x2(v21, v21, 1, 2));
                v34 = v_fmul32x4(v29, v29);
                v35 = v_shuffle32x4(v_shuffle64x2(v20, v20, 1, 2), v15, 0, 6, -1, -1);
                v36 = v_shuffle32x4(v29, v29, 1, 1, 3, 3);
                v37 = v_fcmp_ugt32x4(0, v_fadd32x4(v_fmax_x86_32x4(v35 ^ u128(0x8000000080000000, 0x8000000080000000), v35), u128(0xbf800000bf800000, 0xbf800000bf800000))) & v_shuffle32x4(v33, v32, 0, 4, 2, 3);
                v38 = f32_fma(as_f32((uint32_t)v_fsub32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7))), as_f32((uint32_t)a4), as_f32((uint32_t)v_shuffle32x4(v37, v37, 1, 1, 7, 7)));
                v39 = v_shuffle32x4(v34, 0, 0, 1, 2, 7);
                v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
                v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
                v42 = rsqrtps(v41);
                v43 = v_fcmp_olt32x4(0, v41) & v_fmul32x4(v29, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v42, v42), v41), u128(0x3f0000003f000000, 0x3f0000003f000000)), v42, v42));
                v44 = v_shuffle32x4(v43, v43, 1, 2, 4, 7);
                v45 = v_shuffle32x4(v43, v43, 2, 0, 5, 7);
                v46 = v_select32x4(v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v43, v43, 2, 2, 6, 6) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), 0x3f800000, v_fmuladd32x4(v45, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(v44, 0x3f800000)));
                v47 = v_fmuladd32x4(v_fneg32x4(v44), v_shuffle32x4(v46, v46, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v46, v46, 1, 2, 4, 7), v45));
                v48 = v_shuffle32x4(v_fmul32x4(v47, v47), 0, 0, 1, 2, 7);
                v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
                v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
                v51 = rsqrtps(v50);
                v52 = v_fmul32x4(v47, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v51, v51), v50), u128(0x3f0000003f000000, 0x3f0000003f000000)), v51, v51));
                v53 = v_shuffle32x4(v52, v52, 2, 0, 5, 7);
                v54 = v_shuffle32x4(v52, v52, 1, 2, 4, 7);
                v55 = v_fmuladd32x4(v_fneg32x4(v54), v45, v_fmul32x4(v53, v44));
                v56 = v_shuffle32x4(v_fmul32x4(v55, v55), 0, 0, 1, 2, 7);
                v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
                v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
                v59 = rsqrtps(v58);
                v60 = v_fmul32x4(v55, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v59, v59), v58), u128(0x3f0000003f000000, 0x3f0000003f000000)), v59, v59));
                v61 = v_fmuladd32x4(v_fneg32x4(v53), v_shuffle32x4(v60, v60, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v60, v60, 2, 0, 5, 7), v54));
                v62 = cosf(v38);
                v63 = as_f32((uint32_t)as_u128(sinf(v38)));
                v64 = as_f32((uint32_t)v30) * v63;
                v65 = 1.0f - as_f32((uint32_t)v62);
                v66 = as_f32((uint32_t)v29) * v65;
                v67 = as_f32((uint32_t)v36) * v66;
                v68 = as_f32((uint32_t)v30) * v66;
                v69 = as_f32((uint32_t)v36) * v63;
                v70 = as_f32((uint32_t)v29) * v63;
                v71 = as_f32((uint32_t)v30) * as_f32((uint32_t)v36) * v65;
                v72 = v_shuffle32x4(v_shuffle32x4(insert128(v34, as_u32(f32_fma(v65, as_f32((uint32_t)v34), as_f32((uint32_t)v62))), 0, 32), insert128(v36, as_u32(v67 + v64), 0, 32), 0, 4, 2, 3), insert128(v30, as_u32(v68 - v69), 0, 32), 0, 1, 4, 3);
                v73 = v_shuffle32x4(v_shuffle32x4(insert128(v36, as_u32(v67 - v64), 0, 32), insert128(v36, as_u32(f32_fma(v65, as_f32((uint32_t)v36) * as_f32((uint32_t)v36), as_f32((uint32_t)v62))), 0, 32), 0, 4, 2, 3), insert128(v30, as_u32(v71 + v70), 0, 32), 0, 1, 4, 3);
                v74 = v_shuffle32x4(v_shuffle32x4(insert128(v30, as_u32(v68 + v69), 0, 32), insert128(v30, as_u32(v71 - v70), 0, 32), 0, 4, 2, 3), insert128(v30, as_u32(f32_fma(v65, as_f32((uint32_t)v30) * as_f32((uint32_t)v30), as_f32((uint32_t)v62))), 0, 32), 0, 1, 4, 3);
                v75 = (uint32_t)v60;
                v76 = (uint32_t)v61;
                v77 = v_fmuladd32x4(v74, v_shuffle32x4(v60, v60, 2, 2, 6, 6), v_fmuladd32x4(v73, v_shuffle32x4(v60, v60, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v75, v75, 0, 0, 0, 0), v72)));
                v78 = (uint32_t)v52;
                v79 = v_fmuladd32x4(v74, v_shuffle32x4(v61, v61, 2, 2, 6, 6), v_fmuladd32x4(v73, v_shuffle32x4(v61, v61, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v76, v76, 0, 0, 0, 0), v72)));
                v80 = v_fmuladd32x4(v74, v_shuffle32x4(v52, v52, 2, 2, 6, 6), v_fmuladd32x4(v73, v_shuffle32x4(v52, v52, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v78, v78, 0, 0, 0, 0), v72)));
                v81 = v_shuffle32x4(v80, v_shuffle32x4(v77, v79, 0, 5, 2, 3), 4, 5, 2, 3);
                v82 = v_shuffle32x4(v_shuffle32x4(v77, v79, 4, 5, 2, 3), v80, 0, 5, 2, 3);
                v83 = v_shuffle32x4(v82, v82, 1, 2, 4, 4);
                v84 = v_fadd32x4(v_shuffle32x4(v81, v81, 2, 0, 5, 6), v_shuffle32x4(v81, v81, 1, 2, 4, 5));
                v85 = v_fadd32x4(v84, v_shuffle32x4(v81, v81, 0, 1, 6, 4));
                v86 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v81, v84), v85, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v87 = rsqrtps(v86);
                v88 = v_shuffle32x4(v79, v79, 1, 1, 5, 5);
                v89 = v_shuffle32x4(v80, v80, 2, 2, 6, 6);
                v90 = v_shuffle32x4(v_shuffle32x4(v79, v80, 4, 5, 2, 3), v77, 2, 0, 5, 4);
                v91 = (uint32_t)v77;
                v92 = v_shuffle32x4(v91, v91, 0, 0, 0, 0);
                v93 = v_fadd32x4(v90, v83);
                v94 = v_fsub32x4(v90, v83);
                v95 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v87, v87), v86), u128(0x3f0000003f000000, 0x3f0000003f000000)), v87, v87));
                v96 = v_shuffle32x4(v93, v94, 1, 0, 4, 6);
                v97 = v_shuffle32x4(v93, v94, 0, 5, 2, 3);
                v98 = (uint32_t)v95;
                v99 = v_fcmp_olt32x4(0, v85);
                v100 = v_select32x4(v_fcmp_olt32x4(v88, v89) & v_fcmp_olt32x4(v92, v89), v_fmul32x4(v_shuffle32x4(v95, v95, 2, 2, 6, 6), v_shuffle32x4(v96, v86, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v92, v88), v_fmul32x4(v_shuffle32x4(v95, v95, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v97, v97, 1, 2), v86, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v98, v98, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v93, v96, 0, 2, 4, 6), v86, 4, 1, 2, 3))));
                v101 = v_fmul32x4(v_shuffle32x4(v95, v95, 3, 3, 7, 7), v_shuffle32x4(v94, v86, 0, 1, 2, 7));
                *(uint128_t *)a2 = v_select32x4(v_shuffle32x4((uint128_t)v99, (uint128_t)v99, 0, 0, 0, 0), v101, v100);
                return a2;
            }
        }
        ((struct class_1463d9880 *)((struct class_1463d9880 *)this))->vf40(a2, a3, a4);
        return a2;
    }
    if (v11->f0x338_32 == 3) {
        ((struct class_1463d9880 *)((struct class_1463d9880 *)this))->vf40(a2, a3, a4);
        return a2;
    }
    v102 = (uint32_t)a4;
    v103 = *(uint128_t *)(((char *)((void *)this)) + 80);
    v104 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v103, v103, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v105 = v_fadd32x4(v_fmuladd32x4(v_shuffle32x4(v102, v102, 0, 0, 0, 0), v_fsub32x4(*(uint128_t *)(((char *)((void *)v11)) + 736), v10), v10), v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v104, v104, 1, 3)), 0x4200000042000000, v_fneg32x4(v103)));
    v106 = v_shuffle32x4(v_fmul32x4(v105, v105), 0, 0, 1, 2, 7);
    v107 = v_fadd32x4(v_shuffle32x4(v106, v106, 0, 2, 4, 6), v_shuffle32x4(v106, v106, 1, 3, 5, 7));
    v108 = v_fadd32x4(v_shuffle32x4(v107, v107, 0, 2, 4, 6), v_shuffle32x4(v107, v107, 1, 3, 5, 7));
    v109 = rsqrtps(v108);
    v110 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v108), v_fmul32x4(v105, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v109, v109), v108), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v109, v109)), u128(0x3f800000, 0x0));
    v111 = v_shuffle64x2(v110, v110, 1, 2);
    if (!(0.95f > f32_max_x86(as_f32((uint32_t)v111 ^ 0x80000000), as_f32((uint32_t)v111)))) {
        ((struct class_1463d9880 *)((struct class_1463d9880 *)this))->vf40(a2, a3, a4);
        return a2;
    }
    v112 = ((char *)((void *)v9)) + 32;
    v113 = *(uint64_u *)atan2f;
    v114 = (v9->f0x29c_8 & 2) == 0 ? (uint64_t)v112 : (uint64_t)v9 + 208;
    v115 = *(uint32_u *)(v114 + 24);
    v116 = ((fn_t)v113)(v112, *(uint32_u *)(v114 + 40), 0.95f, a4);
    v117 = ((char *)((void *)v11)) + 32;
    v118 = (v11->f0x29c_8 & 2) == 0 ? (uint64_t)v117 : (uint64_t)v11 + 208;
    v119 = v_shuffle32x4((uint128_t)*(uint32_u *)(v118 + 24), v115, 0, 4, 2, 3);
    v120 = ((fn_t)v113)(v117, *(uint32_u *)(v118 + 40));
    v121 = v_shuffle32x4(v110, v110, 1, 1, 3, 3);
    v122 = v_fmul32x4(v110, v110);
    v123 = v_fcmp_ugt32x4(0, v_fadd32x4(v_fmax_x86_32x4(v119 ^ u128(0x8000000080000000, 0x8000000080000000), v119), u128(0xbf800000bf800000, 0xbf800000bf800000))) & v_shuffle32x4(v120, v116, 0, 4, 2, 3);
    v124 = f32_fma(as_f32((uint32_t)v_fsub32x4(v_shuffle32x4(v123, v123, 0, 2, 4, 6), v_shuffle32x4(v123, v123, 1, 3, 5, 7))), as_f32((uint32_t)a4), as_f32((uint32_t)v_shuffle32x4(v123, v123, 1, 1, 7, 7)));
    v125 = v_shuffle32x4(v122, 0, 0, 1, 2, 7);
    v126 = v_fadd32x4(v_shuffle32x4(v125, v125, 0, 2, 4, 6), v_shuffle32x4(v125, v125, 1, 3, 5, 7));
    v127 = v_fadd32x4(v_shuffle32x4(v126, v126, 0, 2, 4, 6), v_shuffle32x4(v126, v126, 1, 3, 5, 7));
    v128 = rsqrtps(v127);
    v129 = v_fcmp_olt32x4(0, v127) & v_fmul32x4(v110, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v128, v128), v127), u128(0x3f0000003f000000, 0x3f0000003f000000)), v128, v128));
    v130 = v_shuffle32x4(v129, v129, 1, 2, 4, 7);
    v131 = v_shuffle32x4(v129, v129, 2, 0, 5, 7);
    v132 = v_select32x4(v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v129, v129, 2, 2, 6, 6) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), 0x3f800000, v_fmuladd32x4(v131, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(v130, 0x3f800000)));
    v133 = v_fmuladd32x4(v_fneg32x4(v130), v_shuffle32x4(v132, v132, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v132, v132, 1, 2, 4, 7), v131));
    v134 = v_shuffle32x4(v_fmul32x4(v133, v133), 0, 0, 1, 2, 7);
    v135 = v_fadd32x4(v_shuffle32x4(v134, v134, 0, 2, 4, 6), v_shuffle32x4(v134, v134, 1, 3, 5, 7));
    v136 = v_fadd32x4(v_shuffle32x4(v135, v135, 0, 2, 4, 6), v_shuffle32x4(v135, v135, 1, 3, 5, 7));
    v137 = rsqrtps(v136);
    v138 = v_fmul32x4(v133, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v137, v137), v136), u128(0x3f0000003f000000, 0x3f0000003f000000)), v137, v137));
    v139 = v_shuffle32x4(v138, v138, 2, 0, 5, 7);
    v140 = v_shuffle32x4(v138, v138, 1, 2, 4, 7);
    v141 = v_fmuladd32x4(v_fneg32x4(v140), v131, v_fmul32x4(v139, v130));
    v142 = v_shuffle32x4(v_fmul32x4(v141, v141), 0, 0, 1, 2, 7);
    v143 = v_fadd32x4(v_shuffle32x4(v142, v142, 0, 2, 4, 6), v_shuffle32x4(v142, v142, 1, 3, 5, 7));
    v144 = v_fadd32x4(v_shuffle32x4(v143, v143, 0, 2, 4, 6), v_shuffle32x4(v143, v143, 1, 3, 5, 7));
    v145 = rsqrtps(v144);
    v146 = v_fmul32x4(v141, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v145, v145), v144), u128(0x3f0000003f000000, 0x3f0000003f000000)), v145, v145));
    v147 = v_fmuladd32x4(v_fneg32x4(v139), v_shuffle32x4(v146, v146, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v146, v146, 2, 0, 5, 7), v140));
    v148 = cosf(v124);
    v149 = as_f32((uint32_t)as_u128(sinf(v124)));
    v150 = as_f32((uint32_t)v111) * v149;
    v151 = 1.0f - as_f32((uint32_t)v148);
    v152 = as_f32((uint32_t)v110) * v151;
    v153 = as_f32((uint32_t)v121) * v152;
    v154 = as_f32((uint32_t)v111) * v152;
    v155 = as_f32((uint32_t)v121) * v149;
    v156 = as_f32((uint32_t)v110) * v149;
    v157 = as_f32((uint32_t)v111) * as_f32((uint32_t)v121) * v151;
    v158 = v_shuffle32x4(v_shuffle32x4(insert128(v122, as_u32(f32_fma(v151, as_f32((uint32_t)v122), as_f32((uint32_t)v148))), 0, 32), insert128(v121, as_u32(v153 + v150), 0, 32), 0, 4, 2, 3), insert128(v111, as_u32(v154 - v155), 0, 32), 0, 1, 4, 3);
    v159 = v_shuffle32x4(v_shuffle32x4(insert128(v121, as_u32(v153 - v150), 0, 32), insert128(v121, as_u32(f32_fma(v151, as_f32((uint32_t)v121) * as_f32((uint32_t)v121), as_f32((uint32_t)v148))), 0, 32), 0, 4, 2, 3), insert128(v111, as_u32(v157 + v156), 0, 32), 0, 1, 4, 3);
    v160 = v_shuffle32x4(v_shuffle32x4(insert128(v111, as_u32(v154 + v155), 0, 32), insert128(v111, as_u32(v157 - v156), 0, 32), 0, 4, 2, 3), insert128(v111, as_u32(f32_fma(v151, as_f32((uint32_t)v111) * as_f32((uint32_t)v111), as_f32((uint32_t)v148))), 0, 32), 0, 1, 4, 3);
    v161 = (uint32_t)v146;
    v162 = (uint32_t)v147;
    v163 = v_fmuladd32x4(v160, v_shuffle32x4(v146, v146, 2, 2, 6, 6), v_fmuladd32x4(v159, v_shuffle32x4(v146, v146, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v161, v161, 0, 0, 0, 0), v158)));
    v164 = (uint32_t)v138;
    v165 = v_fmuladd32x4(v160, v_shuffle32x4(v147, v147, 2, 2, 6, 6), v_fmuladd32x4(v159, v_shuffle32x4(v147, v147, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v162, v162, 0, 0, 0, 0), v158)));
    v166 = v_fmuladd32x4(v160, v_shuffle32x4(v138, v138, 2, 2, 6, 6), v_fmuladd32x4(v159, v_shuffle32x4(v138, v138, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v164, v164, 0, 0, 0, 0), v158)));
    v167 = v_shuffle32x4(v166, v_shuffle32x4(v163, v165, 0, 5, 2, 3), 4, 5, 2, 3);
    v168 = v_shuffle32x4(v_shuffle32x4(v163, v165, 4, 5, 2, 3), v166, 0, 5, 2, 3);
    v169 = v_shuffle32x4(v168, v168, 1, 2, 4, 4);
    v170 = v_fadd32x4(v_shuffle32x4(v167, v167, 2, 0, 5, 6), v_shuffle32x4(v167, v167, 1, 2, 4, 5));
    v171 = v_fadd32x4(v170, v_shuffle32x4(v167, v167, 0, 1, 6, 4));
    v172 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v167, v170), v171, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v173 = rsqrtps(v172);
    v174 = v_shuffle32x4(v165, v165, 1, 1, 5, 5);
    v175 = v_shuffle32x4(v166, v166, 2, 2, 6, 6);
    v176 = v_shuffle32x4(v_shuffle32x4(v165, v166, 4, 5, 2, 3), v163, 2, 0, 5, 4);
    v177 = (uint32_t)v163;
    v178 = v_shuffle32x4(v177, v177, 0, 0, 0, 0);
    v179 = v_fadd32x4(v176, v169);
    v180 = v_fsub32x4(v176, v169);
    v181 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v173, v173), v172), u128(0x3f0000003f000000, 0x3f0000003f000000)), v173, v173));
    v182 = v_shuffle32x4(v179, v180, 1, 0, 4, 6);
    v183 = v_shuffle32x4(v179, v180, 0, 5, 2, 3);
    v184 = (uint32_t)v181;
    v99 = v_fcmp_olt32x4(0, v171);
    v100 = v_select32x4(v_fcmp_olt32x4(v174, v175) & v_fcmp_olt32x4(v178, v175), v_fmul32x4(v_shuffle32x4(v181, v181, 2, 2, 6, 6), v_shuffle32x4(v182, v172, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v178, v174), v_fmul32x4(v_shuffle32x4(v181, v181, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v183, v183, 1, 2), v172, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v184, v184, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v179, v182, 0, 2, 4, 6), v172, 4, 1, 2, 3))));
    v101 = v_fmul32x4(v_shuffle32x4(v181, v181, 3, 3, 7, 7), v_shuffle32x4(v180, v172, 0, 1, 2, 7));
    *(uint128_t *)a2 = v_select32x4(v_shuffle32x4((uint128_t)v99, (uint128_t)v99, 0, 0, 0, 0), v101, v100);
    return a2;
}

uint32_t class_1463d99d0::vf41()
{
    uint32_t v1;
    uint64_t v2, v3;
    struct s_143229270_32 *v4;
    struct s_143229270_33 *v5;
    void *v6;
    float v7, v8, v15, v16, v17, v21, v22, v23, v24, v25;
    bool v9, v10;
    uint128_t v11, v12, v13, v14, v18, v19, v20, v26, v27, v28;

    v1 = (uint32_t)this->f0x3a0_16 - 1;
    if (v1 < 2) {
        return v1;
    }
    v2 = 1;
    do {
        v3 = this->f0x398_64 + (v2 << 3);
        v4 = ((struct s_1411de620_33 *)(*(ptr_u *)(v3 - 8)));
        v5 = ((struct s_1411de620_33 *)(*(ptr_u *)v3));
        v6 = *(ptr_u *)(v3 + 8);
        v7 = v4->f0x118_f32;
        v8 = v5->f0x118_f32;
        v9 = f32_unordered(v7, 0.0f);
        v10 = f32_lessgreater(v7, 0.0f);
        if (!v10 && !v9 && v8 == 0.0f) {
            v11 = 0;
            goto continue_b14;
        }
        if (v10 || f32_unordered(v7, 0.0f)) {
            v12 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v5)) + 208), *(uint128_u *)(((char *)((void *)v4)) + 208));
            v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
            v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
            v15 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)));
            v16 = as_f32(rsqrtss(as_u32(v15)));
            v17 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v15) & as_u32(f32_fma(f32_fma(-0.5f, v16 * v16 * v15, 0.5f), v16, v16) * v15)) / v7;
        } else {
            v17 = 0.0f;
        }
        if (v8 != 0.0f) {
            v18 = v_fsub32x4(*(uint128_t *)(((char *)(v6)) + 208), *(uint128_u *)(((char *)((void *)v5)) + 208));
            v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
            v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
            v21 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)));
            v22 = as_f32(rsqrtss(as_u32(v21)));
            v23 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v21) & as_u32(f32_fma(f32_fma(-0.5f, v22 * v22 * v21, 0.5f), v22, v22) * v21)) / v8;
        } else {
            v23 = 0.0f;
        }
        v24 = v23 + v17;
        v25 = v24 * v24;
        if (!(v25 > 0.0f)) {
            v11 = 0;
        } else {
            v26 = v_shuffle32x4((uint128_t)as_u32(v25), (uint128_t)as_u32(v25), 0, 0, 0, 0);
            v27 = rcpps(v26);
            v28 = (uint128_t)as_u32(v17 * 4.0f * v23);
            v11 = v_fmul32x4(v_fmul32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v5)) + 240)), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v27, v26, u128(0xbf800000bf800000, 0xbf800000bf800000))), v27, v27));
        }
    continue_b14:
        v2 = v2 + 1;
        *(uint128_t *)(((char *)((void *)v5)) + 240) = v11;
    } while (v1 != v2);
    return v1;
}

void *sub_143229480(struct s_143229480_0 *a1)
{
    void *v1, *v4, *v6, *v7, *v8, *v12, *v13, *v16, *v17;
    uint32_t v2, v9, v14;
    uint64_t v3, v5, v10, v11, v15;
    uint32_t local_2c;

    v1 = (void *)a1->f0x10_64;
    v2 = a1->f0xc_32;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        v3 = 0;
        v4 = v1;
    } else {
        v5 = (uint64_t)v2 << 3;
        v6 = ((char *)(v1)) + v5;
        for (;;) {
            v7 = *(ptr_u *)v1;
            VCALL(v7, 1)(v7, &local_2c);
            if (local_2c == 0xc0e41b92) break;
            if (v5 == 8) {
                v1 = v6;
                break;
            }
            v1 = ((char *)(v1)) + 8;
            v5 = v5 - 8;
        }
        v3 = a1->f0xc_32;
        v4 = v1;
        v1 = (void *)a1->f0x10_64;
    }
    if (__builtin_expect(!!((uint64_t)v4 != (uint64_t)v1 + (v3 << 3)), 1)) {
        return *(ptr_u *)v4;
    }
    v8 = (void *)a1->f0x20_64;
    v9 = a1->f0x1c_32;
    if (v9 == 0) {
        v10 = 0;
        v4 = v8;
    } else {
        v11 = (uint64_t)v9 << 3;
        v12 = ((char *)(v8)) + v11;
        for (;;) {
            v13 = *(ptr_u *)v8;
            VCALL(v13, 1)(v13, &local_2c);
            if (local_2c == 0xc0e41b92) break;
            if (v11 == 8) {
                v8 = v12;
                break;
            }
            v8 = ((char *)(v8)) + 8;
            v11 = v11 - 8;
        }
        v10 = a1->f0x1c_32;
        v4 = v8;
        v8 = (void *)a1->f0x20_64;
    }
    if ((uint64_t)v4 != (uint64_t)v8 + (v10 << 3)) {
        return *(ptr_u *)v4;
    }
    v4 = (void *)a1->f0x30_64;
    v14 = a1->f0x2c_32;
    if (v14 == 0) {
        return *(ptr_u *)v4;
    }
    v15 = (uint64_t)v14 << 3;
    v16 = ((char *)(v4)) + v15;
    do {
        v17 = *(ptr_u *)v4;
        VCALL(v17, 1)(v17, &local_2c);
        if (local_2c == 0xc0e41b92) {
            return *(ptr_u *)v4;
        }
        v4 = ((char *)(v4)) + 8;
        v15 = v15 - 8;
    } while (v15 != 0);
    return *(ptr_u *)v16;
}

uint64_t class_1463da070::vf38()
{
    struct s_143229590_32 *v1;
    uint32_t v2, v3;

    ((struct class_1463d9b20 *)((struct class_1463d9b20 *)this))->vf38();
    v1 = (struct s_143229590_32 *)this->f0x3d0_64;
    if (v1->f0x38_32 != 0) {
        v2 = 0;
        do {
            sub_1432299a0(((struct class_1463d9f20 *)(this)));
            this->vt->vf41(this);
            v1 = (struct s_143229590_32 *)this->f0x3d0_64;
            v3 = v2 + 1;
            v2 = v3;
        } while (v2 < v1->f0x38_32);
    }
    return (uint64_t)v1;
}

void sub_1432295e0(struct class_1463d99d0 *a1)
{
    uint16_t v1;
    uint32_t v2, v4, v6;
    void *v3;
    float v5, v10, v11, v12, v13, v14, v15, v16, v17, v19, v20;
    uint128_t v7, v9;
    uint64_t v8, v18;

    if (a1->f0x550_8 != 1) {
        return;
    }
    v1 = a1->f0x3a0_16;
    v2 = a1->f0x548_32;
    if (v2 == -1) {
        v3 = (void *)a1->f0x398_64;
        if (v1 == 0) {
            v4 = 0;
            v5 = 0.0f;
            v6 = 0;
            v7 = 0;
        } else {
            v8 = 0;
            v9 = 0;
            v7 = 0;
            v6 = 0;
            v4 = 0;
            do {
                if (v8 > 15) goto continue_b9;
                v10 = *(float_u *)(((char *)((void *)a1)) + (v8 << 2) + 1256);
                if (v10 > as_f32((uint32_t)v9) && (v11 = *(float_u *)(*(uint64_u *)(((char *)(v3)) + (v8 << 3)) + 280), !(1e-6f > f32_max_x86(as_f32(as_u32(v11) ^ 0x80000000), v11)))) {
                    v7 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v9)), v9, v7);
                    v6 = as_f32((uint32_t)v9) > 0.0f ? v4 : v6;
                    v4 = v8;
                    v9 = (uint128_t)as_u32(v10);
                }
            continue_b9:
                v8 = v8 + 1;
            } while (v1 != v8);
            v5 = as_f32((uint32_t)v9);
        }
    } else {
        v5 = *(float_u *)(((char *)((void *)a1)) + ((uint64_t)v2 << 2) + 1256);
        v4 = v2;
        v3 = (void *)a1->f0x398_64;
        v6 = v2;
        v7 = (uint128_t)as_u32(v5);
    }
    v12 = *(float_u *)(*(uint64_u *)(((char *)(v3)) + ((uint64_t)v4 << 3)) + 280);
    if (!(v12 > 1e-6f)) {
        v13 = 0.0f;
    } else {
        a1->f0x548_32 = v4;
        v14 = *(float_u *)(*(uint64_u *)(((char *)(v3)) + ((uint64_t)v6 << 3)) + 280);
        v15 = v5 * 1000.0f / v12;
        if (v14 > 1e-6f && (v12 > 15000.0f || v15 > 75.0f)) {
            v16 = as_f32((uint32_t)v7) * 1000.0f / v14;
            if (v16 > 0.0f && 75.0f > v16) {
                a1->f0x548_32 = v6;
                v15 = v16;
            }
        }
        if (((v1 == 0) | !(v15 > 0.0f)) != 0) {
            v13 = 0.0f;
        } else {
            v17 = 1.0f / v15;
            v18 = 0;
            v13 = 0.0f;
            do {
                if (v18 > 15) goto continue_b24;
                v19 = *(float_u *)(((char *)((void *)a1)) + (v18 << 2) + 1256);
                if (v19 >= 1e-6f) {
                    v20 = v19 * 1000.0f * v17;
                    *(float_u *)(*(uint64_u *)(((char *)(v3)) + (v18 << 3)) + 280) = v20;
                    v13 = v20 + v13;
                }
            continue_b24:
                v18 = v18 + 1;
            } while (v1 != v18);
        }
    }
    a1->f0x378_f32 = v13;
    a1->f0x54c_8 = 1;
    return;
}

void class_1463d9b20::vf38()
{
    uint16_t v1;
    uint32_t v2;
    uint64_t v3, v4;
    void *v5, *v22, *v23;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21;
    uint128_t local_58;

    v1 = this->f0x3a0_16;
    if (v1 != 2) {
        this->f0x390_8 = this->f0x390_8 & 0xfb;
        v2 = (uint32_t)v1 - 1;
        if (v2 >= 2) {
            v3 = 1;
            do {
                v4 = this->f0x398_64 + (v3 << 3);
                v5 = *(ptr_u *)v4;
                v3 = v3 + 1;
                v6 = *(uint128_t *)(((char *)(v5)) + 208);
                v7 = v_fsub32x4(*(uint128_t *)(*(uint64_u *)(v4 + 8) + 208), v6);
                v8 = v_fsub32x4(*(uint128_t *)(*(uint64_u *)(v4 - 8) + 208), v6);
                v9 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
                v10 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
                v11 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
                v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
                v13 = rsqrtps(v12);
                v14 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
                v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
                v16 = rsqrtps(v15);
                v17 = v_fsub32x4(v_fcmp_olt32x4(0, v12) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v7), v_fcmp_olt32x4(0, v15) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), v8));
                v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
                v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
                v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
                v21 = rsqrtps(v20);
                *(uint128_t *)(((char *)(v5)) + 240) = v_fcmp_olt32x4(0, v20) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21), v17);
            } while (v2 != v3);
        }
        v22 = (void *)this->f0x398_64;
        sub_143227890(v22, &local_58, 0);
        *(uint128_t *)(*(uint64_u *)v22 + 240) = local_58;
        v23 = (void *)this->f0x398_64;
        sub_143227910(v23, &local_58, v2);
        *(uint128_t *)(*(uint64_u *)(((char *)(v23)) + ((uint64_t)v2 << 3)) + 240) = local_58;
    } else {
        this->f0x390_8 = this->f0x390_8 | 4;
    }
    return;
}

void sub_1432299a0(struct class_1463d9f20 *a1)
{
    void *v1, *v8, *v9;
    int16_t v2;
    uint32_t v3;
    uint64_t v4, v7;
    uint128_t v5, v6, v14, v15, v16;
    struct s_1432299a0_32 *v10;
    float v11, v12, v13;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;

    v1 = (void *)a1->f0x398_64;
    v2 = a1->f0x3a0_16;
    v3 = (uint64_t)v2 - 1;
    v4 = v3;
    sub_143227890(v1, &local_c8, 0);
    v5 = local_c8;
    if (__builtin_expect(!!(v3 < 2), 1)) {
        v6 = v5;
    } else {
        v7 = 1;
        do {
            v8 = (void *)a1->f0x398_64;
            v9 = ((char *)(v8)) + (v7 << 3);
            v10 = ((struct s_1411de620_33 *)(*(ptr_u *)(((char *)(v9)) - 8)));
            v11 = v10->f0x118_f32;
            v12 = *(float_u *)(*(uint64_u *)v9 + 280);
            v13 = v12 + v11;
            if (!(v13 > 0.0f)) {
                v6 = 0;
            } else {
                sub_143227910(v8, &local_e8, (uint32_t)v7);
                v14 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v12), (uint128_t)as_u32(v12), 0, 0, 0, 0), local_e8);
                sub_143227890(v8, &local_d8, (uint32_t)v7);
                v15 = v_shuffle32x4((uint128_t)as_u32(v13), (uint128_t)as_u32(v13), 0, 0, 0, 0);
                v16 = rcpps(v15);
                v6 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v16, v15, u128(0xbf800000bf800000, 0xbf800000bf800000))), v16, v16), v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v11), (uint128_t)as_u32(v11), 0, 0, 0, 0), local_d8, v14));
            }
            *(uint128_t *)(((char *)((void *)v10)) + 240) = v5;
            v7 = v7 + 1;
            v5 = v6;
        } while (v4 != v7);
        v1 = (void *)a1->f0x398_64;
    }
    sub_143227910(v1, &local_e8, v3);
    *(uint128_t *)(*(uint64_u *)(((char *)(v1)) + (v4 << 3)) + 240) = local_e8;
    *(uint128_t *)(*(uint64_u *)(a1->f0x398_64 + ((uint64_t)((uint32_t)v2 - 2) << 3)) + 240) = v6;
    return;
}

int32_t sub_143229b60(struct class_1463d99d0 *a1, void *a2, void *a3)
{
    uint128_t xmm12;
    uint128_t xmm5;
    uint128_t ymm12h;
    float v1, v5, v6, v7, v8, v11, v15, v20, v21, v23, v24, v28, v29, v31, v37, v39, v61, v62, v63, v64,
        v66, v67, v69, v71, v73, v74, v75, v79, v81, v82, v83, v84, v85, v86, v89, v92, v93, v94, v95,
        v97, v98;
    bool v2, v40;
    uint32_t v3, v25, v27, v30, v36, v76, v77, v78, v80, v87, v88, v91, v96, v99;
    void *v4, *v14, *v17, *v18, *v19, *v22, *v26, *v34, *v70, *v72;
    int16_t v9;
    uint8_t v10;
    uint128_t v12, v32, v33, v38, v46, v47, v52, v54, v55, v59, v60, v68;
    uint64_t v13, v16, v42, v45, v65, v90;
    uint32_t v35;
    v256_t v41, v43, v44, v48, v49, v50, v51, v53, v56, v57, v58;

    v1 = a1->f0x530_f32;
    v2 = f32_unordered(v1, 0.0f);
    if (f32_lessgreater(v1, 0.0f) || v2) {
        v3 = *(uint32_u *)a2;
        if (a1->f0x544_32 != v3) {
            v4 = (void *)a1->f0x398_64;
            v5 = *(float_u *)(*(uint64_u *)(((char *)(v4)) + ((uint64_t)(v3 - 1) << 3)) + 280);
            if (1e-6f > f32_max_x86(as_f32(as_u32(v5) ^ 0x80000000), v5) && (v6 = *(float_u *)(*(uint64_u *)(((char *)(v4)) + ((uint64_t)v3 << 3)) + 280), !(1e-6f > f32_max_x86(as_f32(as_u32(v6) ^ 0x80000000), v6)))) {
                v7 = a1->f0x378_f32;
                v1 = as_f32((uint32_t)-(int32_t)(v7 != 0.0f) & as_u32(a1->f0x52c_f32 * 1000.0f / v7));
                a1->f0x530_f32 = v1;
            }
        }
    } else {
        v8 = a1->f0x378_f32;
        v1 = as_f32((uint32_t)-(int32_t)(v8 != 0.0f) & as_u32(a1->f0x52c_f32 * 1000.0f / v8));
        a1->f0x530_f32 = v1;
    }
    v9 = a1->f0x3a0_16;
    if (a1->f0x54e_8 == 1 && v1 > 0.0f) {
        if (a1->f0x3ec_f32 >= 0.0f) {
            v10 = a1->f0x551_8;
            if (v10 > 14) {
                v1 = *(float_u *)(((char *)((void *)a1)) + ((uint64_t)v10 << 3) + 1004);
            } else {
                v11 = (float)(int64_t)(uint64_t)*(uint32_u *)a2 + *(float_u *)a3;
                v12 = insert128(xmm5, as_u32(v11), 0, 32);
                v13 = v10;
                for (;;) {
                    v14 = ((char *)((void *)a1)) + (v13 << 3);
                    if (!(v11 > *(float_u *)(((char *)(v14)) + 1000))) goto continue_143229cee;
                    if (v13 != 14) {
                        v15 = *(float_u *)(((char *)(v14)) + 1012);
                        if (((uint8_t)((uint32_t)v_fcmp_olt32x4(v12, (uint128_t)*(uint32_u *)(((char *)(v14)) + 1008)) & (uint32_t)v_fcmp_ole32x4(0, (uint128_t)as_u32(v15))) & 1) == 0 && !(0.0f > v15)) goto continue_143229cee;
                    }
                    a1->f0x551_8 = v13;
                    v16 = (uint8_t)v13;
                    break;
                continue_143229cee:
                    if (v13 == 14) {
                        v13 = v10;
                        v16 = v10;
                        break;
                    }
                    v13 = v13 + 1;
                }
                v17 = ((char *)((void *)a1)) + (v16 << 3);
                v18 = ((char *)(v17)) + 1004;
                v1 = *(float_u *)v18;
                v19 = ((char *)((void *)a1)) + ((uint64_t)(uint8_t)(v13 + 1) << 3);
                v20 = *(float_u *)(((char *)(v19)) + 1004);
                if (v20 >= 0.0f) {
                    v21 = *(float_u *)(((char *)(v17)) + 1000);
                    v22 = ((char *)((void *)a1)) + 1256;
                    v23 = v21 - f32_round_trunc(v21);
                    v24 = *(float_u *)(((char *)(v19)) + 1000);
                    v25 = f32_to_i64_trunc(v21);
                    v26 = (void *)a1->f0x398_64;
                    v27 = v25 + 1;
                    v28 = *(float_u *)(((char *)((void *)a1)) + ((uint64_t)v25 << 2) + 1256);
                    v29 = v24 - f32_round_trunc(v24);
                    v30 = f32_to_i64_trunc(v24);
                    v31 = 1.0f - v23;
                    v32 = insert128(0x3f800000, as_u32(f32_fma(v29, *(float_u *)(((char *)((void *)a1)) + ((uint64_t)v30 << 2) + 1256), v31 * v28)), 0, 32);
                    v33 = (uint128_t)as_u32(f32_fma(v31, *(float_u *)(*(uint64_u *)(((char *)(v26)) + ((uint64_t)v25 << 3)) + 280), v29 * *(float_u *)(*(uint64_u *)(((char *)(v26)) + ((uint64_t)v30 << 3)) + 280)));
                    if (v27 < v30) {
                        v34 = ((char *)(v26)) + ((uint64_t)v27 << 3);
                        v35 = v27;
                        do {
                            v32 = insert128(v32, as_u32(as_f32((uint32_t)v32) + *(float_u *)(((char *)(v22)) + ((int64_t)v35 << 2))), 0, 32);
                            v36 = v35 + 1;
                            v33 = insert128(v33, as_u32(as_f32((uint32_t)v33) + *(float_u *)(*(uint64_u *)v34 + 280)), 0, 32);
                            v34 = ((char *)(v34)) + 8;
                            v35 = v36;
                        } while (v30 != (uint32_t)v35);
                    }
                    v37 = as_f32((uint32_t)v33) * 0.001f;
                    v38 = insert128(v33, as_u32(v37), 0, 32);
                    v39 = a1->f0x528_f32;
                    v40 = v25 == 0;
                    if (!v40) {
                        v41 = concat256_128(ymm12h, xmm12);
                        v42 = ((uint64_t)v25 + 7) & 0xfffffffffffffff8;
                        v43 = zext256_64((uint64_t)v25 - 1);
                        v44 = xor256(v_shuffle64x4(v43, v43, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                        v45 = 0;
                        v46 = v_shuffle32x4(0, (uint128_t)as_u32(v39), 4, 1, 2, 3);
                        v47 = 0;
                        do {
                            v48 = v_shuffle64x4(zext256_64(v45), zext256_64(v45), 0, 0, 0, 0);
                            v49 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v48, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v44)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v48, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v44)));
                            v50 = v_shuffle64x4(v49, v49, 0, 2, 1, 3);
                            v51 = xor256(v50, v_eq32x8(v41, v41));
                            v52 = ((uint128_t)v_truncsats32to16x4(extract128_256(v51, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v51));
                            v53 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v52, v52, 0, 2, 1, 3)), 31);
                            __unknown("unlifted vmaskmovps mem=read",   v22,   v45,   trunc128_256(v53),   extract128_256(v53, 128),   &v54,   &v55);
                            v45 = v45 + 8;
                            v56 = concat256_128(v47, v46);
                            v57 = v_fsub32x8(v56, concat256_128(v54, v55));
                            v46 = trunc128_256(v57);
                            v47 = extract128_256(v57, 128);
                        } while (v42 != v45);
                        v58 = v_select32x8(v_shuffle64x4(v50, v50, 0, 2, 1, 3), v56, v57);
                        v59 = v_fadd32x4(v_shuffle32x4(extract128_256(v58, 128), trunc128_256(v58), 0, 2, 4, 6), v_shuffle32x4(extract128_256(v58, 128), trunc128_256(v58), 1, 3, 5, 7));
                        v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
                        v39 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7)));
                    }
                    if (((uint8_t)((uint32_t)v_fcmp_une32x4(0, v32) & (uint32_t)v_fcmp_une32x4(0, v38)) & 1) != 0) {
                        v61 = f32_fma(-v28, v23, v39) / as_f32((uint32_t)v32);
                    } else {
                        v61 = 0.0f;
                    }
                    if (v61 >= 0.0f) {
                        v62 = *(float_u *)v18;
                        v63 = v20 - v62;
                        v64 = v63 + v63;
                        if ((uint8_t)v13 == 0) {
                            v65 = 0;
                            v66 = 0.0f;
                        } else {
                            v65 = (uint8_t)v13;
                            if (v40) {
                                if (!(v62 >= 0.0f)) {
                                    v66 = 0.0f;
                                    goto L_b42;
                                }
                            } else {
                                v67 = *(float_u *)(*(uint64_u *)(((char *)(v26)) + ((uint64_t)(v25 - 1) << 3)) + 280);
                                if (1e-6f > f32_max_x86(as_f32(as_u32(v67) ^ 0x80000000), v67)) {
                                    v66 = 0.0f;
                                    goto L_b42;
                                }
                                if (!(v62 >= 0.0f)) {
                                    v66 = 0.0f;
                                    goto L_b42;
                                }
                            }
                            v68 = *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)(uint32_t)(v65 - 1) << 3) + 1004);
                            if (((uint8_t)v_fcmp_olt32x4((uint128_t)as_u32(v62), (uint128_t)as_u32(v20)) & (uint8_t)v_fcmp_olt32x4(v68, (uint128_t)as_u32(v62)) & 1) != 0) {
                                v66 = (v62 + *(float_u *)(((char *)(v17)) + 1012)) / v37;
                            } else if (((uint8_t)((uint32_t)v_fcmp_olt32x4((uint128_t)as_u32(v20), (uint128_t)as_u32(v62)) & (uint32_t)v_fcmp_olt32x4((uint128_t)as_u32(v62), v68)) & 1) == 0) {
                                v66 = 0.0f;
                            } else {
                                v66 = (v62 + *(float_u *)(((char *)(v17)) + 1012)) / v37;
                            }
                        L_b42:
                            if ((uint8_t)v13 > 13) {
                                v69 = 0.0f;
                                goto L_b51;
                            }
                        }
                        v70 = ((char *)((void *)a1)) + ((uint64_t)(uint32_t)(v65 + 1) << 3);
                        v71 = *(float_u *)(((char *)(v70)) + 1004);
                        if (__builtin_expect(!!(!(v71 >= 0.0f)), 1)) {
                            v69 = 0.0f;
                        } else {
                            v72 = ((char *)((void *)a1)) + ((uint64_t)((uint32_t)v65 + 2) << 3);
                            v73 = *(float_u *)(((char *)(v72)) + 1004);
                            if (!(v73 >= 0.0f) || (((uint8_t)((uint32_t)v_fcmp_olt32x4((uint128_t)as_u32(v62), (uint128_t)as_u32(v71)) & (uint32_t)v_fcmp_olt32x4((uint128_t)as_u32(v71), (uint128_t)as_u32(v73))) & 1) == 0 && ((uint8_t)((uint32_t)v_fcmp_olt32x4((uint128_t)as_u32(v71), (uint128_t)as_u32(v62)) & (uint32_t)v_fcmp_olt32x4((uint128_t)as_u32(v73), (uint128_t)as_u32(v71))) & 1) == 0)) {
                                v69 = 0.0f;
                            } else {
                                v74 = *(float_u *)(((char *)(v72)) + 1000);
                                v75 = *(float_u *)(((char *)(v70)) + 1000);
                                v76 = f32_to_i64_trunc(v75);
                                v77 = f32_to_i64_trunc(v74);
                                v78 = v77 - 1;
                                v79 = f32_fma(f32_round_trunc(v75) + (1.0f - v75), *(float_u *)(*(uint64_u *)(((char *)(v26)) + ((uint64_t)v76 << 3)) + 280), (v74 - f32_round_trunc(v74)) * *(float_u *)(*(uint64_u *)(((char *)(v26)) + ((uint64_t)v77 << 3)) + 280));
                                for (;;) {
                                    v80 = v76 + 1;
                                    if (v80 > v78) break;
                                    v76 = v80;
                                    v79 = v79 + *(float_u *)(*(uint64_u *)(((char *)(v26)) + ((uint64_t)v80 << 3)) + 280);
                                }
                                v69 = (v73 + v71) / (v79 * 0.001f);
                            }
                        }
                    L_b51:
                        v81 = v64 / v37;
                        if (0.5f >= v61) {
                            v82 = v61 * v37;
                            v1 = v82 * v82 * (v81 - v66) / v37 + v62;
                        } else {
                            v83 = (v61 + -0.5f) * v37;
                            v1 = f32_fma(v62 + *(float_u *)(((char *)(v17)) + 1012), 0.5f, f32_fma(v81, v83, v83 * v83 * (v69 - v81) / v37));
                        }
                    }
                }
            }
        }
    }
    v84 = a1->f0x52c_f32;
    v85 = f32_min_x86(f32_fma(v1, *(float_u *)((*(uint8_t *)(a1->f0x3e0_64 + 44) != 0 ? (uint64_t)&g_14a958358 : (uint64_t)&g_14a958380) + 12), a1->f0x528_f32), v84);
    a1->f0x528_f32 = v85;
    v86 = as_f32((uint32_t)((uint128_t)(uint32_t)-(int32_t)(v84 != 0.0f) & (uint128_t)as_u32(v85 / v84))) * v84;
    if (!(v84 > v86)) {
        v87 = (uint32_t)v9 - 2;
        *(uint32_u *)a2 = v87;
        *(uint32_u *)a3 = 0x3f800000;
        v88 = v87;
    } else {
        if (v9 == 0) {
            *(uint32_u *)a2 = 0;
            v89 = 0.0f;
            v90 = 0;
            v91 = (uint32_t)-(int32_t)(v89 <= v86) & 0x3f800000;
        } else {
            v92 = v86 + -1e-6f;
            v90 = 0;
            v93 = 0.0f;
            v94 = 0.0f;
            for (;;) {
                if (v90 > 15) goto continue_b60;
                v94 = *(float_u *)(((char *)((void *)a1)) + (v90 << 2) + 1256);
                v95 = v94 + v93;
                if (v95 >= v92) break;
                v93 = v95;
            continue_b60:
                v90 = v90 + 1;
                if (v9 == v90) {
                    v90 = v9;
                    break;
                }
            }
            *(uint32_u *)a2 = v90;
            if (__builtin_expect(!!((uint32_t)v90 >= (uint32_t)((uint64_t)v9 - 1)), 0)) {
                v96 = (uint64_t)v9 - 2;
                *(uint32_u *)a2 = v96;
                v91 = 0x3f800000;
                v90 = v96;
            } else {
                v97 = v86 - v93;
                if (__builtin_expect(!!(!(v94 >= 1e-6f)), 0)) {
                    v91 = (uint32_t)-(int32_t)(v94 <= v97) & 0x3f800000;
                } else {
                    v98 = v97 / v94;
                    v91 = (uint32_t)~(int32_t)-(int32_t)(v98 < 0.0f) & as_u32(f32_min_x86(1.0f, v98));
                }
            }
        }
        *(uint32_u *)a3 = v91;
        if (*(uint8_t *)(*(uint64_u *)(a1->f0x398_64 + ((uint64_t)(uint32_t)v90 << 3)) + 294) != 1) {
            v88 = v9;
        } else {
            v99 = (uint32_t)v9 - 2;
            if ((uint32_t)v90 >= v99) {
                v88 = v99;
            } else {
                *(uint32_u *)a2 = (uint32_t)v90 + 1;
                v88 = v99;
            }
        }
    }
    return v88;
}

void sub_14322a2d0(struct class_1463d99d0 *a1)
{
    uint128_t xmm0;
    int64_t v1;
    float v2, v3, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v34, v36, v37, v38, v39;
    uint128_t v4;
    uint8_t v32;
    void *v33, *v35;

    v1 = a1->f0x36c_32;
    v2 = a1->f0x470_f32;
    v3 = (float)v1 + a1->f0x37c_f32;
    v4 = insert128(xmm0, as_u32(v3), 0, 32);
    if (v3 > a1->f0x468_f32) {
        v5 = a1->f0x474_f32;
        if (((uint8_t)((uint32_t)v_fcmp_olt32x4(v4, (uint128_t)as_u32(v2)) & (uint32_t)v_fcmp_ole32x4(0, (uint128_t)as_u32(v5))) & 1) != 0 || 0.0f > v5) {
            v1 = 0;
            goto L_b43;
        }
        v1 = 0;
    }
    v6 = a1->f0x478_f32;
    if (v3 > v2) {
        v7 = a1->f0x47c_f32;
        v1 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
        if (((uint8_t)((uint32_t)v_fcmp_olt32x4(v4, (uint128_t)as_u32(v6)) & (uint32_t)v_fcmp_ole32x4(0, (uint128_t)as_u32(v7))) & 1) != 0 || 0.0f > v7) goto L_b43;
    }
    v8 = a1->f0x480_f32;
    if (v3 > v6) {
        v9 = a1->f0x484_f32;
        v1 = ((uint64_t)v1 & 0xffffffffffffff00) | 2;
        if (((uint8_t)((uint32_t)v_fcmp_olt32x4(v4, (uint128_t)as_u32(v8)) & (uint32_t)v_fcmp_ole32x4(0, (uint128_t)as_u32(v9))) & 1) != 0 || 0.0f > v9) goto L_b43;
    }
    v10 = a1->f0x488_f32;
    if (v3 > v8) {
        v11 = a1->f0x48c_f32;
        v1 = ((uint64_t)v1 & 0xffffffffffffff00) | 3;
        if (((uint8_t)((uint32_t)v_fcmp_olt32x4(v4, (uint128_t)as_u32(v10)) & (uint32_t)v_fcmp_ole32x4(0, (uint128_t)as_u32(v11))) & 1) != 0 || 0.0f > v11) goto L_b43;
    }
    v12 = a1->f0x490_f32;
    if (v3 > v10) {
        v13 = a1->f0x494_f32;
        v1 = ((uint64_t)v1 & 0xffffffffffffff00) | 4;
        if (((uint8_t)((uint32_t)v_fcmp_olt32x4(v4, (uint128_t)as_u32(v12)) & (uint32_t)v_fcmp_ole32x4(0, (uint128_t)as_u32(v13))) & 1) != 0 || 0.0f > v13) goto L_b43;
    }
    v14 = a1->f0x498_f32;
    if (v3 > v12) {
        v15 = a1->f0x49c_f32;
        v1 = ((uint64_t)v1 & 0xffffffffffffff00) | 5;
        if (((uint8_t)((uint32_t)v_fcmp_olt32x4(v4, (uint128_t)as_u32(v14)) & (uint32_t)v_fcmp_ole32x4(0, (uint128_t)as_u32(v15))) & 1) != 0 || 0.0f > v15) goto L_b43;
    }
    v16 = a1->f0x4a0_f32;
    if (v3 > v14) {
        v17 = a1->f0x4a4_f32;
        v1 = ((uint64_t)v1 & 0xffffffffffffff00) | 6;
        if (((uint8_t)((uint32_t)v_fcmp_olt32x4(v4, (uint128_t)as_u32(v16)) & (uint32_t)v_fcmp_ole32x4(0, (uint128_t)as_u32(v17))) & 1) != 0 || 0.0f > v17) goto L_b43;
    }
    v18 = a1->f0x4a8_f32;
    if (v3 > v16) {
        v19 = a1->f0x4ac_f32;
        v1 = ((uint64_t)v1 & 0xffffffffffffff00) | 7;
        if (((uint8_t)((uint32_t)v_fcmp_olt32x4(v4, (uint128_t)as_u32(v18)) & (uint32_t)v_fcmp_ole32x4(0, (uint128_t)as_u32(v19))) & 1) != 0 || 0.0f > v19) goto L_b43;
    }
    v20 = a1->f0x4b0_f32;
    if (v3 > v18) {
        v21 = a1->f0x4b4_f32;
        v1 = ((uint64_t)v1 & 0xffffffffffffff00) | 8;
        if (((uint8_t)((uint32_t)v_fcmp_olt32x4(v4, (uint128_t)as_u32(v20)) & (uint32_t)v_fcmp_ole32x4(0, (uint128_t)as_u32(v21))) & 1) != 0 || 0.0f > v21) goto L_b43;
    }
    v22 = a1->f0x4b8_f32;
    if (v3 > v20) {
        v23 = a1->f0x4bc_f32;
        v1 = ((uint64_t)v1 & 0xffffffffffffff00) | 9;
        if (((uint8_t)((uint32_t)v_fcmp_olt32x4(v4, (uint128_t)as_u32(v22)) & (uint32_t)v_fcmp_ole32x4(0, (uint128_t)as_u32(v23))) & 1) != 0 || 0.0f > v23) goto L_b43;
    }
    v24 = a1->f0x4c0_f32;
    if (v3 > v22) {
        v25 = a1->f0x4c4_f32;
        v1 = ((uint64_t)v1 & 0xffffffffffffff00) | 10;
        if (((uint8_t)((uint32_t)v_fcmp_olt32x4(v4, (uint128_t)as_u32(v24)) & (uint32_t)v_fcmp_ole32x4(0, (uint128_t)as_u32(v25))) & 1) != 0 || 0.0f > v25) goto L_b43;
    }
    v26 = a1->f0x4c8_f32;
    if (v3 > v24) {
        v27 = a1->f0x4cc_f32;
        v1 = ((uint64_t)v1 & 0xffffffffffffff00) | 11;
        if (((uint8_t)((uint32_t)v_fcmp_olt32x4(v4, (uint128_t)as_u32(v26)) & (uint32_t)v_fcmp_ole32x4(0, (uint128_t)as_u32(v27))) & 1) != 0 || 0.0f > v27) goto L_b43;
    }
    v28 = a1->f0x4d0_f32;
    if (v3 > v26) {
        v29 = a1->f0x4d4_f32;
        v1 = ((uint64_t)v1 & 0xffffffffffffff00) | 12;
        if (((uint8_t)((uint32_t)v_fcmp_olt32x4(v4, (uint128_t)as_u32(v28)) & (uint32_t)v_fcmp_ole32x4(0, (uint128_t)as_u32(v29))) & 1) != 0 || 0.0f > v29) goto L_b43;
    }
    v30 = a1->f0x4d8_f32;
    if (v3 > v28) {
        v31 = a1->f0x4dc_f32;
        v1 = ((uint64_t)v1 & 0xffffffffffffff00) | 13;
        if (((uint8_t)((uint32_t)v_fcmp_olt32x4(v4, (uint128_t)as_u32(v30)) & (uint32_t)v_fcmp_ole32x4(0, (uint128_t)as_u32(v31))) & 1) != 0 || 0.0f > v31) goto L_b43;
    }
    if (!(v3 > v30)) {
        v32 = a1->f0x552_8;
        if (v32 < 16) {
            v1 = ((uint64_t)v1 & 0xffffffffffffff00) | v32;
            goto L_b44;
        }
        return;
    }
    v1 = ((uint64_t)v1 & 0xffffffffffffff00) | 14;
L_b43:
    a1->f0x552_8 = v1;
L_b44:
    v33 = ((char *)((void *)a1)) + ((uint64_t)(uint8_t)v1 << 3);
    v34 = *(float_u *)(((char *)(v33)) + 1132);
    if (!(v34 >= 0.0f)) {
        return;
    }
    if ((uint8_t)v1 != 15) {
        if ((uint8_t)v1 == 0 && *(float_u *)(((char *)(v33)) + 1128) > v3) {
            v34 = 0.0f;
            a1->f0xc0_f32 = f32_min_x86(100.0f, v34);
            return;
        }
        v35 = ((char *)((void *)a1)) + ((uint64_t)(uint8_t)((uint8_t)v1 + 1) << 3);
        v36 = *(float_u *)(((char *)(v35)) + 1132);
        if (v36 >= 0.0f) {
            v37 = *(float_u *)(((char *)(v33)) + 1128);
            v38 = *(float_u *)(((char *)(v35)) + 1128) - v37;
            if (!(1e-6f > f32_max_x86(as_f32(as_u32(v38) ^ 0x80000000), v38))) {
                v39 = (v3 - v37) / v38;
                v34 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v39 < 0.0f) & as_u32(f32_min_x86(1.0f, v39))), v36 - v34, v34);
            }
        }
    }
    if (!(v34 >= 0.0f)) {
        return;
    }
    a1->f0xc0_f32 = f32_min_x86(100.0f, v34);
    return;
}

void class_1463d9880::dtor()
{
    uint64_t v1;

    this->vt = ((struct class_1463d9880_vtbl *)((void *)&g_1463d9880));
    sub_143227710(this);
    if (this->f0x3a2_16 != 0) {
        v1 = this->f0x398_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    ((struct class_1463d9d00 *)((struct class_1463d9d00 *)this))->dtor(__noarg); return;
}

struct class_1463d9f20 *class_1463d9f20::ctor(struct s_14322b9e0_1 *a2)
{
    ((struct class_1463d9b20 *)((struct class_1463d9b20 *)this))->ctor(a2);
    this->vt = ((struct class_1463d9f20_vtbl *)((void *)&g_1463d9f20));
    this->f0x3c0_64 = (uint64_t)a2;
    return this;
}

int8_t class_1463da070__vf1(uint64_t a1, int32_t a2)
{
    if (a2 < 1398320333) {
        if (a2 == -2081273967 || a2 == 954807290) {
            return 1;
        }
    } else if (a2 == 1398320333 || a2 == 1672981382 || a2 == 2102364169) {
        return 1;
    }
    return (a2 == 1013532330) | (a2 == -32321912);
}

void *sub_14322a830(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x5358accd;
    return a2;
}

uint32_t class_1463da070::vf41()
{
    uint32_t v1;
    uint64_t v2, v3;
    struct s_14322a840_32 *v4;
    struct s_14322a840_33 *v5;
    float v6, v8, v21, v22, v23;
    uint128_t v7, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v24, v25, v26;

    v1 = (uint32_t)this->f0x3a0_16 - 1;
    if (v1 < 2) {
        return v1;
    }
    v2 = 1;
    do {
        v3 = this->f0x398_64 + (v2 << 3);
        v4 = ((struct s_1411de620_33 *)(*(ptr_u *)(v3 - 8)));
        v5 = ((struct s_1411de620_33 *)(*(ptr_u *)v3));
        v6 = v4->f0x118_f32;
        if (v6 == 0.0f) {
            v7 = 0;
            goto continue_b8;
        }
        v8 = v5->f0x118_f32;
        if (v8 == 0.0f) {
            v7 = 0;
            goto continue_b8;
        }
        v9 = *(uint128_t *)(((char *)((void *)v5)) + 208);
        v10 = v_fsub32x4(v9, *(uint128_u *)(((char *)((void *)v4)) + 208));
        v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = rsqrtps(v13);
        v15 = v_fsub32x4(*(uint128_t *)(*(uint64_u *)(v3 + 8) + 208), v9);
        v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        v19 = rsqrtps(v18);
        v20 = v_fdiv32x4(v_shuffle32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v18) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), v18), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v13) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v13), 0, 4, -1, -1), v_shuffle32x4((uint128_t)as_u32(v8), (uint128_t)as_u32(v6), 0, 4, 2, 3));
        v21 = as_f32((uint32_t)v_shuffle32x4(v20, v20, 1, 1, 3, 3));
        v22 = v21 + as_f32((uint32_t)v20);
        v23 = v22 * v22;
        if (!(v23 > 0.0f)) {
            v7 = 0;
        } else {
            v24 = v_shuffle32x4((uint128_t)as_u32(v23), (uint128_t)as_u32(v23), 0, 0, 0, 0);
            v25 = rcpps(v24);
            v26 = (uint128_t)as_u32(v21 * 4.0f * as_f32((uint32_t)v20));
            v7 = v_fmul32x4(v_fmul32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v5)) + 240)), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v25, v24, u128(0xbf800000bf800000, 0xbf800000bf800000))), v25, v25));
        }
    continue_b8:
        v2 = v2 + 1;
        *(uint128_t *)(((char *)((void *)v5)) + 240) = v7;
    } while (v1 != v2);
    return v1;
}

struct class_1463d9b20 *class_1463d9b20::ctor(struct s_14322b9e0_1 *a2)
{
    ((struct class_1463d9880 *)((struct class_1463d9880 *)this))->ctor(a2);
    this->vt = ((struct class_1463d9b20_vtbl *)((void *)&g_1463d9b20));
    this->f0x3b0_64 = (uint64_t)a2;
    return this;
}

int8_t class_1463d9f20__vf1(uint64_t a1, int32_t a2)
{
    if (a2 > 1672981381) {
        if (a2 == 1672981382 || a2 == 2102364169) {
            return 1;
        }
    } else if (a2 == 954807290 || a2 == 1398320333) {
        return 1;
    }
    return (a2 == 1013532330) | (a2 == -32321912);
}

void *sub_14322aa90(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x63b7ab86;
    return a2;
}

void class_1463d9b20::vf36()
{
    if (this->f0x370_32 == 0) {
        this->f0x370_32 = 3000;
        return;
    }
    return;
}

uint64_t class_1463d9f20::vf38()
{
    struct s_14322aac0_32 *v1;
    uint32_t v2, v3;

    ((struct class_1463d9b20 *)((struct class_1463d9b20 *)this))->vf38();
    v1 = (struct s_14322aac0_32 *)this->f0x3c0_64;
    if (v1->f0x38_32 != 0) {
        v2 = 0;
        do {
            sub_1432299a0(this);
            v1 = (struct s_14322aac0_32 *)this->f0x3c0_64;
            v3 = v2 + 1;
            v2 = v3;
        } while (v2 < v1->f0x38_32);
    }
    return (uint64_t)v1;
}
