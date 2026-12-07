#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1431baec0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/renderer/renderer_140030e90.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_14017c8d0.h"
#include "americas/src/sub_story/game/peds/peds_1402648b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14111fb20.h"
#include "americas/src/sub_story/game/peds/peds_1431badc0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb81a0.h"
#include "americas/src/sub_story/game/peds/peds_145033df0.h"
#include "americas/src/sub_story/game/camera/camera_1452be290.h"

__regs_t class_1463d6510::vf1()
{
    uint128_t xmm0;
    uint64_t v1, v3, v5;
    struct s_14017c8d0_0 *v2;
    uint32_t v4, v6, v7;
    uint8_t local_2b;
    uint8_t local_2a;
    uint8_t local_29;

    v1 = sub_144e6ea40(*(uint32_u *)(this->f0x10_64 + 156));
    if (v1 == 0) {
        return __regs(  v1,   xmm0);
    }
    v2 = (struct s_14017c8d0_0 *)sub_144e6e9f0(((void *)(v1)));
    if (this->f0x18_8 == 0) {
        return __tailcall(sub_14111fbe0(((struct s_14005a470_0 *)(this))));
    }
    v3 = sub_1402648b0(v2, 0x648cde51);
    v4 = this->f0x20_32;
    v1 = ((int32_t (*)(FD_ANYARGS))sub_1452c0370)(((char *)(sub_144d9f7c0(*(uint32_u *)(this->f0x10_64 + 156)))) + 0x67b0, 0xc511793d, &local_2b,   &xmm0);
    if ((uint8_t)v1 == 0) {
        v1 = ((uint64_t (*)(FD_ANYARGS))sub_1431bb020)(*(uint32_u *)(this->f0x10_64 + 156),   &xmm0);
        if ((uint8_t)v1 != 0) {
            v5 = ((int32_t (*)(FD_ANYARGS))sub_1431bb280)(this->f0x8_64, *(uint32_u *)(this->f0x10_64 + 156),   &xmm0);
            v1 = sub_1431bb400((uint32_t)v5, (uint32_t)v3);
            if ((uint8_t)v1 == 0) {
                sub_1431bb440(this);
                v6 = this->f0x1c_32;
                v1 = sub_1431bb460(v6);
                if ((uint8_t)v1 == 0) {
                    if (this->f0x19_8 == 1) goto L_b11;
                    xmm0 = v6;
                    return __regs(  v1,   xmm0);
                }
                this->f0x19_8 = 1;
                v4 = v5;
                xmm0 = v6;
            }
        }
        sub_14111fbe0(((struct s_14005a470_0 *)(this)));
        if (this->f0x19_8 == 0) {
            return __regs(  v1,   xmm0);
        }
    L_b11:
        v7 = (uint8_t)sub_1431bb400(v4, (uint32_t)v3) == 0 ? v4 : (uint32_t)v3;
    } else {
        v7 = local_2b;
        this->f0x19_8 = 1;
        sub_14111fbe0(((struct s_14005a470_0 *)(this)));
        if (this->f0x19_8 == 0) {
            return __regs(  v1,   xmm0);
        }
    }
    this->f0x20_32 = v7;
    local_29 = v7;
    sub_14017c8d0(v2, 0xd6cddd01, ((uint64_t)(&local_29)), 2);
    local_2a = this->f0x20_8;
    ((uint64_t (*)(FD_ANYARGS))sub_14017c8d0)(v2, 0xa7b4242, &local_2a, 2,   &xmm0,   &v1);
    return __regs(  v1,   xmm0);
}

