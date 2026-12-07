#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145b3d200.h"
#include "americas/src/sub_story/game/camera/camera_140092750.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180f00.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/network/network_14025e3c0.h"
#include "americas/src/sub_story/game/streaming/streaming_14025ea20.h"
#include "americas/src/sub_story/game/control/control_1402bcb50.h"
#include "americas/src/sub_story/game/control/control_1402c03c0.h"
#include "americas/src/sub_story/game/frontend/frontend_1405949b0.h"
#include "americas/src/sub_story/game/system/system_140773210.h"
#include "americas/src/sub_story/game/network/network_1407d4d30.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/network/network_141d65160.h"
#include "americas/src/sub_story/game/network/network_141d65210.h"
#include "americas/src/sub_story/game/network/network_141d65280.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/game/physics/physics_145182060.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"

void *class_14663c750::vf1(void *a2, struct s_140180f00_0 *a3)
{
    uint64_t v1, v3, v4, v6;
    struct s_145b3d200_32 *v2, *v5;

    v1 = sub_141d65160(a3);
    v2 = (struct s_145b3d200_32 *)this->f0x48_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = v2->f0x18_64;
        v2->f0x18_64 = v3 - 1;
        if (v3 == 1) {
            sub_1402bd1e0(v2);
        }
    }
    this->f0x48_64 = v1;
    v4 = sub_145b3d280(this);
    v5 = (struct s_145b3d200_32 *)this->f0x48_64;
    if ((uint8_t)v4 == 0) {
        if (__builtin_expect(!!(v5 != NULL), 0)) {
            v6 = v5->f0x18_64;
            v5->f0x18_64 = v6 - 1;
            if (v6 == 1) {
                sub_1402bd1e0(v5);
            }
        }
        this->f0x48_64 = 0;
    } else if (v5 != NULL) {
        v5->f0x18_64 = v5->f0x18_64 + 1;
        *(ptr_u *)a2 = v5;
        return a2;
    }
    v5 = NULL;
    *(ptr_u *)a2 = v5;
    return a2;
}

