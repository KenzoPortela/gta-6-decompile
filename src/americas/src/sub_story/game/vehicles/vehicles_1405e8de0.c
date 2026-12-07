#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405e8de0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/camera/camera_140092750.h"
#include "americas/src/sub_story/game/camera/camera_140092760.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d12d0.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"
#include "americas/src/sub_story/game/physics/physics_14507a120.h"
#include "americas/src/sub_story/game/scene/scene_145109ca0.h"
#include "americas/src/sub_story/game/system/system_145122740.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1453171b0.h"
#include "americas/src/sub_story/game/task/ai_14532bce0.h"

int8_t sub_1405e8de0(struct class_146721410 *a1, void *a2)
{
    struct class_146721a30 *v1;
    uint64_t v2, v12, v13, v32, v40;
    uint8_t v3, v7, v9, v11, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v38,
        v39;
    void *v4, *v14, *v15;
    struct s_1405e8de0_32 *v5, *v6, *v10;
    uint32_t v8;
    uint128_t v16, v17, v37, v45;
    float v33, v34, v35, v36, v41, v42, v43, v44;

    v1 = (struct class_146721a30 *)a1->f0x408_64;
    v2 = sub_144da4370(v1->f0x154_32);
    if ((uint8_t)v2 == 0) {
        v3 = 1;
    } else {
        v4 = (void *)sub_144d9fa40(*(uint32_u *)(a1->f0x410_64 + 156));
        v5 = (struct s_1405e8de0_32 *)sub_1453171b0(v1, 0);
        if (v4 == NULL) {
            v6 = v5;
            v7 = 0;
        } else {
            v8 = (uint32_t)(uint64_t)v5 & 0x40;
            if (v8 != 0) {
                v6 = (struct s_1405e8de0_32 *)(uint64_t)v8;
                v7 = 0;
            } else {
                v6 = (struct s_1405e8de0_32 *)sub_1405d12d0(v4, 0x4977ab78);
                if (__builtin_expect(!!(v6 == NULL || v6->f0x40_32 != 0x4977ab78), 0)) {
                    if (((uint8_t)(uint64_t)v5 & 1) != 0) {
                        a1->f0x474_32 = 0;
                        a1->f0x478_16 = 0;
                        a1->f0x300_16 = 0;
                        v9 = a1->f0x483_8;
                        v10 = (struct s_1405e8de0_32 *)(((uint64_t)v6 & 0xffffffffffffff00) | v9);
                        a1->f0x483_8 = v9 | 2;
                        if (!(a1->f0x2b0_f32 > 0.0f) && !(a1->f0x2b4_f32 > 0.0f)) {
                            if (__builtin_expect(!!(!(a1->f0x2b8_f32 > 0.0f)), 0)) {
                                v6 = v10;
                                v7 = 0;
                                goto L_b6;
                            }
                        }
                        v11 = v9 & 0xfd;
                        a1->f0x483_8 = v11;
                        v6 = (struct s_1405e8de0_32 *)(((uint64_t)v6 & 0xffffffffffffff00) | v11);
                    }
                    v7 = 0;
                } else {
                    a1->f0x47a_8 = (uint8_t)sub_1405e97a0(v6);
                    a1->f0x47b_8 = (uint8_t)sub_1405e9740(v6);
                    a1->f0x47c_8 = (uint8_t)sub_1405e96e0(v6);
                    a1->f0x47e_8 = (uint8_t)sub_1405e92b0(v6);
                    a1->f0x47f_8 = (uint8_t)sub_1405e92b0(v6);
                    a1->f0x480_8 = (uint8_t)sub_1405e9580(v6);
                    v12 = sub_1405e9300(v6);
                    v13 = sub_1405e9350(v6);
                    v14 = a2 + ((uint32_t)(uint8_t)v12 << 2);
                    v15 = a2 + ((uint32_t)(uint8_t)v13 << 2);
                    v16 = v_shuffle32x4((uint128_t)*(uint32_u *)(v14 + 720), (uint128_t)*(uint32_u *)(v15 + 720), 0, 4, 2, 3);
                    v17 = (uint64_t)v_select32x4(v_fcmp_une32x4(v16, 0), v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v16), u128(0x447a0000447a0000, 0x447a0000447a0000));
                    *(uint128_t *)((void *)a1 + 992) = v_shuffle64x2(v17, v17, 0, 0);
                    a1->f0x3d0_32 = *(uint32_u *)(v14 + 804);
                    a1->f0x3d4_32 = *(uint32_u *)(v15 + 804);
                    a1->f0x474_8 = (uint8_t)sub_1405e94e0(v6);
                    a1->f0x475_8 = (uint8_t)sub_1405e9530(v6);
                    a1->f0x476_8 = (uint8_t)sub_1405e9440(v6);
                    a1->f0x477_8 = (uint8_t)sub_1405e9490(v6);
                    a1->f0x478_8 = (uint8_t)sub_1405e93a0(v6);
                    a1->f0x479_8 = (uint8_t)sub_1405e93f0(v6);
                    a1->f0x300_8 = (uint8_t)sub_1405e9600(v6);
                    v6 = (struct s_1405e8de0_32 *)sub_1405e9650(v6);
                    a1->f0x301_8 = (uint8_t)(uint64_t)v6;
                    v7 = 1;
                }
            }
        }
    L_b6:
        if (__builtin_expect(!!((a1->f0x482_8 & 0x30) != 0), 0)) {
            a1->f0x47a_16 = 257;
            a1->f0x47c_8 = 1;
            a1->f0x474_16 = 0;
            a1->f0x300_16 = 0;
            v18 = 0;
        } else {
            v18 = a1->f0x474_8;
        }
        v19 = a1->f0x468_8;
        if (v18 != v19) {
            a1->f0x46e_8 = v19;
            a1->f0x468_8 = v18;
        }
        v21 = a1->f0x475_8;
        v20 = a1->f0x469_8;
        if (v21 != v20) {
            a1->f0x46f_8 = v20;
            a1->f0x469_8 = v21;
        }
        v23 = a1->f0x476_8;
        v22 = a1->f0x46a_8;
        if (v23 != v22) {
            a1->f0x470_8 = v22;
            a1->f0x46a_8 = v23;
        }
        v25 = a1->f0x477_8;
        v24 = a1->f0x46b_8;
        if (__builtin_expect(!!(v25 != v24), 0)) {
            a1->f0x471_8 = v24;
            a1->f0x46b_8 = v25;
        }
        v27 = a1->f0x478_8;
        v26 = a1->f0x46c_8;
        if (v27 != v26) {
            a1->f0x472_8 = v26;
            a1->f0x46c_8 = v27;
        }
        v29 = a1->f0x479_8;
        v28 = a1->f0x46d_8;
        if (v29 != v28) {
            a1->f0x473_8 = v28;
            a1->f0x46d_8 = v29;
        }
        v31 = a1->f0x300_8;
        v30 = a1->f0x2fc_8;
        if (__builtin_expect(!!(v31 != v30), 0)) {
            v32 = (uint64_t)a2 + ((uint64_t)v30 << 2) + 696;
            v33 = *(float_u *)(a2 + ((uint64_t)a1->f0x2fe_8 << 2) + 696);
            v34 = f32_fma(*(float_u *)v32 - v33, a1->f0x2d0_f32, v33);
            v35 = *(float_u *)v32;
            a1->f0x2fe_8 = v30;
            v36 = *(float_u *)(a2 + ((uint64_t)v31 << 2) + 696) - v35;
            v37 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v36 != 0.0f), (uint128_t)as_u32((v34 - v35) / v36), u128(0x3f8000003f800000, 0x3f8000003f800000));
            a1->f0x2d0_32 = ~insert128(v37, (uint32_t)-(int32_t)(as_f32((uint32_t)v37) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v37))), 0, 32);
            a1->f0x2fc_8 = v31;
        }
        v39 = a1->f0x301_8;
        v38 = a1->f0x2fd_8;
        if (__builtin_expect(!!(v39 != v38), 0)) {
            v40 = (uint64_t)a2 + ((uint64_t)v38 << 2) + 696;
            v41 = *(float_u *)(a2 + ((uint64_t)a1->f0x2ff_8 << 2) + 696);
            v42 = f32_fma(*(float_u *)v40 - v41, a1->f0x2d4_f32, v41);
            v43 = *(float_u *)v40;
            a1->f0x2ff_8 = v38;
            v44 = *(float_u *)(a2 + ((uint64_t)v39 << 2) + 696) - v43;
            v45 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v44 != 0.0f), (uint128_t)as_u32((v42 - v43) / v44), u128(0x3f8000003f800000, 0x3f8000003f800000));
            a1->f0x2d4_32 = ~insert128(v45, (uint32_t)-(int32_t)(as_f32((uint32_t)v45) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v45))), 0, 32);
            a1->f0x2fd_8 = v39;
        }
        v3 = (((uint8_t)(uint64_t)v5 & 1) == 0) | v7;
    }
    return v3;
}

