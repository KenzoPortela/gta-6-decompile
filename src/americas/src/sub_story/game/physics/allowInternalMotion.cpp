#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/allowInternalMotion.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c80.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/network/network_140006410.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140038160.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/audio/audio_140048b50.h"
#include "americas/src/sub_story/game/physics/physics_140048c90.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/physics/physics_140066ad0.h"
#include "americas/src/sub_story/game/physics/physics_14007a940.h"
#include "americas/src/sub_story/game/audio/audio_140094f60.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/physics/physics_1400f2140.h"
#include "americas/src/sub_story/game/network/network_1400f9c40.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/physics/physics_14010e720.h"
#include "americas/src/sub_story/game/physics/physics_140112f90.h"
#include "americas/src/sub_story/game/renderer/renderer_140115ab0.h"
#include "americas/src/sub_story/game/physics/physics_14017d740.h"
#include "americas/src/sub_story/game/physics/physics_14017d8b0.h"
#include "americas/src/sub_story/game/physics/physics_14017dc30.h"
#include "americas/src/sub_story/game/physics/physics_14017dc60.h"
#include "americas/src/sub_story/game/physics/physics_14017df60.h"
#include "americas/src/sub_story/game/physics/physics_14017e0b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/physics/physics_140299f30.h"
#include "americas/src/sub_story/game/physics/physics_1402a4e60.h"
#include "americas/src/sub_story/game/physics/physics_1402a9b90.h"
#include "americas/src/sub_story/game/text/text_1402bc310.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/physics/physics_14052bfa0.h"
#include "americas/src/sub_story/game/physics/physics_1405d7b80.h"
#include "americas/src/sub_story/game/physics/physics_1405d7bb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140643cd0.h"
#include "americas/src/sub_story/game/physics/physics_1406529a0.h"
#include "americas/src/sub_story/game/physics/physics_1406544c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/physics/physics_140834e60.h"
#include "americas/src/sub_story/game/scene/scene_140a7c620.h"
#include "americas/src/sub_story/game/physics/physics_140c52380.h"
#include "americas/src/sub_story/game/physics/physics_14124c580.h"
#include "americas/src/sub_story/game/streaming/applyInheritance.h"
#include "americas/src/sub_story/game/physics/physics_1413b9500.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/physics/physics_141884c70.h"
#include "americas/src/sub_story/game/streaming/streaming_141af39c0.h"
#include "americas/src/sub_story/game/physics/physics_141c58520.h"
#include "americas/src/sub_story/game/physics/physics_1420ad0f0.h"
#include "americas/src/sub_story/game/physics/physics_142116d40.h"
#include "americas/src/sub_story/game/physics/physics_142116df0.h"
#include "americas/src/sub_story/game/streaming/fiDeviceDirectStorage.h"
#include "americas/src/sub_story/game/system/system_1438e2300.h"
#include "americas/src/sub_story/game/system/system_1438fed40.h"
#include "americas/src/sub_story/game/system/system_14390b4a0.h"
#include "americas/src/sub_story/game/physics/physics_1447b67f0.h"
#include "americas/src/sub_story/game/physics/physics_1447c2870.h"
#include "americas/src/sub_story/game/physics/physics_1447c2910.h"
#include "americas/src/sub_story/game/physics/physics_1447c29a0.h"
#include "americas/src/sub_story/game/physics/physics_1447c2a60.h"
#include "americas/src/sub_story/game/physics/physics_1447c2b20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_144da62a0.h"
#include "americas/src/sub_story/game/physics/physics_144da6330.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/physics/physics_144ee3000.h"
#include "americas/src/sub_story/game/physics/physics_144f5b4e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/system/system_144faf710.h"
#include "americas/src/sub_story/game/physics/physics_144fbd000.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/physics/physics_144fcb2d0.h"
#include "americas/src/sub_story/game/physics/physics_144fda1a0.h"
#include "americas/src/sub_story/game/physics/physics_145034960.h"
#include "americas/src/sub_story/game/physics/physics_145034ac0.h"
#include "americas/src/sub_story/game/physics/physics_145034e00.h"
#include "americas/src/sub_story/game/physics/physics_145035af0.h"
#include "americas/src/sub_story/game/physics/physics_145079fd0.h"
#include "americas/src/sub_story/game/physics/physics_1450e6cc0.h"
#include "americas/src/sub_story/game/physics/physics_14517eba0.h"
#include "americas/src/sub_story/game/physics/physics_1453f5cd0.h"
#include "americas/src/sub_story/game/physics/physics_1454524e0.h"
#include "americas/src/sub_story/game/physics/physics_145515b40.h"
#include "americas/src/sub_story/game/physics/physics_14551a5f0.h"
#include "americas/src/sub_story/game/physics/physics_14551ab80.h"
#include "americas/src/sub_story/game/physics/physics_14559f5a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/physics/physics_1456a6b70.h"
#include "americas/src/sub_story/game/physics/physics_145e71520.h"
#include "americas/src/sub_story/game/physics/physics_145ebd9e0.h"

int8_t class_14667b160::vf16(struct s_1447c9020_1 *a2, void *a3, void *a4)
{
    uint64_t v1;
    void *v2;
    uint128_t v3, v4, v6, v7, v8;
    struct s_1447c2ff0_32 *v5, *v9;
    uint128_t local_38;
    uint128_t local_28;

    local_28 = *(uint128_t *)a4;
    local_38 = *(uint128_t *)a3;
    ((struct class_14667b850 *)((struct class_14667b850 *)this))->vf16(a2, ((struct s_140005a50_0 *)(&local_38)), &local_28);
    sub_144ec6720();
    v1 = (int32_t)this->f0xd4_32;
    v2 = (void *)sub_144f97130(mulhi_u64(v1, 22) == 0 ? v1 * 22 : 0xffffffffffffffff);
    sub_144ec6670();
    v3 = *(uint128_t *)(((char *)((void *)this)) + 32);
    v4 = *(uint128_t *)(((char *)((void *)this)) + 48);
    v5 = (struct s_1447c2ff0_32 *)this->f0x130_64;
    *(uint128_t *)v5 = v4;
    *(uint128_t *)(((char *)((void *)v5)) + 16) = v3;
    v6 = v_fsub32x4(v3, v4);
    v7 = rcpps(u128(0x477ffe00477ffe00, 0x477ffe00477ffe00));
    v8 = rcpps(v6);
    *(uint128_t *)(((char *)((void *)v5)) + 32) = v_fmul32x4(v_fadd32x4(v4, v3), u128(0x3f0000003f000000, 0x3f0000003f000000));
    *(uint128_t *)(((char *)((void *)v5)) + 48) = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v6, v8, u128(0xbf800000bf800000, 0xbf800000bf800000))), v8, v8), u128(0x477ffe00477ffe00, 0x477ffe00477ffe00));
    *(uint128_t *)(((char *)((void *)v5)) + 64) = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v7), u128(0x477ffe00477ffe00, 0x477ffe00477ffe00), u128(0x3f8000003f800000, 0x3f8000003f800000)), v7, v7), v6);
    sub_1447c5b70(this, v2);
    v9 = (struct s_1447c2ff0_32 *)this->f0x130_64;
    sub_145035c10(((void *)(v9->f0x50_64)), v9->f0x58_32, v2);
    sub_144ec6720();
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    sub_144ec6670();
    return 1;
}

void class_14667b850::vf19(struct s_140003fc0_0 *a2, struct s_140003fc0_0 *a3, uint32_t a4)
{
    int64_t v1;
    void *v2, *v5, *v6, *v7, *v9, *v14, *v20, *v26;
    uint32_t v3, v4, v13, v19, v25, v27;
    uint128_t v8, v10, v12, v15, v16, v18, v21, v22, v24, v28, v29, v30, v31, v35, v36, v37;
    uint64_t v11, v17, v23, v32, v33, v34;
    uint8_t local_188[64];
    uint64_t local_148;

    if ((int32_t)this->f0xd4_32 < 1) {
        return;
    }
    v1 = 0;
    do {
        v2 = (void *)(this->f0x88_64 + (v1 << 4));
        if ((*(uint8_t *)(((char *)(v2)) + 3) & 7) == 0) {
            v3 = a2->f0x4_32;
            if (a2->f0x0_32 - v3 < 3) goto continue_b10;
            v4 = a3->f0x4_32;
            if (a3->f0x0_32 != v4) {
                v5 = (void *)a3->f0x8_64;
                a3->f0x4_32 = v4 + 1;
                v6 = ((char *)(v5)) + ((uint64_t)v4 << 4);
                *(uint32_u *)v6 = 0;
                *(uint16_u *)(((char *)(v6)) + 4) = v3;
                *(uint16_u *)(((char *)(v6)) + 6) = v3 + 1;
                *(uint16_u *)(((char *)(v6)) + 8) = v3 + 2;
                *(uint32_u *)(((char *)(v6)) + 10) = 0xffffffff;
                *(uint16_u *)(((char *)(v6)) + 14) = 0xffff;
                v7 = ((char *)((void *)this)) + 144;
                v8 = *(uint128_u *)v7;
                v9 = ((char *)((void *)this)) + 160;
                v10 = *(uint128_u *)v9;
                v11 = this->f0xb0_64 + (uint64_t)*(uint16_u *)(((char *)(v2)) + 4) * 6;
                v12 = insert128((uint128_t)*(uint32_u *)v11, *(uint16_u *)(v11 + 4), 32, 16);
                v14 = (void *)a2->f0x8_64;
                v13 = a2->f0x4_32;
                a2->f0x4_32 = v13 + 1;
                *(uint128_t *)(((char *)(v14)) + ((uint64_t)v13 << 4)) = v_fconvert64to32x4(v_fmuladd64x4(v_sitof32to64x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v12, v12, 0, 1, 2, 0, 4, 5, 6, 7))), v_fconvert32to64x4(v_shuffle32x4(v8, v8, 0, 1, 2, 0)), v_fconvert32to64x4(v_shuffle32x4(v10, v10, 0, 1, 2, 0))));
                v15 = *(uint128_u *)v7;
                v16 = *(uint128_u *)v9;
                v17 = this->f0xb0_64 + (uint64_t)*(uint16_u *)(((char *)(v2)) + 6) * 6;
                v18 = insert128((uint128_t)*(uint32_u *)v17, *(uint16_u *)(v17 + 4), 32, 16);
                v20 = (void *)a2->f0x8_64;
                v19 = a2->f0x4_32;
                a2->f0x4_32 = v19 + 1;
                *(uint128_t *)(((char *)(v20)) + ((uint64_t)v19 << 4)) = v_fconvert64to32x4(v_fmuladd64x4(v_sitof32to64x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v18, v18, 0, 1, 2, 0, 4, 5, 6, 7))), v_fconvert32to64x4(v_shuffle32x4(v15, v15, 0, 1, 2, 0)), v_fconvert32to64x4(v_shuffle32x4(v16, v16, 0, 1, 2, 0))));
                v21 = *(uint128_u *)v7;
                v22 = *(uint128_u *)v9;
                v23 = this->f0xb0_64 + (uint64_t)*(uint16_u *)(((char *)(v2)) + 8) * 6;
                v24 = insert128((uint128_t)*(uint32_u *)v23, *(uint16_u *)(v23 + 4), 32, 16);
                v26 = (void *)a2->f0x8_64;
                v25 = a2->f0x4_32;
                a2->f0x4_32 = v25 + 1;
                *(uint128_t *)(((char *)(v26)) + ((uint64_t)v25 << 4)) = v_fconvert64to32x4(v_fmuladd64x4(v_sitof32to64x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v24, v24, 0, 1, 2, 0, 4, 5, 6, 7))), v_fconvert32to64x4(v_shuffle32x4(v21, v21, 0, 1, 2, 0)), v_fconvert32to64x4(v_shuffle32x4(v22, v22, 0, 1, 2, 0))));
            }
        } else {
            sub_14010e720(((struct class_14667b160 *)(this)), ((struct s_14010e720_1 *)(v2)), ((struct class_14667b090 *)(&local_148)), local_188);
            v27 = a2->f0x4_32;
            VCALL(&local_148, 19)(&local_148, a2, a3, a4);
            if (v27 >= a2->f0x4_32) goto continue_b10;
            v28 = *(uint128_t *)local_188;
            v29 = *(uint128_t *)&local_188[16];
            v30 = *(uint128_t *)&local_188[32];
            v31 = *(uint128_t *)&local_188[48];
            v32 = v27;
            v33 = (uint64_t)v27 << 4;
            do {
                v32 = v32 + 1;
                v34 = a2->f0x8_64 + v33;
                v35 = *(uint32_u *)v34;
                v36 = *(uint32_u *)(v34 + 4);
                v37 = *(uint32_u *)(v34 + 8);
                *(uint128_t *)v34 = v_fmuladd32x4(v30, v_shuffle32x4(v37, v37, 0, 0, 0, 0), v_fmuladd32x4(v29, v_shuffle32x4(v36, v36, 0, 0, 0, 0), v_fmuladd32x4(v28, v_shuffle32x4(v35, v35, 0, 0, 0, 0), v31)));
                v33 = v33 + 16;
            } while (v32 < a2->f0x4_32);
        }
    continue_b10:
        v1 = v1 + 1;
    } while (v1 < (int32_t)this->f0xd4_32);
    return;
}

int32_t class_14667b160::vf23(struct s_1402bc310_32 *a2)
{
    uint64_t v1;
    uint8_t v2;
    uint64_t local_250;
    uint8_t local_248[520];

    local_250 = (uint64_t)this;
    v1 = ((struct class_14667b510 *)((struct class_14667b510 *)this))->vf23(a2);
    v2 = 0;
    for (;;) {
        if ((uint8_t)sub_1428ca7b0(a2, ((void *)("verts:")), 0) != 0) break;
        if ((uint8_t)sub_1428ca7b0(a2, ((void *)("bound:")), 0) != 0) break;
        if ((uint8_t)sub_1428ca7b0(a2, ((void *)("matrix:")), 0) != 0) break;
        if (((v2 | (uint8_t)sub_1428ca7b0(a2, ((void *)("position:")), 0)) & 1) != 0) break;
        v2 = ((uint32_t (*)(FD_ANYARGS))VCALL(a2, 2))(a2, local_248, 512)   == 0;
    }
    if ((uint8_t)v1 != 0) {
        ((struct class_14667b160 *)(local_250))->sub_1447c5a30();
    }
    return v1;
}

uint128_t class_14667b850::vf27()
{
    *(uint128_t *)(((char *)((void *)this)) + 224) = 0;
    return 0;
}

uint64_t class_14667b160::vf31(int32_t a2, void *a3, int32_t a4)
{
    uint64_t rax;
    uint16_t v1;
    uint64_t v2, v6, v8, v9;
    void *v3, *v4, *v10;
    int32_t v5, v7;
    uint8_t v11;

    if (__builtin_expect(!!(((a3 == NULL) | (a4 < 19)) == 0), 1)) {
        v1 = this->f0x144_16;
        if (v1 == 0) {
            v2 = 0;
        } else {
            v3 = (void *)this->f0x138_64;
            v4 = (void *)this->f0x148_64;
            v5 = 0;
            v6 = 2;
            for (;;) {
                v7 = *(uint16_u *)(((char *)(v4)) + (v6 << 1) - 2) + (uint32_t)v5;
                v8 = v6 + 2;
                if (((v7 <= a2) | (v5 > a2)) != 1 || v6 >= v1) {
                    break;
                } else {
                    v5 = v7;
                    v6 = v8;
                }
            }
            v2 = *(uint64_u *)(((char *)(v3)) + ((uint64_t)*(uint16_u *)(((char *)(v4)) + (v8 << 1) - 8) << 3));
        }
        v9 = (uint32_t)a4;
        v10 = (void *)sub_144fcb2d0(a3, v9, ((void *)("%08x-%04x-%04x")), (uint32_t)v2, (uint16_t)(v2 >> 32), (uint32_t)(v2 >> 48));
        a3 = ((char *)(a3)) + v9 - 1;
    } else {
        v11 = a4 > 0;
        v10 = (void *)((rax & 0xffffffffffffff00) | v11);
        if (__builtin_expect(!!(((a3 != NULL) & v11) == 0), 0)) {
            return (uint64_t)v10;
        }
    }
    *(uint8_t *)a3 = 0;
    return (uint64_t)v10;
}

uint64_t class_14667b510::vf32(int32_t a2)
{
    struct class_14651c7e0 *v1;

    v1 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
    return v1->vt->vf7(v1, *(uint64_u *)(this->f0xf0_64 + ((int64_t)a2 << 3)));
}

uint64_t class_14667b510::vf33(uint128_t a2, uint128_t a3, uint128_t a4)
{
    struct class_14667b510 *self = this;
    uint128_t v1, v2, v4, v5, v6, v7, v8, v9;
    void *v3;
    uint128_t local_28;

    v1 = v_shuffle32x4(v_shuffle32x4(a2, a3, 0, 4, 2, 3), a4, 0, 1, 4, 3);
    v2 = v_fmul32x4(v_shuffle32x4(v1, a2, 0, 1, 2, 4), *(uint128_u *)&self->f0x30_64);
    self->f0x30_64 = v2;
    self->f0x38_32 = (uint32_t)(v2 >> 64);
    v3 = ((char *)((void *)self)) + 32;
    v4 = *(uint128_t *)v3;
    v5 = *(uint128_t *)(((char *)((void *)self)) + 80);
    v6 = v_shuffle32x4(v_fmul32x4(v4, v1), v4, 0, 1, 2, 7);
    *(uint128_t *)v3 = v6;
    v7 = v_fmul32x4(v_fadd32x4(v6, *(uint128_u *)&self->f0x30_64), u128(0x3f0000003f000000, 0x3f0000003f000000));
    *(uint128_t *)(((char *)((void *)self)) + 160) = v7;
    *(uint128_t *)(((char *)((void *)self)) + 144) = v_fmul32x4(v_fsub32x4(v6, v7), u128(0x3800010038000100, 0x3800010038000100));
    if (as_f32((uint32_t)a2) > 0.0f) {
        v5 = insert128(v5, as_u32(as_f32((uint32_t)v5) * as_f32((uint32_t)a2)), 0, 32);
    }
    if (as_f32((uint32_t)a3) > 0.0f) {
        v8 = v_shuffle32x4(v5, v5, 1, 1, 3, 3);
        v5 = v_shuffle32x4(v5, insert128(v8, as_u32(as_f32((uint32_t)v8) * as_f32((uint32_t)a3)), 0, 32), 0, 4, 2, 3);
    }
    if (as_f32((uint32_t)a4) > 0.0f) {
        v9 = v_shuffle64x2(v5, v5, 1, 2);
        v5 = v_shuffle32x4(v5, insert128(v9, as_u32(as_f32((uint32_t)v9) * as_f32((uint32_t)a4)), 0, 32), 0, 1, 4, 3);
    }
    local_28 = v5;
    sub_144ee47b0(self, &local_28);
    return self->vt->vf24(self);
}

void class_14667b160::vf37(uint64_t a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v9, v10, v11, v12;
    struct s_1447c3680_32 *v8;
    uint8_t local_48[60];

    v1 = this->f0x2c_32;
    v2 = v_fadd32x4(v_shuffle32x4(v1, v1, 0, 0, 0, 0), *(uint128_u *)a4);
    v3 = (uint32_t)v2;
    v4 = v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)a3) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmul32x4(v_shuffle32x4(v2, v2, 1, 1, 5, 5), *(uint128_u *)(((char *)(a3)) + 16)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), v_fmul32x4(v_shuffle32x4(v2, v2, 2, 2, 6, 6), *(uint128_u *)(((char *)(a3)) + 32)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v5 = *(uint128_t *)(((char *)(a3)) + 48);
    *(ptr_u *)&local_48[8] = this;
    *(uint64_u *)local_48 = a2;
    v6 = v_fsub32x4(v5, v4);
    v7 = v_fadd32x4(v4, v5);
    *(uint128_t *)&local_48[16] = v6;
    *(uint128_t *)&local_48[32] = v7;
    v8 = (struct s_1447c3680_32 *)this->f0x130_64;
    v9 = *(uint128_t *)(((char *)((void *)v8)) + 32);
    v10 = *(uint128_t *)(((char *)((void *)v8)) + 48);
    v11 = v_fround_rup32x4(v_fmax_x86_32x4(v_fmin_x86_32x4(v_fmul32x4(v_fsub32x4(v7, v9), v10), u128(0x46fffe0046fffe00, 0x46fffe0046fffe00)), u128(0xc7000000c7000000, 0xc7000000c7000000)));
    v12 = v_ftosi_rtz32x4(v_shuffle32x4(v11, v11, 1, 2, 6, 7));
    *(uint64_u *)&local_48[48] = v_truncsats32to16x4(v_ftosi_rtz32x4(v_shuffle32x4(v_fround_rdn32x4(v_fmax_x86_32x4(v_fmin_x86_32x4(v_fmul32x4(v_fsub32x4(v6, v9), v10), u128(0x46fffe0046fffe00, 0x46fffe0046fffe00)), u128(0xc7000000c7000000, 0xc7000000c7000000))), v11, 0, 1, 2, 4)));
    *(uint32_u *)&local_48[56] = v_shuffle16x8(v12, v12, 0, 2, 2, 3, 4, 5, 6, 7);
    sub_141c58520(((struct s_1407804f0_0 *)(v8->f0x50_64)), v8->f0x58_32, ((struct s_141c58520_2 *)(local_48)));
    return;
}

void sub_1447c3780(void *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12;

    v1 = *(uint128_t *)a1;
    v2 = *(uint128_t *)a4;
    v3 = v_fsub32x4(*(uint128_t *)a3, v1);
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = rsqrtps(v6);
    v8 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7);
    v9 = *(uint128_t *)a2;
    v10 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v6) & v_fmul32x4(v8, v6);
    v11 = v_fadd32x4(v_fsub32x4(v2, v9), v10);
    if ((v_fcmp_uge32x4(0, v11) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        if ((v_fcmp_ugt32x4(v_fadd32x4(v_fsub32x4(v9, v2), v10), 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            *(uint128_t *)a1 = *(uint128_t *)a3;
            *(uint128_t *)a2 = *(uint128_t *)a4;
        } else {
            v12 = v_fmul32x4(v11, u128(0x3f0000003f000000, 0x3f0000003f000000));
            *(uint128_t *)a1 = v_fmuladd32x4(v12, v_fmul32x4(v8, v3), v1);
            *(uint128_t *)a2 = v_fadd32x4(v12, *(uint128_u *)a2);
        }
    }
    return;
}

void sub_1447c3870(struct class_14667b510 *a1, uint64_t a2, float a3)
{
    void *v1, *v2, *v7, *v10, *v18, *v45, *v46;
    uint128_t v3, v4, v5, v6, v8, v11, v13, v14, v17, v19, v20, v21, v22, v28, v29, v30, v31, v32, v34,
        v35, v36, v44, v49, v50, v52, v54, v55;
    v256_t v9, v12;
    uint8_t v15, v16, v23, v24, v25, v26, v27, v33;
    float v37, v38, v39;
    int32_t v40;
    uint64_t v41, v42, v47, v48, v51, v53;
    bool v43;
    uint8_t local_68[16];

    v1 = (void *)a1->f0xb0_64;
    v2 = ((char *)((void *)a1)) + 160;
    v3 = *(uint128_u *)v2;
    v4 = *(uint128_t *)&a1->f0x30_64;
    v5 = (uint128_t)as_u32(a3);
    v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    v7 = ((char *)(v1)) + ((uint64_t)(uint32_t)(a2 * 3) << 1);
    v8 = insert128((uint128_t)*(uint32_u *)v7, *(uint16_u *)(((char *)(v7)) + 4), 32, 16);
    v9 = v_fconvert32to64x4(v_shuffle32x4(v3, v3, 0, 1, 2, 0));
    v10 = ((char *)((void *)a1)) + 144;
    v11 = *(uint128_u *)v10;
    v12 = v_fconvert32to64x4(v_shuffle32x4(v11, v11, 0, 1, 2, 0));
    v13 = v_fconvert64to32x4(v_fmuladd64x4(v12, v_sitof32to64x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v8, v8, 0, 1, 2, 0, 4, 5, 6, 7))), v9));
    v14 = v_fsub32x4(v13, v6);
    v15 = movemask32x4(v_fcmp_olt32x4(v14, v4));
    v16 = (v15 & 2) >> 1;
    if ((v15 & 1) != 0) {
        v17 = v14;
    } else {
        v17 = v4;
    }
    v18 = ((char *)((void *)a1)) + 32;
    v19 = *(uint128_t *)v18;
    v20 = v_shuffle32x4(v4, v17, 4, 1, 2, 3);
    if (v16 != 0) {
        v21 = v14;
    } else {
        v21 = v20;
    }
    v22 = v_fadd32x4(v6, v13);
    a1->f0x30_64 = v_shuffle32x4(v17, v21, 0, 5, 2, 3);
    v23 = movemask32x4(v_fcmp_olt32x4(v_shuffle32x4(v19, v_shuffle32x4(v14, v19, 2, 0, 4, 4), 2, 1, 6, 4), v_shuffle32x4(v22, v_shuffle32x4(v4, v22, 2, 0, 4, 4), 2, 1, 6, 4)));
    v24 = v23 & 2;
    v25 = (v23 & 4) >> 2;
    v26 = v23 >> 3;
    if (__builtin_expect(!!(v26 == 0), 0)) {
        v14 = v20;
    }
    a1->f0x38_32 = (uint32_t)(v14 >> 64);
    v27 = v24 >> 1;
    if (v25 != 0) {
        v28 = v22;
    } else {
        v28 = v19;
    }
    v29 = v_shuffle32x4(v19, v28, 4, 1, 2, 3);
    if (v27 != 0) {
        v30 = v22;
    } else {
        v30 = v29;
    }
    v31 = v_shuffle32x4(v29, v30, 0, 5, 2, 3);
    if ((v23 & 1) == 0) {
        v22 = v31;
    }
    v32 = v_shuffle32x4(v_shuffle32x4(v22, v31, 4, 5, 2, 3), v19, 0, 1, 2, 7);
    *(uint128_t *)v18 = v32;
    v33 = v16 | v15 | (v25 | v26 | (v23 | v27));
    v34 = v_fsub32x4(v13, *(uint128_u *)(((char *)((void *)a1)) + 64));
    v35 = v_shuffle32x4(v_fmul32x4(v34, v34), 0, 0, 1, 2, 7);
    v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
    v37 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7)));
    v38 = as_f32(rsqrtss(as_u32(v37)));
    v39 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v37) & as_u32(f32_fma(f32_fma(v38 * v38 * v37, -0.5f, 0.5f), v38, v38) * v37)) + a3;
    if (v39 > a1->f0x14_f32) {
        a1->f0x14_f32 = v39;
    }
    if ((v33 & 1) == 0) {
        return;
    }
    v40 = a1->f0xd0_32;
    v41 = (int64_t)v40 << 4;
    __chkstk();
    v42 = (uint64_t)local_68 - v41;
    v43 = v40 < 1;
    if (v43) {
        v44 = v_fmul32x4(v_fadd32x4(v32, *(uint128_u *)&a1->f0x30_64), u128(0x3f0000003f000000, 0x3f0000003f000000));
        *(uint128_t *)v2 = v44;
        *(uint128_t *)v10 = v_fmul32x4(v_fsub32x4(v32, v44), u128(0x3800010038000100, 0x3800010038000100));
    } else {
        v45 = ((char *)(v1)) + 4;
        v46 = v45;
        v47 = v42;
        v48 = v40;
        do {
            v49 = insert128((uint128_t)*(uint32_u *)(((char *)(v46)) - 4), *(uint16_u *)v46, 32, 16);
            *(uint128_t *)v47 = v_fconvert64to32x4(v_fmuladd64x4(v12, v_sitof32to64x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v49, v49, 0, 1, 2, 0, 4, 5, 6, 7))), v9));
            v46 = ((char *)(v46)) + 6;
            v47 = v47 + 16;
            v48 = v48 - 1;
        } while (v48 != 0);
        v50 = v_fmul32x4(v_fadd32x4(v32, *(uint128_u *)&a1->f0x30_64), u128(0x3f0000003f000000, 0x3f0000003f000000));
        *(uint128_t *)v2 = v50;
        *(uint128_t *)v10 = v_fmul32x4(v_fsub32x4(v32, v50), u128(0x3800010038000100, 0x3800010038000100));
        if (!v43) {
            v51 = 0;
            do {
                v52 = *(uint128_t *)v10;
                v53 = v51 + 16;
                v54 = rcpps(v52);
                v55 = v_ftosi_rtz32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v54, v52, u128(0xbf800000bf800000, 0xbf800000bf800000)), v54, v_fneg32x4(v54)), v_fsub32x4(*(uint128_t *)v2, *(uint128_u *)(v42 + v51)), u128(0x3f0000003f000000, 0x3f0000003f000000)));
                *(uint32_u *)(((char *)(v45)) - 4) = v_shuffle16x8(v55, v55, 0, 2, 2, 3, 4, 5, 6, 7);
                *(uint16_u *)v45 = (uint16_t)(v55 >> 64);
                v51 = v53;
                v45 = ((char *)(v45)) + 6;
            } while (v41 != v51);
        }
    }
    return;
}

int8_t class_14667b510::vf23(struct s_1402bc310_32 *a2)
{
    struct class_14667b510 *self = this;
    uint128_t xmm12;
    uint128_t xmm7;
    uint32_t v1, v2, v4, v10, v11, v23, v26, v29, v39, v54, v118, v127, v135, v136, v137, v138, v210,
        v211, v212, v224, v327;
    uint8_t v3, v12, v40, v122, v167, v183, v196, v223, v241;
    int32_t v5, v14, v15, v21, v22, v30, v31, v33, v41, v42, v44, v45, v48, v53, v119, v126, v243, v258,
        v273, v293, v324, v358, v359, v375, v376, v391, v392;
    uint128_t v6, v7, v19, v20, v51, v64, v66, v68, v69, v70, v71, v72, v73, v74, v80, v84, v87, v100,
        v104, v144, v145, v147, v150, v151, v152, v153, v154, v155, v156, v157, v158, v159, v160, v161,
        v162, v163, v164, v165, v166, v169, v170, v171, v172, v173, v174, v175, v176, v177, v178, v179,
        v186, v187, v188, v189, v190, v191, v192, v193, v198, v199, v200, v201, v202, v203, v204, v205,
        v206, v226, v239, v288, v290, v298, v300, v301, v303, v304, v305, v306, v308, v309, v310, v314,
        v320, v321, v323, v328, v329, v330, v331, v332, v333, v334, v335, v336, v337, v347, v348, v349,
        v350, v351, v352, v353, v354, v363, v364, v366, v367, v368, v369, v370, v371, v379, v380, v382,
        v383, v384, v385, v386, v387;
    void *v8, *v13, *v17, *v34, *v43, *v47, *v52, *v60, *v129, *v132, *v146, *v149, *v168, *v180, *v194,
        *v207, *v209, *v219, *v220, *v222, *v227, *v228, *v229, *v236, *v240, *v242, *v251, *v255, *v259,
        *v263, *v265, *v267, *v272, *v274, *v277, *v285, *v286, *v287, *v289, *v291, *v292, *v297, *v312,
        *v315, *v316, *v319, *v342, *v346, *v365, *v381;
    uint64_t v9, v24, v25, v28, v32, v36, v37, v38, v46, v49, v50, v55, v56, v61, v67, v75, v76, v77,
        v81, v82, v83, v85, v94, v95, v96, v97, v101, v102, v103, v105, v113, v120, v124, v130, v131,
        v133, v141, v142, v143, v148, v182, v208, v213, v214, v217, v221, v225, v230, v231, v232, v233,
        v234, v235, v244, v247, v249, v252, v253, v256, v257, v261, v266, v268, v269, v270, v271, v275,
        v276, v278, v279, v280, v281, v282, v283, v284, v295, v296, v299, v302, v307, v311, v313, v318,
        v322, v326, v339, v340, v341, v345, v362;
    uint16_t v16, v27, v216, v218, v237, v238, v343, v360, v377;
    int64_t v18, v35, v128, v134, v260, v262, v317;
    v256_t v57, v58, v59, v62, v63, v65, v78, v79, v86, v88, v89, v90, v91, v92, v93, v98, v99, v106,
        v107, v108, v109, v110, v111, v112, v114, v115, v116, v117, v264;
    bool v121, v139, v140, v215, v245, v254, v294, v344, v361, v378;
    struct s_1447c3b90_32 *v123, *v125;
    float v181, v184, v185, v195, v197, v355, v356, v357, v372, v373, v374, v388, v389, v390;
    struct s_1447c3b90_33 *v246, *v248, *v250, *v325, *v338;
    uint8_t local_2e1;
    uint8_t local_2e0[8];
    uint64_t local_2d8;
    uint8_t local_2d0[8];
    uint8_t local_2c8[8];
    uint64_t local_2c0;
    uint64_t local_2b8;
    uint64_t local_2b0;
    uint64_t local_2a8;
    uint32_t local_2a0;
    uint32_t local_29c;
    uint32_t local_298;
    uint32_t local_294;
    uint64_t local_290;
    uint8_t local_288[32];
    uint64_t local_268;
    uint64_t local_260;
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint8_t local_1e8[9];

    if (*(uint8_t *)&g_149e4ed66 == 0) {
        sub_1447c66f0(a2);
    }
    v1 = *(uint32_u *)&g_149e4ed40;
    *(uint8_t *)&g_149e4ed66 = 0;
    self->f0xd0_32 = v1;
    v2 = *(uint32_u *)&g_149e4ed5c;
    self->f0xd4_32 = v2;
    self->f0x82_8 = *(uint8_t *)&g_149e4ed44;
    if (__builtin_expect(!!(v1 > 0xfffe || v2 > 0xfffe), 0)) {
        self->f0xd0_64 = 0;
    } else if (v1 != 0) {
        v3 = *(uint8_t *)&g_149e4ed64;
        v4 = *(uint32_u *)&g_149e4ed4c;
        v5 = *(uint32_u *)&g_149e4ed50;
        local_2e1 = v3;
        if ((v3 & 1) != 0) {
            local_1f8 = *(uint128_t *)&g_149e4ed30;
            sub_144ee47b0(self, &local_1f8);
        }
        if (*(uint8_t *)&g_149e4ed65 == 1) {
            v6 = *(uint32_u *)&g_149e4ed60;
            v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
            if (__builtin_expect(!!(v_fcmp_ole32x4(0, v7) == 0), 0)) {
                self->f0x2c_32 = 0x3d23d70a;
            } else {
                v8 = ((char *)((void *)self)) + 32;
                *(uint128_t *)v8 = v_shuffle32x4(v7, *(uint128_u *)v8, 4, 5, 6, 3);
            }
        }
        if ((uint8_t)sub_1428ca7b0(a2, ((void *)("readedgenormals:")), 1) == 0) {
            *(uint32_u *)local_288 = 0;
        } else {
            v9 = VCALL(a2, 5)(a2, 1);
            *(uint32_u *)local_288 = (v9 & 0xffffffffffffff00) | (uint8_t)((uint32_t)v9 == 1);
        }
        if ((uint8_t)sub_1428ca7b0(a2, ((void *)("secondSurface:")), 1) != 0) {
            VCALL(a2, 5)(a2, 1);
        }
        if ((uint8_t)sub_1428ca7b0(a2, ((void *)("secondSurfaceMaxHeight:")), 1) != 0) {
            VCALL(a2, 8)(a2, 1);
        }
        v10 = self->f0xd0_32;
        v11 = self->f0xd4_32;
        v12 = self->f0x82_8;
        *(uint64_u *)local_2d0 = v4;
        if (v4 == 0) {
            sub_145034e00(self, v10, v12, 1, v11, 1);
            v13 = (void *)self->f0xf0_64;
            *(uint64_u *)local_2e0 = self->f0x88_64;
            *(uint64_u *)v13 = 0;
        } else {
            sub_145034e00(self, v10, v12, v4, v11, 1);
            *(uint64_u *)local_2e0 = self->f0x88_64;
        }
        sub_144ec6720();
        v14 = self->f0xd0_32;
        local_2c0 = sub_144f97130(v14 > -1 ? (int64_t)v14 << 4 : -1);
        sub_144ec6670();
        v15 = self->f0xd0_32;
        if (__builtin_expect(!!(v15 < 1), 0)) {
            v16 = v15;
        } else {
            v17 = (void *)(local_2c0 + 8);
            v18 = 0;
            do {
                sub_1428ca6b0(a2, ((void *)(&g_14677967d)));
                v19 = VCALL(a2, 8)(a2, 1);
                xmm7 = VCALL(a2, 8)(a2, 1);
                v20 = VCALL(a2, 8)(a2, 1);
                *(uint32_u *)(((char *)(v17)) - 8) = v19;
                *(uint32_u *)(((char *)(v17)) - 4) = xmm7;
                *(uint32_u *)v17 = v20;
                v18 = v18 + 1;
                v21 = self->f0xd0_32;
                v17 = ((char *)(v17)) + 16;
            } while (v18 < v21);
            if (((v21 < 1) | (self->f0x82_8 == 0)) != 0) {
                v16 = v21;
            } else {
                v22 = 0;
                do {
                    if ((uint8_t)sub_1428ca7b0(a2, ((void *)("va")), 1) == 0) {
                        v23 = 0xffffffff;
                    } else {
                        v24 = VCALL(a2, 5)(a2, 1);
                        v25 = VCALL(a2, 5)(a2, 1);
                        v26 = (uint32_t)v24 & 0xff;
                        v27 = (uint32_t)v25 << 8;
                        v28 = VCALL(a2, 5)(a2, 1);
                        v29 = v27 | v26;
                        v23 = (((uint32_t (*)(FD_ANYARGS))VCALL(a2, 5))(a2, 1)   << 24) | ((((uint32_t)v28 & 0xff) << 16) | v29);
                    }
                    v30 = v22 + 1;
                    *(uint32_u *)(self->f0xb8_64 + ((uint64_t)(self->f0x82_8 * (uint32_t)v22) << 2)) = v23;
                    v31 = self->f0xd0_32;
                    v22 = v30;
                } while (v22 < v31);
                v16 = v31;
            }
        }
        self->f0x84_16 = v16;
        if ((uint8_t)sub_1428ca730(a2, ((void *)("shrunk:")), 1) == 0) {
            v32 = 0;
        } else {
            sub_144ec6720();
            v33 = self->f0xd0_32;
            v32 = sub_144f97130(v33 > -1 ? (int64_t)v33 << 4 : -1);
            sub_144ec6670();
            if ((int32_t)self->f0xd0_32 >= 1) {
                v34 = (void *)(v32 + 8);
                v35 = 0;
                do {
                    sub_1428ca690(a2);
                    *(uint32_u *)(((char *)(v34)) - 8) = ((uint32_t (*)(FD_ANYARGS))VCALL(a2, 8))(a2, 1);
                    *(uint32_u *)(((char *)(v34)) - 4) = ((uint32_t (*)(FD_ANYARGS))VCALL(a2, 8))(a2, 1);
                    *(uint32_u *)v34 = ((uint32_t (*)(FD_ANYARGS))VCALL(a2, 8))(a2, 1);
                    v35 = v35 + 1;
                    v34 = ((char *)(v34)) + 16;
                } while (v35 < (int32_t)self->f0xd0_32);
            }
        }
        v36 = *(uint64_u *)local_2d0;
        if ((int32_t)v36 >= 1) {
            v37 = 0;
            do {
                v38 = sub_1447c2870(a2);
                *(uint64_u *)(self->f0xf0_64 + (v37 << 3)) = v38;
                v37 = v37 + 1;
            } while (v36 != v37);
        }
        if (v5 >= 1) {
            v39 = v5;
            do {
                if ((uint8_t)sub_1428ca7b0(a2, ((void *)("materialcolor")), 1) != 0) {
                    VCALL(a2, 5)(a2, 1);
                    VCALL(a2, 5)(a2, 1);
                    VCALL(a2, 5)(a2, 1);
                    VCALL(a2, 5)(a2, 1);
                }
                v39 = v39 - 1;
            } while (v39 != 0);
        }
        local_268 = v32;
        if ((uint8_t)sub_1428ca730(a2, ((void *)("vertexmaterial:")), 1) != 0) {
            VCALL(a2, 5)(a2, 1);
        } else if ((uint8_t)sub_1428ca730(a2, ((void *)("vertedgematerial:")), 1) != 0) {
            VCALL(a2, 5)(a2, 1);
        }
        v40 = *(uint32_u *)local_288;
        if (*(int32_u *)&g_149e4ed48 >= 1) {
            v41 = 0;
            do {
                sub_1428ca6b0(a2, ((void *)("edge")));
                VCALL(a2, 5)(a2, 1);
                VCALL(a2, 5)(a2, 1);
                if (v40 != 0) {
                    VCALL(a2, 10)(a2, local_1e8, 1);
                }
                v42 = v41 + 1;
                v41 = v42;
            } while (v41 < *(int32_u *)&g_149e4ed48);
        }
        if (__builtin_expect(!!(self->f0x10_8 != 5), 1)) {
            v43 = NULL;
        } else {
            v44 = *(uint32_u *)&g_149e4ed54;
            v45 = *(uint32_u *)&g_149e4ed58;
            v46 = sub_144f97130(v44 < 0 ? -1 : (int64_t)v44 << 3);
            v47 = ((char *)((void *)self)) + 312;
            *(uint64_u *)v47 = v46;
            *(uint16_u *)(((char *)((void *)self)) + 320) = v44;
            if (v45 < 1) {
                v43 = NULL;
            } else {
                sub_144ec6720();
                v48 = self->f0xd4_32;
                v43 = (void *)sub_144f97130(v48 < 0 ? -1 : (int64_t)v48 << 1);
                sub_144ec6670();
                if (v44 >= 1) {
                    v49 = 0;
                    do {
                        sub_1428ca690(a2);
                        v50 = VCALL(a2, 7)(a2, 1);
                        *(uint64_u *)(*(uint64_u *)v47 + (v49 << 3)) = v50;
                        v49 = v49 + 1;
                    } while ((uint64_t)v44 != v49);
                }
                v51 = v_eq32x4(xmm7, xmm7);
                v52 = ((char *)(v43)) + 30;
                *(v256_u *)local_288 = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
                v53 = 0;
                v54 = 0;
                do {
                    sub_1428ca690(a2);
                    v55 = VCALL(a2, 5)(a2, 1);
                    v56 = VCALL(a2, 5)(a2, 1);
                    v57 = *(v256_u *)local_288;
                    v58 = concat256_128(__clobbered_ymm12h, xmm12);
                    v59 = v_eq32x8(v58, v58);
                    if ((int32_t)v56 < 1) goto continue_b91;
                    v60 = ((char *)(v52)) + ((int64_t)v53 << 1);
                    v61 = (uint64_t)((uint32_t)(v56 + 15) >> 4) << 5;
                    v62 = zext256_64((uint64_t)(uint32_t)v56 - 1);
                    v63 = v_shuffle64x4(v62, v62, 0, 0, 0, 0);
                    v64 = trunc128_256(v63) ^ u128(0x8000000000000000, 0x8000000000000000);
                    v65 = xor256(v57, v63);
                    v66 = u128(0x1, 0x0);
                    v67 = 0;
                    v68 = u128(0x3, 0x2);
                    v69 = u128(0x5, 0x4);
                    v70 = u128(0x7, 0x6);
                    v71 = u128(0x9, 0x8);
                    v72 = u128(0xb, 0xa);
                    v73 = u128(0xd, 0xc);
                    v74 = u128(0xf, 0xe);
                    do {
                        v75 = v_truncsats32to16x4(v_sgt64x2(v66 ^ u128(0x8000000000000000, 0x8000000000000000), v64));
                        v76 = v_truncsats32to16x4((((uint128_t)v75 << 64) | v75) ^ v51);
                        v77 = v_truncsats16to8x8(((uint128_t)v76 << 64) | v76);
                        if (((uint8_t)v77 & 1) != 0) {
                            *(uint16_u *)(((char *)(v60)) + v67 - 30) = v55;
                        }
                        if (((uint8_t)(v77 >> 8) & 1) != 0) {
                            *(uint16_u *)(((char *)(v60)) + v67 - 28) = v55;
                        }
                        v78 = concat256_128(v68, v66);
                        v79 = v_sgt64x4(xor256(v57, v78), v65);
                        v80 = extract32_256(v_shuffle16x16(v79, v79, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
                        v81 = v_truncsats32to16x4(v_shuffle32x4(v80, v80, 0, 0, 0, 0) ^ v51);
                        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v81 << 64) | v81) >> 16) & 1) != 0) {
                            *(uint16_u *)(((char *)(v60)) + v67 - 26) = v55;
                        }
                        v82 = v_truncsats32to16x4(extract128_256(v79, 128));
                        v83 = v_truncsats32to16x4((((uint128_t)v82 << 64) | v82) ^ v51);
                        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v83 << 64) | v83) >> 24) & 1) != 0) {
                            *(uint16_u *)(((char *)(v60)) + v67 - 24) = v55;
                        }
                        v84 = v_sgt64x2(v69 ^ u128(0x8000000000000000, 0x8000000000000000), v64);
                        v85 = v_truncsats32to16x4(v84);
                        v86 = zext256_128((((uint128_t)v85 << 64) | v85) ^ v51);
                        v87 = v_truncsats32to16x8(v63);
                        v88 = concat256_128(v87, v_truncsats32to16x8(v_shuffle64x4(v86, v86, 1, 1, 1, 1)));
                        if (((uint8_t)v_truncsats16to8x8(extract128_256(v_shuffle64x4(v88, v88, 0, 2, 1, 3), 128)) & 1) != 0) {
                            *(uint16_u *)(((char *)(v60)) + v67 - 22) = v55;
                        }
                        v89 = zext256_128(v_shuffle16x8(v84, v84, 0, 1, 2, 3, 4, 5, 4, 6) ^ v51);
                        v90 = concat256_128(v87, v_truncsats32to16x8(v_shuffle64x4(v89, v89, 1, 1, 1, 1)));
                        if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v90, v90, 0, 2, 1, 3), 128)) >> 8) & 1) != 0) {
                            *(uint16_u *)(((char *)(v60)) + v67 - 20) = v55;
                        }
                        v91 = concat256_128(v70, v69);
                        v92 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v57, v91), v65)), v87);
                        v93 = concat256_128(v87, v_truncsats32to16x8(xor256(v_shuffle64x4(v92, v92, 0, 2, 1, 3), v59)));
                        v94 = v_truncsats16to8x8(extract128_256(v_shuffle64x4(v93, v93, 0, 2, 1, 3), 128));
                        if (((uint8_t)(v94 >> 16) & 1) != 0) {
                            *(uint16_u *)(((char *)(v60)) + v67 - 18) = v55;
                        }
                        if (((uint8_t)(v94 >> 24) & 1) != 0) {
                            *(uint16_u *)(((char *)(v60)) + v67 - 16) = v55;
                        }
                        v95 = v_truncsats32to16x4(v_sgt64x2(v71 ^ u128(0x8000000000000000, 0x8000000000000000), v64));
                        v96 = v_truncsats32to16x4((((uint128_t)v95 << 64) | v95) ^ v51);
                        v97 = v_truncsats16to8x8(((uint128_t)v96 << 64) | v96);
                        if (((uint8_t)(v97 >> 32) & 1) != 0) {
                            *(uint16_u *)(((char *)(v60)) + v67 - 14) = v55;
                        }
                        if (((uint8_t)(v97 >> 40) & 1) != 0) {
                            *(uint16_u *)(((char *)(v60)) + v67 - 12) = v55;
                        }
                        v98 = concat256_128(v72, v71);
                        v99 = v_sgt64x4(xor256(v57, v98), v65);
                        v100 = extract32_256(v_shuffle16x16(v99, v99, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
                        v101 = v_truncsats32to16x4(v_shuffle32x4(v100, v100, 0, 0, 0, 0) ^ v51);
                        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v101 << 64) | v101) >> 48) & 1) != 0) {
                            *(uint16_u *)(((char *)(v60)) + v67 - 10) = v55;
                        }
                        v102 = v_truncsats32to16x4(extract128_256(v99, 128));
                        v103 = v_truncsats32to16x4((((uint128_t)v102 << 64) | v102) ^ v51);
                        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v103 << 64) | v103) >> 56) & 1) != 0) {
                            *(uint16_u *)(((char *)(v60)) + v67 - 8) = v55;
                        }
                        v104 = v_sgt64x2(v73 ^ u128(0x8000000000000000, 0x8000000000000000), v64);
                        v105 = v_truncsats32to16x4(v104);
                        v106 = zext256_128((((uint128_t)v105 << 64) | v105) ^ v51);
                        v107 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v106, v106, 1, 1, 1, 1)), v87);
                        if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v107, v107, 0, 2, 1, 3), 128)) >> 32) & 1) != 0) {
                            *(uint16_u *)(((char *)(v60)) + v67 - 6) = v55;
                        }
                        v108 = zext256_128(v_shuffle16x8(v104, v104, 0, 1, 2, 3, 4, 5, 4, 6) ^ v51);
                        v109 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v108, v108, 1, 1, 1, 1)), v87);
                        if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v109, v109, 0, 2, 1, 3), 128)) >> 40) & 1) != 0) {
                            *(uint16_u *)(((char *)(v60)) + v67 - 4) = v55;
                        }
                        v110 = concat256_128(v74, v73);
                        v111 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v110, v57), v65)), v87);
                        v112 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v111, v111, 0, 2, 1, 3), v59)), v87);
                        v113 = v_truncsats16to8x8(extract128_256(v_shuffle64x4(v112, v112, 0, 2, 1, 3), 128));
                        if (((uint8_t)(v113 >> 48) & 1) != 0) {
                            *(uint16_u *)(((char *)(v60)) + v67 - 2) = v55;
                        }
                        if (((uint8_t)(v113 >> 56) & 1) != 0) {
                            *(uint16_u *)(((char *)(v60)) + v67) = v55;
                        }
                        v67 = v67 + 32;
                        v114 = v_add64x4(v78, v256(0x10, 0x10, 0x10, 0x10));
                        v115 = v_add64x4(v91, v256(0x10, 0x10, 0x10, 0x10));
                        v116 = v_add64x4(v98, v256(0x10, 0x10, 0x10, 0x10));
                        v117 = v_add64x4(v110, v256(0x10, 0x10, 0x10, 0x10));
                        v66 = trunc128_256(v114);
                        v68 = extract128_256(v114, 128);
                        v69 = trunc128_256(v115);
                        v70 = extract128_256(v115, 128);
                        v71 = trunc128_256(v116);
                        v72 = extract128_256(v116, 128);
                        v73 = trunc128_256(v117);
                        v74 = extract128_256(v117, 128);
                    } while (v61 != v67);
                continue_b91:
                    v118 = v54 + 1;
                    xmm12 = trunc128_256(v59);
                    v53 = v53 + (uint32_t)v56;
                    v54 = v118;
                } while (v54 != (uint32_t)v45);
            }
        }
        sub_144ec6720();
        v119 = self->f0xd4_32;
        v120 = (int64_t)v119 << 4;
        v121 = v119 > -1;
        v122 = v119 == 0;
        v123 = (struct s_1447c3b90_32 *)sub_144f97130(v121 ? v120 : 0xffffffffffffffff);
        if (__builtin_expect(!!(((v123 == NULL) | v122) == 0), 0)) {
            v124 = v120 + (uint64_t)v123;
            v125 = v123;
            do {
                v125->f0x4_16 = 0;
                v125->f0x0_32 = 0;
                v125->f0x6_64 = 0xffffffff00000000;
                v125->f0xe_16 = 0xffff;
                v125 = ((struct s_1438e24f0_32 *)(((char *)((void *)v125)) + 16));
            } while ((uint64_t)v125 != v124);
        }
        local_2a8 = (uint64_t)v123;
        local_2b0 = sub_144f97130((int64_t)v119);
        if (v43 == NULL) {
            local_2b8 = 0;
        } else {
            local_2b8 = sub_144f97130(v121 ? (int64_t)v119 << 1 : -1);
        }
        sub_144ec6670();
        sub_144ec6720();
        local_2d8 = sub_1420ad0f0((int64_t)(int32_t)self->f0xd4_32);
        sub_144ec6670();
        v126 = self->f0xd4_32;
        if (v126 < 1) {
            v127 = 0;
            v128 = v126;
        } else {
            v129 = (void *)local_2d8;
            v130 = (int64_t)v126 << 6;
            local_290 = (uint64_t)v43;
            v131 = 0;
            do {
                v132 = ((char *)(v129)) + v131;
                *(uint16_u *)(((char *)(v132)) + 60) = 0;
                *(uint8_t *)(((char *)(v132)) + 62) = 0;
                v131 = v131 + 64;
            } while (v130 != v131);
            *(uint64_u *)local_2c8 = 0;
            local_260 = (uint64_t)self;
            local_218 = u128(0x8000000080000000, 0x8000000080000000);
            v133 = 0;
            v134 = 0;
            do {
                VCALL(a2, 2)(a2, local_1e8, 256);
                v135 = *(uint32_u *)local_1e8;
                v136 = *(uint8_t *)&local_1e8[4];
                v137 = (v135 ^ 0x31697274) | v136;
                v138 = (v135 ^ 0x64617571) | v136;
                v139 = v138 != 0;
                v140 = v138 == 0;
                if (v140 || v135 == 0x697274 || v137 == 0) {
                    *(uint32_u *)local_288 = ((uint32_t (*)(FD_ANYARGS))VCALL(a2, 5))(a2, 1, v137);
                    *(uint32_u *)local_2d0 = ((uint32_t (*)(FD_ANYARGS))VCALL(a2, 5))(a2, 1);
                    v141 = VCALL(a2, 5)(a2, 1);
                    if (__builtin_expect(!!(v139), 0)) {
                        v142 = 0;
                    } else {
                        v142 = VCALL(a2, 5)(a2, 1);
                    }
                    local_294 = v142;
                    v143 = VCALL(a2, 5)(a2, 1);
                    if (__builtin_expect(!!((uint8_t)sub_1428ca730(a2, ((void *)("tri")), 0) == 0), 1)) {
                        if ((uint8_t)sub_1428ca730(a2, ((void *)("tri1")), 0) == 0) {
                            if ((uint8_t)sub_1428ca730(a2, ((void *)("quad")), 0) == 0) {
                                if (__builtin_expect(!!((uint8_t)sub_1428ca730(a2, ((void *)(&g_14678d1bb)), 1) == 0), 0)) {
                                    if (v137 != 0) {
                                        VCALL(a2, 5)(a2, 0);
                                        VCALL(a2, 5)(a2, 0);
                                        VCALL(a2, 5)(a2, 0);
                                        if (v139) goto L_b138;
                                        VCALL(a2, 5)(a2, 0);
                                        goto L_b139;
                                    }
                                    v144 = VCALL(a2, 8)(a2, 1);
                                    v145 = VCALL(a2, 8)(a2, 1);
                                    v146 = (void *)a2->f0x0_64;
                                    local_29c = v145;
                                    v147 = VTCALL(v146, 8)(a2, 1);
                                    v148 = *(int32_u *)local_288;
                                    v149 = (void *)local_2c0;
                                    local_298 = v147;
                                    v150 = *(uint128_t *)(((char *)(v149)) + (v148 << 4));
                                    v151 = *(uint128_t *)(((char *)(v149)) + ((int64_t)*(int32_u *)local_2d0 << 4));
                                    v152 = *(uint128_t *)(((char *)(v149)) + ((int64_t)(int32_t)v141 << 4));
                                    local_228 = v150;
                                    v153 = v_fsub32x4(v150, v151);
                                    local_238 = v152;
                                    v154 = v_fsub32x4(v152, v151);
                                    v155 = v_shuffle32x4(v154, v154, 1, 2, 4, 7);
                                    v156 = v_shuffle32x4(v154, v154, 2, 0, 5, 7);
                                    local_248 = v155;
                                    v157 = v_fmuladd32x4(v_fneg32x4(v156), v_shuffle32x4(v153, v153, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v153, v153, 2, 0, 5, 7), v155));
                                    v158 = v_shuffle32x4(v_fmul32x4(v157, v157), 0, 0, 1, 2, 7);
                                    v159 = v_fadd32x4(v_shuffle32x4(v158, v158, 0, 2, 4, 6), v_shuffle32x4(v158, v158, 1, 3, 5, 7));
                                    v160 = v_fadd32x4(v_shuffle32x4(v159, v159, 0, 2, 4, 6), v_shuffle32x4(v159, v159, 1, 3, 5, 7));
                                    v161 = rsqrtps(v160);
                                    v162 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v160) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v161, v161), v160), u128(0x3f0000003f000000, 0x3f0000003f000000)), v161, v161), v160);
                                    v163 = rcpps(v162);
                                    v164 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v163, v162, u128(0xbf800000bf800000, 0xbf800000bf800000))), v163, v163), v157);
                                    v165 = v_shuffle32x4(v164, v164, 1, 2, 4, 7) ^ local_218;
                                    v166 = v_shuffle32x4(v164, v164, 2, 0, 5, 7);
                                    local_258 = v166;
                                    if (__builtin_expect(!!(as_f32((uint32_t)v144) >= 4.0f), 1)) {
                                        v167 = 0;
                                        v168 = (void *)local_2d8;
                                    } else {
                                        local_2a0 = v144;
                                        v169 = cosf(v144);
                                        v170 = v_fsub32x4(v151, v150);
                                        v171 = (uint32_t)v169;
                                        v168 = (void *)local_2d8;
                                        v172 = v_fmuladd32x4(v165, v_shuffle32x4(v170, v170, 2, 0, 5, 7), v_fmul32x4(v166, v_shuffle32x4(v170, v170, 1, 2, 4, 7)));
                                        v173 = (uint128_t)as_u32(f32_fma(-as_f32((uint32_t)v169), as_f32((uint32_t)v169), 1.0f));
                                        v174 = v_shuffle32x4(v_fmul32x4(v172, v172), 0, 0, 1, 2, 7);
                                        v175 = v_fadd32x4(v_shuffle32x4(v174, v174, 0, 2, 4, 6), v_shuffle32x4(v174, v174, 1, 3, 5, 7));
                                        v176 = v_fadd32x4(v_shuffle32x4(v175, v175, 0, 2, 4, 6), v_shuffle32x4(v175, v175, 1, 3, 5, 7));
                                        v177 = rcpps(v176);
                                        v178 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v177, v176, u128(0xbf800000bf800000, 0xbf800000bf800000))), v177, v177), v_fmax_x86_32x4(v_shuffle32x4(v173, v173, 0, 0, 0, 0), 0));
                                        v179 = rsqrtps(v178);
                                        v180 = ((char *)(v168)) + (v133 << 2);
                                        *(uint128_t *)v180 = v_fmuladd32x4(v172, v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v178) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v179, v179), v178), u128(0x3f0000003f000000, 0x3f0000003f000000)), v179, v179), v178), v_fmul32x4(v164, v_shuffle32x4(v171, v171, 0, 0, 0, 0)));
                                        *(uint32_u *)(((char *)(v180)) + 48) = local_2a0;
                                        v167 = 1;
                                    }
                                    v181 = as_f32(local_29c);
                                    v182 = v133 << 2;
                                    *(uint8_t *)(((char *)(v168)) + v182 + 60) = v167;
                                    if (v181 >= 4.0f) {
                                        v183 = 0;
                                        v184 = 1.0f;
                                    } else {
                                        v185 = as_f32((uint32_t)as_u128(cosf(v181)));
                                        v168 = (void *)local_2d8;
                                        v186 = v_fmuladd32x4(v165, v156, v_fmul32x4(local_248, local_258));
                                        v187 = v_shuffle32x4(v_fmul32x4(v186, v186), 0, 0, 1, 2, 7);
                                        v188 = v_fadd32x4(v_shuffle32x4(v187, v187, 0, 2, 4, 6), v_shuffle32x4(v187, v187, 1, 3, 5, 7));
                                        v189 = (uint128_t)as_u32(f32_fma(-v185, v185, 1.0f));
                                        v190 = v_fadd32x4(v_shuffle32x4(v188, v188, 0, 2, 4, 6), v_shuffle32x4(v188, v188, 1, 3, 5, 7));
                                        v191 = rcpps(v190);
                                        v192 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v191, v190, u128(0xbf800000bf800000, 0xbf800000bf800000))), v191, v191), v_fmax_x86_32x4(v_shuffle32x4(v189, v189, 0, 0, 0, 0), 0));
                                        v193 = rsqrtps(v192);
                                        v194 = ((char *)(v168)) + v182;
                                        *(uint128_t *)(((char *)(v194)) + 16) = v_fmuladd32x4(v186, v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v192) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v193, v193), v192), u128(0x3f0000003f000000, 0x3f0000003f000000)), v193, v193), v192), v_fmul32x4(v164, v_shuffle32x4((uint128_t)as_u32(v185), (uint128_t)as_u32(v185), 0, 0, 0, 0)));
                                        *(float_u *)(((char *)(v194)) + 52) = v181;
                                        v183 = 1;
                                        v184 = 1.0f;
                                    }
                                    v195 = as_f32(local_298);
                                    *(uint8_t *)(((char *)(v168)) + v182 + 61) = v183;
                                    if (v195 >= 4.0f) {
                                        v196 = 0;
                                    } else {
                                        v197 = as_f32((uint32_t)as_u128(cosf(v195)));
                                        v168 = (void *)local_2d8;
                                        v198 = v_fsub32x4(local_228, local_238);
                                        v199 = (uint128_t)as_u32(f32_fma(-v197, v197, v184));
                                        v200 = v_fmuladd32x4(v165, v_shuffle32x4(v198, v198, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v198, v198, 1, 2, 4, 7), local_258));
                                        v201 = v_shuffle32x4(v_fmul32x4(v200, v200), 0, 0, 1, 2, 7);
                                        v202 = v_fadd32x4(v_shuffle32x4(v201, v201, 0, 2, 4, 6), v_shuffle32x4(v201, v201, 1, 3, 5, 7));
                                        v203 = v_fadd32x4(v_shuffle32x4(v202, v202, 0, 2, 4, 6), v_shuffle32x4(v202, v202, 1, 3, 5, 7));
                                        v204 = rcpps(v203);
                                        v205 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v204, v203, u128(0xbf800000bf800000, 0xbf800000bf800000))), v204, v204), v_fmax_x86_32x4(v_shuffle32x4(v199, v199, 0, 0, 0, 0), 0));
                                        v206 = rsqrtps(v205);
                                        v207 = ((char *)(v168)) + v182;
                                        *(uint128_t *)(((char *)(v207)) + 32) = v_fmuladd32x4(v200, v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v205) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v206, v206), v205), u128(0x3f0000003f000000, 0x3f0000003f000000)), v206, v206), v205), v_fmul32x4(v164, v_shuffle32x4((uint128_t)as_u32(v197), (uint128_t)as_u32(v197), 0, 0, 0, 0)));
                                        *(float_u *)(((char *)(v207)) + 56) = v195;
                                        v196 = 1;
                                    }
                                    *(uint8_t *)(((char *)(v168)) + v182 + 62) = v196;
                                }
                            }
                        }
                    }
                    if (!v140) {
                    L_b138:
                        v208 = *(uint64_u *)local_2e0 + v133;
                        *(uint16_u *)(v208 + 4) = *(uint32_u *)local_288;
                        *(uint16_u *)(v208 + 6) = *(uint32_u *)local_2d0;
                        *(uint16_u *)(v208 + 8) = v141;
                        v209 = (void *)(v208 + 3);
                        *(uint8_t *)v209 = *(uint8_t *)v209 & 0xf8;
                        goto L_b142;
                    }
                L_b139:
                    v210 = *(uint32_u *)local_288;
                    v211 = *(uint32_u *)local_2d0;
                    v212 = local_294;
                    v213 = sub_1447c68f0(self, (uint16_t)v210, (uint16_t)v211, (uint16_t)v141, (uint16_t)v212);
                    v214 = *(int32_u *)local_2c8;
                    v215 = (uint8_t)v213 != 0;
                    v216 = v215 ? v210 : v211;
                    v217 = *(uint64_u *)local_2e0 + v133;
                    *(uint16_u *)(v217 + 4) = v216;
                    *(uint16_u *)(v217 + 6) = v215 ? v211 : (uint32_t)v141;
                    v218 = (uint8_t)v213 == 0 ? v212 : (uint32_t)v141;
                    *(uint16_u *)(v217 + 8) = v218;
                    v219 = (void *)(v217 + 3);
                    *(uint8_t *)v219 = *(uint8_t *)v219 & 0xf8;
                    v220 = (void *)local_290;
                    v221 = local_2a8 + (v214 << 4);
                    v222 = (void *)(v221 + 3);
                    *(uint8_t *)v222 = *(uint8_t *)v222 & 0xf8;
                    *(uint16_u *)(v221 + 4) = v218;
                    *(uint16_u *)(v221 + 6) = v215 ? v212 : v210;
                    *(uint16_u *)(v221 + 8) = v216;
                    *(uint8_t *)(local_2b0 + v214) = v143;
                    if (__builtin_expect(!!(v220 == NULL), 0)) {
                        self = (struct class_14667b510 *)local_260;
                        *(uint64_u *)local_2c8 = (uint32_t)*(uint64_u *)local_2c8 + 1;
                    } else {
                        *(uint16_u *)(local_2b8 + (v214 << 1)) = *(uint16_u *)(((char *)(v220)) + (v134 << 1));
                        self = (struct class_14667b510 *)local_260;
                        *(uint64_u *)local_2c8 = (uint32_t)*(uint64_u *)local_2c8 + 1;
                    }
                L_b142:
                    if (self->f0x120_8 == 0) goto continue_b144;
                    v223 = v143;
                } else {
                    v224 = (*(uint32_u *)&local_1e8[3] ^ 0x657265) | (*(uint32_u *)local_1e8 ^ 0x65687073);
                    if (v224 == 0) {
                        v225 = VCALL(a2, 5)(a2, 0x657201, v224);
                        v226 = VCALL(a2, 8)(a2, 1);
                        v227 = *(ptr_u *)local_2e0;
                        v228 = ((char *)(v227)) + v133;
                        v229 = ((char *)(v228)) + 3;
                        *(uint8_t *)v229 = (*(uint8_t *)v229 & 0xf8) + 1;
                        *(uint16_u *)v228 = v225;
                        *(uint32_u *)(((char *)(v227)) + v133 + 4) = v226;
                        v223 = ((uint8_t (*)(FD_ANYARGS))VCALL(a2, 5))(a2, 1);
                    } else {
                        v230 = *(uint64_u *)local_1e8;
                        if (__builtin_expect(!!(v230 != 0x656c7573706163), 0)) {
                            if ((uint32_t)v230 == 0x786f62) {
                                v231 = VCALL(a2, 5)(a2, 0x657201, v224);
                                v232 = VCALL(a2, 5)(a2, 1);
                                v233 = VCALL(a2, 5)(a2, 1);
                                v234 = VCALL(a2, 5)(a2, 1);
                                v235 = *(uint64_u *)local_2e0 + v133;
                                v236 = (void *)(v235 + 3);
                                *(uint8_t *)v236 = (*(uint8_t *)v236 & 0xf8) | 3;
                                *(uint16_u *)(v235 + 4) = v231;
                                *(uint16_u *)(v235 + 6) = v232;
                                *(uint16_u *)(v235 + 8) = v233;
                                *(uint16_u *)(v235 + 10) = v234;
                                goto L_b126;
                            }
                            if ((*(uint8_t *)&local_1e8[8] | (*(uint64_u *)local_1e8 ^ 0x7265646e696c7963)) != 0) {
                                __trap("bp");
                            }
                            v237 = ((uint16_t (*)(FD_ANYARGS))VCALL(a2, 5))(a2, 0x657201, v224);
                            v238 = ((uint16_t (*)(FD_ANYARGS))VCALL(a2, 5))(a2, 1);
                            v239 = VCALL(a2, 8)(a2, 1);
                            v240 = *(ptr_u *)local_2e0;
                            v241 = (*(uint8_t *)(((char *)(v240)) + v133 + 3) & 0xf8) | 4;
                        } else {
                            v237 = ((uint16_t (*)(FD_ANYARGS))VCALL(a2, 5))(a2, 0x657201, v224);
                            v238 = ((uint16_t (*)(FD_ANYARGS))VCALL(a2, 5))(a2, 1);
                            v239 = VCALL(a2, 8)(a2, 1);
                            v240 = *(ptr_u *)local_2e0;
                            v241 = (*(uint8_t *)(((char *)(v240)) + v133 + 3) & 0xf8) | 2;
                        }
                        v242 = ((char *)(v240)) + v133;
                        *(uint8_t *)(((char *)(v242)) + 3) = v241;
                        *(uint16_u *)v242 = v237;
                        *(uint16_u *)(((char *)(v242)) + 8) = v238;
                        *(uint32_u *)(((char *)(v240)) + v133 + 4) = v239;
                    L_b126:
                        v223 = ((uint8_t (*)(FD_ANYARGS))VCALL(a2, 5))(a2, 1);
                    }
                }
                *(uint8_t *)(self->f0x118_64 + v134) = v223;
            continue_b144:
                v128 = (int32_t)self->f0xd4_32;
                v134 = v134 + 1;
                v133 = v133 + 16;
            } while (v134 < v128);
            v127 = *(uint64_u *)local_2c8;
            v43 = (void *)local_290;
        }
        v243 = v127 + (uint32_t)v128;
        *(uint32_u *)local_2e0 = v243;
        v244 = (int64_t)v243 << 4;
        v245 = v243 == 0;
        v246 = (struct s_1447c3b90_33 *)sub_144f97130(v243 > -1 ? v244 : 0xffffffffffffffff);
        if (((v246 == NULL) | v245) == 0) {
            v247 = v244 + (uint64_t)v246;
            v248 = v246;
            do {
                v248->f0x4_16 = 0;
                v248->f0x0_32 = 0;
                v248->f0x6_64 = 0xffffffff00000000;
                v248->f0xe_16 = 0xffff;
                v248 = ((struct s_1447c3b90_33 *)(((char *)((void *)v248)) + 16));
            } while ((uint64_t)v248 != v247);
        }
        v249 = sub_144f97130((int64_t)v243);
        if ((int32_t)v128 >= 1) {
            v250 = (struct s_1447c3b90_33 *)self->f0x88_64;
            v251 = (void *)self->f0x118_64;
            v252 = 0;
            v253 = 0;
            do {
                *(uint128_u *)(((char *)((void *)v246)) + v252) = *(uint128_u *)(((char *)((void *)v250)) + v252);
                *(uint8_t *)(v249 + v253) = *(uint8_t *)(((char *)(v251)) + v253);
                v253 = v253 + 1;
                v252 = v252 + 16;
            } while ((uint32_t)v128 != v253);
        }
        v254 = (int32_t)v127 < 1;
        if (v254) {
            v255 = (void *)local_2d8;
        } else {
            v256 = (int32_t)v128;
            v257 = v127;
            memcpy(((void *)(v249 + v256)), ((void *)(local_2b0)), v257);
            memcpy(((char *)((void *)v246)) + (v256 << 4), ((void *)(local_2a8)), v257 << 4);
            sub_144ec6720();
            v255 = (void *)sub_1420ad0f0((int64_t)v243);
            sub_144ec6670();
            v258 = self->f0xd4_32;
            v259 = (void *)local_2d8;
            if (v258 < 1) {
                v260 = (uint32_t)v258;
            } else {
                v261 = 0;
                v262 = 0;
                do {
                    v263 = ((char *)(v259)) + v261;
                    v264 = *(v256_u *)v263;
                    v262 = v262 + 1;
                    v265 = ((char *)(v255)) + v261;
                    *(v256_u *)(((char *)(v265)) + 32) = *(v256_u *)(((char *)(v263)) + 32);
                    *(v256_u *)v265 = v264;
                    v260 = (int32_t)self->f0xd4_32;
                    v261 = v261 + 64;
                } while (v262 < v260);
            }
            if ((int32_t)v260 < *(int32_u *)local_2e0) {
                v266 = (int32_t)v260;
                v267 = ((char *)(v255)) + (v266 << 6) + 62;
                v268 = v256 + (int32_t)v127 - v266;
                do {
                    *(uint16_u *)(((char *)(v267)) - 2) = 0;
                    *(uint8_t *)v267 = 0;
                    v267 = ((char *)(v267)) + 64;
                    v268 = v268 - 1;
                } while (v268 != 0);
            }
            sub_144ec6720();
            v269 = local_2d8;
            if (v269 != 0) {
                sub_144d9c130(v269);
            }
            sub_144ec6670();
        }
        if (v43 != NULL && self->f0x10_8 == 5) {
            v270 = (int32_t)v127 + (int64_t)(int32_t)self->f0xd4_32;
            sub_144ec6720();
            v271 = sub_144f97130((int32_t)v270 > -1 ? v270 << 1 : 0xffffffffffffffff);
            v272 = ((char *)((void *)self)) + 328;
            *(uint64_u *)v272 = v271;
            sub_144ec6670();
            *(uint16_u *)(((char *)((void *)self)) + 324) = v270;
            v273 = self->f0xd4_32;
            if (__builtin_expect(!!(v273 >= 1), 1)) {
                v274 = *(ptr_u *)v272;
                v275 = 0;
                do {
                    v276 = v275 << 1;
                    *(uint16_u *)(((char *)(v274)) + v276) = *(uint16_u *)(((char *)(v43)) + v276);
                    v275 = v275 + 1;
                } while ((uint64_t)v273 != v275);
            }
            v277 = (void *)local_2b8;
            if (!v254) {
                v278 = ((int64_t)v273 << 1) + *(uint64_u *)v272;
                v279 = 0;
                do {
                    v280 = v279 << 1;
                    *(uint16_u *)(v278 + v280) = *(uint16_u *)(((char *)(v277)) + v280);
                    v279 = v279 + 1;
                } while (v127 != v279);
            }
            sub_144ec6720();
            sub_144d9c130(((uint64_t)(v43)));
            if (__builtin_expect(!!(v277 != NULL), 0)) {
                sub_144d9c130(((uint64_t)(v277)));
            }
            sub_144ec6670();
        }
        sub_144ec6720();
        v281 = self->f0x88_64;
        if (v281 != 0) {
            sub_144d9c130(v281);
        }
        v282 = self->f0x118_64;
        if (v282 != 0) {
            sub_144d9c130(v282);
        }
        v283 = local_2a8;
        if (v283 != 0) {
            sub_144d9c130(v283);
        }
        v284 = local_2b0;
        if (v284 != 0) {
            sub_144d9c130(v284);
        }
        sub_144ec6670();
        v285 = (void *)local_268;
        self->f0xd4_32 = *(uint32_u *)local_2e0;
        self->f0x88_64 = (uint64_t)v246;
        self->f0x118_64 = v249;
        v286 = (void *)local_2c0;
        sub_14551a5f0(((struct class_14667b160 *)(self)), v286, v285);
        v287 = ((char *)((void *)self)) + 32;
        v288 = *(uint128_t *)v287;
        v289 = ((char *)((void *)self)) + 48;
        v290 = v_fmul32x4(v_fadd32x4(v288, *(uint128_u *)v289), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v291 = ((char *)((void *)self)) + 160;
        *(uint128_t *)v291 = v290;
        v292 = ((char *)((void *)self)) + 144;
        *(uint128_t *)v292 = v_fmul32x4(v_fsub32x4(v288, v290), u128(0x3800010038000100, 0x3800010038000100));
        v293 = self->f0xd0_32;
        v294 = v293 < 1;
        if (__builtin_expect(!!(!v294), 1)) {
            v295 = (int64_t)v293 << 4;
            v296 = 0;
            v297 = (void *)(self->f0xb0_64 + 4);
            do {
                v298 = *(uint128_t *)v292;
                v299 = v296 + 16;
                v300 = rcpps(v298);
                v301 = v_ftosi_rtz32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v300, v298, u128(0xbf800000bf800000, 0xbf800000bf800000)), v300, v_fneg32x4(v300)), v_fsub32x4(*(uint128_t *)v291, *(uint128_u *)(((char *)(v286)) + v296)), u128(0x3f0000003f000000, 0x3f0000003f000000)));
                *(uint32_u *)(((char *)(v297)) - 4) = v_shuffle16x8(v301, v301, 0, 2, 2, 3, 4, 5, 6, 7);
                *(uint16_u *)v297 = (uint16_t)(v301 >> 64);
                v296 = v299;
                v297 = ((char *)(v297)) + 6;
            } while (v295 != v296);
        }
        if (v285 != NULL) {
            v302 = sub_144f97130(v293 > -1 ? ((int64_t)v293 << 1) + ((int64_t)v293 << 2) : -1);
            self->f0x78_64 = v302;
            if (!v294) {
                v303 = *(uint128_t *)v292;
                v304 = self->f0x2c_32;
                v305 = v_shuffle32x4(v304, v304, 0, 0, 0, 0);
                v306 = *(uint128_t *)v291;
                v307 = (int64_t)v293 << 4;
                v308 = rcpps(v303);
                v309 = v_fsub32x4(*(uint128_t *)v287, v305);
                v310 = v_fadd32x4(v305, *(uint128_u *)v289);
                v311 = 0;
                v312 = (void *)(v302 + 4);
                do {
                    v313 = v311 + 16;
                    v314 = v_ftosi_rtz32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v308, v303, u128(0xbf800000bf800000, 0xbf800000bf800000))), v308, v308), v_fsub32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(*(uint128_t *)(((char *)(v285)) + v311), v310), v309), v306), u128(0x3f0000003f000000, 0x3f0000003f000000)));
                    *(uint32_u *)(((char *)(v312)) - 4) = v_shuffle16x8(v314, v314, 0, 2, 2, 3, 4, 5, 6, 7);
                    *(uint16_u *)v312 = (uint16_t)(v314 >> 64);
                    v311 = v313;
                    v312 = ((char *)(v312)) + 6;
                } while (v307 != v311);
            }
            sub_144ec6720();
            sub_144d9c130(((uint64_t)(v285)));
            sub_144ec6670();
        }
        sub_14551ab80(((struct class_14667b850 *)(self)));
        sub_144ec6720();
        if (v286 != NULL) {
            sub_144d9c130(((uint64_t)(v286)));
        }
        sub_144ec6670();
        sub_1447c6c00(self, 0.4f, v255);
        sub_1447c6f60(self);
        self->f0xd9_8 = (uint8_t)sub_1447c7400(((struct s_1401811e0_34 *)(self->f0x88_64)), self->f0xd4_32);
        if (__builtin_expect(!!(self->f0x10_8 != 5), 0)) {
            sub_1456a6b70(self);
            if ((local_2e1 & 1) == 0) {
                sub_1447c7450(self);
            }
            sub_144fbd000(((struct class_14667b850 *)(self)));
        } else {
            if ((local_2e1 & 1) != 0) goto L_b198;
            local_208 = *(uint128_t *)(((char *)((void *)self)) + 64);
            sub_144ee47b0(self, &local_208);
        }
        if (self->f0x10_8 == 4) {
            sub_1447c7510(((struct class_14667b160 *)(self)), 0.04f);
            sub_1447c7fb0(self);
        }
    L_b198:
        self->f0x11_8 = self->f0x11_8 | 0x40;
        sub_144ec6720();
        v315 = (void *)sub_1447c8060((int64_t)(int32_t)self->f0xd0_32);
        v316 = (void *)sub_1447c8060((int64_t)(int32_t)self->f0xd4_32);
        sub_144ec6670();
        if ((int32_t)self->f0xd0_32 >= 1) {
            v317 = 0;
            v318 = 4;
            v319 = v315;
            do {
                v320 = *(uint128_u *)v292;
                v321 = *(uint128_u *)v291;
                v317 = v317 + 1;
                v322 = self->f0xb0_64 + v318;
                v323 = insert128((uint128_t)*(uint32_u *)(v322 - 4), *(uint16_u *)v322, 32, 16);
                *(uint128_t *)v319 = v_fconvert64to32x4(v_fmuladd64x4(v_sitof32to64x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v323, v323, 0, 1, 2, 0, 4, 5, 6, 7))), v_fconvert32to64x4(v_shuffle32x4(v320, v320, 0, 1, 2, 0)), v_fconvert32to64x4(v_shuffle32x4(v321, v321, 0, 1, 2, 0))));
                v318 = v318 + 6;
                v319 = ((char *)(v319)) + 16;
            } while (v317 < (int32_t)self->f0xd0_32);
        }
        v324 = self->f0xd4_32;
        v325 = (struct s_1447c3b90_33 *)self->f0x88_64;
        v326 = ((int64_t)v324 << 4) + (uint64_t)v325;
        if (v324 >= 1) {
            while ((v325->f0x3_8 & 7) != 0) {
                v325 = ((struct s_1447c3b90_33 *)(((char *)((void *)v325)) + 16));
                if ((uint64_t)v325 >= v326) break;
            }
        }
        if ((uint64_t)v325 == v326) {
            v327 = v324;
        } else {
            do {
                v328 = *(uint128_t *)(((char *)(v315)) + ((uint32_t)v325->f0x6_16 << 4));
                v329 = v_fsub32x4(*(uint128_t *)(((char *)(v315)) + ((uint32_t)v325->f0x4_16 << 4)), v328);
                v330 = v_fsub32x4(*(uint128_t *)(((char *)(v315)) + ((uint32_t)v325->f0x8_16 << 4)), v328);
                v331 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v330, v330, 2, 0, 5, 7)), v_shuffle32x4(v329, v329, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v330, v330, 1, 2, 4, 7), v_shuffle32x4(v329, v329, 2, 0, 5, 7)));
                v332 = v_shuffle32x4(v_fmul32x4(v331, v331), 0, 0, 1, 2, 7);
                v333 = v_fadd32x4(v_shuffle32x4(v332, v332, 0, 2, 4, 6), v_shuffle32x4(v332, v332, 1, 3, 5, 7));
                v334 = v_fadd32x4(v_shuffle32x4(v333, v333, 0, 2, 4, 6), v_shuffle32x4(v333, v333, 1, 3, 5, 7));
                if ((v_fcmp_une32x4(v334, 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                    v335 = rsqrtps(v334);
                    v336 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v334) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v335, v335), v334), u128(0x3f0000003f000000, 0x3f0000003f000000)), v335, v335), v334);
                    v337 = rcpps(v336);
                    v331 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v337, v336, u128(0xbf800000bf800000, 0xbf800000bf800000))), v337, v337), v331);
                }
                *(uint128_t *)(((char *)(v316)) + (((uint32_t)(uint64_t)v325 - self->f0x88_32) & 0xffff0)) = v331;
                v325 = ((struct s_1447c3b90_33 *)(((char *)((void *)v325)) + 16));
                while ((uint64_t)v325 < v326) {
                    if ((v325->f0x3_8 & 7) == 0) break;
                    v325 = ((struct s_1447c3b90_33 *)(((char *)((void *)v325)) + 16));
                }
            } while ((uint64_t)v325 != v326);
            v327 = self->f0xd4_32;
        }
        if ((int32_t)v327 >= 1) {
            v338 = (struct s_1447c3b90_33 *)self->f0x88_64;
            v339 = (uint64_t)v327 << 6;
            v340 = 0;
            v341 = 0;
            do {
                v342 = ((char *)((void *)v338)) + v340;
                if ((*(uint8_t *)(((char *)(v342)) + 3) & 7) != 0) goto continue_b235;
                v343 = *(uint16_u *)(((char *)(v342)) + 10);
                v344 = v343 != 0xffff;
                if (!v344) {
                    if (*(uint8_t *)(((char *)(v255)) + v341 + 60) != 1) {
                        v345 = (v326 & 0xffffffffffffff00) | 255;
                        goto L_b222;
                    }
                }
                v346 = ((char *)(v255)) + v341;
                v347 = *(uint128_t *)(((char *)(v316)) + v340);
                v348 = v_fsub32x4(*(uint128_t *)(((char *)(v315)) + ((uint32_t)*(uint16_u *)(((char *)(v342)) + 6) << 4)), *(uint128_u *)(((char *)(v315)) + ((uint32_t)*(uint16_u *)(((char *)(v342)) + 4) << 4)));
                v349 = *(uint128_t *)(v343 == 0xffff ? (uint64_t)v346 : ((uint32_t)v343 << 4) + (uint64_t)v316);
                v350 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v349, v349, 2, 0, 5, 7)), v_shuffle32x4(v348, v348, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v349, v349, 1, 2, 4, 7), v_shuffle32x4(v348, v348, 2, 0, 5, 7))), v347), 0, 0, 1, 2, 7);
                v351 = v_shuffle32x4(v_fmul32x4(v349, v347), 0, 0, 1, 2, 7);
                v352 = v_fadd32x4(v_shuffle32x4(v350, v350, 0, 2, 4, 6), v_shuffle32x4(v350, v350, 1, 3, 5, 7));
                v353 = v_fadd32x4(v_shuffle32x4(v351, v351, 0, 2, 4, 6), v_shuffle32x4(v351, v351, 1, 3, 5, 7));
                v354 = acosf(f32_min_x86(f32_max_x86(as_f32((uint32_t)v_select32x4(v_fcmp_olt32x4(0, v_fadd32x4(v_shuffle32x4(v352, v352, 0, 2, 4, 6), v_shuffle32x4(v352, v352, 1, 3, 5, 7))), v_fadd32x4(v_shuffle32x4(v353, v353, 0, 2, 4, 6), v_shuffle32x4(v353, v353, 1, 3, 5, 7)), u128(0x3f8000003f800000, 0x3f8000003f800000))), -1.0f), 1.0f));
                if (v344) {
                    v355 = as_f32((uint32_t)v354);
                } else {
                    v355 = *(float_u *)(((char *)(v346)) + 48);
                }
                if (as_f32((uint32_t)v354) >= 4.0f) {
                    v345 = (__clobbered_rax & 0xffffffffffffff00) | 255;
                } else {
                    v356 = 81.169014f * as_f32((uint32_t)v354);
                    v357 = f32_round_floor(v356);
                    v358 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(0x42225689, (uint32_t)-(int32_t)!(40.584507f * v355 <= v356 - v357), 0, 32), insert128(0x42a25689, as_u32(v357), 0, 32), insert128(0x42a25689, as_u32(f32_round_ceil(v356)), 0, 32))));
                    v359 = v358 > 253 ? 254 : v358;
                    v345 = (uint32_t)(~(v359 >> 31) & v359);
                }
            L_b222:
                *(uint8_t *)v342 = v345;
                v360 = *(uint16_u *)(((char *)(v342)) + 12);
                v361 = v360 != 0xffff;
                if (!v361) {
                    if (*(uint8_t *)(((char *)(v255)) + v341 + 61) != 1) {
                        v362 = (v345 & 0xffffffffffffff00) | 255;
                        goto L_b228;
                    }
                }
                v363 = *(uint128_t *)(((char *)(v316)) + v340);
                v364 = v_fsub32x4(*(uint128_t *)(((char *)(v315)) + ((uint32_t)*(uint16_u *)(((char *)(v342)) + 8) << 4)), *(uint128_u *)(((char *)(v315)) + ((uint32_t)*(uint16_u *)(((char *)(v342)) + 6) << 4)));
                v365 = ((char *)(v255)) + v341;
                v366 = *(uint128_t *)(v361 ? ((uint32_t)v360 << 4) + (uint64_t)v316 : (uint64_t)v365 + 16);
                v367 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v366, v366, 2, 0, 5, 7)), v_shuffle32x4(v364, v364, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v366, v366, 1, 2, 4, 7), v_shuffle32x4(v364, v364, 2, 0, 5, 7))), v363), 0, 0, 1, 2, 7);
                v368 = v_shuffle32x4(v_fmul32x4(v366, v363), 0, 0, 1, 2, 7);
                v369 = v_fadd32x4(v_shuffle32x4(v367, v367, 0, 2, 4, 6), v_shuffle32x4(v367, v367, 1, 3, 5, 7));
                v370 = v_fadd32x4(v_shuffle32x4(v368, v368, 0, 2, 4, 6), v_shuffle32x4(v368, v368, 1, 3, 5, 7));
                v371 = acosf(f32_min_x86(f32_max_x86(as_f32((uint32_t)v_select32x4(v_fcmp_olt32x4(0, v_fadd32x4(v_shuffle32x4(v369, v369, 0, 2, 4, 6), v_shuffle32x4(v369, v369, 1, 3, 5, 7))), v_fadd32x4(v_shuffle32x4(v370, v370, 0, 2, 4, 6), v_shuffle32x4(v370, v370, 1, 3, 5, 7)), u128(0x3f8000003f800000, 0x3f8000003f800000))), -1.0f), 1.0f));
                if (v361) {
                    v372 = as_f32((uint32_t)v371);
                } else {
                    v372 = *(float_u *)(((char *)(v365)) + 52);
                }
                if (as_f32((uint32_t)v371) >= 4.0f) {
                    v362 = (__clobbered_rax & 0xffffffffffffff00) | 255;
                } else {
                    v373 = 81.169014f * as_f32((uint32_t)v371);
                    v374 = f32_round_floor(v373);
                    v375 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(0x42225689, (uint32_t)-(int32_t)!(40.584507f * v372 <= v373 - v374), 0, 32), insert128(0x42a25689, as_u32(v374), 0, 32), insert128(0x42a25689, as_u32(f32_round_ceil(v373)), 0, 32))));
                    v376 = v375 > 253 ? 254 : v375;
                    v362 = (uint32_t)(~(v376 >> 31) & v376);
                }
            L_b228:
                *(uint8_t *)(((char *)(v342)) + 1) = v362;
                v377 = *(uint16_u *)(((char *)(v342)) + 14);
                v378 = v377 != 0xffff;
                if (!v378) {
                    if (*(uint8_t *)(((char *)(v255)) + v341 + 62) != 1) {
                        v326 = (v362 & 0xffffffffffffff00) | 255;
                        *(uint8_t *)(((char *)(v342)) + 2) = v326;
                        goto continue_b235;
                    }
                }
                v379 = *(uint128_t *)(((char *)(v316)) + v340);
                v380 = v_fsub32x4(*(uint128_t *)(((char *)(v315)) + ((uint32_t)*(uint16_u *)(((char *)(v342)) + 4) << 4)), *(uint128_u *)(((char *)(v315)) + ((uint32_t)*(uint16_u *)(((char *)(v342)) + 8) << 4)));
                v381 = ((char *)(v255)) + v341;
                v382 = *(uint128_t *)(v378 ? ((uint32_t)v377 << 4) + (uint64_t)v316 : (uint64_t)v381 + 32);
                v383 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v382, v382, 2, 0, 5, 7)), v_shuffle32x4(v380, v380, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v382, v382, 1, 2, 4, 7), v_shuffle32x4(v380, v380, 2, 0, 5, 7))), v379), 0, 0, 1, 2, 7);
                v384 = v_shuffle32x4(v_fmul32x4(v382, v379), 0, 0, 1, 2, 7);
                v385 = v_fadd32x4(v_shuffle32x4(v383, v383, 0, 2, 4, 6), v_shuffle32x4(v383, v383, 1, 3, 5, 7));
                v386 = v_fadd32x4(v_shuffle32x4(v384, v384, 0, 2, 4, 6), v_shuffle32x4(v384, v384, 1, 3, 5, 7));
                v387 = acosf(f32_min_x86(f32_max_x86(as_f32((uint32_t)v_select32x4(v_fcmp_olt32x4(0, v_fadd32x4(v_shuffle32x4(v385, v385, 0, 2, 4, 6), v_shuffle32x4(v385, v385, 1, 3, 5, 7))), v_fadd32x4(v_shuffle32x4(v386, v386, 0, 2, 4, 6), v_shuffle32x4(v386, v386, 1, 3, 5, 7)), u128(0x3f8000003f800000, 0x3f8000003f800000))), -1.0f), 1.0f));
                if (v378) {
                    v388 = as_f32((uint32_t)v387);
                } else {
                    v388 = *(float_u *)(((char *)(v381)) + 56);
                }
                if (as_f32((uint32_t)v387) >= 4.0f) {
                    v326 = (__clobbered_rax & 0xffffffffffffff00) | 255;
                    *(uint8_t *)(((char *)(v342)) + 2) = v326;
                } else {
                    v389 = 81.169014f * as_f32((uint32_t)v387);
                    v390 = f32_round_floor(v389);
                    v391 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(0x42225689, (uint32_t)-(int32_t)!(40.584507f * v388 <= v389 - v390), 0, 32), insert128(0x42a25689, as_u32(v390), 0, 32), insert128(0x42a25689, as_u32(f32_round_ceil(v389)), 0, 32))));
                    v392 = v391 > 253 ? 254 : v391;
                    v326 = (uint32_t)(~(v392 >> 31) & v392);
                    *(uint8_t *)(((char *)(v342)) + 2) = v326;
                }
            continue_b235:
                v341 = v341 + 64;
                v340 = v340 + 16;
            } while (v339 != v341);
        }
        sub_144ec6720();
        if (v315 != NULL) {
            sub_144d9c130(((uint64_t)(v315)));
        }
        if (v316 != NULL) {
            sub_144d9c130(((uint64_t)(v316)));
        }
        if (v255 != NULL) {
            sub_144d9c130(((uint64_t)(v255)));
        }
        sub_144ec6670();
        return 1;
    }
    sub_14551a5f0(((struct class_14667b160 *)(self)), 0, 0);
    self->vt->vf24(self, 0);
    self->f0xd4_32 = 0;
    self->f0x88_64 = 0;
    self->f0x118_64 = 0;
    *(uint128_t *)&self->f0xb0_64 = 0;
    return 1;
}

uint64_t class_14667b160::sub_1447c5a30()
{
    struct s_14017dc30_0 *v1, *v6;
    int32_t v2;
    struct s_1447c63b0_1 *v3;
    uint128_t v4, v5, v7, v8, v9;

    v1 = (struct s_14017dc30_0 *)sub_144f97130(112);
    if (v1 != NULL) {
        sub_14017dc30(v1);
    }
    this->f0x130_64 = (uint64_t)v1;
    v2 = this->f0xd4_32;
    sub_144ec6720();
    v3 = (struct s_1447c63b0_1 *)sub_144f97130(mulhi_u64((uint64_t)v2, 22) == 0 ? (int64_t)v2 * 22 : -1);
    sub_144ec6670();
    v4 = *(uint128_t *)(((char *)((void *)this)) + 32);
    v5 = *(uint128_t *)(((char *)((void *)this)) + 48);
    v6 = (struct s_14017dc30_0 *)this->f0x130_64;
    *(uint128_t *)v6 = v5;
    *(uint128_t *)(((char *)((void *)v6)) + 16) = v4;
    v7 = v_fsub32x4(v4, v5);
    v8 = rcpps(u128(0x477ffe00477ffe00, 0x477ffe00477ffe00));
    v9 = rcpps(v7);
    *(uint128_t *)(((char *)((void *)v6)) + 32) = v_fmul32x4(v_fadd32x4(v5, v4), u128(0x3f0000003f000000, 0x3f0000003f000000));
    *(uint128_t *)(((char *)((void *)v6)) + 48) = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v7, v9, u128(0xbf800000bf800000, 0xbf800000bf800000))), v9, v9), u128(0x477ffe00477ffe00, 0x477ffe00477ffe00));
    *(uint128_t *)(((char *)((void *)v6)) + 64) = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v8), u128(0x477ffe00477ffe00, 0x477ffe00477ffe00), u128(0x3f8000003f800000, 0x3f8000003f800000)), v8, v8), v7);
    sub_1447c5b70(this, v3);
    sub_14124c690(((struct s_14017dc30_0 *)(this->f0x130_64)), v3, (uint32_t)v2, (uint32_t)v2, 4, 1, 1);
    this->sub_1447c63b0(v3);
    this->sub_1447c65a0();
    sub_144ec6720();
    if (v3 != NULL) {
        sub_144d9c130(((uint64_t)(v3)));
    }
    return sub_144ec6670();
}

void sub_1447c5b70(struct s_1447c5b70_0 *a1, void *a2)
{
    int32_t v1;
    uint128_t v2, v3, v12, v13, v18, v19, v20, v24, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35,
        v36, v37, v38, v39, v40, v41, v42, v43, v48, v49, v50, v54, v57, v59, v60, v62, v63, v64, v66,
        v67, v68, v69, v70, v75, v76, v77, v81, v82, v84, v85, v86, v87, v88, v89, v90, v97, v100, v101,
        v103, v104, v107, v109, v111, v113, v114, v115, v116, v121, v122, v123, v124, v125, v126, v127;
    void *v4, *v5, *v6, *v10, *v14, *v15, *v44, *v47, *v53, *v65, *v71, *v72, *v93, *v94, *v95, *v98,
        *v117, *v118, *v119, *v120;
    uint64_t v7, v8, v9, v25, v58, v61, v83, v108, v110, v112;
    uint32_t v11;
    double v16, v17, v21, v45, v46, v52, v55, v73, v74, v78, v91, v92, v96, v99, v102;
    v256_t v22, v23, v51, v56, v79, v80, v105, v106;

    v1 = a1->f0xd4_32;
    if (v1 == 0) {
        return;
    }
    v2 = a1->f0x2c_32;
    v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    v4 = (void *)a1->f0x88_64;
    v5 = (void *)a1->f0xb0_64;
    v6 = (void *)a1->f0x130_64;
    v7 = (int64_t)v1 << 4;
    v8 = 0;
    v9 = 0;
    do {
        v10 = ((char *)(v4)) + v8;
        v11 = (uint32_t)*(uint8_t *)(((char *)(v10)) + 3) & 7;
        if (__builtin_expect(!!(v11 > 3), 0)) {
            v12 = *(uint128_t *)(((char *)((void *)a1)) + 144);
            v13 = *(uint128_t *)(((char *)((void *)a1)) + 160);
            v14 = ((char *)(v5)) + (uint64_t)*(uint16_u *)v10 * 6;
            v15 = ((char *)(v5)) + (uint64_t)*(uint16_u *)(((char *)(v10)) + 8) * 6;
            v16 = (double)as_f32((uint32_t)v12);
            v17 = (double)as_f32((uint32_t)v13);
            v18 = insert128((uint128_t)*(uint32_u *)v14, *(uint16_u *)(((char *)(v14)) + 4), 32, 16);
            v19 = v_fconvert32to64x2((uint64_t)v_shuffle32x4(v12, v12, 1, 2, 6, 7));
            v20 = v_fconvert32to64x2((uint64_t)v_shuffle32x4(v13, v13, 1, 2, 6, 7));
            v21 = f64_fma(v16, (double)(int32_t)*(int16_u *)v15, v17);
            v22 = v_shuffle64x4(v_shuffle64x4(zext256_128(v19), zext256_128(v19), 0, 0, 1, 3), zext256_128(insert128(v12, as_u64(v16), 0, 64)), 4, 1, 2, 3);
            v23 = v_shuffle64x4(v_shuffle64x4(zext256_128(v20), zext256_128(v20), 0, 0, 1, 3), zext256_128(insert128(v13, as_u64(v17), 0, 64)), 4, 1, 2, 3);
            v24 = v_fconvert64to32x4(v_fmuladd64x4(v_sitof32to64x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v18, v18, 0, 1, 2, 0, 4, 5, 6, 7))), v_shuffle64x4(v22, v22, 0, 1, 2, 0), v_shuffle64x4(v23, v23, 0, 1, 2, 0)));
            v25 = v_fconvert64to32x2(v_fmuladd64x2(v19, v_sitof32to64x2((uint64_t)v_sext16to32x4((uint64_t)*(uint32_u *)(((char *)(v15)) + 2))), v20));
            v26 = insert128((uint128_t)as_u64(v21), as_u32((float)v21), 0, 32);
            v27 = v_shuffle32x4(v_shuffle32x4(insert128(v26, v25, 64, 64), (uint128_t)v25, 0, 2, 5, 7), v26, 0, 1, 2, 4);
            v28 = *(uint32_u *)(((char *)(v10)) + 4);
            v29 = v_fsub32x4(v27, v24);
            v30 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
            v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
            v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
            v33 = rsqrtps(v32);
            v34 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v33, v33), v32), u128(0x3f0000003f000000, 0x3f0000003f000000)), v33, v33), v29);
            v35 = v_fmax_x86_32x4(v_fmuladd32x4(v_fneg32x4(v34), v34, u128(0x3f8000003f800000, 0x3f8000003f800000)), 0);
            v36 = rsqrtps(v35);
            v37 = v_fmul32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v35) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v36, v36), v35), u128(0x3f0000003f000000, 0x3f0000003f000000)), v36, v36), v35), v_shuffle32x4(v28, v28, 0, 0, 0, 0));
            v38 = v_fadd32x4(v27, v24);
            v39 = v_fsub32x4(v_fmin_x86_32x4(v24, v27), v37);
            v40 = v_fadd32x4(v_fmax_x86_32x4(v24, v27), v37);
            v41 = v_fmul32x4(v38, u128(0x3f0000003f000000, 0x3f0000003f000000));
        } else {
            switch ((uint64_t)v11) {
            case 0:
                v42 = *(uint128_t *)(((char *)((void *)a1)) + 144);
                v43 = *(uint128_t *)(((char *)((void *)a1)) + 160);
                v44 = ((char *)(v5)) + (uint64_t)*(uint16_u *)(((char *)(v10)) + 8) * 6;
                v45 = (double)as_f32((uint32_t)v42);
                v46 = (double)as_f32((uint32_t)v43);
                v47 = ((char *)(v5)) + (uint64_t)*(uint16_u *)(((char *)(v10)) + 6) * 6;
                v48 = insert128((uint128_t)*(uint32_u *)v44, *(uint16_u *)(((char *)(v44)) + 4), 32, 16);
                v49 = v_fconvert32to64x2((uint64_t)v_shuffle32x4(v42, v42, 1, 2, 6, 7));
                v50 = v_fconvert32to64x2((uint64_t)v_shuffle32x4(v43, v43, 1, 2, 6, 7));
                v51 = v_shuffle32x8(v_shuffle64x4(zext256_128(v49), zext256_128(v49), 0, 0, 1, 3), zext256_128(insert128(v42, as_u64(v45), 0, 64)), 8, 9, 2, 3, 4, 5, 6, 7);
                v52 = f64_fma(v45, (double)(int32_t)*(int16_u *)v47, v46);
                v53 = ((char *)(v5)) + (uint64_t)*(uint16_u *)(((char *)(v10)) + 4) * 6;
                v54 = insert128((uint128_t)as_u64(v52), as_u32((float)v52), 0, 32);
                v55 = f64_fma(v45, (double)(int32_t)*(int16_u *)v53, v46);
                v56 = v_shuffle64x4(v_shuffle64x4(zext256_128(v50), zext256_128(v50), 0, 0, 1, 3), zext256_128(insert128(v43, as_u64(v46), 0, 64)), 4, 1, 2, 3);
                v57 = v_fconvert64to32x4(v_fmuladd64x4(v_sitof32to64x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v48, v48, 0, 1, 2, 0, 4, 5, 6, 7))), v_shuffle64x4(v51, v51, 0, 1, 2, 0), v_shuffle64x4(v56, v56, 0, 1, 2, 0)));
                v58 = v_fconvert64to32x2(v_fmuladd64x2(v49, v_sitof32to64x2((uint64_t)v_sext16to32x4((uint64_t)*(uint32_u *)(((char *)(v47)) + 2))), v50));
                v59 = v_shuffle32x4(v_shuffle32x4(insert128(v54, v58, 64, 64), (uint128_t)v58, 0, 2, 5, 7), v54, 0, 1, 2, 4);
                v60 = insert128((uint128_t)as_u64(v55), as_u32((float)v55), 0, 32);
                v61 = v_fconvert64to32x2(v_fmuladd64x2(v49, v_sitof32to64x2((uint64_t)v_sext16to32x4((uint64_t)*(uint32_u *)(((char *)(v53)) + 2))), v50));
                v62 = v_shuffle32x4(v_shuffle32x4(insert128(v60, v61, 64, 64), (uint128_t)v61, 0, 2, 5, 7), v60, 0, 1, 2, 4);
                v39 = v_fsub32x4(v_fmin_x86_32x4(v_fmin_x86_32x4(v_fmin_x86_32x4(u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff), v57), v59), v62), v3);
                v40 = v_fadd32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(u128(0xff7fffffff7fffff, 0xff7fffffff7fffff), v57), v59), v62), v3);
                v41 = v_fmul32x4(v_fadd32x4(v57, v_fadd32x4(v62, v59)), u128(0x3eaaaaab3eaaaaab, 0x3eaaaaab3eaaaaab));
                goto continue_b11;
            case 1:
                v63 = *(uint128_u *)(((char *)((void *)a1)) + 144);
                v64 = *(uint128_u *)(((char *)((void *)a1)) + 160);
                v65 = ((char *)(v5)) + (uint64_t)*(uint16_u *)v10 * 6;
                v66 = insert128((uint128_t)*(uint32_u *)v65, *(uint16_u *)(((char *)(v65)) + 4), 32, 16);
                v67 = *(uint32_u *)(((char *)(v10)) + 4);
                v41 = v_fconvert64to32x4(v_fmuladd64x4(v_sitof32to64x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v66, v66, 0, 1, 2, 0, 4, 5, 6, 7))), v_fconvert32to64x4(v_shuffle32x4(v63, v63, 0, 1, 2, 0)), v_fconvert32to64x4(v_shuffle32x4(v64, v64, 0, 1, 2, 0))));
                v68 = v_shuffle32x4(v67, v67, 0, 0, 0, 0);
                break;
            case 2:
                v69 = *(uint128_t *)(((char *)((void *)a1)) + 144);
                v70 = *(uint128_t *)(((char *)((void *)a1)) + 160);
                v71 = ((char *)(v5)) + (uint64_t)*(uint16_u *)v10 * 6;
                v72 = ((char *)(v5)) + (uint64_t)*(uint16_u *)(((char *)(v10)) + 8) * 6;
                v73 = (double)as_f32((uint32_t)v69);
                v74 = (double)as_f32((uint32_t)v70);
                v75 = insert128((uint128_t)*(uint32_u *)v71, *(uint16_u *)(((char *)(v71)) + 4), 32, 16);
                v76 = v_fconvert32to64x2((uint64_t)v_shuffle32x4(v69, v69, 1, 2, 6, 7));
                v77 = v_fconvert32to64x2((uint64_t)v_shuffle32x4(v70, v70, 1, 2, 6, 7));
                v78 = f64_fma(v73, (double)(int32_t)*(int16_u *)v72, v74);
                v79 = v_shuffle64x4(v_shuffle64x4(zext256_128(v76), zext256_128(v76), 0, 0, 1, 3), zext256_128(insert128(v69, as_u64(v73), 0, 64)), 4, 1, 2, 3);
                v80 = v_shuffle64x4(v_shuffle64x4(zext256_128(v77), zext256_128(v77), 0, 0, 1, 3), zext256_128(insert128(v70, as_u64(v74), 0, 64)), 4, 1, 2, 3);
                v81 = v_fconvert64to32x4(v_fmuladd64x4(v_sitof32to64x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v75, v75, 0, 1, 2, 0, 4, 5, 6, 7))), v_shuffle64x4(v79, v79, 0, 1, 2, 0), v_shuffle64x4(v80, v80, 0, 1, 2, 0)));
                v82 = insert128((uint128_t)as_u64(v78), as_u32((float)v78), 0, 32);
                v83 = v_fconvert64to32x2(v_fmuladd64x2(v76, v_sitof32to64x2((uint64_t)v_sext16to32x4((uint64_t)*(uint32_u *)(((char *)(v72)) + 2))), v77));
                v84 = v_shuffle32x4(v_shuffle32x4(insert128(v82, v83, 64, 64), (uint128_t)v83, 0, 2, 5, 7), v82, 0, 1, 2, 4);
                v85 = *(uint32_u *)(((char *)(v10)) + 4);
                v86 = v_shuffle32x4(v85, v85, 0, 0, 0, 0);
                v87 = v_fadd32x4(v84, v81);
                v39 = v_fmin_x86_32x4(v_fmin_x86_32x4(u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff), v_fsub32x4(v81, v86)), v_fsub32x4(v84, v86));
                v40 = v_fmax_x86_32x4(v_fmax_x86_32x4(u128(0xff7fffffff7fffff, 0xff7fffffff7fffff), v_fadd32x4(v86, v81)), v_fadd32x4(v84, v86));
                v41 = v_fmul32x4(v87, u128(0x3f0000003f000000, 0x3f0000003f000000));
                goto continue_b11;
            case 3:
                v88 = *(uint128_t *)(((char *)((void *)a1)) + 144);
                v89 = *(uint128_t *)(((char *)((void *)a1)) + 160);
                v90 = v_mul32x4(v_zext16to32x4(*(uint64_u *)(((char *)(v10)) + 4)), u128(0x600000006, 0x600000006));
                v91 = (double)as_f32((uint32_t)v88);
                v92 = (double)as_f32((uint32_t)v89);
                v93 = ((char *)(v5)) + (uint32_t)(v90 >> 32);
                v94 = ((char *)(v5)) + (uint32_t)v90;
                v95 = ((char *)(v5)) + (uint32_t)(v90 >> 64);
                v96 = f64_fma(v91, (double)(int32_t)*(int16_u *)v93, v92);
                v97 = insert128((uint128_t)as_u64(v96), as_u32((float)v96), 0, 32);
                v98 = ((char *)(v5)) + (uint32_t)(v90 >> 96);
                v99 = f64_fma(v91, (double)(int32_t)*(int16_u *)v95, v92);
                v100 = insert128((uint128_t)as_u64(v99), as_u32((float)v99), 0, 32);
                v101 = v_fconvert32to64x2((uint64_t)v_shuffle32x4(v88, v88, 1, 2, 6, 7));
                v102 = f64_fma(v91, (double)(int32_t)*(int16_u *)v98, v92);
                v103 = v_fconvert32to64x2((uint64_t)v_shuffle32x4(v89, v89, 1, 2, 6, 7));
                v104 = insert128((uint128_t)*(uint32_u *)v94, *(uint16_u *)(((char *)(v94)) + 4), 32, 16);
                v105 = v_shuffle64x4(v_shuffle64x4(zext256_128(v101), zext256_128(v101), 0, 0, 1, 3), zext256_128(insert128(v88, as_u64(v91), 0, 64)), 4, 1, 2, 3);
                v106 = v_shuffle64x4(v_shuffle64x4(zext256_128(v103), zext256_128(v103), 0, 0, 1, 3), zext256_128(insert128(v89, as_u64(v92), 0, 64)), 4, 1, 2, 3);
                v107 = v_fconvert64to32x4(v_fmuladd64x4(v_sitof32to64x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v104, v104, 0, 1, 2, 0, 4, 5, 6, 7))), v_shuffle64x4(v105, v105, 0, 1, 2, 0), v_shuffle64x4(v106, v106, 0, 1, 2, 0)));
                v108 = v_fconvert64to32x2(v_fmuladd64x2(v101, v_sitof32to64x2((uint64_t)v_sext16to32x4((uint64_t)*(uint32_u *)(((char *)(v93)) + 2))), v103));
                v109 = v_shuffle32x4(v_shuffle32x4(insert128(v97, v108, 64, 64), (uint128_t)v108, 0, 2, 5, 7), v97, 0, 1, 2, 4);
                v110 = v_fconvert64to32x2(v_fmuladd64x2(v101, v_sitof32to64x2((uint64_t)v_sext16to32x4((uint64_t)*(uint32_u *)(((char *)(v95)) + 2))), v103));
                v111 = v_shuffle32x4(v_shuffle32x4(insert128(v100, v110, 64, 64), (uint128_t)v110, 0, 2, 5, 7), v100, 0, 1, 2, 4);
                v112 = v_fconvert64to32x2(v_fmuladd64x2(v101, v_sitof32to64x2((uint64_t)v_sext16to32x4((uint64_t)*(uint32_u *)(((char *)(v98)) + 2))), v103));
                v113 = insert128((uint128_t)as_u64(v102), as_u32((float)v102), 0, 32);
                v114 = v_shuffle32x4(v_shuffle32x4(insert128(v113, v112, 64, 64), (uint128_t)v112, 0, 2, 5, 7), v113, 0, 1, 2, 4);
                v115 = v_fadd32x4(v109, v107);
                v116 = v_fadd32x4(v111, v114);
                v41 = v_fmul32x4(u128(0x3e8000003e800000, 0x3e8000003e800000), v_fadd32x4(v116, v115));
                v68 = v_fadd32x4(v_fmul32x4(v_fadd32x4(v_fsub32x4(v109, v_fadd32x4(v111, v107)), v114), u128(0x3e8000003e800000, 0x3e8000003e800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fadd32x4(v_fmul32x4(v_fadd32x4(v_fsub32x4(v107, v_fadd32x4(v111, v109)), v114), u128(0x3e8000003e800000, 0x3e8000003e800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmul32x4(u128(0x3e8000003e800000, 0x3e8000003e800000), v_fsub32x4(v116, v115)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
                break;
            default:
                __unreachable();
            }
            v39 = v_fsub32x4(v41, v68);
            v40 = v_fadd32x4(v41, v68);
        }
    continue_b11:
        v8 = v8 + 16;
        v117 = ((char *)(a2)) + (uint64_t)(uint16_t)v9 * 22;
        v118 = ((char *)(v117)) + 14;
        *(uint16_u *)v118 = 0xffff;
        v119 = ((char *)(v6)) + 32;
        v120 = ((char *)(v6)) + 48;
        v121 = v_fround_rdn32x4(v_fmax_x86_32x4(v_fmin_x86_32x4(v_fmul32x4(v_fsub32x4(v39, *(uint128_u *)v119), *(uint128_u *)v120), u128(0x46fffe0046fffe00, 0x46fffe0046fffe00)), u128(0xc7000000c7000000, 0xc7000000c7000000)));
        v122 = v_ftosi_rtz32x4(v121);
        *(uint32_u *)v117 = v_shuffle16x8(v122, v122, 0, 2, 2, 3, 4, 5, 6, 7);
        *(uint16_u *)(((char *)(v117)) + 4) = f32_to_i32_trunc(as_f32((uint32_t)v_shuffle64x2(v121, v121, 1, 2)));
        v123 = v_fround_rup32x4(v_fmax_x86_32x4(v_fmin_x86_32x4(v_fmul32x4(v_fsub32x4(v40, *(uint128_u *)v119), *(uint128_u *)v120), u128(0x46fffe0046fffe00, 0x46fffe0046fffe00)), u128(0xc7000000c7000000, 0xc7000000c7000000)));
        v124 = v_ftosi_rtz32x4(v123);
        *(uint32_u *)(((char *)(v117)) + 16) = v_shuffle16x8(v124, v124, 0, 2, 2, 3, 4, 5, 6, 7);
        *(uint16_u *)(((char *)(v117)) + 20) = f32_to_i32_trunc(as_f32((uint32_t)v_shuffle64x2(v123, v123, 1, 2)));
        v125 = v_fmax_x86_32x4(v_fmin_x86_32x4(v_fmul32x4(v_fsub32x4(v41, *(uint128_u *)v119), *(uint128_u *)v120), u128(0x46fffe0046fffe00, 0x46fffe0046fffe00)), u128(0xc7000000c7000000, 0xc7000000c7000000));
        v126 = v_shuffle64x2(v125, v125, 1, 2);
        v127 = v_ftosi_rtz32x4(v_fadd32x4(v_select32x4(v_fcmp_olt32x4(v125, 0), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v125));
        *(uint32_u *)(((char *)(v117)) + 6) = v_shuffle16x8(v127, v127, 0, 2, 2, 3, 4, 5, 6, 7);
        *(uint16_u *)(((char *)(v117)) + 10) = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(v126, (uint32_t)-(int32_t)(as_f32((uint32_t)v126) < 0.0f), 0, 32), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))) + as_f32((uint32_t)v126));
        *(uint16_u *)v118 = v9;
        v9 = v9 + 1;
    } while (v7 != v8);
    return;
}

void class_14667b160::sub_1447c63b0(struct s_14005d3e0_38 *a2)
{
    int32_t v1;
    void *v2, *v3, *v5, *v8, *v9, *v11, *v13, *v18, *v22, *v25, *v28;
    uint64_t v4, v6, v7, v15, v16, v20, v23, v24, v26, v27;
    uint16_t v10, v12, v14, v21;
    struct s_1447c63b0_1 *v17;
    uint128_t v19;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint128_t local_58;

    v1 = this->f0xd4_32;
    sub_144ec6720();
    v2 = (void *)sub_144f97130(v1 > -1 ? (int64_t)v1 << 1 : -1);
    sub_144ec6670();
    if (v1 < 1) {
        sub_144ec6720();
        if (v2 == NULL) {
            sub_144ec6670(); return;
        }
    } else {
        v3 = ((char *)((void *)a2)) + 14;
        v4 = 0;
        do {
            *(uint16_u *)(((char *)(v2)) + ((uint64_t)*(uint16_u *)v3 << 1)) = v4;
            v4 = v4 + 1;
            v3 = ((char *)(v3)) + 22;
        } while ((uint64_t)v1 != v4);
        v5 = (void *)this->f0x88_64;
        v6 = (int64_t)v1 << 4;
        v7 = 0;
        do {
            v8 = ((char *)(v5)) + v7;
            if ((*(uint8_t *)(((char *)(v8)) + 3) & 7) != 0) goto continue_1447c646f;
            v9 = ((char *)(v8)) + 10;
            v10 = *(uint16_u *)v9;
            if (v10 != 0xffff) {
                *(uint16_u *)v9 = *(uint16_u *)(((char *)(v2)) + ((uint64_t)v10 << 1));
            }
            v11 = ((char *)(v8)) + 12;
            v12 = *(uint16_u *)v11;
            if (v12 != 0xffff) {
                *(uint16_u *)v11 = *(uint16_u *)(((char *)(v2)) + ((uint64_t)v12 << 1));
            }
            v13 = ((char *)(v8)) + 14;
            v14 = *(uint16_u *)v13;
            if (v14 != 0xffff) {
                *(uint16_u *)v13 = *(uint16_u *)(((char *)(v2)) + ((uint64_t)v14 << 1));
            }
        continue_1447c646f:
            v7 = v7 + 16;
        } while (v6 != v7);
        local_70 = (uint64_t)v2;
        local_60 = (uint64_t)a2;
        local_68 = v1;
        v15 = 0;
        v16 = 0;
        v17 = a2;
        do {
            v18 = ((char *)(v5)) + (v15 << 3);
            v19 = *(uint128_u *)v18;
            v20 = (uint32_t)v16;
            local_58 = v19;
            v21 = v17->f0xe_16;
            v22 = ((char *)(v5)) + ((uint32_t)v21 << 4);
            *(uint128_u *)v18 = *(uint128_u *)v22;
            *(uint128_u *)v22 = v19;
            v23 = this->vt->vf29(this, v20);
            v24 = this->vt->vf29(this, v21);
            this->vt->vf30(this, v20, (uint32_t)v24);
            this->vt->vf30(this, v21, (uint32_t)v23);
            v25 = ((char *)(v2)) + v15;
            v26 = *(uint16_u *)v25;
            sub_1447c66b0(((struct s_140255650_32 *)(v17)), ((struct s_140255650_32 *)(((char *)((void *)a2)) + v26 + v26 * 21)));
            v27 = (uint64_t)v21 << 1;
            sub_1406544c0(v25, ((char *)(v2)) + v27);
            v28 = (void *)this->f0x148_64;
            if (v28 != NULL) {
                sub_1406544c0(((char *)(v28)) + v15, ((char *)(v28)) + v27);
            }
            v16 = v16 + 1;
            v15 = v15 + 2;
            v17 = ((struct s_14005d3e0_38 *)(((char *)((void *)v17)) + 22));
        } while ((uint64_t)v1 != v16);
        sub_144ec6720();
    }
    sub_144d9c130(((uint64_t)(v2)));
    sub_144ec6670(); return;
}

void class_14667b160::sub_1447c65a0()
{
    void *v1, *v4, *v9, *v10, *v13;
    int16_t v2, v8;
    uint32_t v3, v6;
    uint64_t v5;
    uint64_t v7, v11, v12;

    if (this->f0x148_64 == 0) {
        return;
    }
    sub_144ec6720();
    v1 = (void *)sub_144f97130((uint32_t)this->f0x144_16 << 2);
    sub_144ec6670();
    v2 = this->f0x144_16;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = (void *)this->f0x148_64;
        v5 = 0;
        v6 = 0;
        v7 = __clobbered_r10;
        do {
            v5 = (int32_t)v5;
            v3 = v6 + 2;
            v8 = *(uint16_u *)(((char *)(v4)) + (v5 << 1));
            v9 = ((char *)(v1)) + ((uint64_t)(uint16_t)v6 << 1);
            *(uint16_u *)v9 = v8;
            v10 = ((char *)(v9)) + 2;
            *(uint16_u *)v10 = 0;
            v7 = (v7 & 0xffffffffffff0000) | 1;
            while (v8 == *(uint16_u *)(((char *)(v4)) + (v5 << 1))) {
                *(uint16_u *)v10 = v7;
                v5 = v5 + 1;
                if (v5 >= v2) goto L_b11;
                v7 = (uint32_t)v7 + 1;
            }
            v6 = v3;
        } while (v5 < v2);
    }
L_b11:
    sub_144ec6720();
    v11 = this->f0x148_64;
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    sub_144ec6670();
    v12 = (uint64_t)(uint16_t)v3 << 1;
    v13 = (void *)sub_144f97130(v12);
    this->f0x148_64 = (uint64_t)v13;
    this->f0x144_16 = v3;
    if ((uint16_t)v3 != 0) {
        memcpy(v13, v1, v12);
    }
    sub_144ec6720();
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    sub_144ec6670(); return;
}

void sub_1447c66b0(struct s_1447c66b0_0 *a1, struct s_1447c66b0_1 *a2)
{
    uint8_t local_18[22];

    *(uint128_t *)local_18 = *(uint128_u *)a1;
    a1->f0xe_64 = a2->f0xe_64;
    *(uint64_u *)&local_18[14] = a1->f0xe_64;
    *(uint128_u *)a1 = *(uint128_u *)a2;
    a2->f0xe_64 = *(uint64_u *)&local_18[14];
    *(uint128_u *)a2 = *(uint128_t *)local_18;
    return;
}

void sub_1447c66f0(struct s_1447c66f0_0 *a1)
{
    uint32_t v1;
    uint8_t local_18[16];

    sub_1428ca6b0(a1, ((void *)("verts:")));
    v1 = ((uint32_t (*)(FD_ANYARGS))VCALL(a1, 5))(a1, 1);
    *(uint32_u *)&g_149e4ed40 = v1;
    if (v1 == 0) {
        *(uint8_t *)&g_149e4ed66 = 1;
        return;
    }
    *(uint32_u *)&g_149e4ed44 = 0;
    if ((uint8_t)sub_1428ca730(a1, ((void *)("centroid:")), 1) != 0) {
        VCALL(a1, 10)(a1, local_18, 1);
    }
    *(uint8_t *)&g_149e4ed64 = 0;
    if ((uint8_t)sub_1428ca730(a1, ((void *)("cg:")), 1) != 0) {
        VCALL(a1, 10)(a1, &g_149e4ed30, 1);
        *(uint8_t *)&g_149e4ed64 = 1;
    }
    *(uint8_t *)&g_149e4ed65 = 0;
    if ((uint8_t)sub_1428ca730(a1, ((void *)("margin:")), 1) != 0) {
        *(uint32_u *)&g_149e4ed60 = ((uint32_t (*)(FD_ANYARGS))VCALL(a1, 8))(a1, 1);
        *(uint8_t *)&g_149e4ed65 = 1;
    }
    sub_1428ca6b0(a1, ((void *)("materials:")));
    *(uint32_u *)&g_149e4ed4c = ((uint32_t (*)(FD_ANYARGS))VCALL(a1, 5))(a1, 1);
    *(uint32_u *)&g_149e4ed50 = 0;
    if ((uint8_t)sub_1428ca730(a1, ((void *)("materialcolors:")), 1) != 0) {
        *(uint32_u *)&g_149e4ed50 = ((uint32_t (*)(FD_ANYARGS))VCALL(a1, 5))(a1, 1);
    }
    if ((uint8_t)sub_1428ca7b0(a1, ((void *)("pervertattribs:")), 1) != 0) {
        *(uint32_u *)&g_149e4ed44 = ((uint32_t (*)(FD_ANYARGS))VCALL(a1, 5))(a1, 1);
    }
    if ((uint8_t)sub_1428ca7b0(a1, ((void *)("edges:")), 1) != 0) {
        *(uint32_u *)&g_149e4ed48 = ((uint32_t (*)(FD_ANYARGS))VCALL(a1, 5))(a1, 1);
    }
    *(uint32_u *)&g_149e4ed54 = 0;
    if ((uint8_t)sub_1428ca7b0(a1, ((void *)("guids:")), 1) != 0) {
        *(uint32_u *)&g_149e4ed54 = ((uint32_t (*)(FD_ANYARGS))VCALL(a1, 5))(a1, 1);
    }
    *(uint32_u *)&g_149e4ed58 = 0;
    if ((uint8_t)sub_1428ca7b0(a1, ((void *)("guidindices:")), 1) != 0) {
        *(uint32_u *)&g_149e4ed58 = ((uint32_t (*)(FD_ANYARGS))VCALL(a1, 5))(a1, 1);
    }
    sub_1428ca6b0(a1, ((void *)("polys:")));
    *(uint32_u *)&g_149e4ed5c = ((uint32_t (*)(FD_ANYARGS))VCALL(a1, 5))(a1, 1);
    *(uint8_t *)&g_149e4ed66 = 1;
    return;
}

int8_t sub_1447c68f0(struct class_14667b510 *a1, uint16_t a2, uint16_t a3, uint16_t a4, uint16_t a5)
{
    uint128_t xmm15;
    uint16_t v1;
    void *v2, *v5, *v9, *v15, *v33;
    uint128_t v3, v4, v8, v10, v11, v14, v17, v19, v21, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32,
        v35, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v48, v49, v50, v51, v52, v53, v54, v55;
    double v6, v7, v16, v20, v34;
    v256_t v12, v13;
    uint64_t v18, v22, v36;
    uint8_t v47;

    v1 = a5;
    v2 = (void *)a1->f0xb0_64;
    v3 = *(uint128_t *)(((char *)((void *)a1)) + 144);
    v4 = *(uint128_t *)(((char *)((void *)a1)) + 160);
    v5 = ((char *)(v2)) + (uint64_t)a2 * 6;
    v6 = (double)as_f32((uint32_t)v3);
    v7 = (double)as_f32((uint32_t)v4);
    v8 = insert128((uint128_t)*(uint32_u *)v5, *(uint16_u *)(((char *)(v5)) + 4), 32, 16);
    v9 = ((char *)(v2)) + (uint64_t)a3 * 6;
    v10 = v_fconvert32to64x2((uint64_t)v_shuffle32x4(v3, v3, 1, 2, 6, 7));
    v11 = v_fconvert32to64x2((uint64_t)v_shuffle32x4(v4, v4, 1, 2, 6, 7));
    v12 = v_shuffle32x8(v_shuffle64x4(zext256_128(v10), zext256_128(v10), 0, 0, 1, 3), zext256_128(insert128(v3, as_u64(v6), 0, 64)), 8, 9, 2, 3, 4, 5, 6, 7);
    v13 = v_shuffle32x8(v_shuffle64x4(zext256_128(v11), zext256_128(v11), 0, 0, 1, 3), zext256_128(insert128(v4, as_u64(v7), 0, 64)), 8, 9, 2, 3, 4, 5, 6, 7);
    v14 = v_fconvert64to32x4(v_fmuladd64x4(v_sitof32to64x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v8, v8, 0, 1, 2, 0, 4, 5, 6, 7))), v_shuffle64x4(v12, v12, 0, 1, 2, 0), v_shuffle64x4(v13, v13, 0, 1, 2, 0)));
    v15 = ((char *)(v2)) + (uint64_t)a4 * 6;
    v16 = f64_fma(v6, (double)(int32_t)*(int16_u *)v9, v7);
    v17 = insert128(insert128(xmm15, as_u64(v16), 0, 64), as_u32((float)v16), 0, 32);
    v18 = v_fconvert64to32x2(v_fmuladd64x2(v10, v_sitof32to64x2((uint64_t)v_sext16to32x4((uint64_t)*(uint32_u *)(((char *)(v9)) + 2))), v11));
    v19 = v_shuffle32x4(v_shuffle32x4(insert128(v17, v18, 64, 64), (uint128_t)v18, 0, 2, 5, 7), v17, 0, 1, 2, 4);
    v20 = f64_fma(v6, (double)(int32_t)*(int16_u *)v15, v7);
    v21 = insert128(insert128(xmm15, as_u64(v20), 0, 64), as_u32((float)v20), 0, 32);
    v22 = v_fconvert64to32x2(v_fmuladd64x2(v10, v_sitof32to64x2((uint64_t)v_sext16to32x4((uint64_t)*(uint32_u *)(((char *)(v15)) + 2))), v11));
    v23 = v_fsub32x4(v19, v14);
    v24 = v_shuffle32x4(v_shuffle32x4(insert128(v21, v22, 64, 64), (uint128_t)v22, 0, 2, 5, 7), v21, 0, 1, 2, 4);
    v25 = v_fsub32x4(v24, v19);
    v26 = v_shuffle32x4(v23, v23, 1, 2, 4, 7);
    v27 = v_shuffle32x4(v23, v23, 2, 0, 5, 7);
    v28 = v_shuffle32x4(v25, v25, 2, 0, 5, 7);
    v29 = v_shuffle32x4(v25, v25, 1, 2, 4, 7);
    v30 = v_fmuladd32x4(v_fneg32x4(v29), v27, v_fmul32x4(v28, v26));
    v31 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
    v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
    if (__builtin_expect(!!(1e-6f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7)))), 1)) {
        return 0;
    }
    v33 = ((char *)(v2)) + (uint64_t)v1 * 6;
    v34 = f64_fma((double)(int32_t)*(int16_u *)v33, v6, v7);
    v35 = insert128(insert128(v3, as_u64(v34), 0, 64), as_u32((float)v34), 0, 32);
    v36 = v_fconvert64to32x2(v_fmuladd64x2(v_sitof32to64x2((uint64_t)v_sext16to32x4((uint64_t)*(uint32_u *)(((char *)(v33)) + 2))), v10, v11));
    v37 = v_shuffle32x4(v_shuffle32x4(insert128(v35, v36, 64, 64), (uint128_t)v36, 0, 2, 5, 7), v35, 0, 1, 2, 4);
    v38 = v_fsub32x4(v14, v37);
    v39 = v_fsub32x4(v37, v24);
    v40 = v_shuffle32x4(v39, v39, 1, 2, 4, 7);
    v41 = v_shuffle32x4(v38, v38, 2, 0, 5, 7);
    v42 = v_shuffle32x4(v39, v39, 2, 0, 5, 7);
    v43 = v_shuffle32x4(v38, v38, 1, 2, 4, 7);
    v44 = v_fmuladd32x4(v_fneg32x4(v43), v42, v_fmul32x4(v40, v41));
    v45 = v_shuffle32x4(v_fmul32x4(v44, v44), 0, 0, 1, 2, 7);
    v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
    if (!(1e-6f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7))))) {
        v47 = 1;
        v48 = v_fmuladd32x4(v_fneg32x4(v40), v28, v_fmul32x4(v42, v29));
        v49 = v_shuffle32x4(v_fmul32x4(v48, v48), 0, 0, 1, 2, 7);
        v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
        if (1e-6f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7))) || (v51 = v_fmuladd32x4(v43 ^ u128(0x8000000080000000, 0x8000000080000000), v27, v_fmul32x4(v41, v26)), v52 = v_shuffle32x4(v_fmul32x4(v51, v51), 0, 0, 1, 2, 7), v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7)), 1e-6f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7))))) {
            return v47;
        }
        v54 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_shuffle32x4(v44, v44, 2, 0, 5, 7), v_shuffle32x4(v30, v30, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v44, v44, 1, 2, 4, 7), v_shuffle32x4(v30, v30, 2, 0, 5, 7)))), v_fsub32x4(v14, v24)), 0, 0, 1, 2, 7);
        v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
        return !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7))) >= 0.0f);
    }
    return 0;
}

void sub_1447c6c00(struct class_14667b510 *a1, float a2, void *a3)
{
    uint128_t xmm14;
    int32_t v1, v2;
    void *v3, *v4, *v12, *v15, *v19, *v22, *v24, *v47, *v49;
    uint16_t v5;
    float v6, v7;
    uint128_t v8, v9, v13, v14, v20, v21, v23, v26, v30, v32, v34, v35, v36, v37, v38, v39, v40, v41,
        v42, v43, v44, v45;
    uint64_t v10, v16, v31, v33, v46;
    int64_t v11;
    double v17, v18, v25, v27;
    v256_t v28, v29, v48;

    v1 = *(uint32_u *)&g_146d7a788;
    if ((v1 & 0x1a) == 16) {
        return;
    }
    if ((int32_t)a1->f0xd4_32 < 1) {
        v2 = 0;
    } else {
        v3 = (void *)a1->f0x88_64;
        v4 = (void *)a1->f0x118_64;
        v5 = v1 & 8;
        v7 = a2 + 1.0f;
        v6 = 1.0f - a2;
        v8 = (uint128_t)as_u32(v6 * v6);
        v9 = (uint128_t)as_u32(v7 * v7);
        v10 = 0;
        v2 = 0;
        v11 = 0;
        do {
            v12 = ((char *)(v3)) + v10;
            if (a1->f0x10_8 != 5 || (*(uint8_t *)(((char *)(v12)) + 3) & 7) == 0) {
                v13 = *(uint128_t *)(((char *)((void *)a1)) + 144);
                v14 = *(uint128_t *)(((char *)((void *)a1)) + 160);
                v15 = (void *)a1->f0xb0_64;
                v16 = a1->f0x88_64 + v10;
                v17 = (double)as_f32((uint32_t)v13);
                v18 = (double)as_f32((uint32_t)v14);
                v19 = ((char *)(v15)) + (uint64_t)*(uint16_u *)(v16 + 8) * 6;
                v20 = v_fconvert32to64x2((uint64_t)v_shuffle32x4(v13, v13, 1, 2, 6, 7));
                v21 = v_fconvert32to64x2((uint64_t)v_shuffle32x4(v14, v14, 1, 2, 6, 7));
                v22 = ((char *)(v15)) + (uint64_t)*(uint16_u *)(v16 + 6) * 6;
                v23 = insert128((uint128_t)*(uint32_u *)v19, *(uint16_u *)(((char *)(v19)) + 4), 32, 16);
                v24 = ((char *)(v15)) + (uint64_t)*(uint16_u *)(v16 + 4) * 6;
                v25 = f64_fma(v17, (double)(int32_t)*(int16_u *)v22, v18);
                v26 = insert128(insert128(xmm14, as_u64(v25), 0, 64), as_u32((float)v25), 0, 32);
                v27 = f64_fma(v17, (double)(int32_t)*(int16_u *)v24, v18);
                v28 = v_shuffle64x4(v_shuffle64x4(zext256_128(v20), zext256_128(v20), 0, 0, 1, 3), zext256_128(insert128(v13, as_u64(v17), 0, 64)), 4, 1, 2, 3);
                v29 = v_shuffle64x4(v_shuffle64x4(zext256_128(v21), zext256_128(v21), 0, 0, 1, 3), zext256_128(insert128(v14, as_u64(v18), 0, 64)), 4, 1, 2, 3);
                v30 = insert128(insert128(xmm14, as_u64(v27), 0, 64), as_u32((float)v27), 0, 32);
                v31 = v_fconvert64to32x2(v_fmuladd64x2(v20, v_sitof32to64x2((uint64_t)v_sext16to32x4((uint64_t)*(uint32_u *)(((char *)(v22)) + 2))), v21));
                v32 = v_shuffle32x4(v_shuffle32x4(insert128(v26, v31, 64, 64), (uint128_t)v31, 0, 2, 5, 7), v26, 0, 1, 2, 4);
                v33 = v_fconvert64to32x2(v_fmuladd64x2(v20, v_sitof32to64x2((uint64_t)v_sext16to32x4((uint64_t)*(uint32_u *)(((char *)(v24)) + 2))), v21));
                v34 = v_fsub32x4(v_fconvert64to32x4(v_fmuladd64x4(v_sitof32to64x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v23, v23, 0, 1, 2, 0, 4, 5, 6, 7))), v_shuffle64x4(v28, v28, 0, 1, 2, 0), v_shuffle64x4(v29, v29, 0, 1, 2, 0))), v32);
                v35 = v_fsub32x4(v_shuffle32x4(v_shuffle32x4(insert128(v30, v33, 64, 64), (uint128_t)v33, 0, 2, 5, 7), v30, 0, 1, 2, 4), v32);
                v36 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v34, v34, 2, 0, 5, 7)), v_shuffle32x4(v35, v35, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v35, v35, 2, 0, 5, 7), v_shuffle32x4(v34, v34, 1, 2, 4, 7)));
                v37 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
                v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
                v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
                if ((v_fcmp_une32x4(v39, 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                    v40 = rsqrtps(v39);
                    v41 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v40, v40), v39), u128(0x3f0000003f000000, 0x3f0000003f000000)), v40, v40), v39) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v39);
                    v42 = rcpps(v41);
                    v43 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v42, v41, u128(0xbf800000bf800000, 0xbf800000bf800000))), v42, v42), v36);
                    v44 = v_shuffle32x4(v_fmul32x4(v43, v43), 0, 0, 1, 2, 7);
                    v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
                    v39 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
                }
                if (((((v_fcmp_uge32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), v39) | v_fcmp_uge32x4(v39, v_shuffle32x4(v9, v9, 0, 0, 0, 0))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) & (uint8_t)(v5 >> 3)) != 0) goto continue_b13;
            }
            if ((uint64_t)v11 != v2) {
                v46 = (int32_t)v2;
                *(uint128_u *)(((char *)(v3)) + (v46 << 4)) = *(uint128_u *)v12;
                if (a3 != NULL) {
                    v47 = ((char *)(a3)) + (v10 << 2);
                    v48 = *(v256_u *)v47;
                    v49 = ((char *)(a3)) + (v46 << 6);
                    *(v256_u *)(((char *)(v49)) + 32) = *(v256_u *)(((char *)(v47)) + 32);
                    *(v256_u *)v49 = v48;
                }
                *(uint8_t *)(((char *)(v4)) + v46) = *(uint8_t *)(((char *)(v4)) + v11);
            }
            v2 = v2 + 1;
        continue_b13:
            v11 = v11 + 1;
            v10 = v10 + 16;
        } while (v11 < (int32_t)a1->f0xd4_32);
    }
    a1->f0xd4_32 = v2;
    return;
}

void sub_1447c6f60(struct class_14667b510 *a1)
{
    void *v1, *v5, *v9, *v11, *v12, *v15, *v18, *v20, *v21, *v24, *v27, *v29, *v30, *v33, *v36, *v42,
        *v43, *v45, *v49, *v51, *v52, *v53, *v54, *v55, *v57, *v61, *v63, *v64, *v65, *v66, *v67, *v69,
        *v73, *v75, *v76, *v77, *v78, *v81;
    int32_t v2, v7, v8, v44, v56, v68;
    uint64_t v3, v4, v6, v14, v19, v23, v28, v32, v37, v39, v40, v41, v46, v50, v58, v62, v70, v74, v79,
        v80, v82;
    int64_t v10;
    uint32_t v13, v16, v17, v22, v25, v26, v31, v34, v35, v47, v59, v71;
    uint8_t v38;
    uint16_t v48, v60, v72;

    if (a1->f0xd4_32 == 0) {
        return;
    }
    v1 = (void *)a1->f0x88_64;
    sub_144ec6720();
    v2 = a1->f0xd0_32;
    v3 = (int64_t)v2 << 4;
    v4 = sub_144f97130(v2 > -1 ? v3 + 8 : 0xffffffffffffffff);
    if (v4 == 0) {
        v5 = NULL;
    } else {
        *(uint64_u *)v4 = v2;
        v5 = (void *)(v4 + 8);
        if (v2 != 0) {
            v6 = 0;
            do {
                *(uint128_u *)(((char *)(v5)) + v6) = 0;
                v6 = v6 + 16;
            } while (v3 != v6);
        }
    }
    v7 = a1->f0xd4_32;
    if (v7 < 1) {
        v8 = v7;
    } else {
        v9 = ((char *)(v1)) + 14;
        v10 = 0;
        v8 = v7;
        do {
            if (a1->f0x10_8 == 5 && (*(uint8_t *)(((char *)(v9)) - 11) & 7) != 0) goto continue_b34;
            *(uint32_u *)(((char *)(v9)) - 4) = 0xffffffff;
            *(uint16_u *)v9 = 0xffff;
            v11 = ((char *)(v5)) + ((uint32_t)*(uint16_u *)(((char *)(v9)) - 10) << 4);
            v12 = ((char *)(v11)) + 4;
            v13 = *(uint32_u *)v12;
            if (v13 != *(uint32_u *)v11) {
                v14 = v13;
                v15 = *(ptr_u *)(((char *)(v11)) + 8);
            } else {
                v16 = (v13 < 2 ? 1 : v13 >> 1) + v13;
                v15 = (void *)sub_144d9c140(4, (uint64_t)v16 << 2);
                v17 = *(uint32_u *)v12;
                if (v17 != 0) {
                    memcpy(v15, ((void *)(*(uint64_u *)(((char *)(v11)) + 8))), (uint64_t)v17 << 2);
                }
                v18 = ((char *)(v11)) + 8;
                v19 = *(uint64_u *)v18;
                if (v19 != 0) {
                    sub_144d9c130(v19);
                }
                *(ptr_u *)v18 = v15;
                *(uint32_u *)v11 = v16;
                v14 = *(uint32_u *)v12;
            }
            *(uint32_u *)v12 = v14 + 1;
            *(uint32_u *)(((char *)(v15)) + ((uint64_t)(uint32_t)v14 << 2)) = v10;
            v20 = ((char *)(v5)) + ((uint32_t)*(uint16_u *)(((char *)(v9)) - 8) << 4);
            v21 = ((char *)(v20)) + 4;
            v22 = *(uint32_u *)v21;
            if (v22 != *(uint32_u *)v20) {
                v23 = v22;
                v24 = *(ptr_u *)(((char *)(v20)) + 8);
            } else {
                v25 = (v22 < 2 ? 1 : v22 >> 1) + v22;
                v24 = (void *)sub_144d9c140(4, (uint64_t)v25 << 2);
                v26 = *(uint32_u *)v21;
                if (v26 != 0) {
                    memcpy(v24, ((void *)(*(uint64_u *)(((char *)(v20)) + 8))), (uint64_t)v26 << 2);
                }
                v27 = ((char *)(v20)) + 8;
                v28 = *(uint64_u *)v27;
                if (v28 != 0) {
                    sub_144d9c130(v28);
                }
                *(ptr_u *)v27 = v24;
                *(uint32_u *)v20 = v25;
                v23 = *(uint32_u *)v21;
            }
            *(uint32_u *)v21 = v23 + 1;
            *(uint32_u *)(((char *)(v24)) + ((uint64_t)(uint32_t)v23 << 2)) = v10;
            v29 = ((char *)(v5)) + ((uint32_t)*(uint16_u *)(((char *)(v9)) - 6) << 4);
            v30 = ((char *)(v29)) + 4;
            v31 = *(uint32_u *)v30;
            if (v31 != *(uint32_u *)v29) {
                v32 = v31;
                v33 = *(ptr_u *)(((char *)(v29)) + 8);
            } else {
                v34 = (v31 < 2 ? 1 : v31 >> 1) + v31;
                v33 = (void *)sub_144d9c140(4, (uint64_t)v34 << 2);
                v35 = *(uint32_u *)v30;
                if (v35 != 0) {
                    memcpy(v33, ((void *)(*(uint64_u *)(((char *)(v29)) + 8))), (uint64_t)v35 << 2);
                }
                v36 = ((char *)(v29)) + 8;
                v37 = *(uint64_u *)v36;
                if (v37 != 0) {
                    sub_144d9c130(v37);
                }
                *(ptr_u *)v36 = v33;
                *(uint32_u *)v29 = v34;
                v32 = *(uint32_u *)v30;
            }
            *(uint32_u *)v30 = v32 + 1;
            *(uint32_u *)(((char *)(v33)) + ((uint64_t)(uint32_t)v32 << 2)) = v10;
            v8 = a1->f0xd4_32;
        continue_b34:
            v10 = v10 + 1;
            v9 = ((char *)(v9)) + 16;
        } while (v10 < v8);
        if (v8 == 1) goto L_b73;
    }
    v38 = a1->f0x10_8;
    v39 = (uint32_t)(v8 - 1);
    v40 = 0;
    do {
        v41 = (v40 << 4) + (uint64_t)v1;
        if (v38 == 5 && (*(uint8_t *)(v41 + 3) & 7) != 0) goto continue_b72;
        v42 = (void *)(v41 + 4);
        v43 = ((char *)(v5)) + ((uint32_t)*(uint16_u *)v42 << 4);
        v44 = *(uint32_u *)(((char *)(v43)) + 4);
        if (v44 >= 1) {
            v45 = *(ptr_u *)(((char *)(v43)) + 8);
            v46 = 0;
            do {
                v47 = *(uint32_u *)(((char *)(v45)) + (v46 << 2));
                if (v40 >= v47) goto continue_1447c7268;
                v48 = *(uint16_u *)v42;
                v49 = ((char *)(v1)) + ((uint64_t)v47 << 4);
                if (v48 == *(uint16_u *)(((char *)(v49)) + 4)) {
                    v50 = 2;
                } else if (v48 != *(uint16_u *)(((char *)(v49)) + 6)) {
                    if (v48 != *(uint16_u *)(((char *)(v49)) + 8)) goto continue_1447c7268;
                    v50 = 1;
                } else {
                    v50 = 0;
                }
                v51 = ((char *)(v49)) + (v50 << 1);
                if (*(uint16_u *)(v41 + 6) != *(uint16_u *)(((char *)(v51)) + 4)) goto continue_1447c7268;
                v52 = ((char *)(v51)) + 10;
                v53 = (void *)(v41 + 10);
                if ((*(uint16_u *)v52 & *(uint16_u *)v53) == 0xffff) {
                    *(uint16_u *)v53 = v47;
                    *(uint16_u *)v52 = v40;
                }
            continue_1447c7268:
                v46 = v46 + 1;
            } while ((uint64_t)v44 != v46);
        }
        v54 = (void *)(v41 + 6);
        v55 = ((char *)(v5)) + ((uint32_t)*(uint16_u *)v54 << 4);
        v56 = *(uint32_u *)(((char *)(v55)) + 4);
        if (v56 >= 1) {
            v57 = *(ptr_u *)(((char *)(v55)) + 8);
            v58 = 0;
            do {
                v59 = *(uint32_u *)(((char *)(v57)) + (v58 << 2));
                if (v40 >= v59) goto continue_1447c72f4;
                v60 = *(uint16_u *)v54;
                v61 = ((char *)(v1)) + ((uint64_t)v59 << 4);
                if (v60 == *(uint16_u *)(((char *)(v61)) + 4)) {
                    v62 = 2;
                } else if (v60 != *(uint16_u *)(((char *)(v61)) + 6)) {
                    if (v60 != *(uint16_u *)(((char *)(v61)) + 8)) goto continue_1447c72f4;
                    v62 = 1;
                } else {
                    v62 = 0;
                }
                v63 = ((char *)(v61)) + (v62 << 1);
                if (*(uint16_u *)(v41 + 8) != *(uint16_u *)(((char *)(v63)) + 4)) goto continue_1447c72f4;
                v64 = ((char *)(v63)) + 10;
                v65 = (void *)(v41 + 12);
                if ((*(uint16_u *)v64 & *(uint16_u *)v65) == 0xffff) {
                    *(uint16_u *)v65 = v59;
                    *(uint16_u *)v64 = v40;
                }
            continue_1447c72f4:
                v58 = v58 + 1;
            } while ((uint64_t)v56 != v58);
        }
        v66 = (void *)(v41 + 8);
        v67 = ((char *)(v5)) + ((uint32_t)*(uint16_u *)v66 << 4);
        v68 = *(uint32_u *)(((char *)(v67)) + 4);
        if (v68 < 1) goto continue_b72;
        v69 = *(ptr_u *)(((char *)(v67)) + 8);
        v70 = 0;
        do {
            v71 = *(uint32_u *)(((char *)(v69)) + (v70 << 2));
            if (v40 >= v71) goto continue_1447c7380;
            v72 = *(uint16_u *)v66;
            v73 = ((char *)(v1)) + ((uint64_t)v71 << 4);
            if (v72 == *(uint16_u *)(((char *)(v73)) + 4)) {
                v74 = 2;
            } else if (v72 != *(uint16_u *)(((char *)(v73)) + 6)) {
                if (v72 != *(uint16_u *)(((char *)(v73)) + 8)) goto continue_1447c7380;
                v74 = 1;
            } else {
                v74 = 0;
            }
            v75 = ((char *)(v73)) + (v74 << 1);
            if (*(uint16_u *)v42 != *(uint16_u *)(((char *)(v75)) + 4)) goto continue_1447c7380;
            v76 = ((char *)(v75)) + 10;
            v77 = (void *)(v41 + 14);
            if ((*(uint16_u *)v76 & *(uint16_u *)v77) == 0xffff) {
                *(uint16_u *)v77 = v71;
                *(uint16_u *)v76 = v40;
            }
        continue_1447c7380:
            v70 = v70 + 1;
        } while ((uint64_t)v68 != v70);
    continue_b72:
        v40 = v40 + 1;
    } while (v40 != v39);
L_b73:
    if (v5 == NULL) {
        sub_144ec6670(); return;
    }
    v78 = ((char *)(v5)) - 8;
    v79 = *(uint64_u *)v78;
    if (v79 == 0) {
        sub_140108890(v78);
        sub_144ec6670(); return;
    }
    v80 = v79 << 4;
    do {
        v81 = ((char *)(v78)) + v80;
        *(uint32_u *)(((char *)(v81)) - 4) = 0;
        v82 = *(uint64_u *)v81;
        if (v82 != 0) {
            sub_144d9c130(v82);
        }
        *(uint32_u *)(((char *)(v81)) - 8) = 0;
        *(uint64_u *)v81 = 0;
        v80 = v80 - 16;
    } while (v80 != 0);
    sub_140108890(v78);
    sub_144ec6670(); return;
}

int8_t sub_1447c7400(struct s_1447c7400_0 *a1, int32_t a2)
{
    uint8_t v1;
    uint64_t v2, v4;
    void *v3;

    if (a2 < 1) {
        v1 = 1;
    } else if (a1->f0xa_16 == 0xffff) {
        v1 = 0;
    } else {
        v2 = (uint32_t)a2;
        v3 = ((char *)((void *)a1)) + 12;
        v4 = 1;
        v1 = 0;
        for (;;) {
            if (__builtin_expect(!!(*(uint16_u *)v3 == 0xffff || *(uint16_u *)(((char *)(v3)) + 2) == 0xffff), 0)) {
                return v1 & 1;
            }
            v1 = v4 >= v2;
            if (v4 == v2) {
                return v1 & 1;
            }
            if (*(uint16_u *)(((char *)(v3)) + 14) != 0xffff) {
                v3 = ((char *)(v3)) + 16;
                v4 = v4 + 1;
            } else {
                break;
            }
        }
    }
    return v1 & 1;
}

void sub_1447c7450(struct class_14667b510 *a1)
{
    uint64_t rbp;
    uint64_t rsi;
    uint128_t xmm6;
    int32_t v1;
    uint64_t v2, v3, v7, v8;
    uint128_t v4, v5, v9, v11;
    void *v6, *v10;
    uint128_t local_28;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = rsi;
    local_28 = xmm6;
    v1 = a1->f0xd0_32;
    v2 = (int64_t)v1 << 4;
    __chkstk();
    v3 = (uint64_t)&local_28 - v2;
    if (v1 >= 1) {
        v4 = *(uint128_u *)(((char *)((void *)a1)) + 144);
        v5 = *(uint128_u *)(((char *)((void *)a1)) + 160);
        v6 = (void *)(a1->f0xb0_64 + 4);
        v7 = v3;
        v8 = v1;
        do {
            v9 = insert128((uint128_t)*(uint32_u *)(((char *)(v6)) - 4), *(uint16_u *)v6, 32, 16);
            *(uint128_t *)v7 = v_fconvert64to32x4(v_fmuladd64x4(v_fconvert32to64x4(v_shuffle32x4(v4, v4, 0, 1, 2, 0)), v_sitof32to64x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v9, v9, 0, 1, 2, 0, 4, 5, 6, 7))), v_fconvert32to64x4(v_shuffle32x4(v5, v5, 0, 1, 2, 0))));
            v6 = ((char *)(v6)) + 6;
            v7 = v7 + 16;
            v8 = v8 - 1;
        } while (v8 != 0);
    }
    v10 = ((char *)((void *)a1)) + 96;
    v11 = *(uint128_t *)v10;
    sub_14559f5a0(((struct class_14667b160 *)(a1)), ((void *)(v3)));
    *(uint128_t *)v10 = v11;
    return;
}

void sub_1447c7510(struct s_1447c7510_0 *a1, float a2)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm15;
    uint128_t xmm14;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    void *v1, *v2, *v8, *v13, *v24, *v27, *v36, *v38, *v40, *v159, *v164, *v165, *v167, *v168, *v179,
        *v184;
    uint128_t v3, v4, v6, v10, v15, v25, v26, v28, v29, v34, v35, v37, v39, v45, v46, v48, v50, v51, v52,
        v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71,
        v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90,
        v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108,
        v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124,
        v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139, v140,
        v141, v142, v143, v144, v145, v146, v147, v148, v149, v152, v153, v157, v158, v161, v162, v163,
        v172, v173, v174, v175, v176, v177, v178, v180, v182, v183;
    float v5, v150;
    int32_t v7, v9, v11, v151, v154, v166;
    uint64_t v12, v14, v22, v30, v44, v49, v155, v156, v160, v169, v170, v171, v181;
    v256_t v16, v17, v18, v19, v20, v21;
    uint8_t v23;
    uint16_t v31, v32, v33;
    double v41, v42, v43, v47;
    uint8_t local_1f8[272];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm15;
    local_68 = xmm14;
    local_78 = xmm13;
    local_88 = xmm12;
    local_98 = xmm11;
    local_a8 = xmm10;
    local_b8 = xmm9;
    local_c8 = xmm8;
    local_d8 = xmm7;
    local_e8 = xmm6;
    v1 = ((char *)((void *)a1)) + 32;
    v2 = ((char *)((void *)a1)) + 48;
    v3 = v_fmul32x4(v_fsub32x4(*(uint128_t *)v1, *(uint128_u *)v2), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v4 = v_shuffle64x2(v3, v3, 1, 2);
    v5 = f32_min_x86(as_f32((uint32_t)v4), f32_min_x86(as_f32((uint32_t)v_shuffle32x4(v3, v3, 1, 1, 3, 3)), f32_min_x86(as_f32((uint32_t)v3), a2)));
    v6 = insert128(v4, as_u32(v5), 0, 32);
    sub_144ec6720();
    v7 = a1->f0xd0_32;
    v8 = (void *)sub_144f97130(v7 > -1 ? (int64_t)v7 << 4 : -1);
    sub_144ec6670();
    if (__builtin_expect(!!(v5 > 1e-6f), 1)) {
        for (;;) {
            sub_1447c8300(a1, v6, v8);
            v9 = a1->f0xd4_32;
            if (v9 < 1) {
                v5 = as_f32((uint32_t)v6);
                break;
            }
            v10 = *(uint128_t *)(((char *)((void *)a1)) + 144);
            v11 = a1->f0xd0_32;
            v12 = a1->f0x88_64;
            v13 = (void *)a1->f0xb0_64;
            *(uint64_u *)&local_1f8[256] = v12 + 8;
            *(uint32_u *)&local_1f8[268] = v6;
            v14 = (uint32_t)(~(v11 >> 31) & v11);
            v15 = *(uint128_t *)(((char *)((void *)a1)) + 160);
            v16 = zext256_128(insert128(v10, as_u64((double)as_f32((uint32_t)v10)), 0, 64));
            *(v256_u *)local_1f8 = v16;
            v17 = zext256_128(v_fconvert32to64x2((uint64_t)v_shuffle32x4(v10, v10, 1, 2, 6, 7)));
            *(v256_u *)&local_1f8[32] = v17;
            v18 = v_shuffle32x8(v_shuffle64x4(v17, v17, 0, 0, 1, 3), v16, 8, 9, 2, 3, 4, 5, 6, 7);
            v19 = zext256_128(insert128(v15, as_u64((double)as_f32((uint32_t)v15)), 0, 64));
            *(v256_u *)&local_1f8[64] = v19;
            v20 = zext256_128(v_fconvert32to64x2((uint64_t)v_shuffle32x4(v15, v15, 1, 2, 6, 7)));
            *(v256_u *)&local_1f8[96] = v20;
            *(v256_u *)&local_1f8[128] = v_shuffle64x4(v18, v18, 0, 1, 2, 0);
            v21 = v_shuffle32x8(v_shuffle64x4(v20, v20, 0, 0, 1, 3), v19, 8, 9, 2, 3, 4, 5, 6, 7);
            *(v256_u *)&local_1f8[160] = v_shuffle64x4(v21, v21, 0, 1, 2, 0);
            v22 = 0;
            v23 = 1;
            while (v22 != v14) {
                if ((v23 & 1) == 0) goto continue_b24;
                v24 = ((char *)(v13)) + v22 * 6;
                v25 = insert128((uint128_t)*(uint32_u *)v24, *(uint16_u *)(((char *)(v24)) + 4), 32, 16);
                v26 = *(uint128_t *)(((char *)(v8)) + (v22 << 4));
                v27 = *(ptr_u *)&local_1f8[256];
                v28 = v_fconvert64to32x4(v_fmuladd64x4(v_sitof32to64x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v25, v25, 0, 1, 2, 0, 4, 5, 6, 7))), *(v256_u *)&local_1f8[128], *(v256_u *)&local_1f8[160]));
                *(uint128_t *)&local_1f8[240] = v28;
                v29 = v_fmuladd32x4(v26, u128(0x4000000040000000, 0x4000000040000000), v_fneg32x4(v28));
                *(uint128_t *)&local_1f8[208] = v29;
                *(uint128_t *)&local_1f8[224] = v_fsub32x4(v29, v28);
                v30 = 1;
                for (;;) {
                    v31 = *(uint16_u *)(((char *)(v27)) - 4);
                    if (v31 != (uint16_t)v22) {
                        v32 = *(uint16_u *)(((char *)(v27)) - 2);
                        if (v32 != (uint16_t)v22) {
                            v33 = *(uint16_u *)v27;
                            if (v33 != (uint16_t)v22) {
                                v34 = trunc128_256(*(v256_u *)&local_1f8[32]);
                                v35 = trunc128_256(*(v256_u *)&local_1f8[96]);
                                v36 = ((char *)(v13)) + (uint64_t)v31 * 6;
                                v37 = insert128((uint128_t)*(uint32_u *)v36, *(uint16_u *)(((char *)(v36)) + 4), 32, 16);
                                v38 = ((char *)(v13)) + (uint64_t)v32 * 6;
                                v39 = v_fconvert64to32x4(v_fmuladd64x4(v_sitof32to64x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v37, v37, 0, 1, 2, 0, 4, 5, 6, 7))), *(v256_u *)&local_1f8[128], *(v256_u *)&local_1f8[160]));
                                v40 = ((char *)(v13)) + (uint64_t)v33 * 6;
                                v41 = as_f64(trunc64_256(*(v256_u *)local_1f8));
                                v42 = as_f64(trunc64_256(*(v256_u *)&local_1f8[64]));
                                v43 = f64_fma(v41, (double)(int32_t)*(int16_u *)v38, v42);
                                v44 = v_fconvert64to32x2(v_fmuladd64x2(v34, v_sitof32to64x2((uint64_t)v_sext16to32x4((uint64_t)*(uint32_u *)(((char *)(v38)) + 2))), v35));
                                v45 = insert128(insert128(xmm11, as_u64(v43), 0, 64), as_u32((float)v43), 0, 32);
                                v46 = v_shuffle32x4(v_shuffle32x4(insert128(v45, v44, 64, 64), (uint128_t)v44, 0, 2, 5, 7), v45, 0, 1, 2, 4);
                                v47 = f64_fma(v41, (double)(int32_t)*(int16_u *)v40, v42);
                                v48 = insert128(insert128(xmm11, as_u64(v47), 0, 64), as_u32((float)v47), 0, 32);
                                v49 = v_fconvert64to32x2(v_fmuladd64x2(v34, v_sitof32to64x2((uint64_t)v_sext16to32x4((uint64_t)*(uint32_u *)(((char *)(v40)) + 2))), v35));
                                v50 = v_fsub32x4(v39, v46);
                                v51 = v_shuffle32x4(v_shuffle32x4(insert128(v48, v49, 64, 64), (uint128_t)v49, 0, 2, 5, 7), v48, 0, 1, 2, 4);
                                v52 = v_fsub32x4(v51, v46);
                                v53 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v52, v52, 2, 0, 5, 7)), v_shuffle32x4(v50, v50, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v52, v52, 1, 2, 4, 7), v_shuffle32x4(v50, v50, 2, 0, 5, 7)));
                                v54 = v_shuffle32x4(v_fmul32x4(v53, v53), 0, 0, 1, 2, 7);
                                v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
                                v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
                                if ((v_fcmp_une32x4(0, v56) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                                    v57 = rsqrtps(v56);
                                    v58 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v56) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v57, v57), v56), u128(0x3f0000003f000000, 0x3f0000003f000000)), v57, v57), v56);
                                    v59 = rcpps(v58);
                                    v53 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v59, v58, u128(0xbf800000bf800000, 0xbf800000bf800000))), v59, v59), v53);
                                }
                                v60 = *(uint128_t *)&local_1f8[224];
                                v61 = *(uint128_t *)(((char *)(v8)) + ((uint32_t)v33 << 4));
                                v62 = *(uint128_t *)(((char *)(v8)) + ((uint32_t)v31 << 4));
                                xmm11 = *(uint128_t *)(((char *)(v8)) + ((uint32_t)v32 << 4));
                                *(uint128_t *)&local_1f8[192] = v61;
                                v63 = v_fsub32x4(v61, xmm11);
                                v64 = v_fsub32x4(v62, xmm11);
                                v65 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v63, v63, 2, 0, 5, 7)), v_shuffle32x4(v64, v64, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v64, v64, 2, 0, 5, 7), v_shuffle32x4(v63, v63, 1, 2, 4, 7)));
                                v66 = v_shuffle32x4(v_fmul32x4(v65, v65), 0, 0, 1, 2, 7);
                                v67 = *(uint128_t *)&local_1f8[208];
                                v68 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
                                v69 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
                                v70 = rsqrtps(v69);
                                v71 = v_fsub32x4(v46, v39);
                                v72 = v_shuffle32x4(v_fmul32x4(v60, v53), 0, 0, 1, 2, 7);
                                v73 = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
                                v74 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v70, v70), v69), u128(0x3f0000003f000000, 0x3f0000003f000000)), v70, v70), v65);
                                v75 = v_fsub32x4(v51, v39);
                                v76 = v_fsub32x4(v67, v39);
                                v77 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
                                v78 = v_shuffle32x4(v_fmul32x4(v75, v75), 0, 0, 1, 2, 7);
                                v79 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
                                v80 = rcpps(v77);
                                v81 = v_shuffle32x4(v_fmul32x4(v53, v76), 0, 0, 1, 2, 7);
                                v82 = v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
                                v83 = v_shuffle32x4(v_fmul32x4(v53, v_fsub32x4(*(uint128_t *)&local_1f8[240], v39)), 0, 0, 1, 2, 7);
                                v84 = v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
                                v85 = v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7));
                                v86 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7)), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v80, v77, u128(0xbf800000bf800000, 0xbf800000bf800000))), v80, v80));
                                v87 = v_shuffle32x4(v_fmul32x4(v71, v71), 0, 0, 1, 2, 7);
                                v88 = v_fmuladd32x4(v_fneg32x4(v86), v60, v76);
                                v89 = v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7));
                                v90 = v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7));
                                v91 = v_shuffle32x4(v_fmul32x4(v75, v71), 0, 0, 1, 2, 7);
                                v92 = v_shuffle32x4(v_fmul32x4(v88, v75), 0, 0, 1, 2, 7);
                                v93 = v_shuffle32x4(v_fmul32x4(v88, v71), 0, 0, 1, 2, 7);
                                v94 = v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7));
                                v95 = v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7));
                                v96 = v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7));
                                v97 = v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7));
                                v98 = v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7));
                                v99 = v_fadd32x4(v_shuffle32x4(v96, v96, 0, 2, 4, 6), v_shuffle32x4(v96, v96, 1, 3, 5, 7));
                                v100 = v_fmul32x4(v90, v82);
                                v101 = rcpps(v100);
                                v102 = v_fmuladd32x4(v_fmul32x4(v97, v97), v_fmuladd32x4(v_fmuladd32x4(v100, v101, u128(0xbf800000bf800000, 0xbf800000bf800000)), v101, v_fneg32x4(v101)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                                v103 = v_fmul32x4(v102, v100);
                                v104 = rcpps(v103);
                                v105 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v104, v103, u128(0xbf800000bf800000, 0xbf800000bf800000))), v104, v104);
                                v106 = v_fmul32x4(v105, v_fmuladd32x4(v99, v82, v_fneg32x4(v_fmul32x4(v98, v97))));
                                v107 = v_fmul32x4(v105, v_fmuladd32x4(v98, v90, v_fneg32x4(v_fmul32x4(v99, v97))));
                                v108 = v_shuffle32x4(v_shuffle32x4(v106, v_fadd32x4(v106, v107), 0, 4, 1, 5), v_shuffle32x4(v107, v86, 0, 4, 1, 5), 0, 4, 1, 5);
                                v109 = v_fcmp_ole32x4(u128(0x80000000b58637bd, 0xb58637bdb58637bd), v108) & v_fcmp_ole32x4(v108, u128(0x3f8000003f800008, 0x3f8000083f800008));
                                v110 = (uint32_t)v109;
                                v111 = v_fsub32x4(xmm11, v62);
                                v112 = v_fsub32x4(v67, v62);
                                v113 = v_fsub32x4(*(uint128_t *)&local_1f8[192], v62);
                                v114 = v_shuffle32x4(v_fmul32x4(v113, v113), 0, 0, 1, 2, 7);
                                v115 = v_fadd32x4(v_shuffle32x4(v114, v114, 0, 2, 4, 6), v_shuffle32x4(v114, v114, 1, 3, 5, 7));
                                v116 = v_shuffle32x4(v_fmul32x4(v74, v60), 0, 0, 1, 2, 7);
                                v117 = v_fadd32x4(v_shuffle32x4(v115, v115, 0, 2, 4, 6), v_shuffle32x4(v115, v115, 1, 3, 5, 7));
                                v118 = v_fadd32x4(v_shuffle32x4(v116, v116, 0, 2, 4, 6), v_shuffle32x4(v116, v116, 1, 3, 5, 7));
                                v119 = v_fadd32x4(v_shuffle32x4(v118, v118, 0, 2, 4, 6), v_shuffle32x4(v118, v118, 1, 3, 5, 7));
                                v120 = rcpps(v119);
                                v121 = v_shuffle32x4(v_fmul32x4(v74, v112), 0, 0, 1, 2, 7);
                                v122 = v_fadd32x4(v_shuffle32x4(v121, v121, 0, 2, 4, 6), v_shuffle32x4(v121, v121, 1, 3, 5, 7));
                                v123 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v122, v122, 0, 2, 4, 6), v_shuffle32x4(v122, v122, 1, 3, 5, 7)), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v120, v119, u128(0xbf800000bf800000, 0xbf800000bf800000))), v120, v120));
                                v124 = v_shuffle32x4(v_fmul32x4(v111, v111), 0, 0, 1, 2, 7);
                                v125 = v_fmuladd32x4(v_fneg32x4(v123), v60, v112);
                                v126 = v_fadd32x4(v_shuffle32x4(v124, v124, 0, 2, 4, 6), v_shuffle32x4(v124, v124, 1, 3, 5, 7));
                                v127 = v_fadd32x4(v_shuffle32x4(v126, v126, 0, 2, 4, 6), v_shuffle32x4(v126, v126, 1, 3, 5, 7));
                                v128 = v_shuffle32x4(v_fmul32x4(v113, v111), 0, 0, 1, 2, 7);
                                v129 = v_shuffle32x4(v_fmul32x4(v125, v113), 0, 0, 1, 2, 7);
                                v130 = v_shuffle32x4(v_fmul32x4(v125, v111), 0, 0, 1, 2, 7);
                                v131 = v_fadd32x4(v_shuffle32x4(v128, v128, 0, 2, 4, 6), v_shuffle32x4(v128, v128, 1, 3, 5, 7));
                                v132 = v_fadd32x4(v_shuffle32x4(v129, v129, 0, 2, 4, 6), v_shuffle32x4(v129, v129, 1, 3, 5, 7));
                                v133 = v_fadd32x4(v_shuffle32x4(v130, v130, 0, 2, 4, 6), v_shuffle32x4(v130, v130, 1, 3, 5, 7));
                                v134 = v_fadd32x4(v_shuffle32x4(v131, v131, 0, 2, 4, 6), v_shuffle32x4(v131, v131, 1, 3, 5, 7));
                                v135 = v_fadd32x4(v_shuffle32x4(v132, v132, 0, 2, 4, 6), v_shuffle32x4(v132, v132, 1, 3, 5, 7));
                                v136 = v_fadd32x4(v_shuffle32x4(v133, v133, 0, 2, 4, 6), v_shuffle32x4(v133, v133, 1, 3, 5, 7));
                                v137 = v_fmul32x4(v127, v117);
                                v138 = rcpps(v137);
                                v139 = v_fmuladd32x4(v_fmul32x4(v134, v134), v_fmuladd32x4(v_fmuladd32x4(v137, v138, u128(0xbf800000bf800000, 0xbf800000bf800000)), v138, v_fneg32x4(v138)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                                v140 = v_fmul32x4(v139, v137);
                                v141 = rcpps(v140);
                                v142 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v141, v140, u128(0xbf800000bf800000, 0xbf800000bf800000))), v141, v141);
                                v143 = v_fmul32x4(v142, v_fmuladd32x4(v136, v117, v_fneg32x4(v_fmul32x4(v135, v134))));
                                v144 = v_fmul32x4(v142, v_fmuladd32x4(v135, v127, v_fneg32x4(v_fmul32x4(v136, v134))));
                                v145 = v_shuffle32x4(v_fmul32x4(v74, v_fsub32x4(*(uint128_t *)&local_1f8[240], v62)), 0, 0, 1, 2, 7);
                                v146 = v_fadd32x4(v_shuffle32x4(v145, v145, 0, 2, 4, 6), v_shuffle32x4(v145, v145, 1, 3, 5, 7));
                                v147 = v_shuffle32x4(v_shuffle32x4(v143, v_fadd32x4(v143, v144), 0, 4, 1, 5), v_shuffle32x4(v144, v123, 0, 4, 1, 5), 0, 4, 1, 5);
                                v148 = v_fcmp_ole32x4(u128(0x80000000b58637bd, 0xb58637bdb58637bd), v147) & v_fcmp_ole32x4(v147, u128(0x3f8000003f800008, 0x3f8000083f800008));
                                v149 = (uint32_t)v148;
                                v23 = (v_shl32x4((~v_eq32x4(v_shuffle32x4(v110, v110, 0, 0, 0, 0) & v_shuffle32x4(v109, v109, 1, 1, 5, 5) & (v_shuffle32x4(v109, v109, 2, 2, 6, 6) & v_shuffle32x4(v109, v109, 3, 3, 7, 7)), 0) & (v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v102) & v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7)), 0))) | (~v_eq32x4(v_shuffle32x4(v149, v149, 0, 0, 0, 0) & v_shuffle32x4(v148, v148, 1, 1, 5, 5) & (v_shuffle32x4(v148, v148, 2, 2, 6, 6) & v_shuffle32x4(v148, v148, 3, 3, 7, 7)), 0) & (v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v139) & v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v146, v146, 0, 2, 4, 6), v_shuffle32x4(v146, v146, 1, 3, 5, 7)), 0))), 31) & u128(0x8000000080000000, 0x8000000080000000)) != 0 ? 0 : (uint32_t)v23;
                            }
                        }
                    }
                    if ((v23 & 1) == 0) break;
                    if (v30 < (uint32_t)v9) {
                        v27 = ((char *)(v27)) + 16;
                        v30 = v30 + 1;
                    } else {
                        break;
                    }
                }
            continue_b24:
                v150 = *(float_u *)&local_1f8[268];
                if ((v23 & 1) == 0) {
                    v6 = (uint128_t)as_u32(v150 * 0.5f);
                    v23 = 0;
                    break;
                }
                v22 = v22 + 1;
                v6 = (uint128_t)as_u32(v150);
            }
            if (!(as_f32((uint32_t)v6) > 1e-6f)) {
                v5 = as_f32((uint32_t)v6);
                break;
            }
            if ((v23 & 1) != 0) {
                v5 = as_f32((uint32_t)v6);
                break;
            }
        }
    }
    if (a1->f0x78_64 == 0) {
        v151 = a1->f0xd0_32;
        a1->f0x78_64 = sub_144f97130(v151 > -1 ? ((int64_t)v151 << 1) + ((int64_t)v151 << 2) : -1);
    }
    v152 = (uint128_t)as_u32(f32_max_x86(0.0f, v5));
    v153 = v_shuffle32x4(v152, v152, 0, 0, 0, 0);
    if (__builtin_expect(!!(v_fcmp_ole32x4(0, v153) == 0), 0)) {
        a1->f0x2c_32 = 0x3d23d70a;
    } else {
        *(uint128_t *)v1 = v_shuffle32x4(v153, *(uint128_u *)v1, 4, 5, 6, 3);
    }
    v154 = a1->f0xd0_32;
    if (v154 == 0) {
        v155 = 0;
    } else {
        v156 = (uint64_t)(uint32_t)v154 << 4;
        __chkstk();
        v155 = (uint64_t)local_1f8 - v156;
        if (v154 >= 1) {
            v157 = *(uint128_u *)(((char *)((void *)a1)) + 144);
            v158 = *(uint128_u *)(((char *)((void *)a1)) + 160);
            v159 = (void *)(a1->f0xb0_64 + 4);
            v160 = 0;
            do {
                v161 = insert128((uint128_t)*(uint32_u *)(((char *)(v159)) - 4), *(uint16_u *)v159, 32, 16);
                *(uint128_t *)(v155 + v160) = v_fconvert64to32x4(v_fmuladd64x4(v_fconvert32to64x4(v_shuffle32x4(v157, v157, 0, 1, 2, 0)), v_sitof32to64x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v161, v161, 0, 1, 2, 0, 4, 5, 6, 7))), v_fconvert32to64x4(v_shuffle32x4(v158, v158, 0, 1, 2, 0))));
                v160 = v160 + 16;
                v159 = ((char *)(v159)) + 6;
            } while (v156 != v160);
        }
    }
    sub_14551a5f0(a1, ((void *)(v155)), v8);
    v162 = *(uint128_t *)v1;
    v163 = v_fmul32x4(v_fadd32x4(v162, *(uint128_u *)v2), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v164 = ((char *)((void *)a1)) + 160;
    *(uint128_t *)v164 = v163;
    v165 = ((char *)((void *)a1)) + 144;
    *(uint128_t *)v165 = v_fmul32x4(v_fsub32x4(v162, v163), u128(0x3800010038000100, 0x3800010038000100));
    v166 = a1->f0xd0_32;
    if (v166 < 1) {
        sub_144ec6720();
        if (v8 == NULL) {
            sub_144ec6670();
            return;
        }
    } else {
        v167 = (void *)a1->f0x78_64;
        v168 = (void *)a1->f0xb0_64;
        v169 = (int64_t)v166 << 4;
        v170 = 0;
        v171 = 4;
        do {
            v172 = a1->f0x2c_32;
            v173 = v_shuffle32x4(v172, v172, 0, 0, 0, 0);
            v174 = *(uint128_t *)v165;
            v175 = v_fadd32x4(v173, *(uint128_u *)v2);
            v176 = v_fsub32x4(*(uint128_t *)v1, v173);
            v177 = rcpps(v174);
            v178 = v_ftosi_rtz32x4(v_fmuladd32x4(v_fsub32x4(*(uint128_t *)v164, v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmin_x86_32x4(v176, v_fmax_x86_32x4(v175, *(uint128_u *)(((char *)(v8)) + v170))), v175), v176)), v_fmuladd32x4(v_fmuladd32x4(v177, v174, u128(0xbf800000bf800000, 0xbf800000bf800000)), v177, v_fneg32x4(v177)), u128(0x3f0000003f000000, 0x3f0000003f000000)));
            v179 = ((char *)(v167)) + v171;
            *(uint32_u *)(((char *)(v179)) - 4) = v_shuffle16x8(v178, v178, 0, 2, 2, 3, 4, 5, 6, 7);
            *(uint16_u *)v179 = (uint16_t)(v178 >> 64);
            v180 = *(uint128_t *)v165;
            v181 = v170 + 16;
            v182 = rcpps(v180);
            v183 = v_ftosi_rtz32x4(v_fmuladd32x4(v_fsub32x4(*(uint128_t *)v164, v_fmin_x86_32x4(*(uint128_t *)v1, v_fmax_x86_32x4(*(uint128_t *)v2, *(uint128_u *)(v155 + v170)))), v_fmuladd32x4(v_fmuladd32x4(v182, v180, u128(0xbf800000bf800000, 0xbf800000bf800000)), v182, v_fneg32x4(v182)), u128(0x3f0000003f000000, 0x3f0000003f000000)));
            v184 = ((char *)(v168)) + v171;
            *(uint32_u *)(((char *)(v184)) - 4) = v_shuffle16x8(v183, v183, 0, 2, 2, 3, 4, 5, 6, 7);
            *(uint16_u *)v184 = (uint16_t)(v183 >> 64);
            v170 = v181;
            v171 = v171 + 6;
        } while (v169 != v170);
        sub_144ec6720();
    }
    sub_144d9c130(((uint64_t)(v8)));
    sub_144ec6670();
    return;
}

void sub_1447c7fb0(struct class_14667b510 *a1)
{
    uint64_t rbp;
    uint16_t v1;
    uint64_t v2, v3, v4;
    uint128_t v5, v6, v8;
    void *v7;
    uint8_t local_18[16];
    uint64_t local_8;

    local_8 = rbp;
    v1 = a1->f0x84_16;
    v2 = (uint32_t)v1 << 4;
    __chkstk();
    v3 = (uint64_t)local_18 - v2;
    *(uint64_u *)&local_18[8] = v3;
    *(uint32_u *)local_18 = v1;
    if (v1 == 0) {
        v4 = 0;
    } else {
        v5 = *(uint128_u *)(((char *)((void *)a1)) + 144);
        v6 = *(uint128_u *)(((char *)((void *)a1)) + 160);
        v7 = (void *)(a1->f0x78_64 + 4);
        v4 = 0;
        do {
            v8 = insert128((uint128_t)*(uint32_u *)(((char *)(v7)) - 4), *(uint16_u *)v7, 32, 16);
            *(uint128_t *)v3 = v_fconvert64to32x4(v_fmuladd64x4(v_fconvert32to64x4(v_shuffle32x4(v5, v5, 0, 1, 2, 0)), v_sitof32to64x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v8, v8, 0, 1, 2, 0, 4, 5, 6, 7))), v_fconvert32to64x4(v_shuffle32x4(v6, v6, 0, 1, 2, 0))));
            *(uint32_u *)(v3 + 12) = v4;
            v4 = v4 + 1;
            v7 = ((char *)(v7)) + 6;
            v3 = v3 + 16;
        } while (v1 != v4);
    }
    *(uint32_u *)&local_18[4] = v4;
    sub_1447c8070(a1, ((struct s_1400095e0_32 *)(local_18)));
    return;
}

uint64_t sub_1447c8060(uint64_t a1)
{
    return ((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(a1 << 4, 16);
}

void sub_1447c8070(struct class_14667b510 *a1, struct s_1447c8070_1 *a2)
{
    uint64_t rbp;
    uint64_t rsi;
    uint32_t v1;
    uint64_t v2;
    uint8_t local_88[64];
    uint8_t local_48[16];
    uint8_t local_38[40];
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = rsi;
    if (a1->f0x10_8 != 5) {
        v1 = a2->f0x4_32 << 2;
        v2 = (uint64_t)v1 << 2;
        __chkstk();
        *(uint32_u *)&local_48[4] = 0;
        *(ptr_u *)&local_48[8] = ((char *)((void *)local_88)) - v2;
        *(uint32_u *)local_48 = v1;
        if ((uint8_t)sub_1447c80f0(a2, ((struct s_140003fc0_0 *)(local_48)), local_38, local_88) != 0) {
            sub_14017e560(((struct class_14667b850 *)(a1)), ((struct s_14012ea30_0 *)(local_38)), ((struct s_14017e560_2 *)(local_88)), 0);
        }
    }
    return;
}

int8_t sub_1447c80f0(struct s_1447c80f0_0 *a1, struct s_1447c80f0_1 *a2, void *a3, void *a4)
{
    uint32_t v1, v7, v8, v10, v16, v22, v24;
    uint64_t v2, v3, v6, v9, v14, v15, v19, v20, v23, v25;
    int32_t v4;
    void *v5, *v11, *v21;
    uint128_t v12, v13, v17, v18;
    uint64_t local_88;

    v1 = a2->f0x4_32;
    local_88 = 0;
    v2 = 0;
    v3 = 0;
    for (;;) {
        v4 = a1->f0x4_32;
        if (v4 < 1) {
            return (uint8_t)v3 & 1;
        }
        v5 = (void *)(((uint64_t)v1 << 2) + a2->f0x8_64);
        v6 = (v2 << 4) + (uint64_t)g_14667b630;
        v7 = a2->f0x0_32 - v1;
        v8 = 0;
        v9 = 0;
        do {
            if (__builtin_expect(!!(v8 == 0), 0)) {
                v10 = 0;
            } else {
                v11 = (void *)a1->f0x8_64;
                v12 = *(uint128_t *)v6;
                v13 = *(uint128_t *)(((char *)(v11)) + (v9 << 4));
                v14 = (uint64_t)v8 << 2;
                v15 = 0;
                v10 = 0;
                for (;;) {
                    v16 = *(uint32_u *)(((char *)(v5)) + v15);
                    v17 = v_fsub32x4(v13, *(uint128_u *)(((char *)(v11)) + ((uint64_t)v16 << 4)));
                    v18 = v_select32x4(v12, v17, v17 ^ u128(0x8000000080000000, 0x8000000080000000));
                    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v18, 0)) & 7) == 0) goto continue_b13;
                    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(0, v18)) & 7) != 0) {
                        *(uint32_u *)(((char *)(v5)) + ((uint64_t)v10 << 2)) = v16;
                        v10 = v10 + 1;
                    }
                    v15 = v15 + 4;
                    if (__builtin_expect(!!(v14 == v15), 1)) {
                        if (v8 >= v10 || v7 >= v10) break;
                        memcpy(0, v5, v14);
                        return (uint8_t)v3 & 1;
                    }
                }
            }
            if (__builtin_expect(!!(v10 == v7), 1)) {
                return (uint8_t)v3 & 1;
            }
            *(uint32_u *)(((char *)(v5)) + ((uint64_t)v10 << 2)) = v9;
            v8 = v10 + 1;
        continue_b13:
            v9 = v9 + 1;
        } while (v9 != (uint64_t)v4);
        if (__builtin_expect(!!(v8 == 0), 1)) {
            return (uint8_t)v3 & 1;
        }
        v19 = a1->f0x8_64 + 12;
        v20 = 0;
        do {
            v21 = ((char *)(v5)) + (v20 << 2);
            *(uint32_u *)v21 = *(uint32_u *)(v19 + ((uint64_t)*(uint32_u *)v21 << 4));
            v20 = v20 + 1;
        } while (v8 != v20);
        *(uint32_u *)(((char *)(a3)) + (v2 << 2)) = v8;
        v22 = a2->f0x4_32;
        v23 = (uint64_t)v22 << 2;
        v24 = v8 + v22;
        *(uint64_u *)(((char *)(a4)) + (v2 << 3)) = a2->f0x8_64 + v23;
        if (v22 >= v24 || a2->f0x0_32 >= v24) {
            v25 = (uint64_t)g_14667b630;
            goto continue_b22;
        }
        if (v22 == 0) {
            v25 = (uint64_t)g_14667b630;
        } else {
            memcpy(0, ((void *)(a2->f0x8_64)), v23);
            v25 = __clobbered_r8;
        }
        a2->f0x0_32 = v24;
    continue_b22:
        a2->f0x4_32 = v24;
        v3 = (v25 & 0xffffffffffffff00) | (uint8_t)(v2 > 6);
        local_88 = v3;
        if (__builtin_expect(!!(v2 == 7), 1)) {
            return (uint8_t)v3 & 1;
        }
        v1 = v24;
        v2 = v2 + 1;
    }
}

void sub_1447c8300(struct s_1447c8310_0 *a1, uint128_t a2, void *a3)
{
    sub_1447c8310(a1, a2, ((uint64_t)(a3))); return;
}

void sub_1447c8310(struct s_1447c8310_0 *a1, float a2, uint64_t a3)
{
    uint64_t r9;
    int32_t v1, v36, v167, v184;
    uint64_t v2, v3, v7, v14, v16, v18, v25, v31, v44, v49, v60, v61, v67, v69, v80, v89, v98, v99, v101,
        v104, v105, v112, v121, v140, v148, v150, v151, v154, v155, v156, v158, v166, v190;
    void *v4, *v13, *v20, *v21, *v24, *v26, *v35, *v41, *v73, *v75, *v79, *v81, *v108, *v109, *v111, *v113,
        *v146, *v188;
    uint128_t v5, v6, v8, v9, v10, v11, v22, v23, v28, v30, v32, v33, v43, v45, v47, v48, v50, v51, v52,
        v53, v54, v55, v57, v58, v59, v63, v64, v65, v66, v71, v72, v76, v84, v85, v87, v88, v90, v91,
        v92, v93, v94, v95, v96, v97, v106, v107, v110, v116, v117, v119, v120, v122, v123, v124, v125,
        v126, v127, v128, v129, v131, v132, v133, v134, v136, v137, v138, v139, v141, v142, v143, v144,
        v145, v147, v149, v153, v159, v160, v161, v162, v163, v164, v165, v168, v169, v170, v171, v172,
        v173, v175, v176, v177, v178, v179, v180, v181, v182, v183, v185, v186, v187, v191, v192;
    uint64_t v12;
    struct s_1447c8310_35 *v15;
    uint16_t v17, v62, v70, v74, v77, v78, v100;
    int32_t v19, v56, v68, v102, v152, v157, v174;
    double v27, v29, v42, v46, v82, v83, v86, v103, v114, v115, v118, v189;
    v256_t v34, v37, v38, v39, v40, v130;
    float v135;
    uint8_t local_12268[384];
    uint8_t local_120e8[8208];
    uint128_t local_100d8;
    uint128_t local_100c8;

    __chkstk();
    *(uint64_u *)&local_12268[64] = a3;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        r9 = __clobbered_r9;
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        memset(local_120e8, 0, 8192);
        r9 = __clobbered_r9;
    }
    v1 = a1->f0xd0_32;
    if (v1 >= 1) {
        v2 = ((int64_t)v1 << 1) + ((int64_t)v1 << 2);
        v3 = 0;
        v4 = *(ptr_u *)&local_12268[64];
        do {
            v5 = *(uint128_u *)(((char *)((void *)a1)) + 144);
            v6 = *(uint128_u *)(((char *)((void *)a1)) + 160);
            v7 = a1->f0xb0_64 + v3;
            v8 = insert128((uint128_t)*(uint32_u *)v7, *(uint16_u *)(v7 + 4), 32, 16);
            v3 = v3 + 6;
            *(uint128_t *)v4 = v_fconvert64to32x4(v_fmuladd64x4(v_sitof32to64x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v8, v8, 0, 1, 2, 0, 4, 5, 6, 7))), v_fconvert32to64x4(v_shuffle32x4(v5, v5, 0, 1, 2, 0)), v_fconvert32to64x4(v_shuffle32x4(v6, v6, 0, 1, 2, 0))));
            v4 = ((char *)(v4)) + 16;
        } while (v2 != v3);
    }
    if ((int32_t)a1->f0xd4_32 < 1) {
        return;
    }
    v9 = (uint128_t)as_u32(a2);
    v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
    *(ptr_u *)&local_12268[72] = a1;
    *(uint128_t *)&local_12268[112] = v10;
    v11 = v10 ^ u128(0x8000000080000000, 0x8000000080000000);
    *(uint64_u *)&local_12268[304] = 0x8000000080000000;
    *(uint64_u *)&local_12268[312] = 0x8000000080000000;
    v12 = 0;
    do {
        v13 = (void *)a1->f0x88_64;
        *(uint64_u *)&local_12268[48] = v12;
        v14 = v12 << 4;
        *(uint32_u *)&local_12268[44] = (uint16_t)v12;
        *(uint64_u *)&local_12268[88] = v14;
        v15 = ((struct s_1401132d0_0 *)(((char *)(v13)) + v14));
        *(ptr_u *)&local_12268[80] = v15;
        v16 = 0;
        do {
            v17 = *(uint16_u *)(((char *)((void *)v15)) + (v16 << 1) + 4);
            v18 = (uint64_t)local_12268 + ((uint64_t)((uint32_t)v17 >> 5) << 2) + 384;
            v19 = *(uint32_u *)v18;
            if ((v19 >> ((uint32_t)v17 & 0x1f)) & 1) goto continue_b65;
            *(uint32_u *)v18 = ((uint32_t)1 << ((uint8_t)v17 & 0x1f)) | v19;
            v20 = (void *)a1->f0x88_64;
            v21 = (void *)a1->f0xb0_64;
            v22 = *(uint128_t *)(((char *)((void *)a1)) + 144);
            v23 = *(uint128_t *)(((char *)((void *)a1)) + 160);
            v24 = ((char *)(v20)) + *(uint64_u *)&local_12268[88];
            v25 = *(uint16_u *)(((char *)(v24)) + 8);
            *(uint128_t *)&local_12268[160] = v22;
            *(uint128_t *)&local_12268[144] = v23;
            v26 = ((char *)(v21)) + v25 * 6;
            v27 = (double)as_f32((uint32_t)v22);
            v28 = insert128(v22, as_u64(v27), 0, 64);
            v29 = (double)as_f32((uint32_t)v23);
            v30 = insert128((uint128_t)*(uint32_u *)v26, *(uint16_u *)(((char *)(v26)) + 4), 32, 16);
            v31 = *(uint16_u *)(((char *)(v24)) + 6);
            v32 = v_fconvert32to64x2((uint64_t)v_shuffle32x4(v22, v22, 1, 2, 6, 7));
            v33 = v_fconvert32to64x2((uint64_t)v_shuffle32x4(v23, v23, 1, 2, 6, 7));
            v34 = zext256_128(insert128(v23, as_u64(v29), 0, 64));
            *(v256_u *)&local_12268[208] = v34;
            *(v256_u *)&local_12268[272] = zext256_128(v32);
            v35 = ((char *)(v21)) + v31 * 6;
            v36 = *(int16_u *)v35;
            *(v256_u *)&local_12268[240] = zext256_128(v33);
            v37 = v_shuffle32x8(v_shuffle64x4(zext256_128(v32), zext256_128(v32), 0, 0, 1, 3), zext256_128(v28), 8, 9, 2, 3, 4, 5, 6, 7);
            v38 = v_shuffle64x4(v37, v37, 0, 1, 2, 0);
            v39 = v_shuffle32x8(v_shuffle64x4(zext256_128(v33), zext256_128(v33), 0, 0, 1, 3), v34, 8, 9, 2, 3, 4, 5, 6, 7);
            *(v256_u *)&local_12268[352] = v38;
            v40 = v_shuffle64x4(v39, v39, 0, 1, 2, 0);
            *(v256_u *)&local_12268[320] = v40;
            v41 = ((char *)(v21)) + (uint64_t)*(uint16_u *)(((char *)(v24)) + 4) * 6;
            v42 = f64_fma(v27, (double)v36, v29);
            v43 = insert128((uint128_t)as_u64(v42), as_u32((float)v42), 0, 32);
            v44 = v_fconvert64to32x2(v_fmuladd64x2(v32, v_sitof32to64x2((uint64_t)v_sext16to32x4((uint64_t)*(uint32_u *)(((char *)(v35)) + 2))), v33));
            v45 = v_shuffle32x4(v_shuffle32x4(insert128(v43, v44, 64, 64), (uint128_t)v44, 0, 2, 5, 7), v43, 0, 1, 2, 4);
            v46 = f64_fma(v27, (double)(int32_t)*(int16_u *)v41, v29);
            v47 = insert128((uint128_t)as_u64(v46), as_u32((float)v46), 0, 32);
            v48 = v_fsub32x4(v_fconvert64to32x4(v_fmuladd64x4(v38, v_sitof32to64x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v30, v30, 0, 1, 2, 0, 4, 5, 6, 7))), v40)), v45);
            v49 = v_fconvert64to32x2(v_fmuladd64x2(v32, v_sitof32to64x2((uint64_t)v_sext16to32x4((uint64_t)*(uint32_u *)(((char *)(v41)) + 2))), v33));
            v50 = v_fsub32x4(v_shuffle32x4(v_shuffle32x4(insert128(v47, v49, 64, 64), (uint128_t)v49, 0, 2, 5, 7), v47, 0, 1, 2, 4), v45);
            v51 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v48, v48, 2, 0, 5, 7)), v_shuffle32x4(v50, v50, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v50, v50, 2, 0, 5, 7), v_shuffle32x4(v48, v48, 1, 2, 4, 7)));
            v52 = v_shuffle32x4(v_fmul32x4(v51, v51), 0, 0, 1, 2, 7);
            v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
            v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
            v55 = rsqrtps(v54);
            v56 = movemask32x4(v_fcmp_une32x4(v54, 0));
            if (v56 == 0) {
                v57 = v51;
            } else {
                v58 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v54) & v_fmul32x4(v54, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v54, v_fmul32x4(v55, v55)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v55, v55));
                v59 = rcpps(v58);
                v57 = v_fmul32x4(v51, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v59, v58, u128(0xbf800000bf800000, 0xbf800000bf800000))), v59, v59));
            }
            *(uint128_t *)&local_120e8[8192] = v57;
            if (v15->f0x6_16 != v17) {
                if (v15->f0x8_16 != v17) {
                    if (v15->f0x4_16 != v17) {
                        r9 = (r9 & 0xffffffffffff0000) | 0xffff;
                        goto L_b21;
                    }
                    v60 = 2;
                    v61 = 0;
                } else {
                    v60 = 1;
                    v61 = 2;
                }
            } else {
                v60 = 0;
                v61 = 1;
            }
            v62 = *(uint16_u *)(((char *)((void *)v15)) + (v60 << 1) + 10);
            if (v62 != 0xffff) {
                r9 = v62;
            } else {
                r9 = *(uint16_u *)(((char *)((void *)v15)) + (v61 << 1) + 10);
            }
        L_b21:
            *(uint128_t *)&local_12268[96] = v55;
            *(uint128_t *)&local_12268[128] = v57;
            *(uint32_u *)&local_12268[60] = v56;
            if ((uint8_t)v56 == 0) {
                v63 = v51;
            } else {
                v64 = *(uint128_t *)&local_12268[96];
                v65 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v54) & v_fmul32x4(v54, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v54, v_fmul32x4(v64, v64)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v64, v64));
                v66 = rcpps(v65);
                v63 = v_fmul32x4(v51, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v66, v65, u128(0xbf800000bf800000, 0xbf800000bf800000))), v66, v66));
            }
            if ((((uint16_t)r9 == 0xffff) | (*(uint32_u *)&local_12268[44] == (uint16_t)r9)) != 0) {
                v67 = 1;
            } else {
                v68 = (uint16_t)r9;
                v67 = 2;
                v69 = (uint64_t)&local_100d8;
                v70 = *(uint64_u *)&local_12268[48];
                for (;;) {
                    v71 = trunc128_256(*(v256_u *)&local_12268[272]);
                    v72 = trunc128_256(*(v256_u *)&local_12268[240]);
                    v73 = ((char *)(v20)) + ((uint32_t)(uint16_t)r9 << 4);
                    v74 = *(uint16_u *)(((char *)(v73)) + 8);
                    v75 = ((char *)(v21)) + (uint64_t)v74 * 6;
                    v76 = insert128((uint128_t)*(uint32_u *)v75, *(uint16_u *)(((char *)(v75)) + 4), 32, 16);
                    v77 = *(uint16_u *)(((char *)(v73)) + 6);
                    v78 = *(uint16_u *)(((char *)(v73)) + 4);
                    v79 = ((char *)(v21)) + (uint64_t)v77 * 6;
                    v80 = v_fconvert64to32x2(v_fmuladd64x2(v71, v_sitof32to64x2((uint64_t)v_sext16to32x4((uint64_t)*(uint32_u *)(((char *)(v79)) + 2))), v72));
                    v81 = ((char *)(v21)) + (uint64_t)v78 * 6;
                    v82 = as_f64(trunc64_256(*(v256_u *)&local_12268[208]));
                    v83 = f64_fma(v27, (double)(int32_t)*(int16_u *)v79, v82);
                    v84 = insert128(insert128(u128(0xbf000000bf000000, 0xbf000000bf000000), as_u64(v83), 0, 64), as_u32((float)v83), 0, 32);
                    v85 = v_shuffle32x4(v_shuffle32x4(insert128(v84, v80, 64, 64), (uint128_t)v80, 0, 2, 5, 7), v84, 0, 1, 2, 4);
                    v86 = f64_fma(v27, (double)(int32_t)*(int16_u *)v81, v82);
                    v87 = insert128(insert128(v22, as_u64(v86), 0, 64), as_u32((float)v86), 0, 32);
                    v88 = v_fsub32x4(v_fconvert64to32x4(v_fmuladd64x4(v_sitof32to64x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v76, v76, 0, 1, 2, 0, 4, 5, 6, 7))), *(v256_u *)&local_12268[352], *(v256_u *)&local_12268[320])), v85);
                    v89 = v_fconvert64to32x2(v_fmuladd64x2(v71, v_sitof32to64x2((uint64_t)v_sext16to32x4((uint64_t)*(uint32_u *)(((char *)(v81)) + 2))), v72));
                    v90 = v_fsub32x4(v_shuffle32x4(v_shuffle32x4(insert128(v87, v89, 64, 64), (uint128_t)v89, 0, 2, 5, 7), v87, 0, 1, 2, 4), v85);
                    v91 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v88, v88, 2, 0, 5, 7)), v_shuffle32x4(v90, v90, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v90, v90, 2, 0, 5, 7), v_shuffle32x4(v88, v88, 1, 2, 4, 7)));
                    v92 = v_shuffle32x4(v_fmul32x4(v91, v91), 0, 0, 1, 2, 7);
                    v93 = v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7));
                    v94 = v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7));
                    if ((v_fcmp_une32x4(0, v94) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                        v95 = rsqrtps(v94);
                        v96 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v94) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v95, v95), v94), u128(0x3f0000003f000000, 0x3f0000003f000000)), v95, v95), v94);
                        v97 = rcpps(v96);
                        v91 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v97, v96, u128(0xbf800000bf800000, 0xbf800000bf800000))), v97, v97), v91);
                    }
                    v63 = v_fadd32x4(v91, v63);
                    *(uint128_t *)v69 = v91;
                    if (v77 != v17) {
                        if (v74 != v17) {
                            if (v78 != v17) {
                                r9 = 0xffff;
                                break;
                            }
                            v98 = 2;
                            v99 = 0;
                        } else {
                            v98 = 1;
                            v99 = 2;
                        }
                    } else {
                        v98 = 0;
                        v99 = 1;
                    }
                    v100 = *(uint16_u *)(((char *)(v73)) + (v98 << 1) + 10);
                    if (v100 != v70) {
                        r9 = v100;
                    } else {
                        r9 = *(uint16_u *)(((char *)(v73)) + (v99 << 1) + 10);
                    }
                    if ((uint16_t)r9 == 0xffff) break;
                    if (*(uint32_u *)&local_12268[44] == (uint16_t)r9) break;
                    v67 = v67 + 1;
                    v69 = v69 + 16;
                    v70 = v68;
                    v68 = (uint16_t)r9;
                }
            }
            if ((uint16_t)r9 == 0xffff) {
                *(v256_u *)&local_12268[176] = zext256_128(v28);
                v101 = sub_1447c8fd0(v15, v17, 0xffff);
                if ((((uint16_t)v101 == 0xffff) | (*(uint32_u *)&local_12268[44] == (uint16_t)v101)) != 0) {
                    v28 = trunc128_256(*(v256_u *)&local_12268[176]);
                    r9 = __clobbered_r9;
                } else {
                    v67 = (uint32_t)v67;
                    v102 = (uint16_t)v101;
                    v103 = as_f64(trunc64_256(*(v256_u *)&local_12268[176]));
                    v104 = (uint64_t)local_12268 + (v67 << 4) + 8576;
                    v105 = (uint32_t)*(uint64_u *)&local_12268[48];
                    for (;;) {
                        v106 = trunc128_256(*(v256_u *)&local_12268[272]);
                        v107 = trunc128_256(*(v256_u *)&local_12268[240]);
                        v108 = ((char *)(v20)) + ((uint32_t)(uint16_t)v101 << 4);
                        v109 = ((char *)(v21)) + (uint64_t)*(uint16_u *)(((char *)(v108)) + 8) * 6;
                        v110 = insert128((uint128_t)*(uint32_u *)v109, *(uint16_u *)(((char *)(v109)) + 4), 32, 16);
                        v111 = ((char *)(v21)) + (uint64_t)*(uint16_u *)(((char *)(v108)) + 6) * 6;
                        v112 = v_fconvert64to32x2(v_fmuladd64x2(v106, v_sitof32to64x2((uint64_t)v_sext16to32x4((uint64_t)*(uint32_u *)(((char *)(v111)) + 2))), v107));
                        v113 = ((char *)(v21)) + (uint64_t)*(uint16_u *)(((char *)(v108)) + 4) * 6;
                        v114 = as_f64(trunc64_256(*(v256_u *)&local_12268[208]));
                        v115 = f64_fma(v103, (double)(int32_t)*(int16_u *)v111, v114);
                        v116 = insert128(insert128(u128(0xbf000000bf000000, 0xbf000000bf000000), as_u64(v115), 0, 64), as_u32((float)v115), 0, 32);
                        v117 = v_shuffle32x4(v_shuffle32x4(insert128(v116, v112, 64, 64), (uint128_t)v112, 0, 2, 5, 7), v116, 0, 1, 2, 4);
                        v118 = f64_fma(v103, (double)(int32_t)*(int16_u *)v113, v114);
                        v119 = insert128(insert128(u128(0xbf000000bf000000, 0xbf000000bf000000), as_u64(v118), 0, 64), as_u32((float)v118), 0, 32);
                        v120 = v_fsub32x4(v_fconvert64to32x4(v_fmuladd64x4(v_sitof32to64x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v110, v110, 0, 1, 2, 0, 4, 5, 6, 7))), *(v256_u *)&local_12268[352], *(v256_u *)&local_12268[320])), v117);
                        v121 = v_fconvert64to32x2(v_fmuladd64x2(v106, v_sitof32to64x2((uint64_t)v_sext16to32x4((uint64_t)*(uint32_u *)(((char *)(v113)) + 2))), v107));
                        v122 = v_fsub32x4(v_shuffle32x4(v_shuffle32x4(insert128(v119, v121, 64, 64), (uint128_t)v121, 0, 2, 5, 7), v119, 0, 1, 2, 4), v117);
                        v123 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v120, v120, 2, 0, 5, 7)), v_shuffle32x4(v122, v122, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v122, v122, 2, 0, 5, 7), v_shuffle32x4(v120, v120, 1, 2, 4, 7)));
                        v124 = v_shuffle32x4(v_fmul32x4(v123, v123), 0, 0, 1, 2, 7);
                        v125 = v_fadd32x4(v_shuffle32x4(v124, v124, 0, 2, 4, 6), v_shuffle32x4(v124, v124, 1, 3, 5, 7));
                        v126 = v_fadd32x4(v_shuffle32x4(v125, v125, 0, 2, 4, 6), v_shuffle32x4(v125, v125, 1, 3, 5, 7));
                        if ((v_fcmp_une32x4(0, v126) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                            v127 = rsqrtps(v126);
                            v128 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v126) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v127, v127), v126), u128(0x3f0000003f000000, 0x3f0000003f000000)), v127, v127), v126);
                            v129 = rcpps(v128);
                            v123 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v129, v128, u128(0xbf800000bf800000, 0xbf800000bf800000))), v129, v129), v123);
                        }
                        *(uint128_t *)v104 = v123;
                        v67 = v67 + 1;
                        v101 = sub_1447c8fd0(((struct s_1401132d0_0 *)(v108)), v17, v105);
                        v130 = *(v256_u *)&local_12268[176];
                        if ((uint16_t)v101 == 0xffff) {
                            v28 = trunc128_256(v130);
                            r9 = __clobbered_r9;
                            break;
                        }
                        if (*(uint32_u *)&local_12268[44] == (uint16_t)v101) {
                            v28 = trunc128_256(v130);
                            r9 = __clobbered_r9;
                            break;
                        }
                        v103 = as_f64(trunc64_256(v130));
                        v104 = v104 + 16;
                        v105 = v102;
                        v102 = (uint16_t)v101;
                    }
                }
            }
            if ((int32_t)v67 > 1) {
                if ((uint32_t)v67 == 2) {
                    v131 = local_100d8;
                    v51 = *(uint128_t *)&local_12268[128];
                    v132 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v51, v51, 2, 0, 5, 7)), v_shuffle32x4(v131, v131, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v131, v131, 2, 0, 5, 7), v_shuffle32x4(v51, v51, 1, 2, 4, 7)));
                    local_100c8 = v132;
                    v133 = v_shuffle32x4(v_fmul32x4(v132, v132), 0, 0, 1, 2, 7);
                    v134 = v_fadd32x4(v_shuffle32x4(v133, v133, 0, 2, 4, 6), v_shuffle32x4(v133, v133, 1, 3, 5, 7));
                    v135 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v134, v134, 0, 2, 4, 6), v_shuffle32x4(v134, v134, 1, 3, 5, 7)));
                    if (0.1f > v135) goto L_b53;
                    v136 = (uint128_t)as_u32(f32_sqrt(v135));
                    v137 = v_shuffle32x4(v136, v136, 0, 0, 0, 0);
                    v138 = rcpps(v137);
                    local_100c8 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v138, v137, u128(0xbf800000bf800000, 0xbf800000bf800000))), v138, v138), v132);
                    v67 = 3;
                }
                v139 = *(uint128_u *)&local_12268[144];
                v140 = (uint32_t)(v67 - 1);
                v141 = v_shuffle32x4(v_fmul32x4(v63, v63), 0, 0, 1, 2, 7);
                v142 = v_fadd32x4(v_shuffle32x4(v141, v141, 0, 2, 4, 6), v_shuffle32x4(v141, v141, 1, 3, 5, 7));
                v143 = v_fadd32x4(v_shuffle32x4(v142, v142, 0, 2, 4, 6), v_shuffle32x4(v142, v142, 1, 3, 5, 7));
                v144 = rsqrtps(v143);
                v145 = *(uint128_u *)&local_12268[160];
                v146 = ((char *)(v21)) + (((uint64_t)v17 << 1) + ((uint64_t)v17 << 2));
                v147 = insert128((uint128_t)*(uint32_u *)v146, *(uint16_u *)(((char *)(v146)) + 4), 32, 16);
                v148 = (uint32_t)(v67 - 2);
                v149 = v_fconvert64to32x4(v_fmuladd64x4(v_sitof32to64x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v147, v147, 0, 1, 2, 0, 4, 5, 6, 7))), v_fconvert32to64x4(v_shuffle32x4(v145, v145, 0, 1, 2, 0)), v_fconvert32to64x4(v_shuffle32x4(v139, v139, 0, 1, 2, 0))));
                v150 = 0;
                r9 = (uint64_t)&local_100c8;
                v151 = 1;
                v152 = 2;
                v153 = v_fmuladd32x4(v11, v_fcmp_olt32x4(0, v143) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v144, v144), v143), u128(0x3f0000003f000000, 0x3f0000003f000000)), v144, v144), v63), v149);
                do {
                    v154 = (uint64_t)local_12268 + (v150 << 4) + 8576;
                    v155 = v151;
                    v156 = r9;
                    v157 = v152;
                    do {
                        v158 = v155 + 1;
                        if ((int32_t)v67 <= (int32_t)v158) goto continue_b62;
                        v159 = *(uint128_t *)v154;
                        v160 = *(uint128_t *)(local_12268 + (v155 << 4) + 8576);
                        v161 = v_shuffle32x4(v159, v159, 1, 2, 4, 7);
                        v162 = v161 ^ *(uint128_u *)&local_12268[304];
                        v163 = v_shuffle32x4(v159, v159, 2, 0, 5, 7);
                        v164 = v_shuffle32x4(v160, v160, 1, 2, 4, 7);
                        v165 = v_shuffle32x4(v160, v160, 2, 0, 5, 7);
                        v166 = v156;
                        v167 = v157;
                        do {
                            v168 = *(uint128_t *)v166;
                            v169 = v_shuffle32x4(v168, v168, 2, 0, 5, 7);
                            v170 = v_shuffle32x4(v168, v168, 1, 2, 4, 7);
                            v171 = v_fmuladd32x4(v_fneg32x4(v170), v165, v_fmul32x4(v169, v164));
                            v172 = v_shuffle32x4(v_fmul32x4(v171, v159), 0, 0, 1, 2, 7);
                            v173 = v_fadd32x4(v_shuffle32x4(v172, v172, 0, 2, 4, 6), v_shuffle32x4(v172, v172, 1, 3, 5, 7));
                            v174 = v_fadd32x4(v_shuffle32x4(v173, v173, 0, 2, 4, 6), v_shuffle32x4(v173, v173, 1, 3, 5, 7));
                            if (as_f32(v174 & 0x7fffffff) > 0.25f) {
                                v175 = v_shuffle32x4((uint128_t)v174, (uint128_t)v174, 0, 0, 0, 0);
                                v176 = rcpps(v175);
                                v177 = v_fsub32x4(v153, v149);
                                v178 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v176, v175, u128(0xbf800000bf800000, 0xbf800000bf800000)), v176, v_fneg32x4(v176)), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v164), v163, v_fmul32x4(v165, v161))), v11, v_fneg32x4(v_fmuladd32x4(v11, v_fmuladd32x4(v162, v169, v_fmul32x4(v170, v163)), v_fmul32x4(v171, v11)))));
                                v179 = v_shuffle32x4(v_fmul32x4(v177, v177), 0, 0, 1, 2, 7);
                                v180 = v_fadd32x4(v_shuffle32x4(v179, v179, 0, 2, 4, 6), v_shuffle32x4(v179, v179, 1, 3, 5, 7));
                                v181 = v_shuffle32x4(v_fmul32x4(v178, v178), 0, 0, 1, 2, 7);
                                v182 = v_fadd32x4(v_shuffle32x4(v181, v181, 0, 2, 4, 6), v_shuffle32x4(v181, v181, 1, 3, 5, 7));
                                v183 = (uint32_t)v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v180, v180, 0, 2, 4, 6), v_shuffle32x4(v180, v180, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v182, v182, 0, 2, 4, 6), v_shuffle32x4(v182, v182, 1, 3, 5, 7)));
                                v153 = v_select32x4(v_shuffle32x4(v183, v183, 0, 0, 0, 0), v_fadd32x4(v178, v149), v153);
                            }
                            v184 = v167 + 1;
                            v166 = v166 + 16;
                            v167 = v184;
                        } while ((int32_t)v67 > v167);
                    continue_b62:
                        v155 = v158;
                        v156 = v156 + 16;
                        v157 = v157 + 1;
                    } while (v155 != v140);
                    v150 = v150 + 1;
                    r9 = r9 + 16;
                    v151 = v151 + 1;
                    v152 = v152 + 1;
                } while (v150 != v148);
                a1 = ((struct class_14667b160 *)(*(ptr_u *)&local_12268[72]));
                v15 = ((struct s_1401132d0_0 *)(*(ptr_u *)&local_12268[80]));
                *(uint128_t *)(*(uint64_u *)&local_12268[64] + ((uint32_t)v17 << 4)) = v153;
                goto continue_b65;
            }
            if (*(uint8_t *)&local_12268[60] != 0) {
                v185 = *(uint128_t *)&local_12268[96];
                v186 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v54) & v_fmul32x4(v54, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v54, v_fmul32x4(v185, v185)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v185, v185));
                v187 = rcpps(v186);
                v51 = v_fmul32x4(v51, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v187, v186, u128(0xbf800000bf800000, 0xbf800000bf800000))), v187, v187));
            }
        L_b53:
            v188 = ((char *)(v21)) + (((uint64_t)v17 << 1) + ((uint64_t)v17 << 2));
            v189 = f64_fma((double)(int32_t)*(int16_u *)v188, as_f64((uint64_t)v28), *(double_u *)&local_12268[208]);
            v190 = v_fconvert64to32x2(v_fmuladd64x2(v_sitof32to64x2((uint64_t)v_sext16to32x4((uint64_t)*(uint32_u *)(((char *)(v188)) + 2))), trunc128_256(*(v256_u *)&local_12268[272]), *(uint128_u *)&local_12268[240]));
            v191 = insert128(insert128(v28, as_u64(v189), 0, 64), as_u32((float)v189), 0, 32);
            v192 = v_fmuladd32x4(v_fneg32x4(v51), *(uint128_u *)&local_12268[112], v_shuffle32x4(v_shuffle32x4(insert128(v191, v190, 64, 64), (uint128_t)v190, 0, 2, 5, 7), v191, 0, 1, 2, 4));
            a1 = ((struct class_14667b160 *)(*(ptr_u *)&local_12268[72]));
            v15 = ((struct s_1401132d0_0 *)(*(ptr_u *)&local_12268[80]));
            *(uint128_t *)(*(uint64_u *)&local_12268[64] + ((uint32_t)v17 << 4)) = v192;
        continue_b65:
            v16 = v16 + 1;
        } while (v16 != 3);
        v12 = *(uint64_u *)&local_12268[48] + 1;
    } while (v12 < (int32_t)a1->f0xd4_32);
    return;
}

int32_t sub_1447c8fd0(struct s_1447c8fd0_0 *a1, uint32_t a2, uint16_t a3)
{
    uint64_t v1, v2;
    int16_t v3;

    if (__builtin_expect(!!(a1->f0x6_16 == a2), 0)) {
        v1 = 2;
        v2 = 1;
    } else if (a1->f0x4_16 == a2) {
        v1 = 1;
        v2 = 0;
    } else {
        if (__builtin_expect(!!(a1->f0x8_16 != a2), 1)) {
            return 0xffff;
        }
        v1 = 0;
        v2 = 2;
    }
    v3 = *(uint16_u *)(((char *)((void *)a1)) + (v1 << 1) + 10);
    if (v3 != a3) {
        return (uint32_t)v3;
    }
    return (uint32_t)*(uint16_u *)(((char *)((void *)a1)) + (v2 << 1) + 10);
}

int8_t class_14667b850::vf16(struct s_1447c9020_1 *a2, struct s_140005a50_0 *a3, void *a4)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm15;
    uint128_t xmm14;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint64_t v1, v2, v3, v4, v5, v6, v25, v28, v29, v38, v42, v181, v248, v252, v256, v260, v341, v342,
        v345, v349, v350, v351, v359;
    uint128_t v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v20, v21, v22, v31, v33, v35, v36, v37,
        v44, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64,
        v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83,
        v84, v85, v86, v87, v88, v89, v90, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103,
        v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119,
        v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135,
        v136, v137, v138, v139, v140, v141, v142, v143, v144, v145, v146, v147, v148, v149, v151, v152,
        v153, v154, v155, v156, v157, v159, v160, v161, v162, v163, v164, v165, v166, v167, v168, v169,
        v170, v171, v172, v173, v174, v175, v176, v177, v178, v179, v180, v182, v183, v184, v185, v186,
        v187, v188, v189, v190, v191, v192, v193, v194, v195, v196, v197, v198, v199, v200, v201, v202,
        v203, v204, v205, v206, v207, v208, v209, v210, v211, v212, v213, v214, v215, v216, v217, v218,
        v219, v220, v221, v222, v223, v224, v225, v226, v227, v228, v229, v230, v231, v232, v233, v234,
        v235, v236, v237, v238, v239, v240, v241, v242, v243, v244, v245, v246, v247, v249, v250, v251,
        v253, v254, v255, v257, v258, v259, v261, v262, v263, v264, v265, v266, v267, v268, v269, v270,
        v271, v272, v273, v274, v275, v276, v277, v278, v279, v280, v281, v282, v283, v284, v285, v286,
        v287, v288, v289, v290, v291, v292, v293, v294, v295, v296, v297, v298, v299, v300, v301, v302,
        v303, v304, v305, v306, v307, v308, v310, v311, v312, v313, v314, v315, v316, v318, v319, v320,
        v321, v322, v323, v324, v325, v326, v327, v328, v329, v332, v336, v344, v346, v347, v352, v353,
        v354, v356, v357, v358, v360, v361;
    void *v18, *v23, *v24, *v30, *v32, *v40, *v43, *v158, *v317, *v330, *v331, *v333, *v334, *v335, *v337,
        *v338, *v340, *v343, *v348, *v355, *v362;
    uint32_t v19, v339;
    v256_t v26, v27;
    uint8_t v34;
    int64_t v39;
    uint32_t v41;
    uint16_t v45;
    struct s_142116d40_0 *v46;
    float v91, v150, v309;
    uint128_t local_2c8;
    uint8_t local_2b8[144];
    uint8_t local_228[96];
    uint8_t local_1c8[32];
    uint8_t local_1a8[12];
    uint8_t local_198[112];
    uint8_t local_128[60];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm15;
    local_68 = xmm14;
    local_78 = xmm13;
    local_88 = xmm12;
    local_98 = xmm11;
    local_a8 = xmm10;
    local_b8 = xmm9;
    local_c8 = xmm8;
    local_d8 = xmm7;
    local_e8 = xmm6;
    v1 = (int64_t)(int32_t)this->f0xd0_32 << 4;
    __chkstk();
    v2 = (uint64_t)&local_2c8 - v1;
    v3 = this->f0x78_64;
    *(ptr_u *)&local_198[72] = a4;
    *(uint64_u *)&local_2b8[136] = v3;
    if (__builtin_expect(!!(v3 == 0), 0)) {
        v4 = 0;
        v5 = v2;
    } else {
        v6 = (v1 + 15) & 0xfffffffffffffff0;
        __chkstk();
        v4 = v2 - v6;
        v7 = a3->f0x0_32;
        v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
        v9 = a3->f0x4_32;
        v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
        v11 = a3->f0x8_32;
        v12 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
        v13 = *(uint128_t *)a4;
        v14 = v_fmin_x86_32x4(v_fmin_x86_32x4(v8, v10), v12);
        v15 = v_fmax_x86_32x4(v_fmax_x86_32x4(v8, v10), v12);
        v16 = a2->f0x2c_32;
        v17 = v_fmul32x4(v_select32x4(v_fcmp_olt32x4(v_fsub32x4(v14, v13) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fsub32x4(v15, v13) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), v15, v14), v_shuffle32x4(v16, v16, 0, 0, 0, 0));
        if (v_fcmp_ole32x4(0, v17) == 0) {
            this->f0x2c_32 = 0x3d23d70a;
            v5 = v4;
        } else {
            v18 = ((char *)((void *)this)) + 32;
            *(uint128_t *)v18 = v_shuffle32x4(v17, *(uint128_u *)v18, 4, 5, 6, 3);
            v5 = v4;
        }
    }
    v19 = a2->f0xd0_32;
    if (v19 >= 1) {
        v20 = *(uint128_u *)(((char *)((void *)a2)) + 144);
        v21 = *(uint128_u *)(((char *)((void *)a2)) + 160);
        v22 = *(uint128_t *)a3;
        v23 = (void *)a2->f0x78_64;
        v24 = (void *)a2->f0xb0_64;
        v25 = (int64_t)v19 << 4;
        v26 = v_fconvert32to64x4(v_shuffle32x4(v20, v20, 0, 1, 2, 0));
        v27 = v_fconvert32to64x4(v_shuffle32x4(v21, v21, 0, 1, 2, 0));
        v28 = 4;
        v29 = 0;
        do {
            v30 = ((char *)(v24)) + v28;
            v31 = insert128((uint128_t)*(uint32_u *)(((char *)(v30)) - 4), *(uint16_u *)v30, 32, 16);
            *(uint128_t *)(v2 + v29) = v_fmul32x4(v22, v_fconvert64to32x4(v_fmuladd64x4(v26, v_sitof32to64x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v31, v31, 0, 1, 2, 0, 4, 5, 6, 7))), v27)));
            if (v23 != NULL) {
                v32 = ((char *)(v23)) + v28;
                v33 = insert128((uint128_t)*(uint32_u *)(((char *)(v32)) - 4), *(uint16_u *)v32, 32, 16);
                *(uint128_t *)(v4 + v29) = v_fmul32x4(v22, v_fconvert64to32x4(v_fmuladd64x4(v26, v_sitof32to64x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v33, v33, 0, 1, 2, 0, 4, 5, 6, 7))), v27)));
            }
            v29 = v29 + 16;
            v28 = v28 + 6;
        } while (v25 != v29);
    }
    v34 = a2->f0x10_8;
    *(uint64_u *)&local_2b8[128] = v4;
    *(ptr_u *)&local_198[40] = a3;
    *(ptr_u *)&local_198[104] = a2;
    if (v34 == 5) {
        if ((int32_t)this->f0xd4_32 >= 1) {
            v35 = *(uint128_t *)*(uint64_u *)&local_198[40];
            v36 = v_shuffle32x4(0, v35, 4, 1, 2, 3);
            v37 = v_shuffle32x4(v35, 0, 4, 5, 2, 7);
            *(uint128_t *)&local_198[80] = v_shuffle32x4(v35, 0, 4, 1, 6, 7);
            *(uint128_t *)&local_198[16] = v36;
            *(uint128_t *)&local_198[48] = v37;
            *(uint32_u *)&local_198[68] = rcpss(rsqrtss(0x40000000));
            v38 = 0;
            v39 = 0;
            do {
                v40 = (void *)(this->f0x88_64 + v38);
                v41 = ((uint32_t)*(uint8_t *)(((char *)(v40)) + 3) & 7) - 1;
                if (v41 > 3) goto continue_b19;
                switch ((uint64_t)v41) {
                case 0:
                    v42 = v5 - 32;
                    ((struct class_14667b950 *)((struct class_14667b950 *)local_228))->ctor(1.0f);
                    v43 = ((char *)(v40)) + 4;
                    v44 = *(uint32_u *)v43;
                    v45 = *(uint16_u *)v40;
                    v46 = ((struct class_14667b160 *)(*(ptr_u *)&local_198[104]));
                    *(ptr_u *)(v5 - 16) = local_128;
                    sub_142116d40(v46, v45, v44, ((struct class_14667b950 *)(local_228)), __unset(stack_28));
                    v47 = *(uint32_u *)local_128;
                    v48 = *(uint32_u *)&local_128[4];
                    v49 = *(uint128_t *)&local_198[80];
                    v50 = *(uint32_u *)&local_128[8];
                    v51 = *(uint32_u *)&local_128[24];
                    v52 = *(uint32_u *)&local_128[16];
                    v53 = v_fmuladd32x4(v37, v_shuffle32x4(v50, v50, 0, 0, 0, 0), v_fmuladd32x4(v49, v_shuffle32x4(v48, v48, 0, 0, 0, 0), v_fmul32x4(v36, v_shuffle32x4(v47, v47, 0, 0, 0, 0))));
                    v54 = *(uint32_u *)&local_128[20];
                    v55 = *(uint32_u *)&local_128[32];
                    v56 = *(uint32_u *)&local_128[36];
                    v57 = *(uint32_u *)&local_128[48];
                    v58 = v_fmuladd32x4(v37, v_shuffle32x4(v51, v51, 0, 0, 0, 0), v_fmuladd32x4(v49, v_shuffle32x4(v54, v54, 0, 0, 0, 0), v_fmul32x4(v36, v_shuffle32x4(v52, v52, 0, 0, 0, 0))));
                    v59 = *(uint32_u *)&local_128[40];
                    v60 = *(uint32_u *)&local_128[52];
                    v61 = v_fmuladd32x4(v37, v_shuffle32x4(v59, v59, 0, 0, 0, 0), v_fmuladd32x4(v49, v_shuffle32x4(v56, v56, 0, 0, 0, 0), v_fmul32x4(v36, v_shuffle32x4(v55, v55, 0, 0, 0, 0))));
                    v62 = *(uint32_u *)&local_128[56];
                    v63 = v_shuffle32x4(v_fmul32x4(v61, v61), 0, 0, 1, 2, 7);
                    v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
                    v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
                    v66 = rsqrtps(v65);
                    v67 = (uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v65) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v66, v66), v65), u128(0x3f0000003f000000, 0x3f0000003f000000)), v66, v66), v65);
                    v68 = v_shuffle32x4(v67, v67, 0, 0, 0, 0);
                    v69 = v_shuffle32x4(v_fmul32x4(v58, v58), 0, 0, 1, 2, 7);
                    v70 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
                    v71 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
                    v72 = rsqrtps(v71);
                    v73 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v72, v72), v71), u128(0x3f0000003f000000, 0x3f0000003f000000)), v72, v72);
                    v74 = (uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v71) & (uint32_t)v_fmul32x4(v73, v71);
                    v75 = v_shuffle32x4(v74, v74, 0, 0, 0, 0);
                    v76 = v_shuffle32x4(v_fmul32x4(v53, v53), 0, 0, 1, 2, 7);
                    v77 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
                    v78 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
                    v79 = rsqrtps(v78);
                    v80 = v_shuffle32x4(v58, v58, 2, 0, 5, 7);
                    v81 = v_shuffle32x4(v58, v58, 1, 2, 4, 7);
                    v82 = v_fmul32x4(v73, v58);
                    v83 = (uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v78) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v79, v79), v78), u128(0x3f0000003f000000, 0x3f0000003f000000)), v79, v79), v78);
                    v84 = v_shuffle32x4(v83, v83, 0, 0, 0, 0);
                    v85 = v_fmuladd32x4(v_fneg32x4(v81), v_shuffle32x4(v53, v53, 2, 0, 5, 7), v_fmul32x4(v80, v_shuffle32x4(v53, v53, 1, 2, 4, 7)));
                    v86 = v_shuffle32x4(v_fmul32x4(v85, v85), 0, 0, 1, 2, 7);
                    v87 = v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7));
                    v88 = v_fmuladd32x4(v_fneg32x4(v80), v_shuffle32x4(v85, v85, 1, 2, 4, 7), v_fmul32x4(v81, v_shuffle32x4(v85, v85, 2, 0, 5, 7)));
                    v89 = v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7));
                    v90 = rsqrtps(v89);
                    v91 = *(float_u *)*(uint64_u *)&local_198[72];
                    v92 = v_fmin_x86_32x4(v_fmin_x86_32x4(v84, v75), v68);
                    v93 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v90, v90), v89), u128(0x3f0000003f000000, 0x3f0000003f000000)), v90, v90), v85);
                    v94 = v_fmax_x86_32x4(v_fmax_x86_32x4(v84, v75), v68);
                    v95 = insert128(v92, as_u32(as_f32((uint32_t)v92) - v91), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                    v96 = v_shuffle32x4(v_fmul32x4(v88, v88), 0, 0, 1, 2, 7);
                    v97 = v_fadd32x4(v_shuffle32x4(v96, v96, 0, 2, 4, 6), v_shuffle32x4(v96, v96, 1, 3, 5, 7));
                    v98 = v_fadd32x4(v_shuffle32x4(v97, v97, 0, 2, 4, 6), v_shuffle32x4(v97, v97, 1, 3, 5, 7));
                    *(float_u *)v43 = as_f32((uint32_t)v_select32x4(insert128(v95, (uint32_t)-(int32_t)(as_f32((uint32_t)v95) < as_f32(as_u32(as_f32((uint32_t)v94) - v91) & 0x7fffffff)), 0, 32), v94, v92)) * *(float_u *)v43;
                    v99 = *(uint32_u *)&local_228[64];
                    v100 = rsqrtps(v98);
                    v101 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v100, v100), v98), u128(0x3f0000003f000000, 0x3f0000003f000000)), v100, v100), v88);
                    v102 = v_fmul32x4(0, v101);
                    v103 = *(uint32_u *)&local_228[68];
                    v104 = *(uint32_u *)&local_228[72];
                    *(uint128_t *)(v2 + ((uint32_t)*(uint16_u *)v40 << 4)) = v_fmuladd32x4(v_fmuladd32x4(v68, v93, v_fmuladd32x4(v82, 0, v102)), v_shuffle32x4(v104, v104, 0, 0, 0, 0), v_fmuladd32x4(v_fmuladd32x4(v93, 0, v_fmuladd32x4(v75, v82, v102)), v_shuffle32x4(v103, v103, 0, 0, 0, 0), v_fmuladd32x4(v_fmuladd32x4(v93, 0, v_fmuladd32x4(v82, 0, v_fmul32x4(v101, v84))), v_shuffle32x4(v99, v99, 0, 0, 0, 0), v_fmuladd32x4(0, v93, v_fmuladd32x4(0, v82, v_fmuladd32x4(0, v101, v_fmuladd32x4(v37, v_shuffle32x4(v62, v62, 0, 0, 0, 0), v_fmuladd32x4(v49, v_shuffle32x4(v60, v60, 0, 0, 0, 0), v_fmul32x4(v36, v_shuffle32x4(v57, v57, 0, 0, 0, 0))))))))));
                    sub_14017dc60(((struct s_14002eb40_35 *)(local_228)), 0);
                    ((struct class_14667af70 *)((struct class_14667af70 *)local_228))->dtor();
                    break;
                case 1:
                    v42 = v5 - 32;
                    ((struct class_14667b290 *)((struct class_14667b290 *)local_228))->ctor();
                    sub_142116df0(((struct class_14667b160 *)(*(uint64_u *)&local_198[104])), ((struct s_14010e720_1 *)(v40)), ((struct class_14667b290 *)(local_228)), local_128);
                    v105 = *(uint32_u *)local_128;
                    v106 = *(uint32_u *)&local_128[4];
                    v107 = *(uint128_t *)&local_198[80];
                    v108 = *(uint32_u *)&local_128[8];
                    v109 = *(uint32_u *)&local_128[24];
                    v110 = *(uint32_u *)&local_128[56];
                    v111 = *(uint32_u *)&local_128[16];
                    v112 = *(uint32_u *)&local_128[20];
                    v113 = v_fmuladd32x4(v37, v_shuffle32x4(v108, v108, 0, 0, 0, 0), v_fmuladd32x4(v107, v_shuffle32x4(v106, v106, 0, 0, 0, 0), v_fmul32x4(v36, v_shuffle32x4(v105, v105, 0, 0, 0, 0))));
                    v114 = *(uint32_u *)&local_128[32];
                    v115 = *(uint32_u *)&local_128[36];
                    v116 = v_fmuladd32x4(v37, v_shuffle32x4(v109, v109, 0, 0, 0, 0), v_fmuladd32x4(v107, v_shuffle32x4(v112, v112, 0, 0, 0, 0), v_fmul32x4(v36, v_shuffle32x4(v111, v111, 0, 0, 0, 0))));
                    v117 = *(uint32_u *)&local_128[40];
                    v118 = *(uint32_u *)&local_128[48];
                    v119 = v_fmuladd32x4(v37, v_shuffle32x4(v117, v117, 0, 0, 0, 0), v_fmuladd32x4(v107, v_shuffle32x4(v115, v115, 0, 0, 0, 0), v_fmul32x4(v36, v_shuffle32x4(v114, v114, 0, 0, 0, 0))));
                    v120 = *(uint32_u *)&local_128[52];
                    v121 = v_shuffle32x4(v_fmul32x4(v119, v119), 0, 0, 1, 2, 7);
                    v122 = v_fadd32x4(v_shuffle32x4(v121, v121, 0, 2, 4, 6), v_shuffle32x4(v121, v121, 1, 3, 5, 7));
                    v123 = v_fadd32x4(v_shuffle32x4(v122, v122, 0, 2, 4, 6), v_shuffle32x4(v122, v122, 1, 3, 5, 7));
                    v124 = rsqrtps(v123);
                    v125 = (uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v123) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v124, v124), v123), u128(0x3f0000003f000000, 0x3f0000003f000000)), v124, v124), v123);
                    v126 = v_shuffle32x4(v125, v125, 0, 0, 0, 0);
                    v127 = v_shuffle32x4(v_fmul32x4(v116, v116), 0, 0, 1, 2, 7);
                    v128 = v_fadd32x4(v_shuffle32x4(v127, v127, 0, 2, 4, 6), v_shuffle32x4(v127, v127, 1, 3, 5, 7));
                    v129 = v_fadd32x4(v_shuffle32x4(v128, v128, 0, 2, 4, 6), v_shuffle32x4(v128, v128, 1, 3, 5, 7));
                    v130 = rsqrtps(v129);
                    v131 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v130, v130), v129), u128(0x3f0000003f000000, 0x3f0000003f000000)), v130, v130);
                    v132 = v_shuffle32x4(v_fmul32x4(v113, v113), 0, 0, 1, 2, 7);
                    v133 = v_fadd32x4(v_shuffle32x4(v132, v132, 0, 2, 4, 6), v_shuffle32x4(v132, v132, 1, 3, 5, 7));
                    v134 = v_fadd32x4(v_shuffle32x4(v133, v133, 0, 2, 4, 6), v_shuffle32x4(v133, v133, 1, 3, 5, 7));
                    v135 = rsqrtps(v134);
                    v136 = v_shuffle32x4(v116, v116, 2, 0, 5, 7);
                    v137 = v_shuffle32x4(v116, v116, 1, 2, 4, 7);
                    v138 = v_fmul32x4(v131, v116);
                    v139 = (uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v134) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v135, v135), v134), u128(0x3f0000003f000000, 0x3f0000003f000000)), v135, v135), v134);
                    v140 = v_shuffle32x4(v139, v139, 0, 0, 0, 0);
                    v141 = v_fmuladd32x4(v_fneg32x4(v137), v_shuffle32x4(v113, v113, 2, 0, 5, 7), v_fmul32x4(v136, v_shuffle32x4(v113, v113, 1, 2, 4, 7)));
                    v142 = v_shuffle32x4(v_fmul32x4(v141, v141), 0, 0, 1, 2, 7);
                    v143 = v_fadd32x4(v_shuffle32x4(v142, v142, 0, 2, 4, 6), v_shuffle32x4(v142, v142, 1, 3, 5, 7));
                    v144 = v_fmuladd32x4(v_fneg32x4(v136), v_shuffle32x4(v141, v141, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v141, v141, 2, 0, 5, 7), v137));
                    v145 = v_fadd32x4(v_shuffle32x4(v143, v143, 0, 2, 4, 6), v_shuffle32x4(v143, v143, 1, 3, 5, 7));
                    v146 = rsqrtps(v145);
                    v147 = v_fmin_x86_32x4(v140, v126);
                    v148 = v_fmax_x86_32x4(v140, v126);
                    v149 = v_fmul32x4(v141, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v146, v146), v145), u128(0x3f0000003f000000, 0x3f0000003f000000)), v146, v146));
                    v150 = *(float_u *)*(uint64_u *)&local_198[72];
                    v151 = insert128(v147, as_u32(as_f32((uint32_t)v147) - v150), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                    v152 = v_shuffle32x4(v_fmul32x4(v144, v144), 0, 0, 1, 2, 7);
                    v153 = v_fadd32x4(v_shuffle32x4(v152, v152, 0, 2, 4, 6), v_shuffle32x4(v152, v152, 1, 3, 5, 7));
                    v154 = v_fadd32x4(v_shuffle32x4(v153, v153, 0, 2, 4, 6), v_shuffle32x4(v153, v153, 1, 3, 5, 7));
                    v155 = rsqrtps(v154);
                    v156 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v155, v155), v154), u128(0x3f0000003f000000, 0x3f0000003f000000)), v155, v155), v144);
                    v157 = (uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v129) & (uint32_t)v_fmul32x4(v131, v129);
                    v158 = ((char *)(v40)) + 4;
                    v159 = v_fmul32x4(0, v156);
                    *(float_u *)v158 = as_f32((uint32_t)v_select32x4(insert128(v151, (uint32_t)-(int32_t)(as_f32((uint32_t)v151) < as_f32(as_u32(as_f32((uint32_t)v148) - v150) & 0x7fffffff)), 0, 32), v148, v147)) * *(float_u *)v158;
                    v160 = v_fmuladd32x4(v126, v149, v_fmuladd32x4(v138, 0, v159));
                    v161 = v_fmuladd32x4(v149, 0, v_fmuladd32x4(v138, 0, v_fmul32x4(v156, v140)));
                    v162 = v_fmuladd32x4(v149, 0, v_fmuladd32x4(v138, v_shuffle32x4(v157, v157, 0, 0, 0, 0), v159));
                    v163 = v_fmuladd32x4(0, v149, v_fmuladd32x4(0, v138, v_fmuladd32x4(0, v156, v_fmuladd32x4(v37, v_shuffle32x4(v110, v110, 0, 0, 0, 0), v_fmuladd32x4(v107, v_shuffle32x4(v120, v120, 0, 0, 0, 0), v_fmul32x4(v36, v_shuffle32x4(v118, v118, 0, 0, 0, 0)))))));
                    sub_1405d7b80(((struct class_14667b290 *)(local_228)), local_1a8);
                    v164 = *(uint32_u *)local_1a8;
                    v165 = *(uint32_u *)&local_1a8[4];
                    v166 = *(uint32_u *)&local_1a8[8];
                    *(uint128_t *)(v2 + ((uint32_t)*(uint16_u *)v40 << 4)) = v_fmuladd32x4(v160, v_shuffle32x4(v166, v166, 0, 0, 0, 0), v_fmuladd32x4(v162, v_shuffle32x4(v165, v165, 0, 0, 0, 0), v_fmuladd32x4(v161, v_shuffle32x4(v164, v164, 0, 0, 0, 0), v163)));
                    sub_1405d7bb0(((struct class_14667b290 *)(local_228)), local_198);
                    v167 = *(uint32_u *)local_198;
                    v168 = *(uint32_u *)&local_198[4];
                    v169 = *(uint32_u *)&local_198[8];
                    *(uint128_t *)(v2 + ((uint32_t)*(uint16_u *)(((char *)(v40)) + 8) << 4)) = v_fmuladd32x4(v160, v_shuffle32x4(v169, v169, 0, 0, 0, 0), v_fmuladd32x4(v162, v_shuffle32x4(v168, v168, 0, 0, 0, 0), v_fmuladd32x4(v161, v_shuffle32x4(v167, v167, 0, 0, 0, 0), v163)));
                    sub_14017dc60(((struct s_14002eb40_35 *)(local_228)), 0);
                    ((struct class_14667af70 *)((struct class_14667af70 *)local_228))->dtor();
                    break;
                case 2:
                    *(uint64_u *)local_2b8 = 0x3f8000003f800000;
                    *(uint64_u *)&local_2b8[8] = 0x3f8000003f800000;
                    v42 = v5 - 32;
                    ((struct class_14667b090 *)((struct class_14667b090 *)local_228))->ctor(local_2b8);
                    sub_144fda1a0(((struct class_14667b160 *)(*(uint64_u *)&local_198[104])), ((struct s_14010e720_1 *)(v40)), ((struct class_14667b090 *)(local_228)), local_128);
                    v170 = *(uint32_u *)local_128;
                    v171 = v_shuffle32x4(v170, v170, 0, 0, 0, 0);
                    v172 = *(uint32_u *)&local_128[4];
                    v173 = v_shuffle32x4(v172, v172, 0, 0, 0, 0);
                    v174 = *(uint32_u *)&local_128[8];
                    v175 = v_shuffle32x4(v174, v174, 0, 0, 0, 0);
                    v176 = *(uint128_t *)&local_128[16];
                    v177 = *(uint128_t *)local_128;
                    v178 = *(uint128_t *)&local_128[32];
                    v179 = *(uint32_u *)&local_128[48];
                    v180 = v_shuffle32x4(v179, v179, 0, 0, 0, 0);
                    v181 = (uint32_t)*(uint16_u *)(((char *)(v40)) + 4) << 4;
                    *(uint128_t *)&local_2b8[64] = v171;
                    v182 = *(uint32_u *)&local_128[16];
                    v183 = v_shuffle32x4(v182, v182, 0, 0, 0, 0);
                    v184 = v_fmuladd32x4(v173, *(uint128_u *)&local_198[80], v_fmul32x4(v36, v171));
                    v185 = *(uint32_u *)&local_128[20];
                    *(uint128_t *)&local_2b8[48] = v173;
                    v186 = v_shuffle32x4(v185, v185, 0, 0, 0, 0);
                    *(uint128_t *)&local_2b8[16] = v175;
                    v187 = v_fmuladd32x4(v175, *(uint128_u *)&local_198[48], v184);
                    v188 = *(uint32_u *)&local_128[24];
                    v189 = v_shuffle32x4(v188, v188, 0, 0, 0, 0);
                    v190 = v_fmuladd32x4(v186, *(uint128_u *)&local_198[80], v_fmul32x4(v36, v183));
                    *(uint128_t *)&local_2b8[80] = v186;
                    *(uint128_t *)&local_2b8[96] = v183;
                    v191 = v_fmuladd32x4(v189, *(uint128_u *)&local_198[48], v190);
                    *(uint128_t *)&local_2b8[32] = v189;
                    v192 = v_shuffle32x4(v_fmul32x4(v187, v187), 0, 0, 1, 2, 7);
                    v193 = v_fadd32x4(v_shuffle32x4(v192, v192, 0, 2, 4, 6), v_shuffle32x4(v192, v192, 1, 3, 5, 7));
                    v194 = v_shuffle32x4(v191, v191, 2, 0, 5, 7);
                    v195 = v_shuffle32x4(v191, v191, 1, 2, 4, 7);
                    v196 = v_fadd32x4(v_shuffle32x4(v193, v193, 0, 2, 4, 6), v_shuffle32x4(v193, v193, 1, 3, 5, 7));
                    v197 = v_fmuladd32x4(v_fneg32x4(v195), v_shuffle32x4(v187, v187, 2, 0, 5, 7), v_fmul32x4(v194, v_shuffle32x4(v187, v187, 1, 2, 4, 7)));
                    v198 = v_fmuladd32x4(v_fneg32x4(v194), v_shuffle32x4(v197, v197, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v197, v197, 2, 0, 5, 7), v195));
                    v199 = v_shuffle32x4(v176, 0, 0, 4, 1, 5);
                    v200 = *(uint32_u *)&local_128[52];
                    v201 = v_shuffle32x4(v200, v200, 0, 0, 0, 0);
                    v202 = v_shuffle32x4(v177, v178, 0, 4, 1, 5);
                    v203 = v_shuffle32x4(v_fmul32x4(v191, v191), 0, 0, 1, 2, 7);
                    v204 = v_fadd32x4(v_shuffle32x4(v203, v203, 0, 2, 4, 6), v_shuffle32x4(v203, v203, 1, 3, 5, 7));
                    v205 = v_fadd32x4(v_shuffle32x4(v204, v204, 0, 2, 4, 6), v_shuffle32x4(v204, v204, 1, 3, 5, 7));
                    v206 = rsqrtps(v205);
                    v207 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v206, v206), v205), u128(0x3f0000003f000000, 0x3f0000003f000000)), v206, v206);
                    v208 = v_shuffle32x4(v_fmul32x4(v197, v197), 0, 0, 1, 2, 7);
                    v209 = v_fadd32x4(v_shuffle32x4(v208, v208, 0, 2, 4, 6), v_shuffle32x4(v208, v208, 1, 3, 5, 7));
                    v210 = v_fadd32x4(v_shuffle32x4(v209, v209, 0, 2, 4, 6), v_shuffle32x4(v209, v209, 1, 3, 5, 7));
                    v211 = rsqrtps(v210);
                    v212 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v210, v_fmul32x4(v211, v211)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v211, v211), v197);
                    v213 = *(uint32_u *)&local_128[36];
                    v214 = v_shuffle32x4(v213, v213, 0, 0, 0, 0);
                    v215 = *(uint32_u *)&local_128[40];
                    v216 = v_shuffle32x4(v215, v215, 0, 0, 0, 0);
                    v217 = *(uint32_u *)&local_128[56];
                    v218 = v_shuffle32x4(v217, v217, 0, 0, 0, 0);
                    v219 = v_fmuladd32x4(v218, *(uint128_u *)&local_198[48], v_fmuladd32x4(v201, *(uint128_u *)&local_198[80], v_fmul32x4(v180, *(uint128_u *)&local_198[16])));
                    v220 = v_fmuladd32x4(v_fneg32x4(v218), v_shuffle32x4(v_shuffle32x4(v177, v178, 2, 6, 3, 7), v_shuffle32x4(v176, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fneg32x4(v_fmuladd32x4(v201, v_shuffle32x4(v202, v199, 2, 6, 3, 7), v_fmul32x4(v_shuffle32x4(v202, v199, 0, 4, 1, 5), v180))));
                    v221 = v_shuffle32x4(v_fmul32x4(v198, v198), 0, 0, 1, 2, 7);
                    v222 = v_fadd32x4(v_shuffle32x4(v221, v221, 0, 2, 4, 6), v_shuffle32x4(v221, v221, 1, 3, 5, 7));
                    v223 = v_fadd32x4(v_shuffle32x4(v222, v222, 0, 2, 4, 6), v_shuffle32x4(v222, v222, 1, 3, 5, 7));
                    v224 = rsqrtps(v223);
                    v225 = *(uint32_u *)&local_128[32];
                    v226 = v_shuffle32x4(v225, v225, 0, 0, 0, 0);
                    v227 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v224, v224), v223), u128(0x3f0000003f000000, 0x3f0000003f000000)), v224, v224), v198);
                    v228 = v_fmuladd32x4(v214, *(uint128_u *)&local_198[80], v_fmul32x4(v226, *(uint128_u *)&local_198[16]));
                    *(uint128_t *)&local_2b8[112] = v226;
                    v229 = v_fmuladd32x4(v216, *(uint128_u *)&local_198[48], v228);
                    v230 = v_shuffle32x4(v_fmul32x4(v229, v229), 0, 0, 1, 2, 7);
                    v231 = v_fadd32x4(v_shuffle32x4(v230, v230, 0, 2, 4, 6), v_shuffle32x4(v230, v230, 1, 3, 5, 7));
                    v232 = v_fadd32x4(v_shuffle32x4(v231, v231, 0, 2, 4, 6), v_shuffle32x4(v231, v231, 1, 3, 5, 7));
                    v233 = rsqrtps(v232);
                    v234 = v_fmul32x4(v207, v191);
                    v235 = (uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v232) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v233, v233), v232), u128(0x3f0000003f000000, 0x3f0000003f000000)), v233, v233), v232);
                    v236 = rsqrtps(v196);
                    v237 = (uint32_t)v220;
                    v238 = (uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v205) & (uint32_t)v_fmul32x4(v207, v205);
                    v239 = v_fmul32x4(v227, 0);
                    v36 = *(uint128_t *)&local_198[16];
                    v240 = v_fmuladd32x4(v212, v_shuffle32x4(v235, v235, 0, 0, 0, 0), v_fmuladd32x4(v234, 0, v239));
                    v241 = (uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v196) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v236, v236), v196), u128(0x3f0000003f000000, 0x3f0000003f000000)), v236, v236), v196);
                    v242 = v_fmuladd32x4(v212, 0, v_fmuladd32x4(v234, v_shuffle32x4(v238, v238, 0, 0, 0, 0), v239));
                    v243 = v_fmuladd32x4(v212, 0, v_fmuladd32x4(v234, 0, v_fmul32x4(v227, v_shuffle32x4(v241, v241, 0, 0, 0, 0))));
                    v244 = v_fmuladd32x4(v240, *(uint128_u *)&local_2b8[112], v_fmuladd32x4(v242, *(uint128_u *)&local_2b8[96], v_fmul32x4(v243, *(uint128_u *)&local_2b8[64])));
                    v245 = v_fmuladd32x4(v240, v216, v_fmuladd32x4(v242, *(uint128_u *)&local_2b8[32], v_fmul32x4(v243, *(uint128_u *)&local_2b8[16])));
                    v246 = v_fmuladd32x4(v240, v_shuffle32x4(v220, v220, 2, 2, 6, 6), v_fmuladd32x4(v242, v_shuffle32x4(v220, v220, 1, 1, 5, 5), v_fmuladd32x4(v243, v_shuffle32x4(v237, v237, 0, 0, 0, 0), v_fmuladd32x4(0, v212, v_fmuladd32x4(0, v234, v_fmuladd32x4(0, v227, v219))))));
                    v247 = v_fmuladd32x4(v240, v214, v_fmuladd32x4(v242, *(uint128_u *)&local_2b8[80], v_fmul32x4(v243, *(uint128_u *)&local_2b8[48])));
                    v248 = v2 + v181;
                    v249 = *(uint32_u *)v248;
                    v250 = *(uint32_u *)(v248 + 4);
                    v37 = *(uint128_t *)&local_198[48];
                    v251 = *(uint32_u *)(v248 + 8);
                    *(uint128_t *)v248 = v_fmuladd32x4(v245, v_shuffle32x4(v251, v251, 0, 0, 0, 0), v_fmuladd32x4(v247, v_shuffle32x4(v250, v250, 0, 0, 0, 0), v_fmuladd32x4(v244, v_shuffle32x4(v249, v249, 0, 0, 0, 0), v246)));
                    v252 = v2 + ((uint32_t)*(uint16_u *)(((char *)(v40)) + 6) << 4);
                    v253 = *(uint32_u *)v252;
                    v254 = *(uint32_u *)(v252 + 4);
                    v255 = *(uint32_u *)(v252 + 8);
                    *(uint128_t *)v252 = v_fmuladd32x4(v245, v_shuffle32x4(v255, v255, 0, 0, 0, 0), v_fmuladd32x4(v247, v_shuffle32x4(v254, v254, 0, 0, 0, 0), v_fmuladd32x4(v244, v_shuffle32x4(v253, v253, 0, 0, 0, 0), v246)));
                    v256 = v2 + ((uint32_t)*(uint16_u *)(((char *)(v40)) + 8) << 4);
                    v257 = *(uint32_u *)v256;
                    v258 = *(uint32_u *)(v256 + 4);
                    v259 = *(uint32_u *)(v256 + 8);
                    *(uint128_t *)v256 = v_fmuladd32x4(v245, v_shuffle32x4(v259, v259, 0, 0, 0, 0), v_fmuladd32x4(v247, v_shuffle32x4(v258, v258, 0, 0, 0, 0), v_fmuladd32x4(v244, v_shuffle32x4(v257, v257, 0, 0, 0, 0), v246)));
                    v260 = v2 + ((uint32_t)*(uint16_u *)(((char *)(v40)) + 10) << 4);
                    v261 = *(uint32_u *)v260;
                    v262 = *(uint32_u *)(v260 + 4);
                    v263 = *(uint32_u *)(v260 + 8);
                    *(uint128_t *)v260 = v_fmuladd32x4(v245, v_shuffle32x4(v263, v263, 0, 0, 0, 0), v_fmuladd32x4(v247, v_shuffle32x4(v262, v262, 0, 0, 0, 0), v_fmuladd32x4(v244, v_shuffle32x4(v261, v261, 0, 0, 0, 0), v246)));
                    sub_14017dc60(((struct s_14002eb40_35 *)(local_228)), 0);
                    ((struct class_14667af70 *)((struct class_14667af70 *)local_228))->dtor();
                    break;
                case 3:
                    v42 = v5 - 32;
                    ((struct class_146209118 *)((struct class_146209118 *)local_228))->ctor_14();
                    *(ptr_u *)local_228 = (void *)&g_14667af70;
                    *(uint32_u *)&local_228[16] = 511;
                    *(uint64_u *)&local_228[20] = 0;
                    *(v256_u *)&local_228[48] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_228[64] = v256(0, 0, 0, 0);
                    *(uint64_u *)local_1c8 = 0x3f8000003f800000;
                    *(uint64_u *)&local_1c8[8] = 0x3f8000003f800000;
                    *(uint64_u *)&local_228[32] = 0;
                    *(uint64_u *)&local_228[40] = 0x3d23d70a00000000;
                    *(uint32_u *)&local_228[60] = 1;
                    *(ptr_u *)local_228 = (void *)&g_14667c1b0;
                    *(uint8_t *)&local_228[16] = 9;
                    *(uint64_u *)&local_228[48] = 0xbf800000bf800000;
                    *(uint32_u *)&local_228[56] = 0xbf800000;
                    *(uint64_u *)&local_228[32] = 0x3f8000003f800000;
                    *(uint64_u *)&local_228[40] = 0x3d23d70a3f800000;
                    *(uint32_u *)&local_228[20] = *(uint32_u *)&local_198[68];
                    sub_1450e6ed0(1.0f, 2.0f, local_1c8);
                    *(uint32_u *)&local_1c8[12] = 0x40c90fdb;
                    VCALL(local_228, 12)(local_228, 0, 0xffffffff);
                    *(uint128_t *)&local_228[64] = v_shuffle32x4(0, *(uint128_u *)&local_228[64], 0, 1, 2, 7);
                    *(uint128_t *)&local_1c8[16] = 0;
                    sub_1450e6cc0(((struct class_14667b160 *)(*(uint64_u *)&local_198[104])), ((struct s_14010e720_1 *)(v40)), ((struct class_14667b090 *)(local_228)), local_128);
                    v264 = *(uint32_u *)local_128;
                    v265 = *(uint32_u *)&local_128[4];
                    v266 = *(uint128_t *)&local_198[80];
                    v267 = *(uint32_u *)&local_128[8];
                    v268 = *(uint32_u *)&local_128[16];
                    v269 = *(uint32_u *)&local_128[20];
                    v270 = v_fmuladd32x4(v37, v_shuffle32x4(v267, v267, 0, 0, 0, 0), v_fmuladd32x4(v266, v_shuffle32x4(v265, v265, 0, 0, 0, 0), v_fmul32x4(v36, v_shuffle32x4(v264, v264, 0, 0, 0, 0))));
                    v271 = *(uint32_u *)&local_128[32];
                    v272 = *(uint32_u *)&local_128[24];
                    v273 = *(uint32_u *)&local_128[36];
                    v274 = v_fmuladd32x4(v37, v_shuffle32x4(v272, v272, 0, 0, 0, 0), v_fmuladd32x4(v266, v_shuffle32x4(v269, v269, 0, 0, 0, 0), v_fmul32x4(v36, v_shuffle32x4(v268, v268, 0, 0, 0, 0))));
                    v275 = *(uint32_u *)&local_128[40];
                    v276 = *(uint32_u *)&local_128[48];
                    v277 = *(uint32_u *)&local_128[52];
                    v278 = v_shuffle32x4(v274, v274, 1, 2, 4, 7);
                    v279 = v_fmuladd32x4(v37, v_shuffle32x4(v275, v275, 0, 0, 0, 0), v_fmuladd32x4(v266, v_shuffle32x4(v273, v273, 0, 0, 0, 0), v_fmul32x4(v36, v_shuffle32x4(v271, v271, 0, 0, 0, 0))));
                    v280 = *(uint32_u *)&local_128[56];
                    v281 = v_shuffle32x4(v_fmul32x4(v279, v279), 0, 0, 1, 2, 7);
                    v282 = v_fadd32x4(v_shuffle32x4(v281, v281, 0, 2, 4, 6), v_shuffle32x4(v281, v281, 1, 3, 5, 7));
                    v283 = v_fadd32x4(v_shuffle32x4(v282, v282, 0, 2, 4, 6), v_shuffle32x4(v282, v282, 1, 3, 5, 7));
                    v284 = rsqrtps(v283);
                    v285 = (uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v283) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v284, v284), v283), u128(0x3f0000003f000000, 0x3f0000003f000000)), v284, v284), v283);
                    v286 = v_shuffle32x4(v285, v285, 0, 0, 0, 0);
                    v287 = v_shuffle32x4(v_fmul32x4(v274, v274), 0, 0, 1, 2, 7);
                    v288 = v_fadd32x4(v_shuffle32x4(v287, v287, 0, 2, 4, 6), v_shuffle32x4(v287, v287, 1, 3, 5, 7));
                    v289 = v_fadd32x4(v_shuffle32x4(v288, v288, 0, 2, 4, 6), v_shuffle32x4(v288, v288, 1, 3, 5, 7));
                    v290 = rsqrtps(v289);
                    v291 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v290, v290), v289), u128(0x3f0000003f000000, 0x3f0000003f000000)), v290, v290);
                    v292 = v_shuffle32x4(v_fmul32x4(v270, v270), 0, 0, 1, 2, 7);
                    v293 = v_fadd32x4(v_shuffle32x4(v292, v292, 0, 2, 4, 6), v_shuffle32x4(v292, v292, 1, 3, 5, 7));
                    v294 = v_fadd32x4(v_shuffle32x4(v293, v293, 0, 2, 4, 6), v_shuffle32x4(v293, v293, 1, 3, 5, 7));
                    v295 = rsqrtps(v294);
                    v296 = v_shuffle32x4(v274, v274, 2, 0, 5, 7);
                    v297 = v_fmul32x4(v291, v274);
                    v298 = v_fmuladd32x4(v_fneg32x4(v278), v_shuffle32x4(v270, v270, 2, 0, 5, 7), v_fmul32x4(v296, v_shuffle32x4(v270, v270, 1, 2, 4, 7)));
                    v299 = v_fmuladd32x4(v_fneg32x4(v296), v_shuffle32x4(v298, v298, 1, 2, 4, 7), v_fmul32x4(v278, v_shuffle32x4(v298, v298, 2, 0, 5, 7)));
                    v300 = v_shuffle32x4(v_fmul32x4(v298, v298), 0, 0, 1, 2, 7);
                    v301 = v_fadd32x4(v_shuffle32x4(v300, v300, 0, 2, 4, 6), v_shuffle32x4(v300, v300, 1, 3, 5, 7));
                    v302 = v_fadd32x4(v_shuffle32x4(v301, v301, 0, 2, 4, 6), v_shuffle32x4(v301, v301, 1, 3, 5, 7));
                    v303 = rsqrtps(v302);
                    v304 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v303, v303), v302), u128(0x3f0000003f000000, 0x3f0000003f000000)), v303, v303), v298);
                    v305 = v_shuffle32x4(v_fmul32x4(v299, v299), 0, 0, 1, 2, 7);
                    v306 = v_fadd32x4(v_shuffle32x4(v305, v305, 0, 2, 4, 6), v_shuffle32x4(v305, v305, 1, 3, 5, 7));
                    v307 = v_fadd32x4(v_shuffle32x4(v306, v306, 0, 2, 4, 6), v_shuffle32x4(v306, v306, 1, 3, 5, 7));
                    v308 = rsqrtps(v307);
                    v309 = *(float_u *)*(uint64_u *)&local_198[72];
                    v310 = (uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v294) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v295, v295), v294), u128(0x3f0000003f000000, 0x3f0000003f000000)), v295, v295), v294);
                    v311 = v_shuffle32x4(v310, v310, 0, 0, 0, 0);
                    v312 = v_fmul32x4(v299, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v308, v308), v307), u128(0x3f0000003f000000, 0x3f0000003f000000)), v308, v308));
                    v313 = v_fmax_x86_32x4(v311, v286);
                    v314 = v_fmin_x86_32x4(v311, v286);
                    v315 = v_fmul32x4(0, v312);
                    v316 = insert128(v314, as_u32(as_f32((uint32_t)v314) - v309), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                    v317 = ((char *)(v40)) + 4;
                    v318 = v_fmuladd32x4(v304, 0, v_fmuladd32x4(v297, 0, v_fmul32x4(v311, v312)));
                    v319 = v_fmuladd32x4(0, v304, v_fmuladd32x4(0, v297, v_fmuladd32x4(0, v312, v_fmuladd32x4(v37, v_shuffle32x4(v280, v280, 0, 0, 0, 0), v_fmuladd32x4(v266, v_shuffle32x4(v277, v277, 0, 0, 0, 0), v_fmul32x4(v36, v_shuffle32x4(v276, v276, 0, 0, 0, 0)))))));
                    *(float_u *)v317 = as_f32((uint32_t)v_select32x4(insert128(v316, (uint32_t)-(int32_t)(as_f32((uint32_t)v316) < as_f32(as_u32(as_f32((uint32_t)v313) - v309) & 0x7fffffff)), 0, 32), v313, v314)) * *(float_u *)v317;
                    v320 = *(uint128_t *)&local_228[64];
                    v321 = v_fsub32x4(*(uint128_t *)&local_228[32], v320);
                    v322 = v_shuffle32x4(v321, v321, 1, 1, 5, 5);
                    v323 = v_fmuladd32x4(v_fneg32x4(v322), u128(0x8000000080000000, 0xbf80000080000000), v320);
                    v324 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v322, v320);
                    v325 = (uint32_t)v323;
                    v326 = (uint32_t)v324;
                    v327 = (uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v289) & (uint32_t)v_fmul32x4(v291, v289);
                    v328 = v_fmuladd32x4(v304, 0, v_fmuladd32x4(v297, v_shuffle32x4(v327, v327, 0, 0, 0, 0), v315));
                    v329 = v_fmuladd32x4(v286, v304, v_fmuladd32x4(v297, 0, v315));
                    *(uint128_t *)(v2 + ((uint32_t)*(uint16_u *)v40 << 4)) = v_fmuladd32x4(v329, v_shuffle32x4(v323, v323, 2, 2, 6, 6), v_fmuladd32x4(v328, v_shuffle32x4(v323, v323, 1, 1, 5, 5), v_fmuladd32x4(v318, v_shuffle32x4(v325, v325, 0, 0, 0, 0), v319)));
                    *(uint128_t *)(v2 + ((uint32_t)*(uint16_u *)(((char *)(v40)) + 8) << 4)) = v_fmuladd32x4(v329, v_shuffle32x4(v324, v324, 2, 2, 6, 6), v_fmuladd32x4(v328, v_shuffle32x4(v324, v324, 1, 1, 5, 5), v_fmuladd32x4(v318, v_shuffle32x4(v326, v326, 0, 0, 0, 0), v319)));
                    sub_14017dc60(((struct s_14002eb40_35 *)(local_228)), 0);
                    *(ptr_u *)local_228 = (void *)&g_14667af70;
                    ((struct class_146209118 *)((struct class_146209118 *)local_228))->dtor_4();
                    break;
                default:
                    __unreachable();
                }
                v5 = v42 + 32;
            continue_b19:
                v39 = v39 + 1;
                v38 = v38 + 16;
            } while (v39 < (int32_t)this->f0xd4_32);
        }
    }
    v330 = *(ptr_u *)&local_2b8[128];
    sub_14551a5f0(((struct class_14667b160 *)(this)), ((void *)(v2)), v330);
    v331 = ((char *)((void *)this)) + 32;
    v332 = *(uint128_t *)v331;
    v333 = *(ptr_u *)&local_198[40];
    v334 = *(ptr_u *)&local_198[104];
    v335 = ((char *)((void *)this)) + 48;
    v336 = v_fmul32x4(v_fadd32x4(v332, *(uint128_u *)v335), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v337 = ((char *)((void *)this)) + 160;
    *(uint128_t *)v337 = v336;
    v338 = ((char *)((void *)this)) + 144;
    *(uint128_t *)v338 = v_fmul32x4(v_fsub32x4(v332, v336), u128(0x3800010038000100, 0x3800010038000100));
    v339 = this->f0xd0_32;
    if (v339 >= 1) {
        v340 = (void *)this->f0xb0_64;
        if (*(uint64_u *)&local_2b8[136] == 0) {
            v341 = (int64_t)v339 << 4;
            v342 = 0;
            v343 = ((char *)(v340)) + 4;
            do {
                v344 = *(uint128_t *)v338;
                v345 = v342 + 16;
                v346 = rcpps(v344);
                v347 = v_ftosi_rtz32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v346, v344, u128(0xbf800000bf800000, 0xbf800000bf800000)), v346, v_fneg32x4(v346)), v_fsub32x4(*(uint128_t *)v337, *(uint128_u *)(v2 + v342)), u128(0x3f0000003f000000, 0x3f0000003f000000)));
                *(uint32_u *)(((char *)(v343)) - 4) = v_shuffle16x8(v347, v347, 0, 2, 2, 3, 4, 5, 6, 7);
                *(uint16_u *)v343 = (uint16_t)(v347 >> 64);
                v342 = v345;
                v343 = ((char *)(v343)) + 6;
            } while (v341 != v342);
        } else {
            v348 = (void *)this->f0x78_64;
            v349 = (int64_t)v339 << 4;
            v350 = 0;
            v351 = 4;
            do {
                v352 = *(uint128_t *)v338;
                v353 = rcpps(v352);
                v354 = v_ftosi_rtz32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v353, v352, u128(0xbf800000bf800000, 0xbf800000bf800000)), v353, v_fneg32x4(v353)), v_fsub32x4(*(uint128_t *)v337, *(uint128_u *)(v2 + v350)), u128(0x3f0000003f000000, 0x3f0000003f000000)));
                v355 = ((char *)(v340)) + v351;
                *(uint32_u *)(((char *)(v355)) - 4) = v_shuffle16x8(v354, v354, 0, 2, 2, 3, 4, 5, 6, 7);
                *(uint16_u *)v355 = (uint16_t)(v354 >> 64);
                v356 = this->f0x2c_32;
                v357 = v_shuffle32x4(v356, v356, 0, 0, 0, 0);
                v358 = *(uint128_t *)v338;
                v359 = v350 + 16;
                v360 = rcpps(v358);
                v361 = v_ftosi_rtz32x4(v_fmuladd32x4(v_fsub32x4(*(uint128_t *)v337, v_fmin_x86_32x4(v_fmax_x86_32x4(*(uint128_t *)(((char *)(v330)) + v350), v_fadd32x4(v357, *(uint128_u *)v335)), v_fsub32x4(*(uint128_t *)v331, v357))), v_fmuladd32x4(v_fmuladd32x4(v360, v358, u128(0xbf800000bf800000, 0xbf800000bf800000)), v360, v_fneg32x4(v360)), u128(0x3f0000003f000000, 0x3f0000003f000000)));
                v362 = ((char *)(v348)) + v351;
                *(uint32_u *)(((char *)(v362)) - 4) = v_shuffle16x8(v361, v361, 0, 2, 2, 3, 4, 5, 6, 7);
                *(uint16_u *)v362 = (uint16_t)(v361 >> 64);
                v350 = v359;
                v351 = v351 + 6;
            } while (v349 != v350);
        }
    }
    sub_14551ab80(this);
    local_2c8 = v_fmul32x4(*(uint128_t *)(((char *)(v334)) + 80), *(uint128_u *)v333);
    sub_144ee47b0(this, &local_2c8);
    if (this->f0x10_8 == 4) {
        sub_144fbd000(this);
    }
    return 1;
}

struct class_14667bd60 *class_14667bd60::ctor_2(struct s_140652cf0_32 *a2)
{
    struct class_14667bd60 *self = this;
    uint32_t v1, v5;
    void *v2, *v4, *v6, *v7;
    uint64_t v3, v8;

    ((struct class_146209118 *)((struct class_146209118 *)self))->ctor_14();
    self->vt = ((struct class_14667bd60_vtbl *)((void *)&g_14667bd60));
    *(v256_u *)&self->f0x10_32 = v256(0, 0, 0, 0);
    if ((void *)a2 == self) {
        return self;
    }
    v1 = a2->f0x14_32;
    if (v1 != 0) {
        v3 = (uint64_t)v1 << 1;
        v2 = (void *)a2->f0x18_64;
        v4 = (void *)sub_144d9c140(2, v3);
        self->f0x18_64 = (uint64_t)v4;
        if (v4 == NULL) {
            __trap("bp");
        }
        self->f0x10_32 = v1;
        memcpy(v4, v2, v3);
        self->f0x14_32 = v1;
    }
    self->f0x24_32 = 0;
    v5 = a2->f0x24_32;
    if (v5 == 0) {
        return self;
    }
    v6 = (void *)a2->f0x28_64;
    v7 = (void *)self->f0x28_64;
    v8 = (uint64_t)v5 << 2;
    if (self->f0x20_32 < v5) {
        if (v7 != NULL) {
            sub_144d9c130(((uint64_t)(v7)));
        }
        self->f0x28_64 = 0;
        self->f0x20_32 = 0;
        v7 = (void *)sub_144d9c140(2, v8);
        self->f0x28_64 = (uint64_t)v7;
        if (v7 == NULL) {
            __trap("bp");
        }
        self->f0x20_32 = v5;
    }
    memcpy(v7, v6, v8);
    self->f0x24_32 = v5;
    return self;
}

int8_t class_14667b850__vf31(uint64_t a1, uint64_t a2, void *a3, int32_t a4)
{
    bool v1;

    v1 = a4 < 1;
    if (((a3 == NULL) | v1) == 0) {
        *(uint8_t *)a3 = 0;
    }
    return v1;
}

struct class_14667b850 *class_14667b850::ctor()
{
    ((struct class_146209118 *)((struct class_146209118 *)this))->ctor_14();
    this->vt = ((struct class_14667b850_vtbl *)((void *)&g_14667af70));
    this->f0x10_32 = 511;
    this->f0x14_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 48) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 64) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)this)) + 96) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 104) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 32) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 40) = 0x3d23d70a00000000;
    this->f0x3c_32 = 1;
    this->vt = ((struct class_14667b850_vtbl *)((void *)&g_14667b850));
    this->f0x84_16 = 0;
    this->f0x88_64 = 0;
    this->f0x78_64 = 0;
    this->f0x7f_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 176) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 186) = v256(0, 0, 0, 0);
    this->f0xda_8 = 1;
    *(uint128_t *)(((char *)((void *)this)) + 224) = 0;
    return this;
}

uint64_t class_14667b850__vf1(void)
{
    return (uint64_t)&g_146d7aad8;
}

uint64_t class_14667b850::vf15(struct s_1447ca6c0_1 *a2)
{
    struct class_14667b850 *self = this;
    v256_t v1, v2, v4, v6, v7;
    uint64_t v3, v11, v12, v21;
    void *v5, *v8, *v10, *v13, *v20;
    int32_t v9;
    uint128_t v14, v15, v16, v17, v18, v19;
    int64_t v22;

    v1 = *(v256_u *)(((char *)((void *)a2)) + 48);
    v2 = *(v256_u *)(((char *)((void *)a2)) + 80);
    v3 = self->f0x88_64;
    *(v256_u *)(((char *)((void *)self)) + 16) = *(v256_u *)(((char *)((void *)a2)) + 16);
    *(v256_u *)(((char *)((void *)self)) + 48) = v1;
    *(v256_u *)(((char *)((void *)self)) + 80) = v2;
    v4 = *(v256_u *)(((char *)((void *)a2)) + 112);
    v5 = ((char *)((void *)a2)) + 144;
    v6 = *(v256_u *)v5;
    v7 = *(v256_u *)&a2->f0xb0_64;
    *(v256_u *)&self->f0xd0_32 = *(v256_u *)(((char *)((void *)a2)) + 208);
    *(v256_u *)&self->f0xb0_64 = v7;
    v8 = ((char *)((void *)self)) + 144;
    *(v256_u *)v8 = v6;
    *(v256_u *)(((char *)((void *)self)) + 112) = v4;
    self->f0x3c_32 = 1;
    self->f0x88_64 = v3;
    v9 = self->f0xd0_32;
    if (v9 >= 1) {
        v3 = a2->f0xb0_64;
        v10 = (void *)self->f0xb0_64;
        v11 = ((int64_t)v9 << 1) + ((int64_t)v9 << 2);
        v12 = 0;
        do {
            v13 = (void *)(v3 + v12);
            v14 = *(uint128_u *)v5;
            v15 = *(uint128_u *)(((char *)((void *)a2)) + 160);
            v16 = insert128((uint128_t)*(uint32_u *)v13, *(uint16_u *)(((char *)(v13)) + 4), 32, 16);
            v17 = *(uint128_t *)v8;
            v18 = rcpps(v17);
            v19 = v_ftosi_rtz32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v18, v17, u128(0xbf800000bf800000, 0xbf800000bf800000)), v18, v_fneg32x4(v18)), v_fadd32x4(v_fconvert64to32x4(v_fmuladd64x4(v_fneg64x4(v_sitof32to64x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v16, v16, 0, 1, 2, 0, 4, 5, 6, 7)))), v_fconvert32to64x4(v_shuffle32x4(v14, v14, 0, 1, 2, 0)), v_fneg64x4(v_fconvert32to64x4(v_shuffle32x4(v15, v15, 0, 1, 2, 0))))), *(uint128_u *)(((char *)((void *)self)) + 160)), u128(0x3f0000003f000000, 0x3f0000003f000000)));
            v20 = ((char *)(v10)) + v12;
            *(uint32_u *)v20 = v_shuffle16x8(v19, v19, 0, 2, 2, 3, 4, 5, 6, 7);
            *(uint16_u *)(((char *)(v20)) + 4) = (uint16_t)(v19 >> 64);
            v12 = v12 + 6;
        } while (v11 != v12);
    }
    if ((int32_t)self->f0xd4_32 >= 1) {
        v21 = 0;
        v22 = 0;
        do {
            sub_1400f2140(((void *)(self->f0x88_64 + v21)), ((void *)(a2->f0x88_64 + v21)));
            v3 = (int32_t)self->f0xd4_32;
            v22 = v22 + 1;
            v21 = v21 + 16;
        } while (v22 < (int64_t)v3);
    }
    if (a2->f0xc0_64 == 0) {
        return v3;
    }
    *(uint128_t *)(((char *)((void *)self)) + 192) = 0;
    return ((uint64_t)(sub_14017e560(self, ((struct s_14012ea30_0 *)(a2->f0xc0_64)), ((struct s_14017e560_2 *)(a2->f0xc8_64)), 0)));
}

int8_t sub_1447ca890(struct class_14667b360 *a1, struct class_14667b360 *a2, void *a3)
{
    uint128_t v1, v2, v6, v7, v8, v9, v10;
    float v3;
    void *v4, *v5;
    uint128_t local_48;

    v1 = *(uint32_u *)a3;
    v2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    v3 = as_f32((uint32_t)*(uint128_t *)a3);
    v4 = ((char *)((void *)a1)) + 64;
    *(uint128_t *)v4 = v_shuffle32x4(v_fmul32x4(v2, *(uint128_u *)(((char *)((void *)a2)) + 64)), *(uint128_u *)v4, 0, 1, 2, 7);
    a1->f0x14_f32 = v3 * a2->f0x14_f32;
    v5 = ((char *)((void *)a1)) + 32;
    *(uint128_t *)v5 = v_shuffle32x4(v_fmul32x4(v2, *(uint128_u *)(((char *)((void *)a2)) + 32)), *(uint128_u *)v5, 0, 1, 2, 7);
    v6 = v_fmul32x4(v2, *(uint128_u *)(((char *)((void *)a2)) + 48));
    a1->f0x30_64 = v6;
    a1->f0x38_32 = (uint32_t)(v6 >> 64);
    local_48 = v_fmul32x4(v2, *(uint128_u *)(((char *)((void *)a2)) + 80));
    sub_144ee47b0(a1, &local_48);
    v7 = (uint128_t)as_u32(as_f32((uint32_t)v2) * a2->f0x2c_f32);
    v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
    if (__builtin_expect(!!(v_fcmp_ole32x4(0, v8) == 0), 0)) {
        a1->f0x2c_32 = 0x3d23d70a;
    } else {
        *(uint128_t *)v5 = v_shuffle32x4(v8, *(uint128_u *)v5, 4, 5, 6, 3);
    }
    v9 = (uint128_t)as_u32(v3 * v3);
    v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
    *(uint128_t *)(((char *)((void *)a1)) + 96) = v_fmul32x4(v_shuffle32x4(v10, v_fmul32x4(v10, v2), 0, 1, 2, 7), *(uint128_u *)(((char *)((void *)a2)) + 96));
    return 1;
}

void sub_1447ca970(void *a1, void *a2)
{
    uint64_t v1;
    int8_t v2;
    void *v3;
    uint32_t v4;
    uint8_t v5;

    if (a2 == NULL) {
        v1 = 0;
    } else {
        v2 = *(uint8_t *)a2;
        v3 = ((char *)(a2)) + 1;
        for (;;) {
            v4 = (int32_t)v2 - 48;
            if (v4 > 9) break;
            v5 = *(uint8_t *)v3;
            if (v5 == 0) {
                v1 = strtoul(a2, 0, 0);
                *(uint32_u *)a1 = v1;
                return;
            }
            v2 = v5;
            v3 = ((char *)(v3)) + 1;
        }
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, a2,   &v1);
    }
    *(uint32_u *)a1 = v1;
    return;
}

uint64_t sub_1447ca9c0(struct class_14667c1b0 *a1, struct s_1447ca9c0_1 *a2)
{
    uint32_t v1;
    uint32_t local_9c;
    uint8_t local_98[128];

    if ((uint8_t)sub_1428ca730(a2, ((void *)("id:")), 1) == 0) {
        a1->f0x18_32 = 0;
    } else {
        if (((uint32_t (*)(FD_ANYARGS))VCALL(a2, 2))(a2, local_98, 128)   == 0) {
            v1 = 0;
        } else {
            sub_1447ca970(&local_9c, local_98);
            v1 = local_9c;
        }
        a1->f0x18_32 = v1;
    }
    return a1->vt->vf23(a1, a2);
}

void sub_1447caa40(void *a1, float a2)
{
    if (__builtin_expect(!!(!(*(float_u *)a1 >= a2)), 0)) {
        *(float_u *)a1 = a2;
        return;
    }
    return;
}

void sub_1447caa50(void *a1)
{
    sub_1447caa40(a1, 0.0001f);
    sub_1447caa40(((char *)(a1)) + 4, 0.0001f);
    sub_1447caa40(((char *)(a1)) + 8, 0.0001f); return;
}

struct class_14667b360 *class_14667b360::ctor_2(void *a2)
{
    uint128_t v1, v6, v7, v8, v13, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28,
        v30, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45;
    void *v2, *v9, *v14, *v31;
    uint64_t v3, v4, v5, v10, v11, v12, v29;

    ((struct class_14667af70 *)((struct class_14667af70 *)this))->ctor();
    this->vt = ((struct class_14667b360_vtbl *)((void *)&g_14667b360));
    sub_1447b67f0(((char *)((void *)this)) + 144);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x9c_8 = 0;
    }
    sub_1453f5cd0(((char *)((void *)this)) + 160);
    sub_140038160(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 112);
    if (this->f0x98_16 == 0) {
        v1 = 0x7f7fffff;
    } else {
        v2 = (void *)this->f0x70_64;
        v3 = 0;
        v4 = 0;
        v1 = 0x7f7fffff;
        do {
            sub_145034b60(((char *)(v2)) + v3);
            v2 = (void *)this->f0x70_64;
            v5 = v4 + 1;
            v1 = insert128(v1, as_u32(f32_min_x86(as_f32((uint32_t)v1), *(float_u *)(*(uint64_u *)(((char *)(v2)) + (v4 << 3)) + 44))), 0, 32);
            v3 = v3 + 8;
            v4 = v5;
        } while (v4 < this->f0x98_16);
    }
    v6 = v_select32x4(insert128(v1, (uint32_t)-(int32_t)(as_f32((uint32_t)v1) == 3.4028235e38f), 0, 32), u128(0x3d23d70a3d23d70a, 0x3d23d70a3d23d70a), v1);
    if (this->f0x80_64 != 0 || this->f0x78_64 == 0) {
        sub_144da62a0(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 128);
        if (this->f0x78_64 != 0) {
            sub_144da62a0(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 120);
        }
    } else {
        sub_144da62a0(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 120);
    }
    sub_144da62a0(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 136);
    if (this->f0x88_64 != 0) {
        this->f0x9c_8 = this->f0x9c_8 | 1;
    }
    v7 = (uint32_t)v6;
    v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
    if (__builtin_expect(!!(v_fcmp_ole32x4(0, v8) == 0), 0)) {
        this->f0x2c_32 = 0x3d23d70a;
    } else {
        v9 = ((char *)((void *)this)) + 32;
        *(uint128_t *)v9 = v_shuffle32x4(v8, *(uint128_u *)v9, 4, 5, 6, 3);
    }
    if (this->f0x98_16 != 0) {
        v10 = 0;
        v11 = 32;
        do {
            v10 = v10 + 1;
            v12 = this->f0x78_64 + v11;
            v13 = *(uint128_t *)v12;
            v14 = (void *)(v12 - 16);
            v15 = *(uint128_t *)v14;
            v16 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
            v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
            v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
            v19 = rsqrtps(v18);
            v20 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), v13);
            v21 = v_shuffle32x4(v20, v20, 2, 0, 5, 7);
            *(uint128_t *)v12 = v20;
            v22 = v_shuffle32x4(v20, v20, 1, 2, 4, 7);
            v23 = v_fmuladd32x4(v_fneg32x4(v22), v_shuffle32x4(v15, v15, 2, 0, 5, 7), v_fmul32x4(v21, v_shuffle32x4(v15, v15, 1, 2, 4, 7)));
            v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
            v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
            v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
            v27 = rsqrtps(v26);
            v28 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v27, v27), v26), u128(0x3f0000003f000000, 0x3f0000003f000000)), v27, v27), v23);
            *(uint128_t *)(v12 - 32) = v28;
            *(uint128_t *)v14 = v_fmuladd32x4(v_fneg32x4(v21), v_shuffle32x4(v28, v28, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v28, v28, 2, 0, 5, 7), v22));
            v29 = this->f0x80_64 + v11;
            v30 = *(uint128_t *)v29;
            v31 = (void *)(v29 - 16);
            v32 = *(uint128_t *)v31;
            v33 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
            v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
            v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
            v36 = rsqrtps(v35);
            v37 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v36, v36), v35), u128(0x3f0000003f000000, 0x3f0000003f000000)), v36, v36), v30);
            v38 = v_shuffle32x4(v37, v37, 2, 0, 5, 7);
            *(uint128_t *)v29 = v37;
            v39 = v_shuffle32x4(v37, v37, 1, 2, 4, 7);
            v40 = v_fmuladd32x4(v_fneg32x4(v39), v_shuffle32x4(v32, v32, 2, 0, 5, 7), v_fmul32x4(v38, v_shuffle32x4(v32, v32, 1, 2, 4, 7)));
            v41 = v_shuffle32x4(v_fmul32x4(v40, v40), 0, 0, 1, 2, 7);
            v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
            v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
            v44 = rsqrtps(v43);
            v45 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v44, v44), v43), u128(0x3f0000003f000000, 0x3f0000003f000000)), v44, v44), v40);
            *(uint128_t *)(v29 - 32) = v45;
            *(uint128_t *)v31 = v_fmuladd32x4(v_fneg32x4(v38), v_shuffle32x4(v45, v45, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v45, v45, 2, 0, 5, 7), v39));
            v11 = v11 + 64;
        } while (v10 < this->f0x98_16);
    }
    return this;
}

struct class_14667b6b0 *class_14667b6b0::ctor_2(void *a2)
{
    ((struct class_14667af70 *)((struct class_14667af70 *)this))->ctor();
    this->vt = ((struct class_14667b6b0_vtbl *)((void *)&g_14667b6b0));
    sub_144da62a0(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 136);
    sub_144da62a0(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 144);
    return this;
}

struct class_14667b780 *class_14667b780::ctor_2()
{
    ((struct class_14667af70 *)((struct class_14667af70 *)this))->ctor();
    this->vt = ((struct class_14667b780_vtbl *)((void *)&g_14667b780));
    return this;
}

struct class_14667bba0 *class_14667bba0::ctor_2()
{
    struct class_14651c7e0 *v1;
    uint64_t v2;

    ((struct class_14667af70 *)((struct class_14667af70 *)this))->ctor();
    this->vt = ((struct class_14667bba0_vtbl *)((void *)&g_14667bba0));
    if (this->f0x88_64 != 0) {
        v1 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
        v1->vt->vf5(v1, ((char *)((void *)this)) + 136, 1);
        v2 = this->f0x88_64;
        this->f0x5c_32 = (uint32_t)(v2 >> 32);
        this->f0x4c_32 = v2;
    }
    return this;
}

struct class_14667baa0 *class_14667baa0::ctor_2()
{
    ((struct class_14667af70 *)((struct class_14667af70 *)this))->ctor();
    this->vt = ((struct class_14667baa0_vtbl *)((void *)&g_14667baa0));
    return this;
}

struct s_1447caeb0_0 *sub_1447caeb0(struct s_1447caeb0_0 *a1, void *a2)
{
    sub_144da62a0(((void *)(*(uint64_u *)a2)), ((char *)((void *)a1)) + 8);
    sub_144da62a0(((void *)(*(uint64_u *)a2)), ((char *)((void *)a1)) + 24);
    sub_145079fd0(((char *)((void *)a1)) + 32);
    sub_1402a4e60(((char *)((void *)a1)) + 40);
    a1->f0x38_8 = 0;
    return a1;
}

int8_t class_14667b090::vf23(struct s_1402bc310_32 *a2)
{
    uint128_t v1, v2;
    void *v3;
    uint64_t v4, v5;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    sub_1428ca690(a2);
    VCALL(a2, 10)(a2, &local_58, 1);
    sub_1447caa50(&local_58);
    v1 = local_58;
    v2 = v_fmuladd32x4(v_fneg32x4(v1), u128(0x3f0000003f000000, 0x3f0000003f000000), u128(0x8000000080000000, 0x8000000080000000));
    this->f0x30_64 = v2;
    this->f0x38_32 = (uint32_t)(v2 >> 64);
    v3 = ((char *)((void *)this)) + 32;
    *(uint128_t *)v3 = v_shuffle32x4(v_fmul32x4(v1, u128(0x3f0000003f000000, 0x3f0000003f000000)), *(uint128_u *)v3, 0, 1, 2, 7);
    if ((uint8_t)sub_1428ca730(a2, ((void *)("centroid:")), 1) != 0) {
        VCALL(a2, 10)(a2, &local_58, 1);
        local_38 = local_58;
        this->vt->vf4(this, &local_38);
    }
    if ((uint8_t)sub_1428ca730(a2, ((void *)("cg:")), 1) == 0) {
        v4 = (uint64_t)this + 64;
    } else {
        VCALL(a2, 10)(a2, &local_58, 1);
        v4 = (uint64_t)&local_58;
    }
    local_48 = *(uint128_t *)v4;
    sub_144ee47b0(this, &local_48);
    if ((uint8_t)sub_1428ca730(a2, ((void *)("materials:")), 1) != 0) {
        if (((uint32_t (*)(FD_ANYARGS))VCALL(a2, 5))(a2, 1)   == 1) {
            v5 = sub_1447c2870(a2);
            this->f0x5c_32 = (uint32_t)(v5 >> 32);
            this->f0x4c_32 = v5;
        }
    }
    this->vt->vf24(this);
    return 1;
}

uint64_t sub_1447cb040(void *a1, void *a2)
{
    uint128_t local_18;

    local_18 = v_fadd32x4(*(uint128_t *)a2, *(uint128_u *)(((char *)(a1)) + 64));
    return VCALL(a1, 4)(a1, &local_18);
}

void class_14667b160::sub_1447cb070()
{
    struct class_14667b160 *self = this;
    uint16_t v1;
    int32_t v2, v8, v30, v72, v80;
    void *v3, *v4, *v5, *v6, *v24, *v25, *v40, *v41, *v63, *v67, *v68, *v75, *v86, *v90;
    uint128_t v7, v10, v12, v15, v16, v17, v18, v19, v26, v28, v29, v31, v32, v36, v37, v42, v43, v44,
        v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v64,
        v65, v66, v69, v71, v76, v78, v79, v82, v83, v87, v88, v89, v91, v92, v93, v94, v95, v96;
    struct s_1447cb070_32 *v9;
    double v11;
    v256_t v13, v14, v21, v22, v27;
    uint64_t v20, v23, v38, v73, v74, v77, v84, v85;
    uint32_t v33, v39;
    struct s_14010e720_1 *v34, *v35;
    struct s_1447cb070_33 *v70, *v81;
    uint64_t local_280;
    uint128_t local_278;
    uint128_t local_268;
    uint8_t local_258[26];
    uint128_t local_238;
    uint128_t local_228;
    uint8_t local_218[64];
    uint8_t local_1d8[76];

    v1 = self->f0xd4_16;
    sub_144ec6720();
    v2 = self->f0xd0_32;
    v3 = (void *)sub_144f97130(v2 > -1 ? (int64_t)v2 << 4 : -1);
    v4 = (void *)sub_144f97130((uint32_t)v1 << 6);
    v5 = (void *)sub_144f97130((uint64_t)v1 * 22);
    sub_144ec6670();
    v6 = ((char *)((void *)self)) + 144;
    v7 = *(uint128_t *)v6;
    v8 = self->f0xd0_32;
    v9 = (struct s_1447cb070_32 *)self->f0xb0_64;
    v10 = v_fconvert32to64x2((uint64_t)v7);
    v11 = (double)as_f32((uint32_t)v_shuffle64x2(v7, v7, 1, 2));
    if (v8 < 1) {
        v12 = *(uint128_u *)(((char *)((void *)self)) + 160);
        v13 = v_shuffle32x8(v_shuffle64x4(zext256_128(v10), zext256_128(v10), 0, 1, 2, 0), v_shuffle64x4(zext256_64(as_u64(v11)), zext256_64(as_u64(v11)), 0, 0, 0, 0), 0, 1, 2, 3, 12, 13, 6, 7);
        v14 = v_fconvert32to64x4(v_shuffle32x4(v12, v12, 0, 1, 2, 0));
        v15 = trunc128_256(v13);
        v16 = extract128_256(v13, 128);
        v17 = trunc128_256(v14);
        v18 = extract128_256(v14, 128);
    } else {
        v19 = *(uint128_u *)(((char *)((void *)self)) + 160);
        v20 = ((int64_t)v8 << 1) + ((int64_t)v8 << 2);
        v21 = v_shuffle32x8(v_shuffle64x4(zext256_128(v10), zext256_128(v10), 0, 1, 2, 0), v_shuffle64x4(zext256_64(as_u64(v11)), zext256_64(as_u64(v11)), 0, 0, 0, 0), 0, 1, 2, 3, 12, 13, 6, 7);
        v22 = v_fconvert32to64x4(v_shuffle32x4(v19, v19, 0, 1, 2, 0));
        v23 = 0;
        v24 = v3;
        do {
            v25 = ((char *)((void *)v9)) + v23;
            v26 = insert128((uint128_t)*(uint32_u *)v25, *(uint16_u *)(((char *)(v25)) + 4), 32, 16);
            v23 = v23 + 6;
            *(uint128_t *)v24 = v_fconvert64to32x4(v_fmuladd64x4(v21, v_sitof32to64x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v26, v26, 0, 1, 2, 0, 4, 5, 6, 7))), v22));
            v24 = ((char *)(v24)) + 16;
        } while (v20 != v23);
        v27 = v_shuffle64x4(v22, v22, 0, 1, 2, 0);
        v15 = trunc128_256(v21);
        v16 = extract128_256(v21, 128);
        v17 = trunc128_256(v27);
        v18 = extract128_256(v27, 128);
    }
    v28 = insert128((uint128_t)v9->f0x0_32, v9->f0x4_16, 32, 16);
    local_278 = 0;
    v29 = v_fconvert64to32x4(v_fmuladd64x4(concat256_128(v16, v15), v_sitof32to64x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v28, v28, 0, 1, 2, 0, 4, 5, 6, 7))), concat256_128(v18, v17)));
    local_268 = v29;
    v30 = self->f0xd4_32;
    if (v30 == 0) {
        v31 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
        v32 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v33 = 0;
    } else {
        local_280 = (uint64_t)v3;
        v34 = (struct s_14010e720_1 *)self->f0x88_64;
        v35 = v34;
        v36 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
        v37 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v38 = (int64_t)v30 << 4;
        do {
            v39 = (uint64_t)v34 - self->f0x88_64;
            *(ptr_u *)local_258 = self;
            *(ptr_u *)&local_258[8] = local_218;
            *(ptr_u *)&local_258[16] = local_1d8;
            *(uint16_u *)&local_258[24] = (uint16_t)(v39 >> 4);
            v40 = ((char *)(v4)) + ((uint32_t)(uint16_t)(v39 >> 4) << 6);
            if (__builtin_expect(!!(self->f0x143_8 == 1), 1)) {
                v41 = ((char *)(v40)) + 16;
                *(v256_u *)local_1d8 = *(v256_u *)&g_149e4eca8;
                if (((uint8_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&local_1d8[24]))(local_1d8, local_258, v40, v41)   != 0) {
                    v42 = *(uint128_t *)v40;
                    v43 = *(uint128_t *)v41;
                    v44 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v42, v43));
                    *(uint128_t *)(((char *)(v40)) + 32) = v44;
                    v45 = v_fsub32x4(v44, v43);
                    v46 = v_shuffle32x4(v_fmul32x4(v45, v45), 0, 0, 1, 2, 7);
                    v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
                    v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
                    v49 = rsqrtps(v48);
                    *(uint128_t *)(((char *)(v40)) + 48) = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v48) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v49, v49), v48), u128(0x3f0000003f000000, 0x3f0000003f000000)), v49, v49), v48);
                    goto continue_b11;
                }
            }
            sub_14010e720(self, v35, ((struct class_14667b090 *)(local_1d8)), local_218);
            v50 = *(uint128_t *)&local_1d8[32];
            v51 = *(uint128_t *)&local_218[16];
            v52 = *(uint128_t *)&local_218[32];
            v53 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(v50, *(uint128_u *)&local_1d8[48]), v50);
            v54 = *(uint128_t *)local_218;
            v55 = (uint32_t)v53;
            v56 = *(uint32_u *)&local_1d8[68];
            v57 = *(uint32_u *)&local_1d8[72];
            v58 = v_fmuladd32x4(v52 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v53, v53, 2, 2, 6, 6), v_fmuladd32x4(v54 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v55, v55, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v53, v53, 1, 1, 5, 5), v51 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))));
            v59 = *(uint32_u *)&local_1d8[64];
            v60 = *(uint32_u *)&local_1d8[20];
            v61 = v_fmuladd32x4(v52, v_shuffle32x4(v57, v57, 0, 0, 0, 0), v_fmuladd32x4(v51, v_shuffle32x4(v56, v56, 0, 0, 0, 0), v_fmuladd32x4(v54, v_shuffle32x4(v59, v59, 0, 0, 0, 0), *(uint128_u *)&local_218[48])));
            v42 = v_fsub32x4(v61, v58);
            v43 = v_fadd32x4(v61, v58);
            *(uint128_t *)v40 = v42;
            *(uint128_t *)(((char *)(v40)) + 16) = v43;
            *(uint128_t *)(((char *)(v40)) + 32) = v61;
            *(uint128_t *)(((char *)(v40)) + 48) = v_shuffle32x4(v60, v60, 0, 0, 0, 0);
        continue_b11:
            v36 = v_fmax_x86_32x4(v36, v43);
            v62 = *(uint128_t *)(((char *)(v40)) + 32);
            v37 = v_fmin_x86_32x4(v37, v42);
            local_228 = *(uint128_t *)(((char *)(v40)) + 48);
            local_238 = v62;
            sub_1447c3780(&local_268, &local_278, &local_238, &local_228);
            v34 = ((struct s_14010e720_1 *)(((char *)((void *)v34)) + 16));
            v35 = ((struct s_14010e720_1 *)(((char *)((void *)v35)) + 16));
            v38 = v38 - 16;
        } while (v38 != 0);
        v31 = v_fadd32x4(v36, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a));
        v32 = v_fadd32x4(v37, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a));
        v29 = local_268;
        v33 = local_278;
        v3 = (void *)local_280;
    }
    v63 = ((char *)((void *)self)) + 32;
    v64 = v_shuffle32x4(v31, *(uint128_u *)v63, 0, 1, 2, 7);
    *(uint128_t *)v63 = v64;
    self->f0x30_64 = v32;
    self->f0x38_32 = (uint32_t)(v32 >> 64);
    v65 = rcpps(u128(0x477ffe00477ffe00, 0x477ffe00477ffe00));
    v66 = v_fmul32x4(v_fadd32x4(v64, *(uint128_u *)&self->f0x30_64), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v67 = ((char *)((void *)self)) + 160;
    *(uint128_t *)v67 = v66;
    *(uint128_t *)v6 = v_fmul32x4(v_fsub32x4(v64, v66), u128(0x3800010038000100, 0x3800010038000100));
    v68 = ((char *)((void *)self)) + 64;
    *(uint128_t *)v68 = v_shuffle32x4(v29, *(uint128_u *)v68, 0, 1, 2, 7);
    self->f0x14_32 = v33;
    v69 = v_fsub32x4(v31, v32);
    v70 = (struct s_1447cb070_33 *)self->f0x130_64;
    v71 = rcpps(v69);
    *(uint128_t *)v70 = v32;
    *(uint128_t *)(((char *)((void *)v70)) + 16) = v31;
    *(uint128_t *)(((char *)((void *)v70)) + 32) = v_fmul32x4(v_fadd32x4(v32, v31), u128(0x3f0000003f000000, 0x3f0000003f000000));
    *(uint128_t *)(((char *)((void *)v70)) + 48) = v_fmul32x4(u128(0x477ffe00477ffe00, 0x477ffe00477ffe00), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v69, v71, u128(0xbf800000bf800000, 0xbf800000bf800000))), v71, v71));
    *(uint128_t *)(((char *)((void *)v70)) + 64) = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v65), u128(0x477ffe00477ffe00, 0x477ffe00477ffe00), u128(0x3f8000003f800000, 0x3f8000003f800000)), v65, v65), v69);
    v72 = self->f0xd0_32;
    if (v72 >= 1) {
        v73 = (int64_t)v72 << 4;
        v74 = 0;
        v75 = (void *)(self->f0xb0_64 + 4);
        do {
            v76 = *(uint128_t *)v6;
            v77 = v74 + 16;
            v78 = rcpps(v76);
            v79 = v_ftosi_rtz32x4(v_fmuladd32x4(v_fsub32x4(*(uint128_t *)v67, v_fmin_x86_32x4(v_fmax_x86_32x4(*(uint128_t *)(((char *)(v3)) + v74), v32), v31)), v_fmuladd32x4(v_fmuladd32x4(v78, v76, u128(0xbf800000bf800000, 0xbf800000bf800000)), v78, v_fneg32x4(v78)), u128(0x3f0000003f000000, 0x3f0000003f000000)));
            *(uint32_u *)(((char *)(v75)) - 4) = v_shuffle16x8(v79, v79, 0, 2, 2, 3, 4, 5, 6, 7);
            *(uint16_u *)v75 = (uint16_t)(v79 >> 64);
            v74 = v77;
            v75 = ((char *)(v75)) + 6;
        } while (v73 != v74);
    }
    v80 = self->f0xd4_32;
    v81 = (struct s_1447cb070_33 *)self->f0x130_64;
    if (v80 != 0) {
        v82 = *(uint128_t *)(((char *)((void *)v81)) + 32);
        v83 = *(uint128_t *)(((char *)((void *)v81)) + 48);
        v84 = 0;
        v85 = (int64_t)v80 << 4;
        do {
            v86 = ((char *)(v4)) + ((uint32_t)(uint16_t)v84 << 6);
            v87 = v_fround_rdn32x4(v_fmax_x86_32x4(v_fmin_x86_32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)v86, v82), v83), u128(0x46fffe0046fffe00, 0x46fffe0046fffe00)), u128(0xc7000000c7000000, 0xc7000000c7000000)));
            v88 = v_ftosi_rtz32x4(v87);
            v89 = *(uint128_t *)(((char *)(v86)) + 16);
            v90 = ((char *)(v5)) + (uint64_t)(uint16_t)v84 * 22;
            *(uint32_u *)v90 = v_shuffle16x8(v88, v88, 0, 2, 2, 3, 4, 5, 6, 7);
            *(uint16_u *)(((char *)(v90)) + 4) = f32_to_i32_trunc(as_f32((uint32_t)v_shuffle64x2(v87, v87, 1, 2)));
            v91 = v_fround_rup32x4(v_fmax_x86_32x4(v_fmin_x86_32x4(v_fmul32x4(v_fsub32x4(v89, v82), v83), u128(0x46fffe0046fffe00, 0x46fffe0046fffe00)), u128(0xc7000000c7000000, 0xc7000000c7000000)));
            v92 = v_ftosi_rtz32x4(v91);
            v93 = *(uint128_t *)(((char *)(v86)) + 32);
            *(uint32_u *)(((char *)(v90)) + 16) = v_shuffle16x8(v92, v92, 0, 2, 2, 3, 4, 5, 6, 7);
            *(uint16_u *)(((char *)(v90)) + 20) = f32_to_i32_trunc(as_f32((uint32_t)v_shuffle64x2(v91, v91, 1, 2)));
            v94 = v_fmax_x86_32x4(v_fmin_x86_32x4(v_fmul32x4(v_fsub32x4(v93, v82), v83), u128(0x46fffe0046fffe00, 0x46fffe0046fffe00)), u128(0xc7000000c7000000, 0xc7000000c7000000));
            v95 = v_shuffle64x2(v94, v94, 1, 2);
            v96 = v_ftosi_rtz32x4(v_fadd32x4(v_select32x4(v_fcmp_olt32x4(v94, 0), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v94));
            *(uint32_u *)(((char *)(v90)) + 6) = v_shuffle16x8(v96, v96, 0, 2, 2, 3, 4, 5, 6, 7);
            *(uint16_u *)(((char *)(v90)) + 10) = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(v95, (uint32_t)-(int32_t)(as_f32((uint32_t)v95) < 0.0f), 0, 32), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))) + as_f32((uint32_t)v95));
            *(uint16_u *)(((char *)(v90)) + 14) = v84;
            v84 = v84 + 1;
            v85 = v85 - 16;
        } while (v85 != 0);
    }
    sub_145035c10(((void *)(v81->f0x50_64)), v81->f0x58_32, v5);
    sub_144ec6720();
    if (v3 != NULL) {
        sub_144d9c130(((uint64_t)(v3)));
    }
    if (v4 != NULL) {
        sub_144d9c130(((uint64_t)(v4)));
    }
    if (v5 != NULL) {
        sub_144d9c130(((uint64_t)(v5)));
    }
    sub_144ec6670();
    return;
}

void sub_1447cb7d0(struct s_1447cb7d0_0 *a1)
{
    uint64_t v1;
    void *v2;
    uint128_t v3, v4, v6, v7, v8;
    struct s_1447cb7d0_32 *v5, *v9;

    sub_144ec6720();
    v1 = (int32_t)a1->f0xd4_32;
    v2 = (void *)sub_144f97130(mulhi_u64(v1, 22) == 0 ? v1 * 22 : 0xffffffffffffffff);
    sub_144ec6670();
    v3 = *(uint128_t *)(((char *)((void *)a1)) + 32);
    v4 = *(uint128_t *)(((char *)((void *)a1)) + 48);
    v5 = (struct s_1447cb7d0_32 *)a1->f0x130_64;
    *(uint128_t *)v5 = v4;
    *(uint128_t *)(((char *)((void *)v5)) + 16) = v3;
    v6 = v_fsub32x4(v3, v4);
    v7 = rcpps(u128(0x477ffe00477ffe00, 0x477ffe00477ffe00));
    v8 = rcpps(v6);
    *(uint128_t *)(((char *)((void *)v5)) + 32) = v_fmul32x4(v_fadd32x4(v4, v3), u128(0x3f0000003f000000, 0x3f0000003f000000));
    *(uint128_t *)(((char *)((void *)v5)) + 48) = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v6, v8, u128(0xbf800000bf800000, 0xbf800000bf800000))), v8, v8), u128(0x477ffe00477ffe00, 0x477ffe00477ffe00));
    *(uint128_t *)(((char *)((void *)v5)) + 64) = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v7), u128(0x477ffe00477ffe00, 0x477ffe00477ffe00), u128(0x3f8000003f800000, 0x3f8000003f800000)), v7, v7), v6);
    sub_1447c5b70(a1, v2);
    v9 = (struct s_1447cb7d0_32 *)a1->f0x130_64;
    sub_145035c10(((void *)(v9->f0x50_64)), v9->f0x58_32, v2);
    sub_144ec6720();
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    sub_144ec6670(); return;
}

void sub_1447cb8c0(struct class_14667b160 *a1, void *a2)
{
    uint128_t v1, v2, v4, v5, v7, v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v37;
    void *v3, *v6, *v8, *v34;
    struct s_1447cb8c0_32 *v10;
    uint64_t v35;
    uint32_t v36;
    uint16_t v38;
    uint8_t local_a8[16];

    sub_145034e00(((struct class_14667b510 *)(a1)), 8, 0, 1, 12, 0);
    v1 = *(uint128_t *)a2;
    v2 = v_fsub32x4(u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a), v1);
    a1->f0x30_64 = v2;
    a1->f0x38_32 = (uint32_t)(v2 >> 64);
    v3 = ((char *)((void *)a1)) + 32;
    v4 = v_shuffle32x4(v_fadd32x4(v1, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)), *(uint128_u *)v3, 0, 1, 2, 7);
    *(uint128_t *)v3 = v4;
    v5 = v_fmul32x4(v_fadd32x4(v4, *(uint128_u *)&a1->f0x30_64), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v6 = ((char *)((void *)a1)) + 160;
    *(uint128_t *)v6 = v5;
    v7 = v_fmul32x4(v_fsub32x4(v4, v5), u128(0x3800010038000100, 0x3800010038000100));
    v8 = ((char *)((void *)a1)) + 144;
    *(uint128_t *)v8 = v7;
    *(uint64_u *)a1->f0xf0_64 = 0;
    a1->f0x2c_32 = *(uint32_u *)(g_146180e38 + ((uint64_t)(v_eq32x4(v7, v7) != 0) << 2));
    v9 = *(uint128_t *)v8;
    v10 = (struct s_1447cb8c0_32 *)a1->f0xb0_64;
    v11 = rcpps(v9);
    v12 = v_ftosi_rtz32x4(v_fmuladd32x4(v_fsub32x4(*(uint128_t *)v6, v_fadd32x4(u128(0x3b23d70a3b23d70a, 0x3b23d70a3b23d70a), *(uint128_u *)a2)), v_fmuladd32x4(v_fmuladd32x4(v11, v9, u128(0xbf800000bf800000, 0xbf800000bf800000)), v11, v_fneg32x4(v11)), u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v10->f0x0_32 = v_shuffle16x8(v12, v12, 0, 2, 2, 3, 4, 5, 6, 7);
    v10->f0x4_16 = (uint16_t)(v12 >> 64);
    v13 = *(uint128_t *)v8;
    v14 = rcpps(v13);
    v15 = v_ftosi_rtz32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v14, v13, u128(0xbf800000bf800000, 0xbf800000bf800000)), v14, v_fneg32x4(v14)), v_fadd32x4(v_fmuladd32x4(v_fneg32x4(*(uint128_t *)a2), u128(0xbf8000003f800000, 0x3f800000bf800000), u128(0x3b23d70abb23d70a, 0xbb23d70a3b23d70a)), *(uint128_u *)v6), u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v10->f0x6_32 = v_shuffle16x8(v15, v15, 0, 2, 2, 3, 4, 5, 6, 7);
    v10->f0xa_16 = (uint16_t)(v15 >> 64);
    v16 = *(uint128_t *)v8;
    v17 = rcpps(v16);
    v18 = v_ftosi_rtz32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v17, v16, u128(0xbf800000bf800000, 0xbf800000bf800000)), v17, v_fneg32x4(v17)), v_fadd32x4(v_fmuladd32x4(v_fneg32x4(*(uint128_t *)a2), u128(0xbf8000003f800000, 0xbf800000bf800000), u128(0x3b23d70abb23d70a, 0x3b23d70a3b23d70a)), *(uint128_u *)v6), u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v10->f0xc_32 = v_shuffle16x8(v18, v18, 0, 2, 2, 3, 4, 5, 6, 7);
    v10->f0x10_16 = (uint16_t)(v18 >> 64);
    v19 = *(uint128_t *)v8;
    v20 = rcpps(v19);
    v21 = v_ftosi_rtz32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v20, v19, u128(0xbf800000bf800000, 0xbf800000bf800000)), v20, v_fneg32x4(v20)), v_fadd32x4(v_fmuladd32x4(v_fneg32x4(*(uint128_t *)a2), u128(0x3f8000003f800000, 0xbf8000003f800000), u128(0xbb23d70abb23d70a, 0x3b23d70abb23d70a)), *(uint128_u *)v6), u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v10->f0x12_32 = v_shuffle16x8(v21, v21, 0, 2, 2, 3, 4, 5, 6, 7);
    v10->f0x16_16 = (uint16_t)(v21 >> 64);
    v22 = *(uint128_t *)v8;
    v23 = rcpps(v22);
    v24 = v_ftosi_rtz32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v23, v22, u128(0xbf800000bf800000, 0xbf800000bf800000)), v23, v_fneg32x4(v23)), v_fadd32x4(v_fmuladd32x4(u128(0xbf8000003f800000, 0xbf800000bf800000), *(uint128_u *)a2, u128(0xbb23d70a3b23d70a, 0xbb23d70abb23d70a)), *(uint128_u *)v6), u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v10->f0x18_32 = v_shuffle16x8(v24, v24, 0, 2, 2, 3, 4, 5, 6, 7);
    v10->f0x1c_16 = (uint16_t)(v24 >> 64);
    v25 = *(uint128_t *)v8;
    v26 = rcpps(v25);
    v27 = v_ftosi_rtz32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v26, v25, u128(0xbf800000bf800000, 0xbf800000bf800000)), v26, v_fneg32x4(v26)), v_fadd32x4(v_fmuladd32x4(u128(0x3f8000003f800000, 0xbf8000003f800000), *(uint128_u *)a2, u128(0x3b23d70a3b23d70a, 0xbb23d70a3b23d70a)), *(uint128_u *)v6), u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v10->f0x1e_32 = v_shuffle16x8(v27, v27, 0, 2, 2, 3, 4, 5, 6, 7);
    v10->f0x22_16 = (uint16_t)(v27 >> 64);
    v28 = *(uint128_t *)v8;
    v29 = rcpps(v28);
    v30 = v_ftosi_rtz32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v29, v28, u128(0xbf800000bf800000, 0xbf800000bf800000)), v29, v_fneg32x4(v29)), v_fadd32x4(v_fadd32x4(*(uint128_t *)a2, *(uint128_u *)v6), u128(0x3b23d70a3b23d70a, 0x3b23d70a3b23d70a)), u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v10->f0x24_32 = v_shuffle16x8(v30, v30, 0, 2, 2, 3, 4, 5, 6, 7);
    v10->f0x28_16 = (uint16_t)(v30 >> 64);
    v31 = *(uint128_t *)v8;
    v32 = rcpps(v31);
    v33 = v_ftosi_rtz32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v32, v31, u128(0xbf800000bf800000, 0xbf800000bf800000)), v32, v_fneg32x4(v32)), v_fadd32x4(v_fmuladd32x4(u128(0xbf8000003f800000, 0x3f800000bf800000), *(uint128_u *)a2, u128(0xbb23d70a3b23d70a, 0x3b23d70abb23d70a)), *(uint128_u *)v6), u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v10->f0x2a_32 = v_shuffle16x8(v33, v33, 0, 2, 2, 3, 4, 5, 6, 7);
    v10->f0x2e_16 = (uint16_t)(v33 >> 64);
    v34 = (void *)&g_14667b042;
    v35 = 0;
    v36 = 0;
    do {
        v37 = *(uint32_u *)v34;
        v38 = *(uint16_u *)(((char *)(v34)) - 2);
        *(uint32_u *)local_a8 = 0;
        *(uint16_u *)&local_a8[14] = 0xffff;
        *(uint32_u *)&local_a8[10] = 0xffffffff;
        *(uint16_u *)&local_a8[4] = v38;
        *(uint32_u *)&local_a8[6] = v_shuffle16x8(v37, v37, 1, 0, 2, 3, 4, 5, 6, 7);
        sub_1400f2140(((void *)(a1->f0x88_64 + v35)), local_a8);
        a1->vt->vf30(a1, v36, 0);
        v34 = ((char *)(v34)) + 6;
        v35 = v35 + 16;
        v36 = v36 + 1;
    } while (v35 != 192);
    sub_1447c6f60(((struct class_14667b510 *)(a1)));
    ((struct class_14667b160 *)(a1))->sub_1447c5a30();
    sub_140834e60(a1);
    ((struct class_14667b160 *)(a1))->sub_1447cb070(); return;
}

void sub_1447cbce0(struct class_14667b290 *a1, void *a2)
{
    float v1;
    uint128_t v2;
    uint128_t local_28;
    uint128_t local_18;

    v1 = a1->f0x14_f32 - a1->f0x2c_f32;
    v2 = (uint128_t)as_u32(v1 + v1);
    local_18 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    local_28 = *(uint128_t *)a2;
    sub_14517f8a0(a1, &local_28, &local_18);
    return;
}

uint64_t sub_1447cbd20(struct class_14667b290 *a1, float a2)
{
    uint128_t v1, v2;
    uint64_t v3;
    uint128_t local_28;
    uint128_t local_18;

    v1 = (uint128_t)as_u32(a2);
    local_18 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    v2 = a1->f0x2c_32;
    local_28 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    ((void (*)(FD_ANYARGS))sub_14517f8a0)(a1, &local_28, &local_18,   &v3);
    return v3;
}

void sub_1447cbd50(struct class_14667b290 *a1, void *a2)
{
    uint128_t v1;
    uint128_t local_28;
    uint128_t local_18;

    local_18 = *(uint128_t *)a2;
    v1 = a1->f0x2c_32;
    local_28 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    sub_14517f8a0(a1, &local_28, &local_18);
    return;
}

int32_t sub_1447cbd80(float a1, float a2, struct s_1447cbd80_2 *a3, void *a4)
{
    float v1, v2, v3, v5, v8, v9, v10;
    uint128_t v4, v6, v7;

    v1 = *(float_u *)a4;
    if (v1 > a2) {
        return 0;
    }
    v2 = a3->f0x4_f32;
    v3 = a1 - v1;
    if (v2 > v3) {
        return 0;
    }
    if (as_f32(as_u32(v3) ^ 0x80000000) > v2) {
        return 0;
    }
    v4 = *(uint128_t *)a3;
    v5 = f32_fma(a2, a2, -v1);
    v6 = v_fmul32x4(v4, v4);
    v7 = v_shuffle32x4(v6, v6, 0, 2, 4, 6);
    v8 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)));
    if (v8 > v5) {
        return 0;
    }
    v9 = a1 - a2;
    if (__builtin_expect(!!(!(v2 > v9)), 0)) {
        if (__builtin_expect(!!(!(as_f32(as_u32(v9) ^ 0x80000000) > v2)), 0)) {
            return 1;
        }
        v10 = v2 + v9;
    } else {
        v10 = v2 - v9;
    }
    if (!(f32_fma(v10, v10, v8) > v5)) {
        return 1;
    }
    return 0;
}

int8_t class_14667b290::vf23(struct s_1402bc310_32 *a2)
{
    uint64_t v1, v2;
    uint32_t local_70;
    uint32_t local_6c;
    uint128_t local_68;
    uint8_t local_58[16];
    uint128_t local_48;
    uint128_t local_38;

    sub_1428ca690(a2);
    local_6c = ((uint32_t (*)(FD_ANYARGS))VCALL(a2, 8))(a2, 1);
    sub_1428ca690(a2);
    local_70 = ((uint32_t (*)(FD_ANYARGS))VCALL(a2, 8))(a2, 1);
    sub_1447caa40(&local_6c, 0.0f);
    sub_1447caa40(&local_70, 0.0f);
    sub_14517f870(this, local_70, local_6c);
    if ((uint8_t)sub_1428ca730(a2, ((void *)("halfheight:")), 1) != 0) {
        VCALL(a2, 8)(a2, 1);
    }
    if ((uint8_t)sub_1428ca730(a2, ((void *)("centroid:")), 1) != 0) {
        VCALL(a2, 10)(a2, &local_38, 1);
        local_48 = local_38;
        this->vt->vf4(this, &local_48);
    }
    if ((uint8_t)sub_1428ca730(a2, ((void *)("cg:")), 1) == 0) {
        v1 = (uint64_t)this + 64;
    } else {
        VCALL(a2, 10)(a2, local_58, 1);
        v1 = (uint64_t)local_58;
    }
    local_68 = *(uint128_t *)v1;
    sub_144ee47b0(this, &local_68);
    if ((uint8_t)sub_1428ca730(a2, ((void *)("materials:")), 1) != 0) {
        if (((uint32_t (*)(FD_ANYARGS))VCALL(a2, 5))(a2, 1)   == 1) {
            v2 = sub_1447c2870(a2);
            this->f0x5c_32 = (uint32_t)(v2 >> 32);
            this->f0x4c_32 = v2;
        }
    }
    return 1;
}

int8_t class_14667b360::vf23(struct s_1402bc310_32 *a2)
{
    uint64_t v1, v2, v6, v7, v8, v11, v30, v36;
    uint8_t v3, v33;
    uint32_t v4, v5, v10, v32;
    uint16_t v9, v31;
    struct s_14017dc60_0 *v12;
    uint128_t v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28;
    v256_t v29;
    void *v34, *v35, *v37;
    uint8_t local_202;
    uint8_t local_201;
    uint64_t local_200;
    uint128_t local_1f8;
    uint8_t local_1e8[32];
    uint8_t local_1c8[32];
    uint128_t local_e8;
    uint128_t local_d8;

    sub_1428ca690(a2);
    v1 = VCALL(a2, 5)(a2, 1);
    v2 = sub_1428ca730(a2, ((void *)("allowInternalMotion")), 1);
    sub_145034ac0(((struct s_14002eb40_35 *)(this)), (uint16_t)v1, (uint8_t)v2, 0);
    if ((uint8_t)sub_1428ca730(a2, ((void *)("centroid:")), 1) == 0) {
    } else {
        VCALL(a2, 10)(a2, &local_1f8, 1);
        local_d8 = local_1f8;
        this->vt->vf4(this, &local_d8);
    }
    v3 = (uint8_t)sub_1428ca730(a2, ((void *)("cg:")), 1);
    local_202 = v3;
    if (v3 != 0) {
        VCALL(a2, 10)(a2, &local_1f8, 1);
        local_e8 = local_1f8;
        sub_144ee47b0(this, &local_e8);
    }
    if (this->f0x9a_16 != 0) {
        v4 = 0;
        do {
            if ((uint8_t)sub_1428ca730(a2, ((void *)("boundflags:")), 1) != 0) {
                VCALL(a2, 7)(a2, 1);
            }
            v5 = v4 + 1;
            v4 = v5;
        } while (v4 < this->f0x9a_16);
    }
    v6 = sub_1428ca730(a2, ((void *)("materials:")), 1);
    local_201 = v2;
    if ((uint8_t)v6 == 0) {
        local_200 = 0;
        v7 = 0;
    } else {
        v8 = VCALL(a2, 5)(a2, 1);
        if ((uint32_t)v8 != 1) {
            local_200 = 0;
            v7 = 0;
        } else {
            local_200 = (v8 & 0xffffffffffffff00) | 1;
            v7 = sub_1447c2870(a2);
        }
    }
    if (this->f0x9a_16 == 0) {
        v9 = 0;
    } else {
        v10 = 0;
        do {
            if ((uint8_t)sub_1428ca730(a2, ((void *)("bound:")), 0) == 0) goto continue_b29;
            sub_1428ca690(a2);
            v11 = VCALL(a2, 5)(a2, 1);
            if (__builtin_expect(!!((uint8_t)sub_1428ca730(a2, ((void *)("name:")), 1) == 0), 1)) {
                v12 = (struct s_14017dc60_0 *)sub_1447ccc70(a2);
            } else {
                VCALL(a2, 2)(a2, local_1e8, 256);
                v12 = (struct s_14017dc60_0 *)sub_1447cc500(local_1e8);
            }
            sub_1450349c0(((struct s_14002eb40_35 *)(this)), (uint16_t)v11, v12, 1, 0);
            sub_14017dc60(v12, 1);
            *(v256_u *)local_1e8 = v256(0, 0, 0, 0);
            *(v256_u *)local_1c8 = v256(0, 0, 0, 0);
            *(uint32_u *)local_1e8 = 0x3f800000;
            *(uint32_u *)&local_1e8[20] = 0x3f800000;
            *(uint32_u *)&local_1c8[8] = 0x3f800000;
            if ((uint8_t)sub_1428ca730(a2, ((void *)("matrix:")), 1) == 0) {
                if ((uint8_t)sub_1428ca730(a2, ((void *)("position:")), 1) != 0) {
                    VCALL(a2, 10)(a2, &local_1c8[16], 1);
                }
            } else {
                VCALL(a2, 10)(a2, local_1e8, 1);
                VCALL(a2, 10)(a2, &local_1e8[16], 1);
                VCALL(a2, 10)(a2, local_1c8, 1);
                VCALL(a2, 10)(a2, &local_1c8[16], 1);
            }
            v13 = *(uint128_t *)local_1c8;
            v14 = *(uint128_t *)&local_1e8[16];
            v15 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
            v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
            v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
            v18 = rsqrtps(v17);
            v19 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18), v13);
            v20 = v_shuffle32x4(v19, v19, 2, 0, 5, 7);
            v21 = v_shuffle32x4(v19, v19, 1, 2, 4, 7);
            *(uint128_t *)local_1c8 = v19;
            v22 = v_fmuladd32x4(v_fneg32x4(v21), v_shuffle32x4(v14, v14, 2, 0, 5, 7), v_fmul32x4(v20, v_shuffle32x4(v14, v14, 1, 2, 4, 7)));
            v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
            v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
            v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
            v26 = rsqrtps(v25);
            v27 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26), v22);
            *(uint128_t *)local_1e8 = v27;
            v28 = v_fmuladd32x4(v_fneg32x4(v20), v_shuffle32x4(v27, v27, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v27, v27, 2, 0, 5, 7), v21));
            *(uint128_t *)&local_1e8[16] = v28;
            if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v27 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0 || (~(uint8_t)movemask32x4(v_fcmp_olt32x4(v28 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0 || (~(uint8_t)movemask32x4(v_fcmp_olt32x4(v19 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0 || (~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)&local_1c8[16] & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0), 1)) {
                *(uint64_u *)local_1e8 = 0x3f800000;
                *(uint64_u *)&local_1e8[8] = 0;
                *(uint64_u *)&local_1e8[16] = 0x3f80000000000000;
                *(uint64_u *)&local_1e8[24] = 0;
                *(uint64_u *)local_1c8 = 0;
                *(uint64_u *)&local_1c8[8] = 0x3f800000;
                *(uint128_t *)&local_1c8[16] = 0;
            }
            v29 = *(v256_u *)local_1e8;
            v30 = this->f0x78_64 + ((uint32_t)(uint16_t)v11 << 6);
            *(v256_u *)(v30 + 32) = *(v256_u *)local_1c8;
            *(v256_u *)v30 = v29;
            this->f0x9c_8 = this->f0x9c_8 | 4;
        continue_b29:
            v31 = this->f0x9a_16;
            v32 = v10 + 1;
            v10 = v32;
        } while ((uint16_t)v10 < v31);
        v9 = v31;
    }
    if (local_201 == 0) {
        v33 = local_202;
    } else {
        v34 = (void *)this->f0x78_64;
        v35 = (void *)this->f0x80_64;
        v33 = local_202;
        if (v35 != v34) {
            memcpy(v35, v34, (uint32_t)v9 << 6);
            v9 = this->f0x9a_16;
        }
    }
    if (((uint8_t)local_200 & (v9 != 0)) == 1) {
        v36 = 0;
        do {
            v37 = *(ptr_u *)(this->f0x70_64 + (v36 << 3));
            if (v37 != NULL) {
                VCALL(v37, 12)(v37, v7, 0xffffffff);
                v9 = this->f0x9a_16;
            }
            v36 = v36 + 1;
        } while (v36 < v9);
    }
    if (v33 == 0) {
        sub_141884c70(((struct s_14002eb40_35 *)(this)));
    }
    this->vt->vf24(this);
    sub_145035af0(((struct s_14002eb40_35 *)(this)), 1);
    this->vt->vf3(this);
    sub_144f5b4e0(((struct s_14002eb40_35 *)(this)), local_1e8);
    return 1;
}

void *sub_1447cc500(void *a1)
{
    bool v1;
    uint64_t v2, v5;
    struct s_140715f40_0 *v3;
    struct s_140048b50_0 *v4;
    struct class_14667c1b0 *v6;
    void *v7, *v8, *v9;
    uint8_t local_398[32];
    uint128_t local_378;
    uint8_t local_368[572];
    uint8_t local_128[264];

    sub_145515b40(local_128, a1, 256);
    v1 = strchr(local_128, 47) == 0;
    if (v1) {
        v2 = (uint64_t)local_128;
    } else {
        sub_14128b9b0(local_368, 256, local_128);
        v3 = (struct s_140715f40_0 *)sub_140643cd0();
        sub_140715f40(v3, local_368);
        v2 = ((uint64_t)(sub_1454524e0(local_128)));
    }
    v4 = (struct s_140048b50_0 *)sub_140048c90(((struct s_140048c90_0 *)(sub_140643cd0())), ((void *)(v2)), ((void *)("bnd")), 1);
    if (v4 == NULL) {
        strcpy_s(local_368, 256, ((void *)(v2)));
        strcat_s(local_368, 256, ((void *)("/bound")));
        v4 = (struct s_140048b50_0 *)sub_140048c90(((struct s_140048c90_0 *)(sub_140643cd0())), local_368, ((void *)("bnd")), 1);
        if (v4 == NULL) {
            strcpy_s(local_368, 256, ((void *)(v2)));
            v5 = *(uint64_u *)strcat_s;
            ((fn_t)v5)(local_368, 256, &g_146789896);
            ((fn_t)v5)(local_368, 256, v2);
            v4 = (struct s_140048b50_0 *)sub_140048c90(((struct s_140048c90_0 *)(sub_140643cd0())), local_368, ((void *)("bnd")), 1);
            if (v4 == NULL) {
                strcpy_s(local_368, 256, ((void *)(v2)));
                strcat_s(local_368, 256, ((void *)("/bound/bound")));
                v4 = (struct s_140048b50_0 *)sub_140048c90(((struct s_140048c90_0 *)(sub_140643cd0())), local_368, ((void *)("bnd")), 1);
                if (v4 == NULL) {
                    sub_140048c90(((struct s_140048c90_0 *)(sub_140643cd0())), ((void *)(v2)), ((void *)("bbnd")), 1);
                    v6 = NULL;
                    goto L_b8;
                }
            }
        }
    }
    *(ptr_u *)local_368 = (void *)&g_14668a310;
    *(uint32_u *)&local_368[568] = 0;
    sub_145ebd9e0(((struct s_145ebd9e0_0 *)(local_368)), v2, v4);
    sub_1428ca690(local_368);
    ((struct class_14668a310 *)((struct class_14668a310 *)local_368))->vf2(local_398, 30);
    if (__builtin_expect(!!((uint32_t)_stricmp(local_398, ((void *)("1.01"))) == 0), 1)) {
        v6 = NULL;
    } else {
        if ((uint32_t)_stricmp(local_398, ((void *)("1.1"))) != 0) {
            if ((uint32_t)_stricmp(local_398, ((void *)("1.10"))) != 0) goto L_b14;
        }
        sub_1428ca690(local_368);
        ((struct class_14668a310 *)((struct class_14668a310 *)local_368))->vf2(local_398, 30);
        if ((uint32_t)_stricmp(local_398, ((void *)("SPHERE"))) == 0) {
            v6 = (struct class_14667c1b0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(112, 16);
            if (v6 == NULL) goto L_b41;
            ((struct class_14667b950 *)((struct class_14667b950 *)v6))->ctor(1.0f);
        } else {
            if ((uint32_t)_stricmp(local_398, ((void *)("HOTDOG"))) != 0) {
                if ((uint32_t)_stricmp(local_398, ((void *)("CAPSULE"))) != 0) {
                    if ((uint32_t)_stricmp(local_398, ((void *)("TAPERED_CAPSULE"))) == 0) {
                        v6 = (struct class_14667c1b0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(144, 16);
                        if (v6 == NULL) goto L_b41;
                        ((struct class_14667bba0 *)((struct class_14667bba0 *)v6))->ctor();
                        goto L_b39;
                    }
                    if ((uint32_t)_stricmp(local_398, ((void *)("BOX"))) == 0) {
                        v6 = (struct class_14667c1b0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(112, 16);
                        if (v6 == NULL) goto L_b41;
                        local_378 = u128(0x3f8000003f800000, 0x3f8000003f800000);
                        ((struct class_14667b090 *)((struct class_14667b090 *)v6))->ctor(&local_378);
                        goto L_b39;
                    }
                    if ((uint32_t)_stricmp(local_398, ((void *)("TAPERED_BOX"))) == 0) {
                        v6 = (struct class_14667c1b0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(256, 16);
                        if (v6 == NULL) goto L_b41;
                        ((struct class_14667baa0 *)((struct class_14667baa0 *)v6))->ctor();
                        goto L_b39;
                    }
                    if ((uint32_t)_stricmp(local_398, ((void *)("TAPERED_CYLINDER"))) == 0) {
                        v6 = (struct class_14667c1b0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(144, 16);
                        if (v6 == NULL) goto L_b41;
                        sub_1413b9500(((struct class_14667bc70 *)(v6)));
                        goto L_b39;
                    }
                    if ((uint32_t)_stricmp(local_398, ((void *)("GEOMETRY"))) == 0) {
                        v6 = (struct class_14667c1b0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(304, 16);
                        if (v6 == NULL) goto L_b41;
                        ((struct class_14667b510 *)((struct class_14667b510 *)v6))->ctor();
                        goto L_b39;
                    }
                    if ((uint32_t)_stricmp(local_398, ((void *)("DISC"))) == 0) {
                        v6 = (struct class_14667c1b0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(128, 16);
                        if (v6 == NULL) goto L_b41;
                        ((struct class_14667b440 *)((struct class_14667b440 *)v6))->ctor_2();
                        goto L_b39;
                    }
                    if ((uint32_t)_stricmp(local_398, ((void *)("CYLINDER"))) == 0) {
                        v6 = (struct class_14667c1b0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(128, 16);
                        if (v6 == NULL) goto L_b41;
                        ((struct class_146209118 *)((struct class_146209118 *)v6))->ctor_14();
                        v6->vt = ((struct class_14667c1b0_vtbl *)((void *)&g_14667af70));
                        v6->f0x10_32 = 511;
                        v6->f0x14_64 = 0;
                        *(v256_u *)&v6->f0x30_64 = v256(0, 0, 0, 0);
                        v7 = ((char *)((void *)v6)) + 64;
                        *(v256_u *)v7 = v256(0, 0, 0, 0);
                        v8 = ((char *)((void *)v6)) + 96;
                        *(uint64_u *)v8 = 0x3f8000003f800000;
                        *(uint64_u *)(((char *)(v8)) + 8) = 0x3f8000003f800000;
                        v9 = ((char *)((void *)v6)) + 32;
                        *(uint64_u *)v9 = 0;
                        *(uint64_u *)(((char *)(v9)) + 8) = 0x3d23d70a00000000;
                        v6->f0x3c_32 = 1;
                        v6->vt = ((struct class_14667c1b0_vtbl *)((void *)&g_14667c1b0));
                        v6->f0x10_8 = 9;
                        v6->f0x30_64 = 0xbf800000bf800000;
                        v6->f0x38_32 = 0xbf800000;
                        *(uint64_u *)v9 = 0x3f8000003f800000;
                        *(uint64_u *)(((char *)(v9)) + 8) = 0x3d23d70a3f800000;
                        v6->f0x14_32 = rcpss(rsqrtss(0x40000000));
                        sub_1450e6ed0(1.0f, 2.0f, v8);
                        v6->f0x6c_32 = 0x40c90fdb;
                        v6->vt->vf12(v6, 0, 0xffffffff);
                        *(uint128_t *)v7 = v_shuffle32x4(0, *(uint128_u *)v7, 0, 1, 2, 7);
                        *(uint128_t *)(((char *)((void *)v6)) + 112) = 0;
                        goto L_b39;
                    }
                    if ((uint32_t)_stricmp(local_398, ((void *)("OCTREE"))) != 0) {
                        if ((uint32_t)_stricmp(local_398, ((void *)("QUADTREE"))) != 0) {
                            if ((uint32_t)_stricmp(local_398, ((void *)("COMPOSITE"))) == 0) {
                                v6 = (struct class_14667c1b0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(176, 16);
                                if (v6 == NULL) goto L_b41;
                                ((struct class_14667b360 *)((struct class_14667b360 *)v6))->ctor();
                                goto L_b39;
                            }
                            if ((uint32_t)_stricmp(local_398, ((void *)("BVH"))) != 0) {
                                if ((uint32_t)_stricmp(local_398, ((void *)("HEIGHTFIELD"))) == 0) {
                                    v6 = (struct class_14667c1b0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(176, 16);
                                    if (v6 == NULL) goto L_b41;
                                    ((struct class_14667b6b0 *)((struct class_14667b6b0 *)v6))->ctor();
                                    goto L_b39;
                                }
                                if ((*(uint64_u *)&g_149e4ed78 | *(uint64_u *)&g_149e4ed68) == 0) goto L_b14;
                                v6 = (struct class_14667c1b0 *)((fn_t)*(uint64_u *)&g_149e4ed80)(&g_149e4ed68, local_398);
                                if (v6 != NULL) goto L_b39;
                                goto L_b14;
                            }
                        }
                    }
                    v6 = (struct class_14667c1b0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(336, 16);
                    if (v6 == NULL) goto L_b41;
                    ((struct class_14667b160 *)((struct class_14667b160 *)v6))->ctor_2();
                    goto L_b39;
                }
            }
            v6 = (struct class_14667c1b0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(128, 16);
            if (v6 == NULL) goto L_b41;
            ((struct class_14667b290 *)((struct class_14667b290 *)v6))->ctor();
        }
    L_b39:
        if ((uint8_t)sub_1447ca9c0(v6, ((struct s_1402bc310_32 *)(local_368))) == 0) {
            v6->vt->vf0_deleting_dtor(v6, 1);
        L_b41:
            v6 = NULL;
        }
        sub_140048b50(v4);
    }
L_b8:
    if (v1) {
        return (void *)v6;
    }
    sub_140704900(((struct s_1403667f0_0 *)(sub_140643cd0())));
    return (void *)v6;
L_b14:
    if (!v1) {
        sub_140704900(((struct s_1403667f0_0 *)(sub_140643cd0())));
    }
    return NULL;
}

void *sub_1447ccc70(struct s_1447ccc70_0 *a1)
{
    struct class_14667c1b0 *v1;
    void *v2, *v3, *v4;
    uint8_t local_48[32];
    uint128_t local_28;

    sub_1428ca690(a1);
    VCALL(a1, 2)(a1, local_48, 30);
    if ((uint32_t)_stricmp(local_48, ((void *)("1.01"))) == 0) {
        return NULL;
    }
    if ((uint32_t)_stricmp(local_48, ((void *)("1.1"))) != 0) {
        if ((uint32_t)_stricmp(local_48, ((void *)("1.10"))) != 0) {
            return NULL;
        }
    }
    sub_1428ca690(a1);
    VCALL(a1, 2)(a1, local_48, 30);
    if ((uint32_t)_stricmp(local_48, ((void *)("SPHERE"))) == 0) {
        v1 = (struct class_14667c1b0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(112, 16);
        if (v1 == NULL) {
            return NULL;
        }
        ((struct class_14667b950 *)((struct class_14667b950 *)v1))->ctor(1.0f);
    } else {
        if ((uint32_t)_stricmp(local_48, ((void *)("HOTDOG"))) != 0) {
            if ((uint32_t)_stricmp(local_48, ((void *)("CAPSULE"))) != 0) {
                if ((uint32_t)_stricmp(local_48, ((void *)("TAPERED_CAPSULE"))) == 0) {
                    v1 = (struct class_14667c1b0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(144, 16);
                    if (v1 == NULL) {
                        return NULL;
                    }
                    ((struct class_14667bba0 *)((struct class_14667bba0 *)v1))->ctor();
                    goto L_b24;
                }
                if ((uint32_t)_stricmp(local_48, ((void *)("BOX"))) == 0) {
                    v1 = (struct class_14667c1b0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(112, 16);
                    if (v1 == NULL) {
                        return NULL;
                    }
                    local_28 = u128(0x3f8000003f800000, 0x3f8000003f800000);
                    ((struct class_14667b090 *)((struct class_14667b090 *)v1))->ctor(&local_28);
                    goto L_b24;
                }
                if ((uint32_t)_stricmp(local_48, ((void *)("TAPERED_BOX"))) == 0) {
                    v1 = (struct class_14667c1b0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(256, 16);
                    if (v1 == NULL) {
                        return NULL;
                    }
                    ((struct class_14667baa0 *)((struct class_14667baa0 *)v1))->ctor();
                    goto L_b24;
                }
                if ((uint32_t)_stricmp(local_48, ((void *)("TAPERED_CYLINDER"))) == 0) {
                    v1 = (struct class_14667c1b0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(144, 16);
                    if (v1 == NULL) {
                        return NULL;
                    }
                    sub_1413b9500(((struct class_14667bc70 *)(v1)));
                    goto L_b24;
                }
                if ((uint32_t)_stricmp(local_48, ((void *)("GEOMETRY"))) == 0) {
                    v1 = (struct class_14667c1b0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(304, 16);
                    if (v1 == NULL) {
                        return NULL;
                    }
                    ((struct class_14667b510 *)((struct class_14667b510 *)v1))->ctor();
                    goto L_b24;
                }
                if ((uint32_t)_stricmp(local_48, ((void *)("DISC"))) == 0) {
                    v1 = (struct class_14667c1b0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(128, 16);
                    if (v1 == NULL) {
                        return NULL;
                    }
                    ((struct class_14667b440 *)((struct class_14667b440 *)v1))->ctor_2();
                    goto L_b24;
                }
                if ((uint32_t)_stricmp(local_48, ((void *)("CYLINDER"))) == 0) {
                    v1 = (struct class_14667c1b0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(128, 16);
                    if (v1 == NULL) {
                        return NULL;
                    }
                    ((struct class_146209118 *)((struct class_146209118 *)v1))->ctor_14();
                    v1->vt = ((struct class_14667c1b0_vtbl *)((void *)&g_14667af70));
                    v1->f0x10_32 = 511;
                    v1->f0x14_64 = 0;
                    *(v256_u *)&v1->f0x30_64 = v256(0, 0, 0, 0);
                    v2 = ((char *)((void *)v1)) + 64;
                    *(v256_u *)v2 = v256(0, 0, 0, 0);
                    v3 = ((char *)((void *)v1)) + 96;
                    *(uint64_u *)v3 = 0x3f8000003f800000;
                    *(uint64_u *)(((char *)(v3)) + 8) = 0x3f8000003f800000;
                    v4 = ((char *)((void *)v1)) + 32;
                    *(uint64_u *)v4 = 0;
                    *(uint64_u *)(((char *)(v4)) + 8) = 0x3d23d70a00000000;
                    v1->f0x3c_32 = 1;
                    v1->vt = ((struct class_14667c1b0_vtbl *)((void *)&g_14667c1b0));
                    v1->f0x10_8 = 9;
                    v1->f0x30_64 = 0xbf800000bf800000;
                    v1->f0x38_32 = 0xbf800000;
                    *(uint64_u *)v4 = 0x3f8000003f800000;
                    *(uint64_u *)(((char *)(v4)) + 8) = 0x3d23d70a3f800000;
                    v1->f0x14_32 = rcpss(rsqrtss(0x40000000));
                    sub_1450e6ed0(1.0f, 2.0f, v3);
                    v1->f0x6c_32 = 0x40c90fdb;
                    v1->vt->vf12(v1, 0, 0xffffffff);
                    *(uint128_t *)v2 = v_shuffle32x4(0, *(uint128_u *)v2, 0, 1, 2, 7);
                    *(uint128_t *)(((char *)((void *)v1)) + 112) = 0;
                    goto L_b25;
                }
                if ((uint32_t)_stricmp(local_48, ((void *)("OCTREE"))) != 0) {
                    if ((uint32_t)_stricmp(local_48, ((void *)("QUADTREE"))) != 0) {
                        if ((uint32_t)_stricmp(local_48, ((void *)("COMPOSITE"))) == 0) {
                            v1 = (struct class_14667c1b0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(176, 16);
                            if (v1 == NULL) {
                                return NULL;
                            }
                            ((struct class_14667b360 *)((struct class_14667b360 *)v1))->ctor();
                            goto L_b24;
                        }
                        if ((uint32_t)_stricmp(local_48, ((void *)("BVH"))) != 0) {
                            if ((uint32_t)_stricmp(local_48, ((void *)("HEIGHTFIELD"))) != 0) {
                                return NULL;
                            }
                            v1 = (struct class_14667c1b0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(176, 16);
                            if (v1 == NULL) {
                                return NULL;
                            }
                            ((struct class_14667b6b0 *)((struct class_14667b6b0 *)v1))->ctor();
                            goto L_b24;
                        }
                    }
                }
                v1 = (struct class_14667c1b0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(336, 16);
                if (v1 == NULL) {
                    return NULL;
                }
                ((struct class_14667b160 *)((struct class_14667b160 *)v1))->ctor_2();
                goto L_b24;
            }
        }
        v1 = (struct class_14667c1b0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(128, 16);
        if (v1 == NULL) {
            return NULL;
        }
        ((struct class_14667b290 *)((struct class_14667b290 *)v1))->ctor();
    }
L_b24:
L_b25:
    if ((uint8_t)sub_1447ca9c0(v1, a1) != 0) {
        return (void *)v1;
    }
    v1->vt->vf0_deleting_dtor(v1, 1);
    return NULL;
}
