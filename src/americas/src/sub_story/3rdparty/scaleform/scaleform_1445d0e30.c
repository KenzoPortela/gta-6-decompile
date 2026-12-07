#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445d0e30.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"
#include "americas/src/sub_story/game/task/ai_140088fc0.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/network/network_140283e20.h"
#include "americas/src/sub_story/game/renderer/renderer_141283170.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14458ca90.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445b0a20.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"

int32_t sub_1445d0e30(struct s_1445d0e30_0 *a1, float a2, float a3, float a4)
{
    uint64_t v1, v2, v4, v5, v6, v8, v9, v13, v14, v21, v22, v23, v29, v36, v38, v39, v40;
    void *v3;
    float v7, v15, v16, v17, v18, v27, v33, v42;
    struct s_1445d0e30_32 *v10, *v12;
    uint128_t v11, v19, v20, v24, v25, v26, v28;
    struct s_1445d0e30_33 *v30;
    uint32_t v31, v35, v46;
    struct s_1445d0e30_34 *v32;
    bool v34;
    struct s_1445d0e30_35 *v37, *v41;
    uint32_t v43, v44, v45, v47, v48, v50, v51;
    struct s_14503e5c0_0 *v49;
    uint8_t local_1b8[320];

    v1 = (uint64_t)local_1b8 & 0xffffffffffffffe0;
    v2 = v1 + 56;
    *(float_u *)v2 = a2;
    *(float_u *)(v1 + 60) = a3;
    if (__builtin_expect(!!(a1->f0x8_64 == 0), 1)) {
        return 0xffffffff;
    }
    v3 = (void *)a1->f0x0_64;
    v4 = v1 + 160;
    v5 = v1 + 48;
    *(uint64_u *)v5 = 0;
    v6 = 0;
    v7 = 3.4028235e38f;
    v8 = 0;
    v9 = 0;
    v10 = NULL;
    v11 = 0;
    for (;;) {
        v12 = *(ptr_u *)(v3 + v6);
        v13 = VCALL(v12, 3)(v12);
        v14 = v1 + 128;
        *(v256_t *)v14 = *(v256_u *)v13;
        sub_1445b22f0(v14, v4, v2);
        v15 = *(float_u *)v4;
        if (v12->f0xf8_f32 >= v15) {
            v16 = v12->f0xf0_f32;
            if (v15 >= v16) {
                v17 = *(float_u *)(v1 + 164);
                if (v12->f0xfc_f32 >= v17) {
                    v18 = v12->f0xf4_f32;
                    if (__builtin_expect(!!(v17 >= v18), 0)) {
                        v11 = v_shuffle32x4((uint128_t)as_u32(v15), (uint128_t)as_u32(v17), 0, 4, 2, 3);
                        v19 = v_shuffle32x4((uint128_t)as_u32(v16), (uint128_t)as_u32(v18), 0, 4, 2, 3);
                        v10 = v12;
                        break;
                    }
                }
            }
        }
        v20 = v12->f0xf0_64;
        v21 = v1 + 96;
        v22 = v1 + 80;
        v23 = v1 + 64;
        *(uint64_u *)v23 = v12->f0xf8_64;
        *(uint64_u *)((void *)v23 + 8) = 0;
        *(uint128_t *)v22 = v20;
        sub_1445d11d0(v21, v22, v23, v4);
        v24 = *(uint64_u *)v21;
        v25 = v_fsub32x4(v24, (uint128_t)*(uint64_u *)v4);
        v26 = v_fmul32x4(v25, v25);
        v27 = f32_sqrt(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7))));
        if (a4 > v27 && v7 > v27) {
            *(uint64_u *)v5 = v8;
            v7 = v27;
            v10 = v12;
            v11 = v24;
        }
        v3 = (void *)a1->f0x0_64;
        v9 = v9 + 1;
        if (v9 >= a1->f0x8_64) {
            if (v10 == NULL) {
                return 0xffffffff;
            }
            v19 = v10->f0xf0_64;
            v8 = *(uint64_u *)v5;
            break;
        }
        v8 = v8 + *(uint64_u *)(v3 + v6 + 8);
        v6 = v6 + 16;
    }
    v28 = v_fsub32x4(v11, v19);
    v29 = v1 + 96;
    sub_1445957e0((void *)v10 + 192, v29, v28, v_shuffle32x4(v28, v28, 1, 1, 3, 3));
    v30 = *(ptr_u *)v29;
    if (v30 == NULL) {
        return 0xffffffff;
    }
    v31 = *(uint32_u *)(v1 + 112);
    if (v31 < 0 || v30->f0x8_64 <= (uint32_t)v31) {
        return 0xffffffff;
    }
    v32 = *(ptr_u *)(v30->f0x0_64 + ((uint64_t)(uint32_t)v31 << 3));
    v33 = (float)(int32_t)v32->f0xc_32;
    if (!(as_f32((uint32_t)v28) >= v33)) {
        return 0xffffffff;
    }
    v34 = (int32_t)v32->f0x0_32 < 0;
    if (v34) {
        v35 = v32->f0x14_16;
    } else {
        v35 = v32->f0x14_32;
    }
    if (!((float)v35 + v33 >= as_f32((uint32_t)v28))) {
        return 0xffffffff;
    }
    v36 = sub_141284050(v32);
    v37 = (struct s_1445d0e30_35 *)(v34 ? (uint64_t)v32 + 30 : (uint64_t)v32 + 42);
    v38 = v34 ? (uint64_t)v32->f0x1c_8 : (uint64_t)v32->f0x4_32;
    *(v256_u *)(v1 + 200) = v256(0xffffffffffffffff, 0x0, 0xffffffffffffffff, 0x0);
    *(uint128_u *)(v1 + 184) = 0;
    v39 = v1 + 296;
    *(uint64_u *)v39 = 0;
    *(uint64_u *)(v1 + 312) = 0;
    *(v256_u *)(v1 + 232) = v256(0, 0, 0, 0);
    *(uint8_t *)(v1 + 264) = 0;
    *(uint128_u *)(v1 + 272) = 0;
    *(uint32_u *)(v1 + 288) = 0;
    *(ptr_u *)v4 = v37;
    v40 = v1 + 168;
    *(ptr_u *)v40 = (void *)v37 + (v38 << 3);
    *(uint64_u *)(v1 + 176) = v36;
    sub_1402871a0(v4);
    v41 = *(ptr_u *)v4;
    v42 = as_f32((uint32_t)v28) - v33;
    v43 = 0;
    v44 = 0;
    while (v41 != NULL && (uint64_t)v41 < *(uint64_u *)v40) {
        v45 = v41->f0x2_16;
        v46 = ((v41->f0x6_8 & 0x40) == 0 ? v45 : -v45) + v43;
        if ((float)v46 > v42) break;
        v44 = v44 + ((uint32_t)v41->f0x4_16 >> 12);
        sub_140286fe0(v4);
        v41 = *(ptr_u *)v4;
        v43 = v46;
    }
    v47 = v32->f0x8_32;
    v48 = v47 & 0xffffff;
    v49 = *(ptr_u *)v39;
    v51 = (uint32_t)v8 + v44;
    v50 = (int32_t)v32->f0x0_32 > -1 ? v47 : (v48 != 0xffffff ? v48 : 0xffffffff);
    if (v49 != NULL) {
        sub_14503e5c0(v49);
    }
    return v51 + v50;
}

