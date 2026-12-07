#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1417eaac0.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/frontend/frontend_140299090.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/streaming/streaming_140462760.h"
#include "americas/src/sub_story/game/camera/camera_1404c8fd0.h"
#include "americas/src/sub_story/game/control/control_1417eafd0.h"
#include "americas/src/sub_story/game/control/control_1417eb000.h"
#include "americas/src/sub_story/game/camera/camera_142f80590.h"
#include "americas/src/sub_story/game/camera/camera_142f80ef0.h"

uint64_t class_1463b6638::vf1()
{
    return sub_1417eaad0(((struct s_1403c5660_0 *)(this->f0x20_64)));
}

uint64_t sub_1417eaad0(struct s_1417eaad0_0 *a1)
{
    struct s_1417eaad0_32 *v1;
    struct s_1417eac60_1 *v2;
    uint64_t v3;
    uint8_t local_24;

    a1->f0xe_8 = a1->f0xe_8 | 0x80;
    v1 = (struct s_1417eaad0_32 *)sub_1403c5cd0(a1);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = (struct s_1417eac60_1 *)a1->f0x10_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        sub_1417eac60(v1, v2, a1->f0x3_8);
        v3 = a1->f0x8_64;
        if ((int8_t)v3 < 0) {
            sub_142f80600(a1, &local_24);
            if ((local_24 & 8) == 0) {
                sub_142f80ef0(a1);
                v3 = a1->f0x8_64;
            }
        }
        v1->f0x8_64 = v3;
    }
    v1 = (struct s_1417eaad0_32 *)sub_1417eab60(v1, a1->f0x38_32, a1->f0x3c_32);
    if ((uint8_t)(uint64_t)v1 != 0) {
        a1->f0xd_8 = a1->f0xd_8 | 4;
    }
    return (uint64_t)v1;
}

int8_t sub_1417eab60(struct s_1417eab60_0 *a1, uint128_t a2, float a3)
{
    struct s_1417eab60_0 *rax;
    void *v1, *v4;
    float v2, v6, v7, v8, v9;
    uint128_t v3, v5;

    if (__builtin_expect(!!((a1->f0xd_8 & 4) == 0), 0)) {
        v1 = (void *)a1->f0x68_64;
        if (v1 == NULL) {
            return 0;
        }
        v2 = a1->f0x4c_f32;
        v3 = a1->f0x48_32;
        v4 = *(ptr_u *)v1;
        v5 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= v2), v3, (uint128_t)as_u32(v2));
        v6 = as_f32(((uint32_t (*)(FD_ANYARGS))VTCALL(v4, 4))(v1, v4, v3));
        v7 = as_f32((uint32_t)((uint128_t)(uint32_t)-(int32_t)(0.0f < v6) & insert128(a2, as_u32(as_f32((uint32_t)a2) / v6), 0, 32))) * a1->f0x54_f32;
        if (__builtin_expect(!!(!(v7 >= 1e-6f)), 0)) {
            if (as_f32((uint32_t)v5) >= v7 + a3) {
                a1->f0x5c_32 = 0x3f800000;
                a1->f0x8_64 = a1->f0x8_64 | 0x40000000000;
                rax = a1;
                return 1;
            }
        } else {
            v8 = (as_f32((uint32_t)v5) - a3) / v7;
            if (__builtin_expect(!!(!(0.0f > v8)), 1)) {
                v9 = f32_min_x86(1.0f, v8);
                a1->f0x5c_f32 = v9;
                if (v9 >= 1.0f) {
                    a1->f0x8_64 = a1->f0x8_64 | 0x40000000000;
                    rax = a1;
                    return 1;
                }
                return 0;
            }
        }
        a1->f0x5c_32 = 0;
        return 0;
    }
    a1->f0x5c_32 = 0x3f800000;
    return 1;
}

