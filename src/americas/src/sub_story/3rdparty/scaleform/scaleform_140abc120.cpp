#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140abc120.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/scene/scene_144da3240.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/audio/audio_144eed290.h"
#include "americas/src/sub_story/game/peds/peds_145047db0.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/camera/camera_1450c1db0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/network/network_1452d5180.h"
#include "americas/src/sub_story/game/task/ai_1452efd70.h"
#include "americas/src/sub_story/game/scene/PropMaterial.h"

void class_14662a820::vf2()
{
    uint32_t v1, v3;
    struct s_144ec2da0_0 *v2;
    struct s_140abc120_34 *v4;
    uint128_t v5, v6;
    uint8_t v7;

    v1 = *(uint32_u *)(sub_144da3240(((struct class_1465fb480 *)(this->f0x40_64))) + 156);
    v2 = (struct s_144ec2da0_0 *)sub_144ec2d10(v1);
    v3 = *(uint32_u *)(sub_144da3240(((struct class_1465fb480 *)(this->f0x40_64))) + 156);
    v4 = (struct s_140abc120_34 *)sub_1450572a0(v3);
    if (v2 == NULL) {
        v5 = 0;
        v6 = 0;
    } else {
        v5 = sub_144ec2f00(v2);
        v6 = sub_145048740(v2);
    }
    if (__builtin_expect(!!(*(uint8_t *)(sub_144da3240(((struct class_1465fb480 *)(this->f0x40_64))) + 250) == 8), 0)) {
        v7 = 1;
    } else if (v4 == NULL) {
        v7 = 0;
    } else {
        v7 = (v4->f0x10_8 & 4) >> 2;
    }
    sub_140abc400(this, 0, v5, v7);
    if (__builtin_expect(!!(*(uint8_t *)(sub_144da3240(((struct class_1465fb480 *)(this->f0x40_64))) + 250) == 8), 0)) {
        sub_140abc400(this, 1, v6, v7);
    }
    sub_140abc230(this, insert128(v5, as_u32(f32_max_x86(as_f32((uint32_t)v5), as_f32((uint32_t)v6))), 0, 32), v7);
    sub_1450db7d0(((struct class_1465fb480 *)(this->f0x40_64))); return;
}

void sub_140abc230(struct class_14662a820 *a1, float a2, uint8_t a3)
{
    struct s_140abc230_32 *v1, *v5;
    uint32_t v2, v9;
    struct s_140abc230_34 *v3;
    struct s_140abc230_35 *v4;
    uint8_t v6, v8, v10;
    uint64_t v7;

    if (__builtin_expect(!!(a3 == 0), 1)) {
        return;
    }
    v1 = (struct s_140abc230_32 *)a1->f0x40_64;
    if ((v1->f0x680_8 & 0x10) != 0) {
        v2 = *(uint32_u *)(sub_144da3240(v1) + 156);
        v3 = (struct s_140abc230_34 *)sub_144db7a10(v2);
        if (v3 != NULL) {
            v4 = (struct s_140abc230_35 *)v3->f0x4a8_64;
            if (v4 != NULL && v4->f0x4f_8 == 1) {
                a1->f0x4a0_16 = 0;
                a1->f0x498_32 = 0;
                return;
            }
        }
    }
    v5 = (struct s_140abc230_32 *)a1->f0x40_64;
    v6 = a1->f0x4a1_8;
    if (__builtin_expect(!!(!(0.1f > v5->f0x5d8_f32)), 0)) {
        if (v6 != 0) {
            v7 = *(uint64_u *)(a1->f0x48_64 + 16) + 28;
            if (!(a1->f0x498_f32 >= *(float_u *)v7)) {
                v8 = 0;
            } else {
                v9 = *(uint32_u *)(sub_144da3240(v5) + 156);
                if (!(as_f32((uint32_t)sub_144ec2d60(((struct s_14006d010_1 *)(sub_144ec2d10(v9))))) > 0.1f)) {
                    v8 = 0;
                } else {
                    sub_140abc890(a1, a1->f0x498_f32 - *(float_u *)v7, 1);
                    v8 = 0;
                }
            }
        } else {
            v8 = 0;
        }
    } else if (v6 == 0) {
        a1->f0x498_32 = 0;
        v8 = 1;
    } else {
        a1->f0x498_f32 = a1->f0x498_f32 + *(float_u *)&g_14abbef4c;
        v8 = 1;
    }
    a1->f0x4a1_8 = v8;
    v10 = a1->f0x4a0_8;
    if (!(a2 > 0.1f)) {
        if (v10 != 0) {
            sub_140abc890(a1, a1->f0x49c_32, 0);
        }
        a1->f0x4a0_8 = 0;
    } else {
        if (v10 == 0) {
            a1->f0x49c_32 = 0;
        } else {
            a1->f0x49c_f32 = a1->f0x49c_f32 + *(float_u *)&g_14abbef4c;
        }
        a1->f0x4a0_8 = 1;
    }
    return;
}

