#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141283170.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"
#include "americas/src/sub_story/game/system/system_1400ea170.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/weapons/weapons_1401ca7b0.h"
#include "americas/src/sub_story/game/network/network_140283e20.h"
#include "americas/src/sub_story/game/script/script_1402ad250.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/renderer/renderer_1413a3eb0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14458b270.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14458b7b0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14458b820.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14458c4f0.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/game/text/text_145f19ee0.h"

int8_t sub_141283170(struct s_141283170_0 *a1)
{
    float v1, v26;
    uint32_t v2, v17, v33, v35, v37, v39, v41, v44;
    double v3, v4, v27, v28;
    struct s_141283170_33 *v5, *v6, *v7;
    struct s_141283170_34 *v8;
    uint8_t v9;
    struct s_141283170_35 *v10;
    void *v11, *v20, *v22, *v23, *v24, *v32, *v36, *v40;
    uint64_t v12, v13, v14, v21, v34, v38, v43;
    struct s_141283170_40 *v15, *v16;
    struct class_14663bde0 *v18;
    struct s_141283170_41 *v19, *v42;
    uint128_t v25;
    int32_t v29;
    uint16_t v30, v31;
    struct s_141283170_38 *v45;
    struct s_141283170_39 *v46;
    uint64_t local_1c0;
    uint8_t local_1b8[352];

    if (a1->f0x5e0_32 != 0) {
        return 0;
    }
    if ((*(uint8_t *)(a1->f0x0_64 + 334) & 8) == 0) {
        return 0;
    }
    if (a1->f0x638_8 != 0) {
        return 0;
    }
    v1 = a1->f0x5d0_f32;
    if (__builtin_expect(!!((int32_t)(as_u32(v1) & 0x7fffffff) > 2139095039), 0)) {
        v2 = 0x7fffffff;
    } else {
        v3 = (double)v1;
        if (v1 > 0.0f) {
            v4 = 0.5;
        } else {
            v4 = -0.5;
        }
        v2 = f64_to_i32_trunc(v4 + v3);
    }
    if (__builtin_expect(!!((int32_t)(a1->f0x62c_32 + a1->f0x630_32 + a1->f0xe8_32 + a1->f0xec_32) <= (int32_t)(v2 - a1->f0xf0_32)), 1)) {
        return 0;
    }
    v5 = (void *)a1 + 1136;
    if (a1->f0x5c0_8 != 0) {
        v6 = (void *)a1 + 784;
        if ((int32_t)a1->f0x59c_32 > -1) {
            v7 = v6;
            v6 = v5;
        } else {
            v7 = v6;
        }
    } else {
        v8 = (struct s_141283170_34 *)a1->f0x510_64;
        if (v8 != NULL) {
            v6 = (void *)a1 + 784;
            if (a1->f0x518_64 < v8->f0x8_64) {
                v7 = v6;
                v6 = v5;
            } else {
                v7 = v6;
            }
        } else {
            v6 = (void *)a1 + 784;
            v7 = v6;
        }
    }
    a1->f0x630_32 = 0;
    if (__builtin_expect(!!(v6->f0x150_8 != 0), 0)) {
        if ((int32_t)v6->f0x12c_32 <= -1) {
            v9 = 1;
            goto L_b20;
        }
    } else {
        v10 = (struct s_141283170_35 *)v6->f0xa0_64;
        v9 = 1;
        if (v10 == NULL || v6->f0xa8_64 >= v10->f0x8_64) goto L_b20;
    }
    sub_1412836d0((void *)a1 + 248, (void *)v6 + 216);
    sub_1413a4360((void *)a1 + 32, v6);
    a1->f0x638_8 = 0;
    a1->f0x5dc_32 = 0;
    if (v6->f0x10_32 == 173) {
        v11 = (void *)a1->f0xf8_64;
        v12 = a1->f0x108_32;
        local_1c0 = (uint64_t)v11;
        v13 = v12 << 3;
        *(uint64_u *)(v11 + v13) = 0;
        v14 = sub_141283730((void *)a1 + 32);
        v15 = *(ptr_u *)v14;
        if (v15 != NULL) {
            v15->f0x8_32 = v15->f0x8_32 + 1;
        }
        v16 = (struct s_141283170_40 *)a1->f0x198_64;
        if (v16 != NULL) {
            v17 = v16->f0x8_32;
            v16->f0x8_32 = v17 - 1;
            if (v17 == 1) {
                sub_140eaf320(v16);
                v18 = *(ptr_u *)&g_14abcc310;
                v18->vt->vf12__purecall(v18, v16);
                v15 = *(ptr_u *)v14;
            }
        }
        a1->f0x198_64 = (uint64_t)v15;
        if (v15 == NULL) {
            v9 = 0;
        } else {
            v19 = (struct s_141283170_41 *)sub_14458b270(a1->f0x0_64, (void *)a1 + 400, 0);
            if (v19 == NULL) {
                v9 = 0;
            } else {
                sub_14503e5b0(v19);
                v20 = (void *)v19->f0x30_64;
                v21 = VCALL(v20, 2)(v20, 173);
                if (__builtin_expect(!!((uint32_t)v21 == -1), 0)) {
                    v22 = (void *)v19->f0x30_64;
                    v21 = VCALL(v22, 2)(v22, 45);
                    if ((uint32_t)v21 == -1) {
                        sub_14503e5c0(v19);
                        v9 = 0;
                        goto L_b20;
                    }
                }
                v23 = (void *)(local_1c0 + v13);
                *(uint16_u *)v23 = v21;
                v24 = (void *)a1->f0x608_64;
                v25 = VCALL(v24, 3)(v24, a1->f0x61c_32);
                v26 = as_f32((uint32_t)v25) * a1->f0x618_f32;
                v27 = (double)v26;
                if (v26 > 0.0f) {
                    v28 = 0.5;
                } else {
                    v28 = -0.5;
                }
                v29 = f64_to_i32_trunc(v28 + v27);
                if (__builtin_expect(!!(v29 < 0), 0)) {
                    v30 = -v29;
                    v31 = (uint32_t)*(uint16_u *)(v23 + 6) | 0x40;
                } else {
                    v30 = v29;
                    v31 = (uint32_t)*(uint16_u *)(v23 + 6) & 0xffffffbf;
                }
                *(uint16_u *)(v23 + 2) = v30;
                *(uint16_u *)(v23 + 6) = v31;
                sub_14458be90(v23, sub_14458b7b0(a1));
                v32 = v23 + 5;
                *(uint8_t *)v32 = *(uint8_t *)v32 & 0xf;
                v33 = *(uint32_u *)(a1->f0x198_64 + 64);
                v34 = a1->f0xf8_64 + ((uint64_t)a1->f0x108_32 << 3) + 6;
                *(uint16_u *)v34 = *(uint16_u *)v34 | 0xa000;
                v36 = (void *)a1->f0x100_64;
                v35 = a1->f0x110_32;
                v37 = v35 + 1;
                a1->f0x110_32 = v37;
                *(ptr_u *)(v36 + ((uint64_t)v35 << 3)) = v19;
                ((void (*)(FD_ANYARGS))sub_14503e5b0)(v19, (uint8_t)v37);
                v38 = a1->f0xf8_64 + ((uint64_t)a1->f0x108_32 << 3) + 6;
                *(uint16_u *)v38 = *(uint16_u *)v38 | 0x9000;
                v40 = (void *)a1->f0x100_64;
                v39 = a1->f0x110_32;
                a1->f0x110_32 = v39 + 1;
                *(uint32_u *)(v40 + ((uint64_t)v39 << 3)) = v33;
                if (a1->f0xf8_64 != 0) {
                    v41 = a1->f0x108_32;
                    if (v41 < a1->f0x10c_32) {
                        a1->f0x108_32 = v41 + 1;
                    }
                }
                sub_14503e5b0(v19);
                v42 = (struct s_141283170_41 *)a1->f0x28_64;
                if (v42 != NULL) {
                    sub_14503e5c0(v42);
                }
                a1->f0x28_64 = (uint64_t)v19;
                a1->f0x48_32 = v33;
                sub_14503e5c0(v19);
                v9 = 0;
            }
        }
    } else {
        v9 = 0;
    }
L_b20:
    *(v256_u *)&local_1b8[12] = v256(0, 0, 0, 0);
    *(v256_u *)local_1b8 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1b8[48] = 0xffffffffffffffff;
    *(v256_u *)&local_1b8[88] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1b8[56] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1b8[98] = v256(0, 0, 0, 0);
    *(uint128_u *)&local_1b8[136] = 0;
    *(uint64_u *)&local_1b8[152] = 0xffffffffffffffff;
    *(uint64_u *)&local_1b8[200] = 0;
    *(uint32_u *)&local_1b8[208] = 0;
    *(uint64_u *)&local_1b8[248] = 0;
    *(v256_u *)&local_1b8[160] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_1b8[192] = 0;
    *(uint128_u *)&local_1b8[216] = 0;
    *(uint128_u *)&local_1b8[228] = 0;
    *(uint32_u *)&local_1b8[256] = 0x3f800000;
    *(v256_u *)&local_1b8[264] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1b8[296] = 0;
    *(uint64_u *)&local_1b8[300] = 0xffffffff;
    *(uint16_u *)&local_1b8[337] = 0;
    *(uint64_u *)&local_1b8[344] = 0;
    *(uint8_t *)&local_1b8[336] = 0;
    *(uint128_u *)&local_1b8[312] = 0;
    *(uint16_u *)&local_1b8[328] = 0;
    sub_1413a4360(v5, local_1b8);
    sub_1413a4360(v7, v5);
    sub_140eb53c0(local_1b8);
    v43 = *(uint64_u *)(a1->f0x8_64 + 56);
    v44 = v43 + *(uint64_u *)(sub_141283730((void *)a1 + 32) + 8);
    v45 = (struct s_141283170_38 *)a1->f0x20_64;
    if (v45 != NULL) {
        v45->f0x6_8 = v45->f0x6_8 | 8;
    }
    sub_141283950(a1);
    a1->f0x20_64 = 0;
    a1->f0x3c_64 = 0;
    a1->f0x171_16 = 0;
    a1->f0x118_64 = 0;
    a1->f0x178_64 = 0;
    a1->f0x30_64 = 0;
    a1->f0x5d8_32 = 0;
    *(uint128_u *)((void *)a1 + 124) = 0;
    a1->f0x8c_32 = 0;
    v46 = (struct s_141283170_39 *)a1->f0x18_64;
    if ((int32_t)v46->f0x0_32 < 0) {
        v44 = (v44 & 0xffffff) | ((uint32_t)v46->f0xb_8 << 24);
    }
    v46->f0x8_32 = v44;
    if (v9 == 0) {
        a1->f0x78_32 = 0;
        return 1;
    }
    return 0;
}

