#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1416c45e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/audio/audio_1401cb460.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/physics/physics_1406525e0.h"
#include "americas/src/sub_story/game/control/control_1409d15c0.h"
#include "americas/src/sub_story/game/text/text_140b5f470.h"
#include "americas/src/sub_story/game/audio/audio_140bee0b0.h"
#include "americas/src/sub_story/game/physics/physics_140d2a850.h"
#include "americas/src/sub_story/game/task/ai_141904ec0.h"
#include "americas/src/sub_story/game/audio/audio_144522000.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144d9fbe0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/audio/audio_144e37e50.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/task/ai_1450e5ab0.h"
#include "americas/src/sub_story/game/physics/physics_1457b6c50.h"
#include "americas/src/sub_story/game/physics/physics_1457b6cc0.h"
#include "americas/src/sub_story/game/physics/physics_1457b6d10.h"

int8_t sub_1416c45e0(struct s_1416c45e0_0 *a1, uint64_t a2, uint128_t a3)
{
    uint128_t v1, v14, v18, v23;
    uint32_t v2, v5, v11, v20, v21, v22, v25, v36, v42;
    uint8_t v3, v29, v30, v37;
    struct s_140652670_0 *v4;
    uint64_t v6, v13, v27, v32, v33, v34, v35, v39, v40, v44, v45;
    int32_t v7;
    double v8, v9, v10, v15, v16, v19, v24, v28, v31;
    void *v12, *v26, *v41, *v43;
    struct s_140d2a850_0 *v17;
    struct s_1416c45e0_33 *v38;
    uint64_t local_88;
    uint8_t local_80[61];
    uint64_t local_40;

    ((struct class_146627e80 *)((struct class_146627e80 *)a1->f0xe0_64))->sub_1409d2080((uint64_t)(&v1));
    v2 = *(uint32_u *)(a1->f0xd8_64 + 1) & 3;
    v3 = v2 == 1;
    if (a1->f0x1b8_8 != 1 || (v2 == 1 && a1->f0x1b9_8 == 0)) {
        v4 = (struct s_140652670_0 *)a1->f0xe8_64;
        if (v4 != NULL) {
            if ((uint8_t)sub_140652670(v4, __noarg, a3) != 0) {
                *(uint32_u *)local_80 = 0xffffffff;
                *(uint64_u *)&local_80[8] = 0;
                *(uint64_u *)&local_80[16] = 0xbff0000000000000;
                *(uint128_u *)&local_80[24] = 0;
                *(uint32_u *)&local_80[32] = 2;
                *(uint32_u *)&local_80[56] = 2;
                *(uint8_t *)&local_80[60] = v3;
                sub_1457b6d10(a1, ((struct s_1457b6d10_1 *)(local_80)));
            }
        }
    }
    v5 = a1->f0x1ac_32;
    if (v5 != 3) {
        if (v5 != 2) {
            if (__builtin_expect(!!(v5 != 1), 0)) {
                if (v5 == 4) {
                    v6 = v5;
                    goto L_b46;
                }
                v7 = v5;
                goto L_b50;
            }
            v8 = a1->f0xf0_f64;
            v9 = a1->f0x108_f64;
            v10 = v8 + as_f64((uint64_t)v1);
            a1->f0x110_f64 = v10;
            if (!(v9 >= 0.0)) {
                v11 = a1->f0x134_32;
                if (v11 == 0) {
                    v9 = v10;
                } else {
                    *(uint32_u *)&local_80[16] = 0;
                    *(uint64_u *)&local_80[8] = 0;
                    *(uint32_u *)&local_80[24] = 2;
                    *(double_u *)local_80 = v8;
                    v12 = ((char *)((void *)a1)) + 312;
                    v13 = (uint64_t)v11 << 3;
                    *(uint32_u *)&local_80[20] = a1->f0x160_32;
                    if (v11 > 2) {
                        *(uint32_u *)&local_80[24] = v11;
                    }
                    memcpy(&local_80[32], v12, v13);
                    *(uint32_u *)&local_80[28] = v11;
                    *(uint64_u *)&local_80[48] = sub_1457b6ea0(((struct class_146627e80 *)(a1->f0xe0_64)), ((char *)((void *)a1)) + 424);
                    local_88 = 0;
                    if ((uint8_t)sub_141904ec0(((struct class_146627e80 *)(a1->f0xe0_64)), &local_88, ((struct s_141904ec0_2 *)(local_80))) == 0) {
                        v9 = a1->f0x110_f64;
                    } else {
                        v9 = as_f64(local_88);
                        a1->f0x110_f64 = v9;
                    }
                }
            } else {
                a1->f0x110_f64 = v9;
            }
            v14 = ((double (*)(FD_ANYARGS))sub_1457b6c50)(a1,   &v6);
            a1->f0x118_f64 = v9 + as_f64((uint64_t)v14);
            a1->f0x1ac_32 = 2;
        } else {
            v6 = v5;
        }
        if (a1->f0x1b8_8 != 0) {
            v15 = a1->f0x110_f64;
            if (v15 >= a1->f0x128_f64) {
                a1->f0x1ac_32 = 6;
                v7 = 3;
                goto L_b50;
            }
            v16 = v15;
        } else {
            v16 = a1->f0x110_f64;
        }
        if (!(as_f64((uint64_t)v1) >= v16)) goto L_b11;
        a1->f0x1ac_32 = 3;
    } else {
        v6 = v5;
    }
    if (as_f64((uint64_t)v1) >= a1->f0x118_f64) {
        if (a1->f0x1b0_32 != -1) {
            local_88 = 0;
            local_40 = 0;
            v6 = ((struct class_146627e80 *)((struct class_146627e80 *)a1->f0xe0_64))->vf29(a1->f0x160_32, 0, &local_88, ((uint64_t)(&local_40)));
            v17 = (struct s_140d2a850_0 *)local_88;
            if (v17 != NULL) {
                ((struct class_146627e80 *)((struct class_146627e80 *)a1->f0xe0_64))->sub_1409d2080((uint64_t)(&v18));
                v19 = as_f64((uint64_t)v18) - as_f64(local_40);
                *(uint64_u *)local_80 = 0x100000001;
                *(uint128_u *)&local_80[8] = 0;
                *(uint64_u *)&local_80[24] = 0;
                *(uint32_u *)&local_80[32] = 4;
                sub_140d2a850(v17, v19, ((struct s_140d2a850_2 *)(local_80)));
                v20 = a1->f0x1b0_32 + (uint64_t)*(uint32_u *)&local_80[4] - 1;
                v21 = *(uint32_u *)&local_80[32];
                v22 = v20 % v21 + 1;
                *(uint32_u *)local_80 = *(uint32_u *)local_80 + v20 / v21;
                *(uint32_u *)&local_80[4] = v22;
                v23 = ((double (*)(FD_ANYARGS))sub_140d2aa40)(v17, local_80,   &v6);
                a1->f0xf8_f64 = f64_max_x86(a1->f0xf8_f64, as_f64((uint64_t)v23) - v19);
            }
        }
        v24 = a1->f0xf8_f64;
        if (v24 >= 0.0) {
            v25 = a1->f0x14c_32;
            if (v25 != 0) {
                *(uint32_u *)&local_80[16] = 0;
                *(uint64_u *)&local_80[8] = 0;
                *(uint32_u *)&local_80[24] = 2;
                *(double_u *)local_80 = v24;
                v26 = ((char *)((void *)a1)) + 336;
                v27 = (uint64_t)v25 << 3;
                *(uint32_u *)&local_80[20] = a1->f0x160_32;
                if (v25 >= 3) {
                    *(uint32_u *)&local_80[24] = v25;
                }
                memcpy(&local_80[32], v26, v27);
                *(uint32_u *)&local_80[28] = v25;
                *(uint64_u *)&local_80[48] = sub_1457b6ea0(((struct class_146627e80 *)(a1->f0xe0_64)), ((char *)((void *)a1)) + 424);
                local_88 = 0;
                v6 = sub_141904ec0(((struct class_146627e80 *)(a1->f0xe0_64)), &local_88, ((struct s_141904ec0_2 *)(local_80)));
                if ((uint8_t)v6 == 0) goto L_b45;
                v28 = as_f64(local_88);
            } else {
                v28 = v24 + a1->f0x118_f64;
            }
            a1->f0x120_f64 = v28;
        }
    L_b45:
        a1->f0x1ac_32 = 4;
    L_b46:
        v29 = a1->f0x1b8_8;
        v30 = v29;
        if (__builtin_expect(!!(v29 == 0), 1)) {
            v31 = a1->f0x120_f64;
            if (v31 >= 0.0 && as_f64((uint64_t)v1) >= v31) {
                *(uint32_u *)local_80 = 0xffffffff;
                *(uint64_u *)&local_80[8] = 0;
                *(uint32_u *)&local_80[32] = 2;
                *(uint128_u *)&local_80[24] = 0;
                *(uint32_u *)&local_80[56] = 2;
                *(uint8_t *)&local_80[60] = 0;
                *(double_u *)&local_80[16] = v31;
                sub_1457b6d10(a1, ((struct s_1457b6d10_1 *)(local_80)));
                v30 = a1->f0x1b8_8;
            }
        }
        if ((v30 & 1) != 0) {
            sub_1457b6cc0(a1);
        }
        v7 = a1->f0x1ac_32;
    } else {
        v7 = 3;
    }
L_b50:
    if (v7 > 2) {
        if (a1->f0x16c_32 != 0) {
            v32 = 0;
            v33 = 0;
            do {
                sub_1416c4bf0(((struct s_1416c4bf0_0 *)(a1->f0x170_64 + v32)), v1, a1->f0x1b4_32);
                v33 = v33 + 1;
                v32 = v32 + 608;
            } while (v33 < a1->f0x16c_32);
        }
        if (a1->f0x17c_32 != 0) {
            v34 = 0;
            v35 = 0;
            do {
                sub_1416c4bf0(((struct s_1416c4bf0_0 *)(a1->f0x180_64 + v34)), v1, a1->f0x1b4_32);
                v35 = v35 + 1;
                v34 = v34 + 352;
            } while (v35 < a1->f0x17c_32);
        }
    }
L_b11:
    if (a1->f0x1ac_32 != 5) {
        sub_1416c5240(a1);
        return a1->f0x1ac_32 != 6;
    }
    v36 = a1->f0x16c_32;
    if (v36 == 0) {
        v37 = 0;
    } else {
        v38 = (struct s_1416c45e0_33 *)a1->f0x170_64;
        if (v38->f0x10_32 != 5) {
            v37 = 1;
        } else {
            v39 = (uint64_t)v36 - 1;
            v40 = 0;
            v41 = ((char *)((void *)v38)) + 624;
            for (;;) {
                if (__builtin_expect(!!(v39 == v40), 1)) {
                    v40 = v36;
                    break;
                }
                v40 = v40 + 1;
                if (*(uint32_u *)v41 != 5) break;
                v41 = ((char *)(v41)) + 608;
            }
            v37 = v40 < v36;
        }
    }
    v42 = a1->f0x17c_32;
    if (v42 != 0) {
        v43 = (void *)a1->f0x180_64;
        v44 = (uint64_t)v42 * 352;
        v45 = 0;
        for (;;) {
            if (*(uint32_u *)(((char *)(v43)) + v45 + 16) != 5) {
                sub_1416c5240(a1);
                return a1->f0x1ac_32 != 6;
            }
            v45 = v45 + 352;
            if (v44 == v45) break;
        }
    }
    if (v37 == 0) {
        a1->f0x1ac_32 = 6;
    }
    sub_1416c5240(a1);
    return a1->f0x1ac_32 != 6;
}