int8_t sub_1405e92b0(struct s_144d9e2f0_0 *a1)
{
    struct s_140092760_0 *v1;
    uint64_t v2, v3;
    uint32_t local_14;
    uint64_t local_10;

    sub_140092750(&local_10, sub_144d9e2f0(a1, 0x2c21be1d));
    v1 = (struct s_140092760_0 *)local_10;
    local_14 = 0;
    v2 = sub_140092760(v1, &local_14);
    if (__builtin_expect(!!((uint8_t)v2 == 0), 0)) {
        v3 = (v2 & 0xffffffffffffff00) | 3;
    } else {
        v3 = sub_14532bce0(local_14);
    }
    return v3;
}

int8_t sub_1405e9300(struct s_144d9e2f0_0 *a1)
{
    struct s_140092760_0 *v1;
    uint64_t v2, v3;
    uint32_t local_14;
    uint64_t local_10;

    sub_140092750(&local_10, sub_144d9e2f0(a1, 0x16cda67));
    v1 = (struct s_140092760_0 *)local_10;
    local_14 = 0;
    v2 = sub_140092760(v1, &local_14);
    if (__builtin_expect(!!((uint8_t)v2 == 0), 0)) {
        v3 = (v2 & 0xffffffffffffff00) | 2;
    } else {
        v3 = sub_145109ca0(local_14);
    }
    return v3;
}

