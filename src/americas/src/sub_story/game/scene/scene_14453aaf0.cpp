#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14453aaf0.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/audio/audio_140094900.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405c9a70.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/game/audio/audio_14453a790.h"
#include "americas/src/sub_story/game/scene/scene_144d9fbe0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0a10.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/scene/scene_144e63040.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6abc0.h"
#include "americas/src/sub_story/game/scene/scene_14501fbc0.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/camera/camera_1450c1db0.h"
#include "americas/src/sub_story/game/scene/scene_1452b2ef0.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"

void class_14662e330::vf2()
{
    uint32_t v1, v15, v17;
    struct s_14453aaf0_34 *v2;
    uint128_t v3, v7, v8, v9, v19, v22, v24, v25, v26, v38;
    uint8_t v4, v29, v31;
    struct s_14453aaf0_32 *v5, *v12;
    uint64_t v6, v35;
    float v10, v11, v20, v21, v28, v40;
    struct s_14453aaf0_35 *v13;
    struct s_14453aaf0_37 *v14;
    struct s_14453aaf0_39 *v16;
    struct s_14453aaf0_41 *v18;
    void *v23, *v30, *v37;
    int32_t v27;
    struct s_1409519a0_0 *v32;
    struct s_14453aaf0_43 *v33;
    struct s_1404a7310_2 *v34;
    struct s_14453aaf0_45 *v36;
    struct s_14453aaf0_44 *v39;
    uint8_t local_7a8[688];
    uint8_t local_42e[23];
    uint8_t local_408[626];
    uint8_t local_8e[29];

    v1 = *(uint32_u *)(sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64))) + 156);
    v2 = (struct s_14453aaf0_34 *)sub_1450572a0(v1);
    if (v2 == NULL || (v2->f0x10_8 & 4) == 0) {
        v3 = 0;
        v4 = 0;
    } else {
        v5 = (struct s_14453aaf0_32 *)this->f0x40_64;
        v6 = v5->f0x180_64;
        v7 = v_shuffle32x4(insert128((uint128_t)v5->f0x17c_32, v6, 64, 64), (uint128_t)v6, 0, 2, 5, 7);
        v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
        v11 = as_f32(rsqrtss(as_u32(v10)));
        ((int8_t (*)(FD_ANYARGS))sub_1450c4da0)(((char *)((void *)this)) + 104, insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v10), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v11 * v11 * v10, -0.5f, 0.5f), v11, v11) * v10), 0, 32),   &v3);
        v4 = 1;
    }
    this->f0x1a0_32 = v3;
    v12 = (struct s_14453aaf0_32 *)this->f0x40_64;
    v13 = (struct s_14453aaf0_35 *)sub_144dd9c70(((struct class_146629d10 *)(VCALL(v12, 44)(v12))), 0x1324c9da);
    if (v13 == NULL) {
        return;
    }
    v14 = ((struct s_14453aaf0_37 *)(*(ptr_u *)(this->f0x48_64 + 16)));
    v15 = *(uint32_u *)(sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64))) + 156);
    v16 = (struct s_14453aaf0_39 *)sub_144dd0a10(v15);
    v17 = *(uint32_u *)(sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64))) + 156);
    v18 = (struct s_14453aaf0_41 *)sub_144dd1230(v17);
    if (v16 == NULL) {
        v19 = 0;
    } else {
        v20 = v16->f0x94_f32;
        if (((v4 ^ 1) | (!f32_lessgreater(0.0f, v20) & !f32_unordered(0.0f, v20))) != 0) {
            v19 = 0;
        } else {
            v21 = *(float_u *)(this->f0x40_64 + 376);
            if (!(v21 * v20 >= 0.0f)) {
                v19 = 0;
            } else {
                v19 = (uint128_t)as_u32(v21 * 0.5f) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            }
        }
    }
    ((int8_t (*)(FD_ANYARGS))sub_1450c3c60)(((char *)((void *)this)) + 140, v19,   &v22);
    v23 = ((char *)((void *)this)) + 120;
    v24 = sub_144d9ff70(((struct s_140004c80_0 *)(((char *)((void *)this)) + 216)), f32_max_x86(this->f0x1a0_f32, as_f32((uint32_t)v22)));
    v25 = sub_144d9ff70(((struct s_140004c80_0 *)(((char *)((void *)this)) + 160)), insert128(v22, as_u32(f32_max_x86(as_f32((uint32_t)v22), *(float_u *)(v13->f0x68_64 + 576))), 0, 32));
    ((int8_t (*)(FD_ANYARGS))sub_1450c3c60)(v23, insert128(v25, as_u32(as_f32((uint32_t)v25) * as_f32((uint32_t)v24)), 0, 32),   &v26);
    v27 = f32_to_i32_trunc(as_f32((uint32_t)sub_144d9ff70(((struct s_140004c80_0 *)(((char *)((void *)this)) + 272)), this->f0x1a0_32)));
    sub_1452b3070(((struct s_1402232b0_2 *)(local_408)));
    *(uint8_t *)&local_8e[28] = *(uint8_t *)&local_8e[28] | 0x82;
    v28 = as_f32(((uint32_t)v26 & 0x7fffff) | 0x3f800000);
    *(uint32_u *)&local_408[332] = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v26) + -1e-5f), insert128(__clobbered_xmm4, as_u32(f32_fma(v28, f32_fma(v28, -0.34484765f, 2.024681f), (float)(int32_t)(((uint32_t)v26 >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000));
    *(uint16_u *)&local_408[624] = v27;
    sub_1452b2ef0(((struct s_14018e5b0_0 *)(this)), v14->f0x10_64, ((struct s_140094bc0_1 *)(((char *)((void *)this)) + 384)), ((struct s_1452b2ef0_3 *)(local_408)), 0);
    if (v18 == NULL) {
        v29 = 0;
    } else {
        v29 = v18->f0x10_8;
    }
    v30 = ((char *)((void *)this)) + 392;
    v31 = v4 & v29 & ((*(uint8_t *)(this->f0x40_64 + 1664) & 8) >> 3);
    v32 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(v30)));
    if (v32 == NULL) {
        if (v31 != 0) {
            sub_1452b3070(((struct s_1402232b0_2 *)(local_7a8)));
            *(uint8_t *)&local_42e[22] = 0;
            v33 = (struct s_14453aaf0_43 *)sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64)));
            *(uint64_u *)&local_7a8[680] = ((uint64_u)(sub_145020220(v33->f0x30_8, v33->f0x9c_32)));
            sub_1404a72c0(((struct s_14018e5b0_0 *)(this)), v14->f0x18_64, ((struct s_140094bc0_1 *)(v30)), local_7a8, 1);
            sub_144de1380(local_42e);
        }
    } else if (v31 == 0) {
        sub_1409519a0(v32, 1, 0x7585d45d);
    }
    if (((~v29 | ((*(uint8_t *)(this->f0x40_64 + 1664) & 8) == 0)) & 1) != 0) {
        v34 = ((struct s_140094bc0_1 *)(((char *)((void *)this)) + 408));
        if (sub_144da31b0(((struct s_140837590_37 *)(v34))) == 0) goto L_b23;
    } else {
        v35 = sub_144e6bf20();
        v34 = ((struct s_140094bc0_1 *)(((char *)((void *)this)) + 408));
        if (sub_144da31b0(((struct s_140837590_37 *)(v34))) == 0) {
            if ((uint8_t)v35 == 0) goto L_b23;
            sub_1452b3070(((struct s_1402232b0_2 *)(local_7a8)));
            *(uint8_t *)&local_42e[22] = 0;
            v36 = (struct s_14453aaf0_45 *)sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64)));
            *(uint64_u *)&local_7a8[680] = ((uint64_u)(sub_145020220(v36->f0x30_8, v36->f0x9c_32)));
            sub_1404a72c0(((struct s_14018e5b0_0 *)(this)), v14->f0x2c_64, v34, local_7a8, 1);
            sub_144de1380(local_42e);
            goto L_b23;
        }
        if ((uint8_t)v35 != 0) goto L_b23;
    }
    sub_1409519a0(((struct s_140318010_0 *)(sub_144da31b0(((struct s_140837590_37 *)(v34))))), 1, 0x7585d45d);
L_b23:
    v37 = ((char *)((void *)this)) + 400;
    if (sub_144da31b0(((struct s_140837590_37 *)(v37))) != 0) {
        ((struct s_145020cc0_16 * (*)(FD_ANYARGS))sub_145020cc0)(this->f0x40_64,   &v38);
        v39 = (struct s_14453aaf0_44 *)sub_144da31b0(((struct s_140837590_37 *)(v37)));
        v40 = as_f32(((uint32_t)v38 & 0x7fffff) | 0x3f800000);
        sub_144e63040(((void *)(v39->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v39->f0x7e_8 * 0x8ad0 + 0x8ac0))), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v38) + -1e-5f), insert128(__clobbered_xmm3, as_u32(f32_fma(v40, f32_fma(v40, -0.34484765f, 2.024681f), (float)(int32_t)(((uint32_t)v38 >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000)));
    }
    sub_144de1380(local_8e);
    return;
}