void sub_1416c4bf0(struct s_1416c4bf0_0 *a1, uint128_t a2, float a3)
{
    double v1, v2, v3, v5, v9, v10;
    uint128_t v4, v6, v11;
    float v7, v12;
    uint32_t v8;

    v1 = a1->f0xa0_f64;
    if (__builtin_expect(!!(v1 == 0.0), 0)) {
        a1->f0xa0_64 = a2;
        v1 = as_f64((uint64_t)a2);
    }
    v2 = a1->f0x90_f64;
    v3 = a1->f0xa8_f64;
    if (v2 > 0.0) {
        v4 = v_select64x2((uint128_t)(uint64_t)-(int32_t)(0.0 < v3), insert128(a2, as_u64(f64_min_x86(as_f64((uint64_t)a2), v3)), 0, 64), a2);
        v5 = (as_f64((uint64_t)v4) - v1) / v2;
        v6 = insert128(insert128(v4, as_u64(v5), 0, 64), as_u32((float)v5), 0, 32);
    } else {
        v6 = 0x3f800000;
    }
    v7 = as_f32((uint32_t)sub_144d9ff70(((struct s_140004c80_0 *)(((char *)((void *)a1)) + 32)), v6));
    if (!(1.0f > v7)) {
        v8 = 3;
    } else {
        v8 = 2;
    }
    a1->f0x10_32 = v8;
    a1->f0x14_f32 = v7;
    if (__builtin_expect(!!(!(v3 > 0.0)), 1)) {
        a1->f0x18_32 = as_u32(a3);
        VCALL(a1, 2)(a1); return;
    }
    v9 = as_f64((uint64_t)a2) - v3;
    if (v9 >= 0.0) {
        if (a1->f0xb0_8 != 1) {
            v10 = a1->f0x98_f64;
            v11 = v_select64x2((uint128_t)(uint64_t)-(int32_t)(0.0 < v10), insert128(a2, as_u64(v9 / v10), 0, 64), u128(0x3ff0000000000000, 0x3ff0000000000000));
            v12 = v7 * as_f32((uint32_t)sub_144d9ff70(((struct s_140004c80_0 *)(((char *)((void *)a1)) + 88)), insert128(v11, as_u32((float)as_f64((uint64_t)v11)), 0, 32)));
            a1->f0x10_32 = (uint32_t)(1.0 > as_f64((uint64_t)v11)) ^ 5;
            a1->f0x14_f32 = v12;
        } else {
            a1->f0x10_32 = 5;
        }
    }
    a1->f0x18_32 = as_u32(a3);
    VCALL(a1, 2)(a1); return;
}