int8_t sub_1405e9350(struct s_144d9e2f0_0 *a1)
{
    struct s_140092760_0 *v1;
    uint64_t v2, v3;
    uint32_t local_14;
    uint64_t local_10;

    sub_140092750(&local_10, sub_144d9e2f0(a1, 0x7793a049));
    v1 = (struct s_140092760_0 *)local_10;
    local_14 = 0;
    v2 = sub_140092760(v1, &local_14);
    if (__builtin_expect(!!((uint8_t)v2 == 0), 0)) {
        v3 = (v2 & 0xffffffffffffff00) | 2;
    } else {
        v3 = sub_145109ca0(local_14);
    }
    return v3;
}

int32_t sub_1405e93a0(struct s_144d9e2f0_0 *a1)
{
    struct s_140092760_0 *v1;
    uint64_t v2;
    uint32_t local_14;
    uint64_t local_10;

    sub_140092750(&local_10, sub_144d9e2f0(a1, 0x18bd13a));
    v1 = (struct s_140092760_0 *)local_10;
    local_14 = 0;
    if (__builtin_expect(!!((uint8_t)sub_140092760(v1, &local_14) == 0), 0)) {
        v2 = 0;
    } else {
        v2 = sub_145122740(local_14);
    }
    return v2;
}

int32_t sub_1405e93f0(struct s_144d9e2f0_0 *a1)
{
    struct s_140092760_0 *v1;
    uint64_t v2;
    uint32_t local_14;
    uint64_t local_10;

    sub_140092750(&local_10, sub_144d9e2f0(a1, 0x82932818));
    v1 = (struct s_140092760_0 *)local_10;
    local_14 = 0;
    if (__builtin_expect(!!((uint8_t)sub_140092760(v1, &local_14) == 0), 0)) {
        v2 = 0;
    } else {
        v2 = sub_145122740(local_14);
    }
    return v2;
}