int32_t sub_145b3d280(struct class_14663c750 *a1)
{
    uint64_t v1, v21, v26, v28, v30, v31, v32, v33;
    struct class_14663bde0 *v2;
    void *v3, *v4, *v6, *v7, *v9, *v17, *v19, *v20, *v23, *v24, *v27, *v29, *v44, *v46;
    struct class_14663ef50 *v5;
    struct class_14663f008 *v8;
    struct s_145b3d280_32 *v10;
    float v11, v12, v13, v14, v38, v39, v40, v42;
    bool v15, v41;
    struct s_145b3d280_35 *v16;
    struct class_1466321a0 *v18;
    uint32_t v22;
    struct s_145b3d280_38 *v25;
    uint128_t v34, v35, v36, v37;
    struct s_145b3d280_34 *v43;
    struct class_1466321a0 *v45;
    struct class_14663f008 *v47;
    uint64_t local_120;
    uint64_t local_118;
    uint8_t local_110[16];
    uint64_t local_100;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[16];
    uint128_t local_b8;
    uint8_t local_a8[56];

    v1 = a1->f0x48_64;
    v2 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v3 = (void *)(uint64_t)v2->vt;
    local_118 = v1;
    v4 = (void *)((struct class_14663bde0_vtbl *)v3)->vf15__purecall(v2, v1);
    v5 = (struct class_14663ef50 *)VCALL(v4, 10)(v4, 128, 0);
    v6 = ((char *)((void *)v5)) + 104;
    v5->f0x8_32 = 1;
    v5->f0x10_32 = 0;
    v7 = ((char *)((void *)v5)) + 24;
    *(v256_u *)v7 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v5)) + 40) = v256(0, 0, 0, 0);
    v5->f0x48_64 = (uint64_t)v6;
    *(uint128_u *)(((char *)((void *)v5)) + 80) = 0;
    v5->f0x60_32 = 0;
    v5->vt = ((struct class_14663ef50_vtbl *)((void *)&g_14663ef50));
    *(uint128_u *)v6 = 0;
    v5->f0x78_64 = 0;
    *(uint32_u *)local_110 = 0;
    local_120 = (uint64_t)v4;
    v8 = (struct class_14663f008 *)VCALL(v4, 10)(v4, 80, 0);
    v8->f0x8_32 = 1;
    v9 = ((char *)((void *)v8)) + 32;
    v8->vt = ((struct class_14663f008_vtbl *)((void *)&g_14663f008));
    *(uint128_u *)&v8->f0x10_64 = 0;
    sub_14538eaf0(((struct s_140185980_3 *)(v9)));
    v8->f0x40_32 = 0xffffffff;
    v8->f0x44_16 = 0;
    v8->f0x46_8 = 0;
    v10 = (struct s_145b3d280_32 *)a1->f0xd0_64;
    *(ptr_u *)&local_110[8] = v8;
    if (__builtin_expect(!!(v10 == NULL), 0)) {
        sub_14059a140(v5, 0, 0);
        sub_14059adf0(v5, 0.0, 0.0);
        sub_140598eb0(v5, 1.0f, 1.0f);
        v11 = v5->f0x5c_f32;
        v12 = v5->f0x54_f32;
        v13 = v5->f0x58_f32;
        if (__builtin_expect(!!(f32_lessgreater(v11, v12)), 1)) {
            sub_140598eb0(v5, v12, v13);
        } else if (!f32_unordered(v11, v12)) {
            v14 = v5->f0x60_f32;
            v15 = f32_unordered(v14, v13);
            if (f32_lessgreater(v14, v13)) {
                sub_140598eb0(v5, v12, v13);
            } else if (v15) {
                sub_140598eb0(v5, v12, v13);
            }
        } else {
            sub_140598eb0(v5, v12, v13);
        }
        sub_140092750(local_a8, v5->f0x48_64);
        v16 = ((struct s_14025e3c0_34 *)(*(ptr_u *)local_a8));
        sub_141d65280(((struct s_1402c03c0_38 *)(v16)), v16->f0x8_64 + 1);
        *(uint8_t *)(v16->f0x0_64 + v16->f0x8_64 - 1) = 6;
        v5->f0x10_32 = 5;
        sub_140ebb470(v5);
        v17 = (void *)local_120;
        v18 = (struct class_1466321a0 *)VCALL(v17, 10)(v17, 144, 0);
        ((struct class_1466321a0 *)(v18))->ctor(((struct class_146568df0 *)(v5)), 0);
        sub_141d65210(((struct s_14025e3c0_34 *)(local_118)), v18);
        v19 = (void *)v18->f0x10_64;
        v20 = ((char *)((void *)v18)) + 16;
        v21 = 0;
        ((fn_t)*(uint64_u *)(((char *)(v19)) + 16))(v20);
        v22 = (v21 & 0xffffffffffffff00) | 1;
    } else {
        v23 = (void *)v10->f0x18_64;
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v23, 3))(v23)   == 0) {
            v24 = (void *)(*(uint64_u *)(a1->f0x20_64 + 16) + 16);
            v25 = (struct s_145b3d280_38 *)VCALL(v24, 3)(v24, 14);
            if (v25 == NULL) {
                v22 = 0;
                goto L_b17;
            }
            sub_14503e5c0(v25);
            v26 = *(uint64_u *)(*(uint64_u *)(a1->f0x20_64 + 16) + 72);
            *(uint32_u *)local_a8 = 3;
            *(uint64_u *)&local_a8[8] = v26;
            *(uint64_u *)&local_a8[16] = 0x100000001;
            *(v256_u *)&local_a8[24] = v256(0, 0, 0, 0);
            v27 = (void *)VCALL(v25, 4)(v25, local_a8, *(uint64_u *)(a1->f0xd0_64 + 24));
            if (v27 != NULL) {
                VCALL(v27, 1)(v27);
                v28 = 0;
            } else {
                v28 = 1;
            }
        } else {
            v27 = *(ptr_u *)(a1->f0xd0_64 + 24);
            if (v27 == NULL) {
                v28 = 1;
            } else {
                VCALL(v27, 1)(v27);
                VCALL(v27, 1)(v27);
                v28 = 0;
            }
        }
        v29 = (void *)v8->f0x10_64;
        if (__builtin_expect(!!(v29 != NULL), 0)) {
            VCALL(v29, 2)(v29);
        }
        v8->f0x10_64 = (uint64_t)v27;
        if ((uint8_t)v28 != 0) {
            if (__builtin_expect(!!(v27 == NULL), 1)) {
                v22 = 0;
            } else {
                VCALL(v27, 2)(v27);
                v22 = 0;
            }
        } else {
            sub_14538eaf0(((struct s_140185980_3 *)(v9)));
            *(v256_u *)v9 = v_fmul32x8(v256(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd), *(v256_u *)v9);
            v8->f0x44_16 = 1;
            v30 = a1->f0xa0_64;
            v31 = a1->f0x98_64;
            v32 = v30 == 0 ? v31 : v30;
            v33 = ((uint8_t)v32 & 1) == 0 ? v32 : v32 - 1;
            if (v33 == 0) {
                v8->f0x45_8 = 1;
            } else if (*(uint8_t *)(((char *)(sub_145b3d820(v31, v30))) + 164) == 1) {
                v8->f0x45_8 = 1;
            }
            VCALL(v27, 6)(v27, &local_b8, v33);
            sub_14538eaf0(((struct s_140185980_3 *)(local_a8)));
            VCALL(v27, 14)(v27, local_a8);
            v34 = *(uint128_t *)local_a8;
            *(uint128_t *)local_c8 = 0;
            v35 = local_b8;
            local_e8 = *(uint128_t *)&local_a8[16];
            local_d8 = v34;
            local_f8 = v_fadd32x4(v_shuffle16x8(v35, u128(0x4b0000004b000000, 0x4b0000004b000000), 0, 9, 2, 11, 4, 13, 6, 15), v_fsub32x4(v_shuffle16x8(v_lshr32x4(v35, 16), u128(0x5300000053000000, 0x5300000053000000), 0, 9, 2, 11, 4, 13, 6, 15), u128(0x5300008053000080, 0x5300008053000080)));
            sub_145183200(&local_d8, &local_e8, local_c8, &local_f8);
            sub_14025ea20(((struct s_1401ca7b0_38 *)(v7)), ((struct s_14025ea20_1 *)(local_110)));
            sub_14059a140(v5, 1, 0);
            sub_14059adf0(v5, 0.0, 0.0);
            v36 = sub_145389d90(*(float_u *)&local_c8[8] - *(float_u *)local_c8);
            sub_140598eb0(v5, v36, 0.0);
            v37 = sub_145389d90(*(float_u *)&local_c8[12] - *(float_u *)&local_c8[4]);
            sub_140598eb0(v5, v36, v37);
            sub_140598eb0(v5, 0.0, v37);
            v38 = v5->f0x5c_f32;
            v39 = v5->f0x54_f32;
            v40 = v5->f0x58_f32;
            v41 = f32_unordered(v38, v39);
            if (f32_lessgreater(v38, v39)) {
                sub_140598eb0(v5, v39, v40);
            } else if (v41) {
                sub_140598eb0(v5, v39, v40);
            } else {
                v42 = v5->f0x60_f32;
                if (f32_lessgreater(v42, v40)) {
                    sub_140598eb0(v5, v39, v40);
                } else if (f32_unordered(v42, v40)) {
                    sub_140598eb0(v5, v39, v40);
                }
            }
            sub_140092750(&local_100, v5->f0x48_64);
            v43 = (struct s_145b3d280_34 *)local_100;
            sub_141d65280(v43, v43->f0x8_64 + 1);
            *(uint8_t *)(v43->f0x0_64 + v43->f0x8_64 - 1) = 6;
            v5->f0x10_32 = 5;
            sub_140ebb470(v5);
            v44 = (void *)local_120;
            v45 = (struct class_1466321a0 *)VCALL(v44, 10)(v44, 144, 0);
            ((struct class_1466321a0 *)(v45))->ctor(((struct class_146568df0 *)(v5)), 0);
            sub_141d65210(((struct s_14025e3c0_34 *)(local_118)), v45);
            VCALL(&v45->f0x10_64, 2)(((char *)((void *)v45)) + 16);
            v46 = *(ptr_u *)v27;
            ((fn_t)*(uint64_u *)(((char *)(v46)) + 16))(v27);
            v22 = (v28 & 0xffffffffffffff00) | 1;
        }
    }
L_b17:
    v47 = ((struct class_14663f008 *)(*(ptr_u *)&local_110[8]));
    if (v47 != NULL) {
        sub_14503e5c0(((struct class_146568df0 *)(v47)));
    }
    sub_14503e5c0(((struct class_146568df0 *)(v5)));
    return v22;
}

void *sub_145b3d820(uint64_t a1, uint64_t a2)
{
    uint64_t v1;

    v1 = a2 != 0 ? a2 : a1;
    return (void *)(((uint8_t)v1 & 1) == 0 ? v1 : v1 - 1);
}