void class_146627cd0::vf2()
{
    uint32_t v1, v3;
    void *v2, *v4;

    v1 = this->f0x10_32;
    if (v1 == 5 || v1 == 0) {
        return;
    }
    v2 = ((char *)((void *)this)) + 192;
    sub_1416c5500(((struct s_140b5f6e0_0 *)(v2)));
    v3 = this->f0x10_32;
    if (__builtin_expect(!!(v3 != 2), 0)) {
        if (v3 != 4) {
            if (v3 != 3) {
                if (v3 == 1) {
                    sub_144522310(this);
                }
            } else {
                sub_144522670(this);
            }
        } else {
            sub_144522930(this);
        }
    } else {
        sub_1416c5920(this);
    }
    v4 = (void *)this->f0x240_64;
    this->f0x210_32 = *(uint8_t *)(((char *)(v4)) + 24);
    this->f0x220_32 = *(uint8_t *)(((char *)(v4)) + 80);
    sub_1416c5600(((struct s_140b5f6e0_0 *)(v2)), this->f0x18_32); return;
}

uint64_t class_146627cf0::vf2()
{
    uint64_t v1, v5;
    uint32_t v2;
    uint128_t v3, v6;
    struct s_1416c4ec0_1 *v4;
    uint8_t local_58[12];

    *(uint64_u *)local_58 = 0;
    *(uint32_u *)&local_58[8] = 0;
    v1 = ((uint64_t)(sub_1416c4e80(((struct s_1416c4e80_0 *)(this->f0xb8_64)), ((struct s_1401cbc20_1 *)(local_58)))));
    v2 = *(uint32_u *)&local_58[8];
    if (v2 != 0) {
        v3 = this->f0x14_32;
        v4 = ((struct s_1416c4ec0_1 *)(*(ptr_u *)local_58));
        v5 = 0;
        do {
            v1 = ((uint64_t)(((__regs_t (*)(FD_ANYARGS))sub_1416c4ec0)(v3, v4,   &v6)).reg[0]);
            *(uint32_u *)(((char *)((void *)this)) + (v5 << 3) + 204) = v6;
            v5 = v5 + 1;
            v4 = ((struct s_1416c4ec0_1 *)(((char *)((void *)v4)) + 16));
        } while (v2 != v5);
    }
    return v1;
}

void *sub_1416c4e80(struct s_1416c4e80_0 *a1, struct s_1416c4e80_1 *a2)
{
    void *v1;
    uint8_t v2;

    a2->f0x10_64 = 24;
    v1 = ((char *)((void *)a1)) + 28;
    v2 = a1->f0x18_8;
    a2->f0x0_64 = (uint64_t)v1;
    a2->f0x18_64 = (v2 == 0 ? (uint64_t)a1 + 25 : (uint64_t)a1 + ((uint32_t)v2 << 4) + 28) - (uint64_t)a1;
    a2->f0x8_32 = v2;
    return v1;
}