int32_t sub_1405e9440(struct s_144d9e2f0_0 *a1)
{
    struct s_140092760_0 *v1;
    uint64_t v2;
    uint32_t local_14;
    uint64_t local_10;

    sub_140092750(&local_10, sub_144d9e2f0(a1, 0x7e00417d));
    v1 = (struct s_140092760_0 *)local_10;
    local_14 = 0;
    if (__builtin_expect(!!((uint8_t)sub_140092760(v1, &local_14) == 0), 0)) {
        v2 = 0;
    } else {
        v2 = sub_145122740(local_14);
    }
    return v2;
}

int32_t sub_1405e9490(struct s_144d9e2f0_0 *a1)
{
    struct s_140092760_0 *v1;
    uint64_t v2;
    uint32_t local_14;
    uint64_t local_10;

    sub_140092750(&local_10, sub_144d9e2f0(a1, 0xf61030c3));
    v1 = (struct s_140092760_0 *)local_10;
    local_14 = 0;
    if (__builtin_expect(!!((uint8_t)sub_140092760(v1, &local_14) == 0), 0)) {
        v2 = 0;
    } else {
        v2 = sub_145122740(local_14);
    }
    return v2;
}

int32_t sub_1405e94e0(struct s_144d9e2f0_0 *a1)
{
    struct s_140092760_0 *v1;
    uint64_t v2;
    uint32_t local_14;
    uint64_t local_10;

    sub_140092750(&local_10, sub_144d9e2f0(a1, 0x60980860));
    v1 = (struct s_140092760_0 *)local_10;
    local_14 = 0;
    if (__builtin_expect(!!((uint8_t)sub_140092760(v1, &local_14) == 0), 0)) {
        v2 = 0;
    } else {
        v2 = sub_145122740(local_14);
    }
    return v2;
}

int32_t sub_1405e9530(struct s_144d9e2f0_0 *a1)
{
    struct s_140092760_0 *v1;
    uint64_t v2;
    uint32_t local_14;
    uint64_t local_10;

    sub_140092750(&local_10, sub_144d9e2f0(a1, 0xc74c7ec0));
    v1 = (struct s_140092760_0 *)local_10;
    local_14 = 0;
    if (__builtin_expect(!!((uint8_t)sub_140092760(v1, &local_14) == 0), 0)) {
        v2 = 0;
    } else {
        v2 = sub_145122740(local_14);
    }
    return v2;
}

int32_t sub_1405e9580(struct s_144d9e2f0_0 *a1)
{
    struct s_140092760_0 *v1;
    uint64_t v2;
    uint32_t local_14;
    uint64_t local_10;

    sub_140092750(&local_10, sub_144d9e2f0(a1, 0xeb0fbb8b));
    v1 = (struct s_140092760_0 *)local_10;
    local_14 = 0;
    if (__builtin_expect(!!((uint8_t)sub_140092760(v1, &local_14) == 0), 0)) {
        v2 = 0;
    } else {
        v2 = sub_1405e95d0(local_14);
    }
    return v2;
}

int8_t sub_1405e95d0(uint32_t a1)
{
    uint8_t v1;

    if (__builtin_expect(!!(a1 != 0x93147756), 0)) {
        if (__builtin_expect(!!(a1 == 0xc801d6c), 0)) {
            v1 = 1;
        } else if (a1 == 0x74e06fac) {
            v1 = 2;
        } else {
            v1 = 0;
        }
    } else {
        v1 = 3;
    }
    return v1;
}