void sub_1412836d0(struct s_1412836d0_0 *a1, struct s_1412836d0_1 *a2)
{
    uint32_t v1, v2, v3, v4;

    v1 = a2->f0x10_32;
    v2 = a1->f0x10_32;
    v3 = v2 - v1;
    if (v2 <= v1 || a1->f0x14_32 == 0) {
        v4 = v1;
    } else {
        sub_140eb4d20(((uint64_t)v1 << 3) + a2->f0x0_64, v3, ((uint64_t)a2->f0x18_32 << 3) + a2->f0x8_64);
        v4 = a2->f0x10_32;
    }
    *(uint128_u *)a1 = *(uint128_u *)a2;
    a1->f0x10_32 = v4;
    a1->f0x14_64 = a2->f0x14_64;
    return;
}

void *sub_141283730(struct s_141283730_0 *a1)
{
    struct s_141283730_34 *v1;
    struct s_141283730_32 *v2, *v3, *v7, *v8;
    uint32_t v4, v9;
    struct class_14663bde0 *v5;
    uint64_t v6;
    struct class_14663bde0 *v10;

    sub_141283870((void *)a1 + 112);
    a1->f0xb8_64 = a1->f0x78_64;
    if (__builtin_expect(!!(a1->f0x150_8 != 0), 0)) {
        v1 = (struct s_141283730_34 *)sub_14458c4f0((void *)a1 + 264);
        v2 = (struct s_141283730_32 *)v1->f0x0_64;
        if (v2 != NULL) {
            v2->f0x8_32 = v2->f0x8_32 + 1;
        }
        v3 = (struct s_141283730_32 *)a1->f0xb0_64;
        if (v3 != NULL) {
            v4 = v3->f0x8_32;
            v3->f0x8_32 = v4 - 1;
            if (v4 == 1) {
                sub_140eaf320(v3);
                v5 = *(ptr_u *)&g_14abcc310;
                v5->vt->vf12__purecall(v5, v3);
                v2 = (struct s_141283730_32 *)v1->f0x0_64;
            }
        }
        a1->f0xc0_16 = v1->f0x10_16;
        a1->f0xb0_64 = (uint64_t)v2;
        v6 = v1->f0x8_64;
    } else {
        sub_141283870((void *)a1 + 112);
        v7 = (struct s_141283730_32 *)a1->f0x70_64;
        if (v7 != NULL) {
            v7->f0x8_32 = v7->f0x8_32 + 1;
        }
        v8 = (struct s_141283730_32 *)a1->f0xb0_64;
        if (__builtin_expect(!!(v8 != NULL), 0)) {
            v9 = v8->f0x8_32;
            v8->f0x8_32 = v9 - 1;
            if (v9 == 1) {
                sub_140eaf320(v8);
                v10 = *(ptr_u *)&g_14abcc310;
                v10->vt->vf12__purecall(v10, v8);
                v7 = (struct s_141283730_32 *)a1->f0x70_64;
            }
        }
        a1->f0xb0_64 = (uint64_t)v7;
        v6 = a1->f0x78_64;
        a1->f0xc0_16 = a1->f0x80_16;
    }
    a1->f0xb8_64 = v6;
    if (__builtin_expect(!!((*(uint8_t *)(a1->f0x48_64 + 334) & 0x10) != 0), 0)) {
        if (a1->f0xc0_16 != 0) {
            a1->f0xc0_16 = 42;
        }
    }
    return (void *)a1 + 176;
}