void sub_140abc400(struct class_14662a820 *a1, uint32_t a2, uint128_t a3, uint8_t a4)
{
    struct s_140abc400_33 *v1;
    uint32_t v2, v7, v13, v18, v19, v20, v21, v22, v23;
    void *v3, *v5, *v6, *v24, *v25, *v26, *v27, *v28, *v29, *v30, *v31;
    uint64_t v4, v14, v16;
    struct s_140abc400_36 *v8;
    uint128_t v9, v10;
    struct s_140abc400_34 *v11;
    uint8_t v12, v17;
    bool v15;
    uint8_t local_418[772];
    uint8_t local_9e[29];

    v1 = ((struct s_140abc400_33 *)(*(ptr_u *)(a1->f0x48_64 + 16)));
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    if (__builtin_expect(!!(a2 != 0), 0)) {
        v2 = (uint32_t)sub_144e66270(v1->f0x48_32);
        if (__builtin_expect(!!(v2 == 0), 1)) {
            v3 = ((char *)((void *)v1)) + 12;
        } else if (v2 == 0xe38fcf16) {
            v3 = ((char *)((void *)v1)) + 12;
        } else {
            v3 = ((char *)((void *)v1)) + 72;
        }
    } else {
        v3 = ((char *)((void *)v1)) + 12;
    }
    v4 = *(uint64_u *)v3;
    if ((uint32_t)sub_144e66270((uint32_t)v4) == 0) {
        return;
    }
    v5 = ((char *)((void *)a1)) + (uint64_t)a2 * 536;
    v6 = ((char *)(v5)) + 104;
    v7 = *(uint32_u *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
    v8 = (struct s_140abc400_36 *)sub_144da0df0(v7);
    if (v8 == NULL) {
        v9 = 0x3c23d70b;
    } else {
        v9 = *(uint32_u *)(g_14617dc30 + ((uint64_t)((v8->f0x28_8 & 0x16) == 0) << 2));
    }
    sub_144ef0d70(((struct s_14007b770_0 *)(v6)), 0.010000001f, v9);
    ((void (*)(FD_ANYARGS))sub_140abc810)(v6, a3, *(uint32_u *)&g_14abbef4c,   &v10);
    v11 = (struct s_140abc400_34 *)a1->f0x40_64;
    if (a4 == 0) {
        v12 = 0;
    } else {
        v13 = *(uint32_u *)(sub_144da3240(v11) + 156);
        v14 = sub_1452efd70(v13);
        v11 = (struct s_140abc400_34 *)a1->f0x40_64;
        if (!(as_f32((uint32_t)v10) > 0.0f) || (uint8_t)v14 != 0) {
            v12 = 0;
        } else {
            v12 = v11->f0x5dc_f32 > 0.0f;
        }
    }
    if (*(uint8_t *)(sub_144da3240(v11) + 250) == 8) {
        v15 = *(float_u *)(a1->f0x40_64 + 1496) > 0.1f;
        v16 = sub_144e66270(v1->f0xc_32);
        v17 = v12 & v15;
    } else {
        v16 = sub_144e66270(v1->f0xc_32);
        v17 = v12;
    }
    if (v17 == 0) {
        sub_144e66270(v1->f0x30_32);
        sub_144e66270(v1->f0x38_32);
        v18 = 0xc2c80000;
        v19 = 0xc2c80000;
        v20 = 0xc2c80000;
    } else {
        if ((uint32_t)v16 == 0) {
            v21 = 0xc2c80000;
        } else {
            v21 = 0;
        }
        if ((uint32_t)v16 == 0xe38fcf16) {
            v18 = 0xc2c80000;
        } else {
            v18 = v21;
        }
        v22 = (uint32_t)sub_144e66270(v1->f0x30_32);
        if (v22 == 0xe38fcf16 || v22 == 0) {
            v19 = 0xc2c80000;
        } else if ((*(uint8_t *)(a1->f0x40_64 + 288) & 1) != 0) {
            v19 = 0;
        } else {
            v19 = 0xc2c80000;
        }
        v23 = (uint32_t)sub_144e66270(v1->f0x38_32);
        if (v23 == 0xe38fcf16 || v23 == 0) {
            v20 = 0xc2c80000;
        } else if ((*(uint8_t *)(a1->f0x40_64 + 288) & 1) != 0) {
            v20 = 0;
        } else {
            v20 = 0xc2c80000;
        }
    }
    sub_1452b3070(((struct s_1402232b0_2 *)(local_418)));
    *(uint8_t *)&local_9e[28] = *(uint8_t *)&local_9e[28] | 2;
    *(uint32_u *)&local_418[768] = a2;
    *(uint32_u *)&local_418[332] = v18;
    sub_1452d5180(((struct s_14018e5b0_0 *)(a1)), v4, ((struct s_14003d350_33 *)(((char *)(v5)) + 128)), ((struct s_1452b2ef0_3 *)(local_418)), 0);
    *(uint32_u *)&local_418[332] = v19;
    sub_1452d5180(((struct s_14018e5b0_0 *)(a1)), v1->f0x30_64, ((struct s_14003d350_33 *)(((char *)(v5)) + 256)), ((struct s_1452b2ef0_3 *)(local_418)), 0);
    *(uint32_u *)&local_418[332] = v20;
    sub_1452d5180(((struct s_14018e5b0_0 *)(a1)), v1->f0x38_64, ((struct s_14003d350_33 *)(((char *)(v5)) + 384)), ((struct s_1452b2ef0_3 *)(local_418)), 0);
    *(uint32_u *)&local_418[332] = v20;
    sub_1452d5180(((struct s_14018e5b0_0 *)(a1)), v1->f0x40_64, ((struct s_14003d350_33 *)(((char *)(v5)) + 512)), ((struct s_1452b2ef0_3 *)(local_418)), 0);
    v24 = (void *)sub_144da31b0(((struct s_140837590_37 *)(((char *)(v5)) + 248)));
    v25 = (void *)sub_144da31b0(((struct s_140837590_37 *)(((char *)(v5)) + 376)));
    v26 = (void *)sub_144da31b0(((struct s_140837590_37 *)(((char *)(v5)) + 504)));
    v27 = (void *)sub_144da31b0(((struct s_140837590_37 *)(((char *)(v5)) + 632)));
    if (v24 != NULL) {
        v28 = *(ptr_u *)v24;
        VTCALL(v28, 3)(v24, 0x8a71ef4, v28);
    }
    if (v25 != NULL) {
        v29 = *(ptr_u *)v25;
        VTCALL(v29, 3)(v25, 0x8a71ef4, v29);
    }
    if (v26 != NULL) {
        v30 = *(ptr_u *)v26;
        VTCALL(v30, 3)(v26, 0x8a71ef4, v30);
    }
    if (v27 != NULL) {
        v31 = *(ptr_u *)v27;
        VTCALL(v31, 3)(v27, 0x8a71ef4, v31);
    }
    sub_144de1380(local_9e);
    return;
}

void sub_140abc810(struct s_140abc810_0 *a1, uint128_t a2, float a3)
{
    uint8_t v1;
    float v2, v3;
    uint128_t v4;

    v1 = a1->f0x10_8;
    if (__builtin_expect(!!((v1 & 1) == 0), 0)) {
        return;
    }
    if (__builtin_expect(!!((v1 & 2) != 0), 1)) {
        a1->f0x8_32 = a2;
        a1->f0x10_8 = v1 & 0xfd;
        return;
    }
    v2 = a3 * 1000.0f;
    v3 = a1->f0x8_f32;
    v4 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)a2) - v3), insert128(a2, as_u32(f32_min_x86(as_f32((uint32_t)a2), f32_fma(a1->f0x0_f32, v2, v3))), 0, 32), insert128(a2, as_u32(f32_max_x86(as_f32((uint32_t)a2), f32_fma(-v2, a1->f0x4_f32, v3))), 0, 32));
    if ((v1 & 4) != 0) {
        v4 = ~insert128(v4, (uint32_t)-(int32_t)(as_f32((uint32_t)v4) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v4))), 0, 32);
    }
    a1->f0x8_32 = v4;
    return;
}