__regs_t sub_1416c4ec0(uint128_t a1, struct s_1416c4ec0_1 *a2)
{
    uint128_t xmm10;
    uint8_t v1;
    float v2, v8, v9, v14, v16, v20, v21, v22;
    uint128_t v3, v4, v5, v6, v7, v10, v11, v12, v13, v15, v19, v23;
    uint32_t v17;
    uint64_t v18;

    v1 = a2->f0xd_8;
    if (__builtin_expect(!!(v1 != 0), 1)) {
        if (v1 != 1) {
            if (v1 != 2) {
                v2 = a2->f0x4_f32;
                v3 = insert128(a1, as_u32(f32_fma(a2->f0x8_f32 - v2, as_f32((uint32_t)a1), v2)), 0, 32);
            } else {
                v4 = a2->f0x4_64;
                v5 = v_fmul32x4(v4, u128(0x3e2a152d3e2a152d, 0x3e2a152d3e2a152d));
                v6 = exp2f(v5);
                v7 = v_fcmp_ole32x4(0, v_fadd32x4(v4, u128(0x42c6000042c60000, 0x42c6000042c60000))) & v_shuffle32x4(v6, as_u128(exp2f(v_shuffle32x4(v5, v5, 1, 1, 3, 3))), 0, 4, 2, 3);
                v8 = f32_fma(as_f32((uint32_t)v_shuffle32x4(v7, v7, 1, 1, 7, 7)) - as_f32((uint32_t)v7), as_f32((uint32_t)a1), as_f32((uint32_t)v7));
                v9 = as_f32((as_u32(v8) & 0x7fffff) | 0x3f800000);
                v3 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v8 + -1e-5f), insert128(__clobbered_xmm4, as_u32(f32_fma(v9, f32_fma(v9, -0.34484765f, 2.024681f), (float)(int32_t)((as_u32(v8) >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000));
            }
        } else {
            v10 = a2->f0x4_64;
            v11 = v_fmul32x4(v10, u128(0x3851b7173851b717, 0x3851b7173851b717));
            v12 = (v11 & u128(0x7fffff007fffff, 0x7fffff007fffff)) | u128(0x3f8000003f800000, 0x3f8000003f800000);
            v13 = v_fcmp_olt32x4(0, v10) & v_fmuladd32x4(v_fmuladd32x4(v12, v_fmuladd32x4(v12, u128(0xbeb08fdfbeb08fdf, 0xbeb08fdfbeb08fdf), u128(0x4001946040019460, 0x4001946040019460)), v_fadd32x4(v_sitof32x4(v_add32x4(v_lshr32x4(v11, 23), u128(0xffffff81ffffff81, 0xffffff81ffffff81))), u128(0xbfd6633dbfd6633d, 0xbfd6633dbfd6633d))), u128(0x3db1e1553db1e155, 0x3db1e1553db1e155), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v14 = f32_fma(as_f32((uint32_t)v_shuffle32x4(v13, v13, 1, 1, 7, 7)) - as_f32((uint32_t)v13), as_f32((uint32_t)a1), as_f32((uint32_t)v13));
            if (!(v14 > 0.0f)) {
                v3 = 0;
            } else {
                v15 = exp2f(f32_fma(v14, 11.513367f, -11.513367f));
                v3 = insert128(v15, as_u32(as_f32((uint32_t)v15) * 20000.0f), 0, 32);
            }
        }
    } else {
        v16 = a2->f0x4_f32;
        v3 = insert128(a1, as_u32(f32_fma(a2->f0x8_f32 - v16, as_f32((uint32_t)a1), v16)), 0, 32);
    }
    v17 = (uint32_t)a2->f0xc_8 - 1;
    if (v17 < 4) {
        v18 = *(int32_u *)(g_146768d98 + ((uint64_t)v17 << 2)) + (uint64_t)g_146768d98;
        switch ((uint64_t)v17) {
        case 0:
            ((float (*)(FD_ANYARGS))exp2f)(as_f32((uint32_t)v3) * 0.1660964f,   &v19);
            v18 = __clobbered_rax;
            v3 = (uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v3) + 99.0f) & v19;
            break;
        case 1:
            v20 = as_f32(((uint32_t)v3 & 0x7fffff) | 0x3f800000);
            v18 = (uint64_t)as_u32(v20);
            v3 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v3) + -1e-5f), insert128(xmm10, as_u32(f32_fma(v20, f32_fma(v20, -0.34484765f, 2.024681f), (float)(int32_t)(((uint32_t)v3 >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000));
            break;
        case 2:
            v21 = as_f32((uint32_t)v3) * 5e-5f;
            v22 = as_f32((as_u32(v21) & 0x7fffff) | 0x3f800000);
            v18 = (uint64_t)as_u32(v22);
            v3 = (uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v3)) & insert128(0x3db1e155, as_u32(f32_fma(f32_fma(v22, f32_fma(v22, -0.34484765f, 2.024681f), (float)(int32_t)((as_u32(v21) >> 23) - 127) + -1.6749035f), 0.08685557f, 1.0f)), 0, 32);
            break;
        case 3:
            if (!(as_f32((uint32_t)v3) > 0.0f)) {
                v3 = 0;
            } else {
                ((float (*)(FD_ANYARGS))exp2f)(f32_fma(as_f32((uint32_t)v3), 11.513367f, -11.513367f),   &v23);
                v18 = __clobbered_rax;
                v3 = insert128(v23, as_u32(as_f32((uint32_t)v23) * 20000.0f), 0, 32);
            }
            break;
        default:
            __unreachable();
        }
    } else {
        v18 = v17;
    }
    return __regs(  v18,   v3);
}

void sub_1416c5240(struct s_1416c5240_0 *a1)
{
    uint32_t v1, v6, v13, v18, v20;
    uint64_t v2, v4, v7, v8, v11, v12, v14, v17, v19, v21;
    void *v3, *v5;
    struct class_146627e80 *v9;
    uint128_t v10, v15;
    struct s_1416c5240_33 *v16;
    uint8_t local_e8[40];
    uint8_t local_c0[8];

    *(uint32_u *)local_c0 = 19;
    v1 = a1->f0x17c_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (void *)a1->f0x180_64;
        v4 = 0;
        v2 = 0;
        v5 = ((char *)(v3)) + 200;
        do {
            v6 = *(uint32_u *)(((char *)(v3)) + v4 * 352 + 196);
            if (v6 == 0) goto continue_b6;
            v7 = 0;
            do {
                v8 = v7 + 1;
                *(uint64_u *)(local_e8 + ((uint64_t)(uint32_t)((uint32_t)v2 + v7) << 3) + 48) = *(uint64_u *)(((char *)(v5)) + (v7 << 3));
                v7 = v8;
            } while (v6 != v7);
            v2 = (uint32_t)v2 + (uint32_t)v8;
        continue_b6:
            v4 = v4 + 1;
            v5 = ((char *)(v5)) + 352;
        } while (v4 != v1);
    }
    v9 = (struct class_146627e80 *)a1->f0xe0_64;
    ((struct class_146627e80 *)(v9))->vf43((uint64_t)(&v10));
    v11 = (uint32_t)(v2 + 2);
    v12 = (uint64_t)local_e8 + ((uint64_t)(uint32_t)v2 << 3);
    *(uint32_u *)(v12 + 48) = 0x9b16a849;
    *(float_u *)(v12 + 52) = (float)as_f64((uint64_t)v10);
    v13 = *(uint32_u *)(*(uint64_u *)&g_14ab73228 + 9660);
    v14 = (uint64_t)local_e8 + ((uint64_t)(uint32_t)(v2 + 1) << 3);
    *(uint32_u *)(v14 + 48) = 0xb72dea40;
    *(uint32_u *)(v14 + 52) = v13;
    ((uint128_t (*)(FD_ANYARGS))sub_1416c5410)((uint8_t)v13,   &v15);
    v16 = ((struct s_1416c5240_33 *)(*(ptr_u *)&g_14ab73228));
    v17 = (uint64_t)local_e8 + (v11 << 3);
    *(uint32_u *)(v17 + 48) = 0xab9d2aac;
    *(uint32_u *)(v17 + 52) = v15;
    v18 = v16->f0x268_32;
    v19 = (uint64_t)local_e8 + ((uint64_t)(uint32_t)(v2 + 3) << 3);
    *(uint32_u *)(v19 + 48) = 0xbca70c3b;
    *(uint32_u *)(v19 + 52) = v18;
    v20 = v16->f0x31a0_32;
    *(uint32_u *)&local_c0[4] = (uint32_t)v2 + 5;
    v21 = (uint64_t)local_e8 + ((uint64_t)(uint32_t)(v2 + 4) << 3);
    *(uint32_u *)(v21 + 48) = 0x6d902188;
    *(uint32_u *)(v21 + 52) = v20;
    sub_1450e5ab0(((struct s_1406ab8d0_32 *)(a1)), ((struct s_140001550_33 *)(local_c0)));
    return;
}

uint64_t class_146627e80::vf43(uint64_t x1)
{
    void *v1;
    uint128_t v2;

    v1 = (void *)sub_144e385d0(this->f0x5f4_16);
    if (__builtin_expect(!!(v1 != NULL), 1)) {
        v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_1416c53a0)(v1,   &v2);
        if (as_f64((uint64_t)v2) > 0.0) {
            return (uint64_t)v1;
        }
    }
    return (uint64_t)v1;
}