struct s_141283870_0 *sub_141283870(struct s_141283870_0 *a1)
{
    struct s_141283870_32 *v1;
    uint64_t v2, v3, v5;
    struct s_141283870_33 *v4;
    void *v6;
    struct s_141283870_34 *v7, *v8, *v11;
    uint32_t v9, v12;
    struct class_14663bde0 *v10;
    struct class_14663bde0 *v13;

    v1 = (struct s_141283870_32 *)a1->f0x30_64;
    v2 = a1->f0x38_64;
    if (v1 != NULL) {
        if (__builtin_expect(!!(v2 < v1->f0x8_64), 0)) {
            a1->f0x10_16 = *(uint16_u *)(v1->f0x0_64 + (v2 << 1));
            a1->f0x8_64 = v2;
            v3 = a1->f0x28_64;
            if ((int64_t)v3 < 0) goto L_b11;
            v4 = (struct s_141283870_33 *)a1->f0x20_64;
            if (v3 >= v4->f0x8_64) goto L_b11;
            v5 = v4->f0x0_64 + v3 * 24;
            if (v2 < *(uint64_u *)v5) goto L_b11;
            v6 = (void *)(v5 + 16);
            v7 = *(ptr_u *)v6;
            if (v7 != NULL) {
                v7->f0x8_32 = v7->f0x8_32 + 1;
            }
            v8 = (struct s_141283870_34 *)a1->f0x0_64;
            if (v8 == NULL) {
                a1->f0x0_64 = (uint64_t)v7;
                return a1;
            }
            v9 = v8->f0x8_32;
            v8->f0x8_32 = v9 - 1;
            if (v9 == 1) {
                sub_140eaf320(v8);
                v10 = *(ptr_u *)&g_14abcc310;
                v10->vt->vf12__purecall(v10, v8);
                v7 = *(ptr_u *)v6;
            }
            a1->f0x0_64 = (uint64_t)v7;
            return a1;
        }
    }
    a1->f0x10_16 = 0;
    a1->f0x8_64 = v2;
L_b11:
    v11 = (struct s_141283870_34 *)a1->f0x0_64;
    if (__builtin_expect(!!(v11 != NULL), 0)) {
        v12 = v11->f0x8_32;
        v11->f0x8_32 = v12 - 1;
        if (v12 == 1) {
            sub_140eaf320(v11);
            v13 = *(ptr_u *)&g_14abcc310;
            v13->vt->vf12__purecall(v13, v11);
        }
    }
    v7 = NULL;
    a1->f0x0_64 = (uint64_t)v7;
    return a1;
}

