#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420c7200.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001bfc0.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/peds/peds_1400c7c00.h"
#include "americas/src/sub_story/game/peds/peds_1400c8100.h"
#include "americas/src/sub_story/game/renderer/renderer_14039dc10.h"
#include "americas/src/sub_story/game/vfx/vfx_141af2150.h"
#include "americas/src/sub_story/game/audio/audio_141af5b20.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/physics/physics_144e46cc0.h"
#include "americas/src/sub_story/game/script/script_144f62370.h"
#include "americas/src/sub_story/game/script/script_144f626a0.h"
#include "americas/src/sub_story/game/script/script_144f62e80.h"
#include "americas/src/sub_story/game/renderer/renderer_145010070.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

uint128_t class_1465e3ad0::vf11(void *a2)
{
    struct s_1420c7200_32 *v1;
    uint8_t v2, v6, v36, v46, v48, v53;
    uint64_t v3, v7, v23, v30, v45, v47, v54;
    struct s_1420c7200_37 *v4;
    uint32_t v5, v9, v44, v55, v56;
    struct s_1420c7200_42 *v8;
    uint128_t v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v22, v24, v25, v26, v27, v28, v29,
        v31, v32, v33, v34, v35, v38, v39, v40, v42, v50;
    void *v21, *v37;
    struct s_1420c7200_46 *v41;
    struct class_1463ce850 *v43;
    int32_t v49;
    struct s_1420c7200_47 *v51;
    float v52;
    uint8_t local_3c98[80];
    uint128_t local_3c48;
    uint128_t local_3c38;
    uint8_t local_3c28[64];
    uint64_t local_3be8;
    uint8_t local_3bd8[15144];

    __chkstk();
    v1 = ((struct s_1400c7c00_0 *)(*(ptr_u *)a2));
    ((struct class_1466998a0 *)((struct class_1466998a0 *)&local_3be8))->ctor_2(((struct class_146696f80 *)(((char *)((void *)v1)) + 32)), ((struct s_140034e90_1 *)(sub_1400c8100(v1))));
    v2 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3bd8[15136] + 8)))) + 144);
    ((struct class_146698b00 *)((struct class_146698b00 *)local_3c98))->ctor_2(&local_3be8, v2, 0);
    *(ptr_u *)local_3c98 = (void *)&g_14669b0e0;
    v3 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_3c98[8] + 0x3b30) + 8))));
    v4 = ((struct s_14001bfc0_32 *)(*(ptr_u *)&local_3c98[8]));
    v5 = *(uint32_u *)(v3 + ((int64_t)*(int32_u *)&local_3c98[24] << 2) + 76);
    v6 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3bd8[15136] + 8)))) + 145);
    ((struct class_146698b00 *)((struct class_146698b00 *)local_3c98))->ctor_2(&local_3be8, v6, 1);
    *(ptr_u *)local_3c98 = (void *)&g_14669b0e0;
    v7 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_3c98[8] + 0x3b30) + 8))));
    v8 = ((struct s_14001bfc0_32 *)(*(ptr_u *)&local_3c98[8]));
    v9 = *(uint32_u *)(v7 + ((int64_t)*(int32_u *)&local_3c98[24] << 2) + 76);
    sub_141af81c0(((struct class_146699020 *)(&local_3be8)), &local_3c48);
    v10 = local_3c48;
    VCALL(&local_3be8, 17)(&local_3be8, local_3c98);
    v11 = *(uint128_t *)&local_3c98[16];
    v12 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v11, v_shuffle32x4(v11, *(uint128_u *)&local_3c98[32], 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000)), v10);
    VCALL(&local_3be8, 17)(&local_3be8, local_3c28);
    v13 = *(uint128_t *)&local_3c28[48];
    v14 = (uint32_t)v12;
    v15 = v_shuffle32x4(v12, v12, 2, 2, 6, 6);
    v16 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v17 = v_fmuladd32x4(v15, *(uint128_u *)&local_3c28[32], v_fmuladd32x4(v_shuffle32x4(v12, v12, 1, 1, 5, 5), *(uint128_u *)&local_3c28[16], v_fmuladd32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), *(uint128_u *)local_3c28, v13)));
    v18 = v_shuffle32x4(v17, v13, 0, 1, 2, 7);
    v19 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v16), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v16, v16), v18));
    v20 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v19));
    v21 = ((char *)((void *)this)) + 688;
    *(uint128_t *)v21 = v_shuffle32x4(v_shuffle32x4(v17, v_fmuladd32x4(v_fneg32x4(v19), u128(0x4200000042000000, 0x4200000042000000), v18), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v13), 0, 1, 2, 7);
    if (v9 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v8->f0x8_64)))) {
        v22 = 0;
    } else {
        v23 = VCALL(v8, 30)(v8, v9, v15, v13);
        VCALL(v8, 33)(v8, (uint32_t)v23, local_3c98);
        v22 = *(uint128_t *)&local_3c98[16];
    }
    VCALL(&local_3be8, 17)(&local_3be8, local_3c98);
    v24 = *(uint128_u *)&local_3c98[16];
    VCALL(&local_3be8, 17)(&local_3be8, local_3c98);
    v25 = (uint32_t)v22;
    v26 = v_shuffle32x4(v22, v22, 2, 2, 6, 6);
    v27 = v_fmuladd32x4(v26, *(uint128_u *)&local_3c98[32], v_fmuladd32x4(v_shuffle32x4(v22, v22, 1, 1, 5, 5), *(uint128_u *)&local_3c98[16], v_fmul32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), *(uint128_u *)local_3c98)));
    VCALL(&local_3be8, 17)(&local_3be8, local_3c98, v26);
    v28 = *(uint32_u *)&local_3c98[56];
    if (v5 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v4->f0x8_64)))) {
        v29 = 0;
    } else {
        v30 = VCALL(v4, 30)(v4, v5);
        VCALL(v4, 33)(v4, (uint32_t)v30, local_3c98);
        v29 = *(uint128_t *)&local_3c98[16];
    }
    VCALL(&local_3be8, 17)(&local_3be8, local_3c98);
    v31 = *(uint128_u *)&local_3c98[16];
    VCALL(&local_3be8, 17)(&local_3be8, local_3c98);
    v32 = (uint32_t)v29;
    v33 = v_shuffle32x4(v29, v29, 2, 2, 6, 6);
    v34 = v_fmuladd32x4(v33, *(uint128_u *)&local_3c98[32], v_fmuladd32x4(v_shuffle32x4(v29, v29, 1, 1, 5, 5), *(uint128_u *)&local_3c98[16], v_fmul32x4(v_shuffle32x4(v32, v32, 0, 0, 0, 0), *(uint128_u *)local_3c98)));
    VCALL(&local_3be8, 17)(&local_3be8, local_3c98, v33);
    v35 = *(uint32_u *)&local_3c98[56];
    v36 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3bd8[15136] + 8)))) + 144);
    ((struct class_146698b00 *)((struct class_146698b00 *)local_3c28))->ctor_2(&local_3be8, v36, 0);
    *(ptr_u *)local_3c28 = (void *)&g_14669b0e0;
    sub_144e48af0(((struct s_14212dc80_1 *)(local_3c28)), &local_3c38);
    v37 = *(ptr_u *)&local_3c28[8];
    VCALL(v37, 17)(v37, local_3c98);
    v38 = v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), *(uint128_u *)&local_3c98[16], u128(0x3f0000003f000000, 0x3f0000003f000000));
    v39 = v_fmul32x4(v_shuffle32x4(v38, v38, 3, 3, 7, 7), local_3c38);
    this->f0x6dc_f32 = as_f32((uint32_t)v39) * 1.1f;
    v40 = *(uint128_t *)v21;
    *(uint128_t *)&local_3c98[64] = v_fadd32x4(v39, v_fmin_x86_32x4(v_fmuladd32x4(v_fadd32x4(v_shuffle32x4(v31, v31, 3, 3, 3, 3), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_shuffle32x4(v34, v34, 2, 2, 6, 6), v_shuffle32x4(v35, v35, 0, 0, 0, 0)), v_fmuladd32x4(v_fadd32x4(v_shuffle32x4(v24, v24, 3, 3, 3, 3), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_shuffle32x4(v27, v27, 2, 2, 6, 6), v_shuffle32x4(v28, v28, 0, 0, 0, 0))));
    *(uint128_t *)v21 = v_shuffle32x4(v40, *(uint128_u *)&local_3c98[64], 0, 1, 6, 3);
    v41 = (struct s_1420c7200_46 *)sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3bd8[15136] + 8))));
    if (v41->f0x7b_8 != 0) {
        v42 = *(uint128_t *)(((char *)((void *)v41)) + 64);
    } else {
        v42 = 0;
    }
    *(uint128_t *)(((char *)((void *)this)) + 704) = v42;
    this->f0x2d4_32 = 0;
    v43 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
    v43->vt->vf45(v43, v1->f0x8_64, ((char *)((void *)this)) + 720, 0, 0);
    this->f0x6d8_32 = 0;
    this->f0x6e0_16 = 0;
    this->f0x2a0_32 = 0;
    v44 = this->f0xb8_32;
    if (v44 != 0) {
        v45 = 0;
        v46 = 0;
        v47 = 0;
        v48 = 0;
        v49 = 0;
        do {
            v50 = this->f0x6d8_32;
            for (;;) {
                v51 = ((struct s_1420c7200_47 *)(*(ptr_u *)(((char *)((void *)this)) + (v45 << 3) + 120)));
                v52 = f32_max_x86(as_f32((uint32_t)v50), v51->f0x30_f32);
                v50 = insert128(v50, as_u32(v52), 0, 32);
                v53 = v46 | v51->f0x38_8;
                v46 = v53;
                if (v51->f0x39_8 == 1) break;
                v45 = v45 + 1;
                if (v44 == v45) {
                    this->f0x6d8_f32 = v52;
                    this->f0x6e0_8 = v53;
                    if ((v48 & 1) != 0) goto L_b15;
                    v54 = v49;
                    goto L_b19;
                }
            }
            this->f0x6d8_f32 = v52;
            if ((uint32_t)v47 == 4) {
                v47 = 4;
            } else {
                v55 = v51->f0x34_32;
                v56 = v47 + 1;
                this->f0x2a0_32 = v56;
                *(uint32_u *)(((char *)((void *)this)) + ((int64_t)(int32_t)v47 << 2) + 656) = v55;
                v47 = v56;
                v49 = v56;
                v50 = v55;
            }
            v45 = v45 + 1;
            this->f0x6e1_8 = 1;
            v48 = 1;
        } while (v45 != v44);
        this->f0x6e0_8 = v53;
        goto L_b15;
    }
    v54 = 0;
L_b19:
    *(uint64_u *)(((char *)((void *)this)) + (v54 << 2) + 656) = 0x3fc90fdb00000000;
    *(uint64_u *)(((char *)((void *)this)) + (v54 << 2) + 664) = 0x4096cbe440490fdb;
    this->f0x2a0_32 = (uint32_t)v54 + 4;
    v50 = u128(0x4096cbe440490fdb, 0x3fc90fdb00000000);
L_b15:
    local_3be8 = (uint64_t)&g_146696f80;
    sub_144e2aa90(local_3bd8);
    return v50;
}