uint64_t sub_1416c53a0(void *a1)
{
    return sub_1416c53c0(((struct s_140bf2610_0 *)(((char *)(a1)) + 8)), *(double_u *)a1 * 1000.0);
}

double sub_1416c53c0(struct s_1416c53c0_0 *a1, double a2)
{
    uint8_t local_30[32];

    *(uint128_u *)&local_30[8] = 0;
    *(uint64_u *)&local_30[24] = 0;
    sub_140d2a850(a1, f64_fma(a1->f0x420_f64, -1000.0, a2) * 0.001, ((struct s_140d2a850_2 *)(local_30)));
    return *(double_u *)&local_30[16];
}

uint128_t sub_1416c5410(void)
{
    struct s_1416c5410_32 *v1;
    struct s_1416c5410_33 *v2;
    uint16_t v3;
    struct s_1416c5410_34 *v4;
    struct s_144e40a00_0 *v5;
    uint128_t v6, v7, v8, v9;
    float v10, v11;
    uint128_t local_28;

    v1 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1416c5410_33 *)sub_144dd7540(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x10_32;
    v4 = (struct s_1416c5410_34 *)v2->f0x898_64;
    if (((v4 == NULL) | (((uint8_t)v3 & 0x20) == 0)) == 1) {
        if (!((v3 >> 11) & 1)) {
            return 0;
        }
        v4 = (struct s_1416c5410_34 *)v2->f0x8e8_64;
        if (v4 == NULL) {
            return 0;
        }
    }
    v5 = (struct s_144e40a00_0 *)sub_1450bb780(v4->f0x9c_32);
    if (v5 == NULL) {
        v6 = 0;
    } else {
        sub_144e40a00(v5, &local_28);
        v7 = local_28;
        v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
        v11 = as_f32(rsqrtss(as_u32(v10)));
        v6 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v10), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v11 * v11 * v10, -0.5f, 0.5f), v11, v11) * v10), 0, 32);
    }
    return v6;
}