void sub_141283950(struct s_141283950_0 *a1)
{
    float v1, v14, v48, v68, v73;
    double v2, v3, v15, v16, v17, v18, v19, v20, v69, v70, v75, v76;
    struct s_141283950_32 *v4;
    int32_t v5, v11, v21, v23, v27, v32, v35, v37, v45, v49, v60, v67, v71, v78, v80, v82, v83, v84;
    uint32_t v6, v8, v10, v12, v22, v24, v25, v36, v42, v43, v44, v50, v51, v52, v53, v54, v57, v58, v61,
        v62, v64, v65, v66, v72, v77, v79, v85;
    struct s_141283950_33 *v7;
    uint16_t v9, v56;
    uint128_t v13;
    struct s_141283950_34 *v26, *v31;
    struct s_141283950_35 *v28;
    uint64_t v29;
    void *v30, *v39, *v40, *v81;
    struct s_141283950_36 *v33;
    struct s_141283950_37 *v34;
    struct s_141283950_38 *v38, *v41;
    bool v46, v63;
    struct s_141283950_39 *v47;
    struct s_141283950_40 *v55;
    struct s_14503e5c0_0 *v59;
    uint8_t v74;
    struct s_14503e5c0_0 *v86;
    uint32_t local_118;
    uint8_t local_108[144];

    v1 = a1->f0x3c_f32;
    v2 = (double)v1;
    if (v1 > 0.0f) {
        v3 = 0.5;
    } else {
        v3 = -0.5;
    }
    v4 = (struct s_141283950_32 *)a1->f0x20_64;
    v5 = f64_to_i32_trunc(v3 + v2);
    if (v4 != NULL) {
        if (__builtin_expect(!!(v5 < 0), 0)) {
            v4->f0x2_16 = -v5;
            v4->f0x6_8 = v4->f0x6_8 | 0x40;
        } else {
            v4->f0x2_16 = v5;
            v4->f0x6_8 = v4->f0x6_8 & 0xbf;
        }
    }
    if (a1->f0x28_64 == 0) {
        v6 = v5;
    } else {
        v6 = a1->f0x40_32;
    }
    v7 = (struct s_141283950_33 *)a1->f0x10_64;
    v8 = v6 + a1->f0x78_32;
    v9 = v7->f0x24_16;
    v10 = (uint32_t)v9 & 0x601;
    if (v10 != 513 && v10 != 1537) {
        v11 = v8;
    } else {
        v12 = a1->f0xf0_32;
        a1->f0x7c_32 = a1->f0x7c_32 + v12;
        v11 = v8 + v12;
    }
    if (((uint8_t)v9 & 8) == 0) {
        v13 = a1->f0x8c_32;
    } else {
        v13 = sub_140286fd0(v7->f0x1c_32);
    }
    v14 = a1->f0x88_f32 + a1->f0x84_f32;
    if (v14 > 0.0f) {
        v15 = 0.5;
    } else {
        v15 = -0.5;
    }
    v16 = (double)v14;
    v17 = (double)as_f32((uint32_t)v13);
    if (__builtin_expect(!!(as_f32((uint32_t)v13) > 0.0f), 1)) {
        v18 = 0.5;
    } else {
        v18 = -0.5;
    }
    v19 = v18 + v17;
    v20 = v15 + v16;
    a1->f0x78_32 = ~(v11 >> 31) & v11;
    v21 = a1->f0x7c_32;
    a1->f0x7c_32 = ~(v21 >> 31) & v21;
    if (a1->f0x170_8 == 1) {
        sub_14458bae0(a1);
    }
    v22 = f64_to_i32_trunc(v20);
    v23 = f64_to_i32_trunc(v19);
    v24 = a1->f0x108_32;
    v25 = a1->f0x110_32;
    if (!((*(uint8_t *)(a1->f0x0_64 + 337) & 0x30) != 0 || v22 > 0xffff || ((v23 + 128) | a1->f0x80_32 | v24) > 255 || a1->f0x78_32 >= 0x10000)) {
        v31 = (struct s_141283950_34 *)a1->f0x640_64;
        v32 = v31->f0x10_32;
        v28 = (struct s_141283950_35 *)v31->f0x0_64;
        if (v32 < 0) {
            v29 = v28->f0x8_32;
        } else {
            v29 = (uint32_t)v32;
        }
        local_118 = 0;
        v30 = (void *)v31 + 16;
    } else {
        v26 = (struct s_141283950_34 *)a1->f0x640_64;
        v28 = (struct s_141283950_35 *)v26->f0x0_64;
        v27 = v26->f0x10_32;
        if (v27 < 0) {
            v29 = v28->f0x8_32;
        } else {
            v29 = (uint32_t)v27;
        }
        local_118 = 1;
        v30 = (void *)v26 + 16;
    }
    v33 = (struct s_141283950_36 *)sub_141284080(v28, v29, v24, v25, local_118);
    *(uint32_u *)v30 = *(uint32_u *)v30 + 1;
    v34 = (struct s_141283950_37 *)a1->f0x70_64;
    v35 = v33->f0x0_32;
    *(uint32_u *)(v35 < 0 ? (uint64_t)v33 + 4 : (uint64_t)v33 + 28) = v34->f0x40_32;
    *(uint16_u *)(v35 > -1 ? (uint64_t)v33 + 36 : (uint64_t)&v33->f0x18_32) = v34->f0x44_16;
    if (a1->f0x170_8 == 1) {
        v36 = (uint32_t)v35 | 0x20000000;
        v33->f0x0_32 = v36;
        v37 = v36;
    } else {
        v37 = v35;
    }
    v38 = (struct s_141283950_38 *)a1->f0x18_64;
    memcpy(v37 < 0 ? (uint64_t)v33 + 30 : (uint64_t)v33 + 42, (int32_t)v38->f0x0_32 < 0 ? (uint64_t)v38 + 30 : (uint64_t)v38 + 42, (uint64_t)v24 << 3);
    v39 = (void *)sub_141284050(v33);
    v40 = (void *)sub_141284050(a1->f0x18_64);
    if (v25 != 2) {
        memcpy(v39, v40, (uint64_t)v25 << 3);
    } else {
        *(uint128_u *)v39 = *(uint128_u *)v40;
    }
    v41 = (struct s_141283950_38 *)a1->f0x18_64;
    v42 = v41->f0x8_32;
    if (__builtin_expect(!!((int32_t)v41->f0x0_32 < 0), 0)) {
        v43 = v42 & 0xffffff;
        v44 = v43 == 0xffffff ? 0xffffffff : v43;
    } else {
        v44 = v42;
    }
    v45 = v33->f0x0_32;
    v46 = v45 < 0;
    if (__builtin_expect(!!(v46), 0)) {
        v44 = (v44 & 0xffffff) | (a1->f0x80_32 << 24);
    } else {
        v33->f0x20_32 = a1->f0x80_32;
    }
    v33->f0x8_32 = v44;
    v47 = (struct s_141283950_39 *)a1->f0x1a8_64;
    if (v47 == NULL) {
        v48 = 0.0f;
    } else {
        v48 = v47->f0x2c_f32;
    }
    *(uint16_u *)(v46 ? (uint64_t)v33 + 26 : (uint64_t)v33 + 38) = f32_to_i32_trunc(v48 + a1->f0x84_f32);
    if (__builtin_expect(!!(a1->f0x172_8 != 0 || (*(uint8_t *)(a1->f0x0_64 + 334) & 8) == 0), 1)) {
        v49 = v45;
    } else {
        v50 = a1->f0x118_32;
        v51 = a1->f0x11c_32;
        v52 = v50 - v51;
        if (v50 <= v51 || (*(uint16_u *)(a1->f0x10_64 + 36) & 0x601) != 1025) {
            v49 = v45;
        } else {
            v53 = f32_to_i32_trunc(a1->f0x5d0_f32 + -30.0f) - (a1->f0x7c_32 + a1->f0xf0_32 + a1->f0xe8_32 + a1->f0xec_32);
            if ((int32_t)v53 < 1) {
                v49 = v45;
            } else {
                v54 = v53 / v52;
                sub_145f19ee0(v33, local_108);
                v55 = *(ptr_u *)local_108;
                if (v55 != NULL) {
                    if ((uint64_t)v55 < *(uint64_u *)&local_108[8]) {
                        do {
                            v56 = v55->f0x6_16;
                            if (((uint8_t)v56 & 2) != 0) {
                                v57 = v55->f0x2_16;
                                v58 = (((uint8_t)v56 & 0x40) == 0 ? v57 : -v57) + v54;
                                v55->f0x2_16 = (int32_t)v58 > -1 ? v58 : -v58;
                                v55->f0x6_16 = ((v58 >> 25) & 0xffffffc0) | ((uint32_t)v56 & 0xffffffbf);
                            }
                            sub_140286fe0(local_108);
                            v55 = *(ptr_u *)local_108;
                        } while (v55 != NULL && (uint64_t)v55 < *(uint64_u *)&local_108[8]);
                    }
                }
                a1->f0x78_32 = a1->f0x78_32 + v53;
                v59 = *(ptr_u *)&local_108[136];
                if (v59 != NULL) {
                    sub_14503e5c0(v59);
                }
                v49 = v33->f0x0_32;
            }
        }
    }
    v60 = a1->f0xec_32;
    v61 = a1->f0xa50_32;
    v62 = a1->f0xe8_32 + v60;
    v63 = v49 < 0;
    if (v63) {
        v33->f0x1d_8 = v23;
    } else {
        v33->f0x28_16 = v23;
    }
    v33->f0xc_32 = v62;
    v33->f0x10_32 = v61;
    v64 = (*(uint32_u *)(a1->f0x10_64 + 36) >> 9) & 3;
    v65 = (uint32_t)v49 & 0xe7ffffff;
    if (__builtin_expect(!!(v64 != 1), 0)) {
        if (v64 != 3) {
            v33->f0x0_32 = v65;
            v66 = a1->f0x78_32;
            if (v49 > -1) {
                v33->f0x14_32 = v66;
                v33->f0x18_32 = v22;
                goto L_b46;
            }
            v33->f0x14_16 = v66;
            v33->f0x16_16 = v22;
            goto L_b46;
        }
        v33->f0x0_32 = v65 | 0x10000000;
        v67 = a1->f0x7c_32;
        if (__builtin_expect(!!(v63), 0)) {
            v33->f0x14_16 = v67;
            v33->f0x16_16 = v22;
        } else {
            v33->f0x14_32 = v67;
            v33->f0x18_32 = v22;
        }
        v68 = f32_fma(a1->f0x5d0_f32 - (float)v60, 0.5f, -(float)(v67 / 2));
        v69 = (double)v68;
        if (v68 > 0.0f) {
            v70 = 0.5;
        } else {
            v70 = -0.5;
        }
        v71 = v60 + f64_to_i32_trunc(v70 + v69);
        v33->f0xc_32 = ~(v71 >> 31) & v71;
    } else {
        v33->f0x0_32 = v65 | 0x8000000;
        v72 = a1->f0x7c_32;
        if (v63) {
            v33->f0x14_16 = v72;
            v33->f0x16_16 = v22;
        } else {
            v33->f0x14_32 = v72;
            v33->f0x18_32 = v22;
        }
        v73 = a1->f0x5d0_f32;
        v74 = a1->f0x170_8;
        v75 = (double)v73;
        if (v73 > 0.0f) {
            v76 = 0.5;
        } else {
            v76 = -0.5;
        }
        v77 = a1->f0x78_32;
        v78 = f64_to_i32_trunc(v76 + v75);
        if (v74 == 1) {
            v79 = v78 - v77;
        } else {
            v80 = v78 - (v77 + f32_to_i32_trunc(as_f32((uint32_t)sub_140286fd0(2.0f))));
            v79 = ~(v80 >> 31) & v80;
        }
        v33->f0xc_32 = v79;
    }
    v81 = (void *)a1->f0x0_64;
    if ((*(uint8_t *)(v81 + 334) & 1) != 0 || (*(uint8_t *)(v81 + 337) & 0x30) != 0) {
        a1->f0xa6c_8 = 1;
    }
L_b46:
    v82 = v62 + a1->f0x78_32;
    v83 = a1->f0xa60_32;
    v84 = v23 + v22;
    a1->f0xa60_32 = v82 <= v83 ? v83 : v82;
    v85 = a1->f0xa50_32;
    a1->f0xa64_32 = v85 + v22 - a1->f0xa54_32;
    a1->f0xa50_32 = f64_to_i32_trunc((double)v84 + *(double_u *)(g_14617e060 + ((uint64_t)(v84 > 0) << 3))) + v85;
    a1->f0xe8_32 = 0;
    a1->f0x110_32 = 0;
    a1->f0x108_32 = 0;
    a1->f0x48_32 = 0;
    v86 = (struct s_14503e5c0_0 *)a1->f0x28_64;
    if (v86 != NULL) {
        ((void (*)(FD_ANYARGS))sub_14503e5c0)(v86, 96);
    }
    a1->f0x28_64 = 0;
    return;
}