uint64_t sub_1431bb020(uint32_t a1)
{
    uint64_t v1, v2;
    struct s_1431bb020_32 *v3;
    struct s_1431bb020_33 *v4;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31;
    uint128_t local_88;
    uint8_t local_78[25];
    uint8_t local_58[25];

    v1 = ((uint64_t)(sub_144d9f7c0(a1)));
    if (0.1f >= *(float_u *)sub_144edcaf0(((void *)(v1)))) {
        v2 = 0;
    } else {
        v3 = (struct s_1431bb020_32 *)sub_144e2c880(((void *)(v1)));
        *(uint128_t *)local_58 = *(uint128_t *)v3;
        *(uint64_u *)&local_58[16] = v3->f0x10_64;
        *(uint8_t *)&local_58[24] = v3->f0x18_8;
        v4 = (struct s_1431bb020_33 *)sub_145033e90(((void *)(v1)));
        *(uint128_t *)local_78 = *(uint128_t *)v4;
        *(uint64_u *)&local_78[16] = v4->f0x10_64;
        *(uint8_t *)&local_78[24] = v4->f0x18_8;
        sub_144fb81a0(((struct s_140030e40_0 *)(local_78)), &local_88, 1);
        v5 = local_88;
        v6 = v_fmul32x4(v5, v5);
        v7 = (uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
        v9 = rsqrtps(v8);
        v10 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v5);
        sub_144fb81a0(((struct s_140030e40_0 *)(local_58)), &local_88, 1);
        v11 = local_88;
        v12 = v_fmul32x4(v11, v11);
        v13 = (uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
        v15 = rsqrtps(v14);
        v16 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), v11);
        v17 = v_fmul32x4(v10, v10);
        v18 = v_fmul32x4(v16, v16);
        v19 = v_fmul32x4(v16, v10);
        v20 = (uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v21 = (uint128_t)as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7))) * as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7))));
        v22 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
        v23 = rsqrtps(v22);
        v24 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v23, v23), v22), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23), v_shuffle32x4(v20, v20, 0, 0, 0, 0));
        v25 = v24 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v26 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v25);
        v27 = rsqrtps(v26);
        v28 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v26) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v27, v27), v26), u128(0x3f0000003f000000, 0x3f0000003f000000)), v27, v27), v26);
        v29 = v_fmul32x4(v24, v24);
        v30 = v_fmuladd32x4(v_fmul32x4(v29, v29), v_fmuladd32x4(v25, v_fmuladd32x4(v25, v_fmuladd32x4(v25, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v25, v_fmuladd32x4(v25, v_fmuladd32x4(v25, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
        v31 = v_select32x4(v24, v_fmuladd32x4(v_fneg32x4(v30), v28, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v28, v30));
        v2 = (uint32_t)(v_fcmp_olt32x4(0x3f32b8c2, v31) & v_fcmp_olt32x4(0x3f32b8c2, insert128(0x40490fdb, as_u32(3.1415927f - as_f32((uint32_t)v31)), 0, 32)));
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

int32_t sub_1431bb280(void *a1, uint32_t a2)
{
    uint64_t v1;
    struct s_1431bb280_32 *v2;
    struct s_1431bb280_33 *v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16;
    uint64_t local_98;
    uint8_t local_88[25];
    uint8_t local_68[25];

    v1 = ((uint64_t)(sub_144d9f7c0(a2)));
    v2 = (struct s_1431bb280_32 *)sub_144e2c880(((void *)(v1)));
    *(uint128_t *)local_68 = *(uint128_t *)v2;
    *(uint64_u *)&local_68[16] = v2->f0x10_64;
    *(uint8_t *)&local_68[24] = v2->f0x18_8;
    v3 = (struct s_1431bb280_33 *)sub_145033e90(((void *)(v1)));
    *(uint128_t *)local_88 = *(uint128_t *)v3;
    *(uint64_u *)&local_88[16] = v3->f0x10_64;
    *(uint8_t *)&local_88[24] = v3->f0x18_8;
    sub_144fb81a0(((struct s_140030e40_0 *)(local_88)), &local_98, 1);
    v4 = local_98;
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = rsqrtps(v7);
    v9 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v4);
    sub_144fb81a0(((struct s_140030e40_0 *)(local_68)), &local_98, 1);
    v10 = local_98;
    v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = rsqrtps(v13);
    v15 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v9, v9, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v9, v9, 1, 2, 4, 7), 0x3f800000)), v_fmul32x4(v10, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14))), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    return *(uint32_u *)(((char *)(a1)) + ((uint64_t)(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7))) > 0.0f) << 2) + 8);
}

int8_t sub_1431bb400(uint32_t a1, uint32_t a2)
{
    uint8_t v1;
    uint32_t v2, v3;

    v1 = 1;
    v2 = a1 & 0xfffffffe;
    v3 = a2 & 0xfffffffe;
    if (((v3 ^ 2) | (v2 ^ 2)) != 0 && ((v3 ^ 4) | (v2 ^ 4)) != 0) {
        v1 = (a2 | a1) < 2;
    }
    return v1;
}

void sub_1431bb440(struct class_1463d6510 *a1)
{
    a1->f0x1c_f32 = a1->f0x1c_f32 + *(float_u *)&g_14abbef4c;
    return;
}

int8_t sub_1431bb460(float a1)
{
    return a1 >= 1.6f;
}