void sub_1416c5500(struct s_1416c5500_0 *a1)
{
    uint64_t v1;

    *(v256_u *)(((char *)((void *)a1)) + 224) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 192) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 160) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 128) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 96) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 64) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 32) = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    sub_140b5f7f0(((char *)((void *)a1)) + 256);
    sub_1416c55e0(((struct s_1416c55e0_0 *)(((char *)((void *)a1)) + 272)));
    sub_1416c55e0(((struct s_1416c55e0_0 *)(((char *)((void *)a1)) + 288)));
    a1->f0x134_32 = 0;
    v1 = a1->f0x138_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x138_64 = 0;
    a1->f0x130_32 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 320) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 328) = 0x3f35c28f00000000;
    a1->f0x150_32 = 0;
    a1->f0x154_64 = 0x3f8000003f800000;
    a1->f0x15c_64 = 0x3f35c28f;
    *(uint64_u *)(((char *)((void *)a1)) + 356) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 364) = 0x3f800000;
    return;
}

void sub_1416c55e0(struct s_1416c55e0_0 *a1)
{
    a1->f0x4_64 = 0x3f35c28f00000000;
    a1->f0xc_16 = 0x5dc0;
    a1->f0x0_32 = 10;
    return;
}

void sub_1416c5600(struct s_1416c5600_0 *a1, float a2)
{
    bool v1;
    float v2, v3, v5, v6, v7, v9, v10, v11;
    uint128_t v4, v8, v13, v14, v16, v22, v23;
    uint32_t v12;
    void *v15, *v19, *v20, *v21;
    uint64_t v17, v18;

    v1 = f32_unordered(a2, 1.0f);
    if (__builtin_expect(!!(!f32_lessgreater(a2, 1.0f) && !v1), 1)) {
        return;
    }
    v2 = a1->f0x114_f32;
    v3 = a1->f0x124_f32;
    v4 = exp2f(v2 * 0.1660964f);
    v5 = a2 * as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v2 + 99.0f), insert128(v4, as_u32(as_f32((uint32_t)v4) + -1.0f), 0, 32), 0xbf800000));
    v6 = v5 + 1.0f;
    v7 = as_f32((as_u32(v6) & 0x7fffff) | 0x3f800000);
    a1->f0x114_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 0.99999f + v5), insert128(0x40c0a8c2, as_u32(6.0206003f * f32_fma(-v7, f32_fma(v7, 0.34484765f, -2.024681f), -1.6749035f + (float)(int32_t)((as_u32(v6) >> 23) - 127))), 0, 32), 0xc2c80000);
    v8 = exp2f(v3 * 0.1660964f);
    v9 = a2 * as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v3 + 99.0f), insert128(v8, as_u32(as_f32((uint32_t)v8) + -1.0f), 0, 32), 0xbf800000));
    v10 = v9 + 1.0f;
    v11 = as_f32((as_u32(v10) & 0x7fffff) | 0x3f800000);
    a1->f0x124_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 0.99999f + v9), insert128(0x40c0a8c2, as_u32(6.0206003f * f32_fma(-v11, f32_fma(v11, 0.34484765f, -2.024681f), -1.6749035f + (float)(int32_t)((as_u32(v10) >> 23) - 127))), 0, 32), 0xc2c80000);
    v12 = a1->f0x134_32;
    if (v12 == 0) {
        v13 = (uint128_t)as_u32(a2);
        v14 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
    } else {
        v15 = (void *)a1->f0x138_64;
        v16 = (uint128_t)as_u32(a2);
        v14 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
        v17 = (uint64_t)v12 << 4;
        v18 = 0;
        do {
            v19 = ((char *)(v15)) + v18;
            v20 = ((char *)(v19)) + 4;
            *(uint64_u *)v20 = v_fmul32x4((uint128_t)*(uint64_u *)v20, v14);
            v21 = ((char *)(v19)) + 12;
            *(float_u *)v21 = a2 * *(float_u *)v21;
            v18 = v18 + 16;
        } while (v17 != v18);
    }
    a1->f0x140_f32 = f32_fma(a2, -1.0f + a1->f0x140_f32, 1.0f);
    v22 = a1->f0x164_64;
    v23 = v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), (uint128_t)a1->f0x154_64);
    a1->f0x144_64 = v_fmul32x4((uint128_t)a1->f0x144_64, v14);
    a1->f0x14c_f32 = f32_fma(a2, -0.71f + a1->f0x14c_f32, 0.71f);
    a1->f0x154_64 = v_fmuladd32x4(v14, v23, u128(0x3f8000003f800000, 0x3f8000003f800000));
    a1->f0x15c_f32 = f32_fma(a2, -0.71f + a1->f0x15c_f32, 0.71f);
    a1->f0x164_64 = v_fmuladd32x4(v14, v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v22), u128(0x3f8000003f800000, 0x3f8000003f800000));
    a1->f0x16c_f32 = f32_fma(a2, -1.0f + a1->f0x16c_f32, 1.0f);
    return;
}