void *sub_141284050(struct s_141284050_0 *a1)
{
    bool v1;

    v1 = (int32_t)a1->f0x0_32 < 0;
    return (void *)(((v1 ? (uint64_t)a1 + 30 : (uint64_t)a1 + 42) + ((v1 ? (uint64_t)a1->f0x1c_8 : (uint64_t)a1->f0x4_32) << 3) + 7) & 0xfffffffffffffff8);
}

struct s_141284080_16 *sub_141284080(struct s_141284080_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1;
    uint64_t v2, v4, v5, v6, v7, v8, v9, v10, v11, v13, v15, v16, v17, v19, v20, v21;
    struct s_141284080_16 *v3;
    struct class_14663bde0 *v12;
    struct class_14663bde0 *v14;
    struct class_14663bde0 *v18;
    void *v22, *v23;
    uint32_t local_3c;

    v1 = a5;
    v2 = sub_1412841c0(a3, a4, v1);
    v3 = (struct s_141284080_16 *)sub_1412841e0((void *)a1 + 80, (uint32_t)v2, v1);
    if (__builtin_expect(!!(v3 == NULL), 1)) {
        return v3;
    }
    if ((int32_t)v3->f0x0_32 < 0) {
        v3->f0x1c_8 = a3;
    } else {
        v3->f0x4_32 = a3;
    }
    v4 = a1->f0x8_64;
    v5 = a1->f0x10_64;
    v6 = a2;
    v7 = v4 + 1;
    if (__builtin_expect(!!(v4 == -1), 0)) {
        if (v5 >> 1 <= v7) goto L_b5;
    } else {
        if (v5 >= v7) goto L_b5;
        v8 = (v7 >> 2) + v7;
        if (v5 == v8) goto L_b5;
        if (__builtin_expect(!!(v8 != 0), 1)) {
            v9 = a1->f0x0_64;
            v10 = (v8 + 3) & 0xfffffffffffffffc;
            v11 = v10 << 3;
            if (__builtin_expect(!!(v9 != 0), 0)) {
                v12 = *(ptr_u *)&g_14abcc310;
                v13 = v12->vt->vf11__purecall(v12, v9, v11);
                a1->f0x0_64 = v13;
                a1->f0x10_64 = v10;
                goto L_b5;
            }
            local_3c = 2;
            v14 = *(ptr_u *)&g_14abcc310;
            v15 = v14->vt->vf14__purecall(v14, a1, v11, &local_3c);
            a1->f0x0_64 = v15;
            a1->f0x10_64 = v10;
            goto L_b5;
        }
    }
    v16 = a1->f0x0_64;
    if (__builtin_expect(!!(v16 == 0), 0)) {
        v17 = 0;
        a1->f0x10_64 = v17;
    } else {
        v18 = *(ptr_u *)&g_14abcc310;
        v18->vt->vf12__purecall(v18, v16, v4);
        v19 = 0;
        v20 = 0;
        a1->f0x0_64 = v19;
        a1->f0x10_64 = v20;
    }
L_b5:
    a1->f0x8_64 = v7;
    v21 = v4 - v6;
    v22 = (void *)a1->f0x0_64;
    if (v4 > v6) {
        v23 = v22 + (v6 << 3);
        memmove(v23 + 8, v23, v21 << 3);
        v22 = (void *)a1->f0x0_64;
    }
    if (v22 != NULL) {
        *(ptr_u *)(v22 + (v6 << 3)) = v3;
    }
    return v3;
}