uint64_t sub_1417eac60(struct s_1417eac60_0 *a1, struct s_1417eac60_1 *a2, uint8_t a3)
{
    uint64_t v1, v18;
    struct s_1402019d0_0 *v2, *v5;
    float v3, v4, v7, v8;
    bool v6;
    struct s_1417eac60_32 *v9, *v19, *v22;
    struct s_1417eac60_35 *v10, *v25;
    void *v11, *v15;
    uint32_t v12, v14, v16, v21, v23, v24, v26, v27;
    struct s_1417eac60_33 *v13;
    struct s_1417eac60_34 *v17;
    uint128_t v20;
    uint32_t local_44;
    uint8_t local_40[8];
    uint32_t local_34;

    if (0.0f >= a1->f0x48_f32) {
        a1->f0x50_32 = 0;
    } else {
        v1 = a1->f0x8_64;
        if ((v1 >> 56) & 1) {
            a1->f0x8_64 = v1 & 0xfeffffffffffffff;
        } else {
            v2 = (struct s_1402019d0_0 *)a2->f0x50_64;
            if (__builtin_expect(!!(a3 != 0), 1)) {
                if ((uint8_t)sub_1404c8fd0(v2, 0x37c0b736, local_40, 1) != 0) {
                    v3 = *(float_u *)local_40;
                    a1->f0x50_32 = (uint32_t)~(int32_t)-(int32_t)(v3 < 0.0f) & as_u32(f32_min_x86(1.0f, v3));
                    goto L_b5;
                }
            }
            if ((uint8_t)sub_1404c8fd0(v2, 0x1279187b, local_40, 1) != 0) {
                v4 = *(float_u *)local_40;
                a1->f0x50_32 = (uint32_t)~(int32_t)-(int32_t)(v4 < 0.0f) & as_u32(f32_min_x86(1.0f, v4));
            }
        }
    }
L_b5:
    v5 = (struct s_1402019d0_0 *)a2->f0x50_64;
    v6 = a3 != 0;
    if (__builtin_expect(!!(v6), 0)) {
        if ((uint8_t)sub_1404c8fd0(v5, 0x37c0b736, &local_44, 0) != 0) {
            v7 = as_f32(local_44);
            a1->f0x48_32 = (uint32_t)~(int32_t)-(int32_t)(v7 < 0.0f) & as_u32(f32_min_x86(1.0f, v7));
            a1->f0x4c_32 = 0xbf800000;
            goto L_b43;
        }
    }
    if ((uint8_t)sub_1404c8fd0(v5, 0x1279187b, &local_44, 0) != 0) {
        v8 = as_f32(local_44);
        a1->f0x48_32 = (uint32_t)~(int32_t)-(int32_t)(v8 < 0.0f) & as_u32(f32_min_x86(1.0f, v8));
    }
    a1->f0x4c_32 = 0xbf800000;
    if (__builtin_expect(!!(v6), 0)) {
    L_b43:
        if ((uint8_t)sub_1404c8fd0(v5, 0x4971c97b, &local_34, 0) != 0) {
            a1->f0x54_32 = local_34;
            goto L_b11;
        }
    }
    if ((uint8_t)sub_1404c8fd0(v5, 0x1d95c23a, &local_34, 0) != 0) {
        a1->f0x54_32 = local_34;
    }
L_b11:
    v9 = (struct s_1417eac60_32 *)sub_1402019d0(v5, v6 ? (uint32_t)0x3c37af81 : 0x8df779f3);
    if (v9 != NULL) {
        v10 = (struct s_1417eac60_35 *)v9;
    } else {
        v11 = (void *)sub_1417eb000(v5, v6 ? (uint32_t)0x9f9ecb70 : 0xa7057187);
        if (v11 == NULL) {
            v9 = NULL;
            v10 = (struct s_1417eac60_35 *)v11;
        } else {
            v10 = (struct s_1417eac60_35 *)VCALL(v11, 36)(v11);
            if ((uint32_t)(uint64_t)v10 == 0) {
                v9 = NULL;
            } else {
                v12 = ((uint32_t (*)(FD_ANYARGS))VCALL(v11, 6))(v11);
                sub_1417eafd0(((struct class_14633aab0 *)(a2->f0x50_64)), local_40, v6 ? (uint32_t)0xa79e42f6 : 0x71c47fca);
                v13 = ((struct s_140463880_0 *)(*(ptr_u *)local_40));
                if (__builtin_expect(!!((uint8_t)sub_140299090(v13) == 0), 1)) {
                    v14 = v12;
                } else {
                    v15 = (void *)v13->f0x18_64;
                    if (v15 == NULL) {
                        v16 = 0;
                    } else {
                        v16 = ((uint32_t (*)(FD_ANYARGS))VCALL(v15, 5))(v15, v13->f0xc0_64);
                    }
                    v14 = v16 < ((uint32_t (*)(FD_ANYARGS))VCALL(v11, 36))(v11)   ? v16 : v12;
                }
                v10 = (struct s_1417eac60_35 *)VCALL(v11, 36)(v11);
                if (v14 >= (uint32_t)(uint64_t)v10) {
                    v9 = NULL;
                    v17 = ((struct s_1400189b0_35 *)(*(ptr_u *)local_40));
                } else {
                    v18 = v14;
                    v9 = (struct s_1417eac60_32 *)VCALL(v11, 37)(v11, v18);
                    if (v9 == NULL) {
                        v19 = NULL;
                        v17 = ((struct s_1400189b0_35 *)(*(ptr_u *)local_40));
                        v10 = (struct s_1417eac60_35 *)v9;
                        v9 = v19;
                    } else {
                        v17 = ((struct s_1400189b0_35 *)(*(ptr_u *)local_40));
                        v10 = (struct s_1417eac60_35 *)sub_140299090(v17);
                        if ((uint8_t)(uint64_t)v10 != 0) {
                            v20 = ((uint128_t (*)(FD_ANYARGS))sub_1404638c0)(v17, v18, a1->f0x48_32,   &v10);
                            a1->f0x4c_32 = v20;
                            v17 = ((struct s_1400189b0_35 *)(*(ptr_u *)local_40));
                        }
                    }
                }
                if (v17 != NULL) {
                    v21 = atomic_add32((uint64_t)&v17->f0x10_32, 0xffffffff);
                    if (v21 == 1) {
                        v10 = (struct s_1417eac60_35 *)VCALL(v17, 0)(v17, 1);
                    }
                }
            }
        }
    }
    v22 = (struct s_1417eac60_32 *)a1->f0x68_64;
    if (v22 == v9) {
        return (uint64_t)v10;
    }
    if (v9 != NULL) {
        v23 = atomic_add32((uint64_t)&v9->f0x10_32, 1);
        v10 = (struct s_1417eac60_35 *)v9->f0x18_64;
        if (v10 != NULL) {
            v24 = atomic_add32((uint64_t)&v10->f0x10_32, 1);
        }
        v22 = (struct s_1417eac60_32 *)a1->f0x68_64;
    }
    if (__builtin_expect(!!(v22 == NULL), 1)) {
        a1->f0x68_64 = (uint64_t)v9;
        return (uint64_t)v10;
    }
    v25 = (struct s_1417eac60_35 *)v22->f0x18_64;
    v26 = atomic_add32((uint64_t)&v22->f0x10_32, 0xffffffff);
    if (v26 == 1) {
        v10 = (struct s_1417eac60_35 *)VCALL(v22, 0)(v22, 1);
    }
    if (v25 != NULL) {
        v27 = atomic_add32((uint64_t)&v25->f0x10_32, 0xffffffff);
        if (v27 == 1) {
            v10 = (struct s_1417eac60_35 *)VCALL(v25, 0)(v25, 1);
        }
    }
    a1->f0x68_64 = (uint64_t)v9;
    return (uint64_t)v10;
}