void sub_1416c5920(struct class_146627cd0 *a1)
{
    struct s_1416c5920_32 *v1, *v21, *v22;
    float v2, v3, v7, v8, v10, v11, v12, v14, v15, v16, v17, v18, v19, v24, v25, v26, v28, v29, v30, v31,
        v32, v33, v34, v58, v59, v63;
    uint128_t v4, v6, v36, v37, v38, v39, v49, v50, v51, v52, v53, v54, v55, v56, v57, v60, v62;
    uint32_t v5, v40, v41, v43, v45, v46, v61;
    uint16_t v9, v13, v23, v27;
    bool v20, v35;
    uint64_t v42, v47;
    void *v44, *v48;

    v1 = (struct s_1416c5920_32 *)a1->f0x240_64;
    v2 = v1->f0x4_f32;
    v3 = v1->f0x8_f32;
    v4 = exp2f(0.1660964f * v2);
    v5 = -(int32_t)(0.0f <= 99.0f + v2);
    v6 = exp2f(0.1660964f * v3);
    v7 = a1->f0x14_f32;
    v8 = as_f32(v5 & (uint32_t)v4);
    a1->f0x200_f32 = f32_fma(v7, as_f32(-(int32_t)(0.0f <= 99.0f + v3) & (uint32_t)v6) - v8, v8);
    v9 = v1->f0xc_16;
    if (v9 == 0) {
        v10 = 0.0f;
    } else {
        v11 = 5e-5f * (float)(int32_t)(uint32_t)v9;
        v12 = as_f32((as_u32(v11) & 0x7fffff) | 0x3f800000);
        v10 = f32_fma(0.08685557f, f32_fma(-v12, f32_fma(v12, 0.34484765f, -2.024681f), -1.6749035f + (float)(int32_t)((as_u32(v11) >> 23) - 127)), 1.0f);
    }
    v13 = v1->f0xe_16;
    if (v13 == 0) {
        v14 = 0.0f;
    } else {
        v15 = 5e-5f * (float)(int32_t)(uint32_t)v13;
        v16 = as_f32((as_u32(v15) & 0x7fffff) | 0x3f800000);
        v14 = f32_fma(0.08685557f, f32_fma(-v16, f32_fma(v16, 0.34484765f, -2.024681f), -1.6749035f + (float)(int32_t)((as_u32(v15) >> 23) - 127)), 1.0f);
    }
    v17 = f32_fma(v7, v14 - v10, v10);
    a1->f0x204_f32 = v17;
    a1->f0x208_f32 = v17;
    v18 = v1->f0x10_f32;
    v19 = v1->f0x14_f32;
    v20 = f32_unordered(v18, 0.71f);
    if (f32_lessgreater(v18, 0.71f) || v20 || v19 != 0.71f) {
        a1->f0x20c_f32 = f32_fma(v7, v19 - v18, v18);
    }
    sub_1416c5ed0(v7, ((struct s_1416c5ed0_1 *)(((char *)((void *)a1)) + 464)), v1->f0x1a_16, v1->f0x1c_16, v1->f0x20_32, v1->f0x24_32, v1->f0x28_32, v1->f0x2c_32);
    v21 = (struct s_1416c5920_32 *)a1->f0x240_64;
    sub_1416c5ed0(a1->f0x14_32, ((struct s_1416c5ed0_1 *)(((char *)((void *)a1)) + 480)), v21->f0x30_16, v21->f0x32_16, v21->f0x34_32, v21->f0x38_32, v21->f0x3c_32, v21->f0x40_32);
    v22 = (struct s_1416c5920_32 *)a1->f0x240_64;
    v23 = v22->f0x44_16;
    if (v23 == 0) {
        v24 = 0.0f;
    } else {
        v25 = 5e-5f * (float)(int32_t)(uint32_t)v23;
        v26 = as_f32((as_u32(v25) & 0x7fffff) | 0x3f800000);
        v24 = f32_fma(0.08685557f, f32_fma(-v26, f32_fma(v26, 0.34484765f, -2.024681f), -1.6749035f + (float)(int32_t)((as_u32(v25) >> 23) - 127)), 1.0f);
    }
    v27 = v22->f0x46_16;
    if (v27 == 0) {
        v28 = 0.0f;
    } else {
        v29 = 5e-5f * (float)(int32_t)(uint32_t)v27;
        v30 = as_f32((as_u32(v29) & 0x7fffff) | 0x3f800000);
        v28 = f32_fma(f32_fma(-v30, f32_fma(v30, 0.34484765f, -2.024681f), -1.6749035f + (float)(int32_t)((as_u32(v29) >> 23) - 127)), 0.08685557f, 1.0f);
    }
    v31 = a1->f0x14_f32;
    v32 = f32_fma(v31, v28 - v24, v24);
    a1->f0x214_f32 = v32;
    a1->f0x218_f32 = v32;
    v33 = v22->f0x48_f32;
    v34 = v22->f0x4c_f32;
    v35 = f32_unordered(v33, 0.71f);
    if (f32_lessgreater(v33, 0.71f) || v35 || v34 != 0.71f) {
        a1->f0x21c_f32 = f32_fma(v31, v34 - v33, v33);
    }
    v36 = v22->f0x54_64;
    v37 = v_fmul32x4(v36, u128(0x3e2a152d3e2a152d, 0x3e2a152d3e2a152d));
    v38 = exp2f(v37);
    v39 = v_fcmp_ole32x4(0, v_fadd32x4(v36, u128(0x42c6000042c60000, 0x42c6000042c60000))) & v_shuffle32x4(v38, as_u128(exp2f(v_shuffle32x4(v37, v37, 1, 1, 3, 3))), 0, 4, 2, 3);
    a1->f0x22c_f32 = f32_fma(v31, as_f32((uint32_t)v_shuffle32x4(v39, v39, 1, 1, 7, 7)) - as_f32((uint32_t)v39), as_f32((uint32_t)v39));
    v40 = a1->f0x25c_32;
    if (v40 == -1) {
        return;
    }
    v41 = a1->f0x1f4_32;
    if (__builtin_expect(!!(v41 != a1->f0x1f0_32), 0)) {
        v42 = v41;
        v43 = v40;
        v44 = (void *)a1->f0x1f8_64;
    } else {
        v45 = (v41 > 1 ? v41 >> 1 : 1) + v41;
        v44 = (void *)sub_144d9c140(4, (uint64_t)v45 << 4);
        v46 = a1->f0x1f4_32;
        if (__builtin_expect(!!(v46 != 0), 0)) {
            memcpy(v44, ((void *)(a1->f0x1f8_64)), (uint64_t)v46 << 4);
        }
        v47 = a1->f0x1f8_64;
        if (__builtin_expect(!!(v47 != 0), 0)) {
            sub_144d9c130(v47);
        }
        a1->f0x1f8_64 = (uint64_t)v44;
        a1->f0x1f0_32 = v45;
        v42 = a1->f0x1f4_32;
        v43 = a1->f0x25c_32;
        v22 = (struct s_1416c5920_32 *)a1->f0x240_64;
        v31 = a1->f0x14_f32;
    }
    a1->f0x1f4_32 = v42 + 1;
    v48 = ((char *)(v44)) + ((uint64_t)(uint32_t)v42 << 4);
    *(uint32_u *)v48 = v43;
    v49 = v22->f0x60_32;
    v50 = v_shuffle32x4((uint128_t)v22->f0x5c_32, (uint128_t)v22->f0x64_32, 0, 4, 2, 3);
    v51 = v_fmul32x4(v50, u128(0x3e2a152d3e2a152d, 0x3e2a152d3e2a152d));
    v52 = exp2f(v51);
    v53 = exp2f(v_shuffle32x4(v51, v51, 1, 1, 3, 3));
    v54 = v_shuffle32x4(v49, (uint128_t)v22->f0x68_32, 0, 4, 2, 3);
    v55 = v_fcmp_ole32x4(0, v_fadd32x4(v50, u128(0x42c6000042c60000, 0x42c6000042c60000))) & v_shuffle32x4(v52, v53, 0, 4, 2, 3);
    v56 = v_fmul32x4(v54, u128(0x3e2a152d3e2a152d, 0x3e2a152d3e2a152d));
    v57 = exp2f(v56);
    *(uint64_u *)(((char *)(v48)) + 4) = v_fmuladd32x4(v_fsub32x4(v_fcmp_ole32x4(0, v_fadd32x4(v54, u128(0x42c6000042c60000, 0x42c6000042c60000))) & v_shuffle32x4(v57, as_u128(exp2f(v_shuffle32x4(v56, v56, 1, 1, 3, 3))), 0, 4, 2, 3), v55), v_shuffle32x4((uint128_t)as_u32(v31), (uint128_t)as_u32(v31), 0, 0, 0, 0), v55);
    v58 = v22->f0x6c_f32;
    v59 = v22->f0x70_f32;
    v60 = exp2f(0.1660964f * v58);
    v61 = -(int32_t)(0.0f <= 99.0f + v58);
    v62 = exp2f(0.1660964f * v59);
    v63 = as_f32(v61 & (uint32_t)v60);
    *(float_u *)(((char *)(v48)) + 12) = f32_fma(v31, as_f32((uint32_t)((uint128_t)(uint32_t)-(int32_t)(0.0f <= 99.0f + v59) & v62)) - v63, v63);
    return;
}