int32_t sub_1412841c0(uint64_t a1, uint64_t a2, uint32_t a3)
{
    uint64_t v1;

    v1 = a1 << 3;
    return (((a3 == 0 ? (uint32_t)(v1 + 30) : (uint32_t)(v1 + 42)) + 6) & 0xfffffff8) + (a2 << 3);
}

struct s_1412841e0_16 *sub_1412841e0(void *a1, uint32_t a2, uint32_t a3)
{
    struct class_14663bde0 *v1;
    uint32_t v2, v4, v5;
    struct s_1412841e0_16 *v3;

    v1 = *(ptr_u *)&g_14abcc310;
    v2 = a2 > 44 ? a2 : 44;
    v3 = (struct s_1412841e0_16 *)v1->vt->vf14__purecall(v1, a1, v2, 0);
    v4 = v2 & 0x7ffffff;
    if (__builtin_expect(!!(a3 == 0), 0)) {
        v3->f0x1a_32 = 0;
        v5 = v4 | 0xc0000000;
        v3->f0x14_32 = 0;
    } else {
        v3->f0x4_32 = 0;
        v3->f0x26_32 = 0;
        v3->f0x14_64 = 0;
        v3->f0x20_32 = 0;
        v5 = v4 | 0x40000000;
    }
    v3->f0x0_32 = v5;
    v3->f0x8_64 = 0;
    v3->f0x10_32 = 0;
    return v3;
}