void sub_140abc890(struct class_14662a820 *a1, uint128_t a2, uint8_t a3)
{
    uint32_t v1;
    uint64_t v2, v3, v4;
    uint8_t local_3c8[72];
    uint8_t local_380[818];
    uint8_t local_4e[29];

    if ((uint8_t)sub_1450c5b80(0, 0) != 0) {
        return;
    }
    ((struct s_1452b3070_0 * (*)(FD_ANYARGS))sub_1452b3070)(local_3c8, 0);
    *(uint8_t *)&local_4e[22] = 0;
    *(uint8_t *)&local_4e[28] = *(uint8_t *)&local_4e[28] | 0x80;
    v1 = *(uint32_u *)&local_3c8[68];
    if (v1 != 0) {
        v2 = (uint64_t)local_380;
        v3 = (uint64_t)v1 << 3;
        for (;;) {
            if (*(uint32_u *)v2 == 0xa50afb56) {
                *(uint32_u *)(v2 + 4) = a2;
                goto L_b3;
            }
            v2 = v2 + 8;
            v4 = v3 - 8;
            if (v3 == 8) break;
            v3 = v4;
        }
    }
    sub_14544b920(((struct s_1402232b0_2 *)(local_3c8)), 0xa50afb56, a2, 1);
L_b3:
    sub_1404a72c0(((struct s_14018e5b0_0 *)(a1)), *(uint64_u *)(*(uint64_u *)(a1->f0x48_64 + 16) + ((uint64_t)(a3 ^ 1) << 3) + 32), 0, local_3c8, 1);
    sub_144de1380(local_4e);
    return;
}