int32_t sub_1405e9600(struct s_144d9e2f0_0 *a1)
{
    struct s_140092760_0 *v1;
    uint64_t v2;
    uint32_t local_14;
    uint64_t local_10;

    sub_140092750(&local_10, sub_144d9e2f0(a1, 0x3852473c));
    v1 = (struct s_140092760_0 *)local_10;
    local_14 = 0;
    if (__builtin_expect(!!((uint8_t)sub_140092760(v1, &local_14) == 0), 0)) {
        v2 = 0;
    } else {
        v2 = sub_1405e96a0(local_14);
    }
    return v2;
}

int32_t sub_1405e9650(struct s_144d9e2f0_0 *a1)
{
    struct s_140092760_0 *v1;
    uint64_t v2;
    uint32_t local_14;
    uint64_t local_10;

    sub_140092750(&local_10, sub_144d9e2f0(a1, 0x8c5af2e));
    v1 = (struct s_140092760_0 *)local_10;
    local_14 = 0;
    if (__builtin_expect(!!((uint8_t)sub_140092760(v1, &local_14) == 0), 0)) {
        v2 = 0;
    } else {
        v2 = sub_1405e96a0(local_14);
    }
    return v2;
}

int32_t sub_1405e96a0(int32_t a1)
{
    uint32_t v1;

    if (__builtin_expect(!!(a1 > 209722731), 0)) {
        if (a1 == 1960865708) {
            v1 = 2;
        } else if (a1 != 209722732) {
            v1 = 0;
        } else {
            v1 = 1;
        }
    } else if (a1 == -1827375274) {
        v1 = 3;
    } else if (a1 == -1510550152) {
        v1 = 4;
    } else {
        v1 = 0;
    }
    return v1;
}

int32_t sub_1405e96e0(struct s_144d9e2f0_0 *a1)
{
    struct s_140092760_0 *v1;
    uint64_t v2, v3;
    uint32_t local_14;
    uint64_t local_10;

    sub_140092750(&local_10, sub_144d9e2f0(a1, 0x8768a201));
    v1 = (struct s_140092760_0 *)local_10;
    local_14 = 0;
    v2 = sub_140092760(v1, &local_14);
    if ((uint8_t)v2 == 0) {
        v3 = (v2 & 0xffffffffffffff00) | 1;
    } else {
        v3 = sub_14507a120(local_14);
    }
    return (uint8_t)v3 > 1 ? (uint32_t)(uint8_t)v3 : 1;
}

int32_t sub_1405e9740(struct s_144d9e2f0_0 *a1)
{
    struct s_140092760_0 *v1;
    uint64_t v2, v3;
    uint32_t local_14;
    uint64_t local_10;

    sub_140092750(&local_10, sub_144d9e2f0(a1, 0x98b66472));
    v1 = (struct s_140092760_0 *)local_10;
    local_14 = 0;
    v2 = sub_140092760(v1, &local_14);
    if ((uint8_t)v2 == 0) {
        v3 = (v2 & 0xffffffffffffff00) | 1;
    } else {
        v3 = sub_14507a120(local_14);
    }
    return (uint8_t)v3 > 1 ? (uint32_t)(uint8_t)v3 : 1;
}

int32_t sub_1405e97a0(struct s_144d9e2f0_0 *a1)
{
    struct s_140092760_0 *v1;
    uint64_t v2, v3;
    uint32_t local_14;
    uint64_t local_10;

    sub_140092750(&local_10, sub_144d9e2f0(a1, 0x3557f18a));
    v1 = (struct s_140092760_0 *)local_10;
    local_14 = 0;
    v2 = sub_140092760(v1, &local_14);
    if ((uint8_t)v2 == 0) {
        v3 = (v2 & 0xffffffffffffff00) | 1;
    } else {
        v3 = sub_14507a120(local_14);
    }
    return (uint8_t)v3 > 1 ? (uint32_t)(uint8_t)v3 : 1;
}