void sub_1416c5ed0(float a1, struct s_1416c5ed0_1 *a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8)
{
    uint128_t xmm14;
    uint32_t v1, v2;
    float v3, v4, v9, v15, v16;
    uint128_t v5, v6, v7, v8, v11, v12, v13, v14;
    uint16_t v10;

    v1 = a5;
    v2 = a6;
    v3 = as_f32(a7);
    v4 = as_f32(a8);
    if (__builtin_expect(!!(a3 == 0x5dc0 && a4 == 0x5dc0), 1)) {
        return;
    }
    v5 = insert128((uint128_t)a4, a3, 32, 32);
    v6 = v_fmul32x4((uint128_t)v_fconvert64to32x2(v_fsub64x2(v_zext32to64x2((uint64_t)v5) | u128(0x4330000000000000, 0x4330000000000000), u128(0x4330000000000000, 0x4330000000000000))), u128(0x3851b7173851b717, 0x3851b7173851b717));
    v7 = (v6 & u128(0x7fffff007fffff, 0x7fffff007fffff)) | u128(0x3f8000003f800000, 0x3f8000003f800000);
    v8 = ~v_eq32x4(v5, 0) & v_fmuladd32x4(v_fmuladd32x4(v7, v_fmuladd32x4(v7, u128(0xbeb08fdfbeb08fdf, 0xbeb08fdfbeb08fdf), u128(0x4001946040019460, 0x4001946040019460)), v_fadd32x4(v_sitof32x4(v_add32x4(v_lshr32x4(v6, 23), u128(0xffffff81ffffff81, 0xffffff81ffffff81))), u128(0xbfd6633dbfd6633d, 0xbfd6633dbfd6633d))), u128(0x3db1e1553db1e155, 0x3db1e1553db1e155), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v9 = f32_fma(a1, as_f32((uint32_t)v_fsub32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))), as_f32((uint32_t)v_shuffle32x4(v8, v8, 1, 1, 3, 3)));
    if (!(v9 > 0.0f)) {
        v10 = 0;
    } else {
        v10 = f32_to_i32_trunc(as_f32((uint32_t)as_u128(exp2f(f32_fma(v9, 11.513367f, -11.513367f)))) * 20000.0f);
    }
    v11 = v_shuffle32x4((uint128_t)v2, (uint128_t)v1, 0, 4, 2, 3);
    a2->f0xc_16 = v10;
    v12 = v_fmul32x4(v11, u128(0x3e2a152d3e2a152d, 0x3e2a152d3e2a152d));
    v13 = exp2f(v12);
    v14 = v_fcmp_ole32x4(0, v_fadd32x4(v11, u128(0x42c6000042c60000, 0x42c6000042c60000))) & v_shuffle32x4(v13, as_u128(exp2f(v_shuffle32x4(v12, v12, 1, 1, 3, 3))), 0, 4, 2, 3);
    v15 = f32_fma(a1, as_f32((uint32_t)v_fsub32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7))), as_f32((uint32_t)v_shuffle32x4(v14, v14, 1, 1, 7, 7)));
    v16 = as_f32((as_u32(v15) & 0x7fffff) | 0x3f800000);
    a2->f0x4_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v15 + -1e-5f), insert128(xmm14, as_u32(f32_fma(v16, f32_fma(v16, -0.34484765f, 2.024681f), (float)(int32_t)((as_u32(v15) >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000));
    a2->f0x8_f32 = f32_fma(a1, v4 - v3, v3);
    return;
}