void sub_1445d11d0(void *a1, struct s_1445d11d0_1 *a2, void *a3, struct s_1445d11d0_3 *a4)
{
    uint128_t v1, v3, v7, v8, v10, v11, v12, v13, v14, v15, v16, v17, v18;
    float v2, v4;
    uint32_t v5;
    int32_t v6;
    uint64_t v9;
    uint128_t local_108;
    uint128_t local_f8;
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

    v1 = *(uint128_t *)a3;
    v2 = a4->f0x0_f32;
    v3 = *(uint128_t *)a2;
    v4 = a4->f0x4_f32;
    v5 = !(as_f32((uint32_t)v3) >= v2) ? 2 - (uint32_t)!(v2 >= as_f32((uint32_t)v1)) : 0;
    if (a2->f0x4_f32 >= v4) {
        v6 = v5;
    } else if (v4 >= as_f32((uint32_t)v_shuffle32x4(v1, v1, 1, 1, 3, 3))) {
        v6 = v5 | 0x20;
    } else {
        v6 = v5 | 0x10;
    }
    v7 = v_shuffle32x4(v1, v3, 0, 5, 2, 3);
    v8 = v_shuffle32x4(v3, v1, 0, 5, 2, 3);
    if (__builtin_expect(!!(v6 < 17), 0)) {
        if (v6 > 1) {
            if (v6 == 2) {
                v9 = v7;
                *(uint64_u *)a1 = v9;
                return;
            }
            if (v6 != 16) {
                v9 = 0x7f7fffff7f7fffff;
                *(uint64_u *)a1 = v9;
                return;
            }
            v10 = a4->f0x0_64;
            local_f8 = v8;
            local_e8 = v3;
            local_108 = v10;
            v11 = sub_1445d13f0(&local_e8, &local_f8, &local_108);
            v12 = v_fsub32x4(v8, v3);
        } else {
            if (v6 == 0) {
                v9 = v3;
                *(uint64_u *)a1 = v9;
                return;
            }
            if (v6 != 1) {
                v9 = 0x7f7fffff7f7fffff;
                *(uint64_u *)a1 = v9;
                return;
            }
            v13 = a4->f0x0_64;
            local_c8 = v7;
            local_b8 = v3;
            local_d8 = v13;
            v11 = sub_1445d13f0(&local_b8, &local_c8, &local_d8);
            v12 = v_fsub32x4(v7, v3);
        }
        v14 = (uint32_t)v11;
        v9 = v_fmuladd32x4(v12, v_shuffle32x4(v14, v14, 0, 0, 0, 0), v3);
    } else {
        if (v6 < 32) {
            if (v6 != 17) {
                if (v6 != 18) {
                    v9 = 0x7f7fffff7f7fffff;
                    *(uint64_u *)a1 = v9;
                    return;
                }
                v15 = a4->f0x0_64;
                local_68 = v1;
                local_58 = v7;
                local_78 = v15;
                v16 = (uint32_t)sub_1445d13f0(&local_58, &local_68, &local_78);
                v9 = v_fmuladd32x4(v_fsub32x4(v1, v7), v_shuffle32x4(v16, v16, 0, 0, 0, 0), v7);
                *(uint64_u *)a1 = v9;
                return;
            }
        } else {
            if (v6 == 32) {
                v9 = v8;
                *(uint64_u *)a1 = v9;
                return;
            }
            if (v6 != 33) {
                if (v6 == 34) {
                    v9 = v1;
                    *(uint64_u *)a1 = v9;
                    return;
                }
                v9 = 0x7f7fffff7f7fffff;
                *(uint64_u *)a1 = v9;
                return;
            }
        }
        v17 = a4->f0x0_64;
        local_98 = v1;
        local_88 = v8;
        local_a8 = v17;
        v18 = (uint32_t)sub_1445d13f0(&local_88, &local_98, &local_a8);
        v9 = v_fmuladd32x4(v_fsub32x4(v1, v8), v_shuffle32x4(v18, v18, 0, 0, 0, 0), v8);
    }
    *(uint64_u *)a1 = v9;
    return;
}

float sub_1445d13f0(void *a1, void *a2, void *a3)
{
    uint128_t xmm4;
    uint128_t v1, v2, v3, v5, v6, v7;
    uint32_t v4;

    v1 = *(uint128_t *)a1;
    v2 = v_fsub32x4(*(uint128_t *)a2, v1);
    v3 = v_fcmp_oeq32x4(v2, 0);
    if ((~v_shuffle32x4(v3, v3, 0, 0, 5, 5) & v_eq32x4(xmm4, xmm4) & u128(0x8000000000000000, 0x8000000000000000)) == 0) {
        v4 = 0;
    } else {
        v5 = v_fmul32x4(v_fsub32x4(*(uint128_t *)a3, v1), v2);
        v6 = v_fmul32x4(v2, v2);
        v7 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v4 = as_u32(as_f32((uint32_t)v7) / as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))));
    }
    return as_f32(v4);
}
