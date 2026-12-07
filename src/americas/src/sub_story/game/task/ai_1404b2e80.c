#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1404b2e80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/renderer/renderer_14030c090.h"
#include "americas/src/sub_story/game/stats/stats_14034efb0.h"
#include "americas/src/sub_story/game/audio/audio_1404b37b0.h"
#include "americas/src/sub_story/game/task/ai_140548ba0.h"
#include "americas/src/sub_story/game/peds/peds_1408e1390.h"
#include "americas/src/sub_story/game/task/ai_140ef3bf0.h"
#include "americas/src/sub_story/game/task/ai_140ef42e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/audio/audio_1451d81f0.h"
#include "americas/src/sub_story/game/camera/camera_1452bc290.h"
#include "americas/src/sub_story/game/camera/camera_1452bc2a0.h"
#include "americas/src/sub_story/game/camera/camera_1452bc2b0.h"
#include "americas/src/sub_story/game/camera/camera_1452bc330.h"

void sub_1404b2e80(void *a1, struct s_1404b2e80_1 *a2)
{
    uint128_t xmm6;
    void *v1, *v9, *v10;
    uint64_t v2, v3, v8, v13;
    struct s_1404b2e80_32 *v4, *v5, *v6, *v14;
    struct s_1404b2e80_34 *v7;
    uint128_t v11, v12;
    uint64_t local_c8;
    uint32_t local_bc;
    uint8_t local_b8[16];
    uint8_t local_a8[16];
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = (void *)a2->f0x0_64;
    if (*(uint32_u *)(v1 + 4) == 0 && *(uint32_u *)(v1 + 8) == 0) {
        return;
    }
    v2 = 0;
    v3 = 32;
    for (;;) {
        v4 = (struct s_1404b2e80_32 *)a2->f0x30_64;
        if (v4->f0xa928_32 == v4->f0xa92c_32) break;
        if (!((*(uint32_u *)(v1 + ((uint64_t)((uint32_t)v2 >> 5) << 2) + 4) >> ((uint32_t)v2 & 0x1f)) & 1)) goto continue_b4;
        sub_1404b3200(&local_c8, *(uint64_u *)a1 + (v2 << 5) + 32);
        sub_1404b3320(a2->f0x30_64, (uint8_t)v2, a2->f0x38_64);
        v5 = (struct s_1404b2e80_32 *)a2->f0x30_64;
        sub_1404b31c0(v5->f0xa920_64, v5->f0xa940_8, *(uint16_u *)(local_c8 + 28));
        v6 = (struct s_1404b2e80_32 *)a2->f0x30_64;
        if (__builtin_expect(!!(v6->f0xa940_8 == 0), 1)) {
            sub_1404b3170(local_c8, local_b8);
            v7 = *(ptr_u *)local_b8;
            for (;;) {
                sub_1452bc290(local_c8, local_a8);
                if (__builtin_expect(!!(*(uint64_u *)local_a8 == (uint64_t)v7), 0)) {
                    v6 = (struct s_1404b2e80_32 *)a2->f0x30_64;
                    break;
                }
                v6 = (struct s_1404b2e80_32 *)a2->f0x30_64;
                if (v6->f0xa928_32 == v6->f0xa92c_32) break;
                if (__builtin_expect(!!(v7 == NULL), 0)) {
                    v8 = *(uint64_u *)&local_b8[8];
                    if (((((uint8_t)v8 & 1) == 0) | (v8 < 2)) != 0) {
                        v7 = NULL;
                        continue;
                    }
                    v9 = (void *)(v8 & 0xfffffffffffffffe);
                    *(ptr_u *)&local_b8[8] = v9;
                } else {
                    if (v7->f0x8_64 >= 16) {
                        local_bc = 0;
                        *(uint64_u *)local_a8 = 0x7f8000007f800000;
                        *(uint64_u *)&local_a8[8] = 0x7f8000007f800000;
                        sub_1452bc2b0(v7->f0x8_64, local_a8, &local_bc);
                        v10 = (void *)a2->f0x10_64;
                        v11 = *(uint128_t *)local_a8;
                        v12 = *(uint128_t *)v10;
                        xmm6 = v_shuffle32x4(xmm6, (uint128_t)local_bc, 4, 1, 2, 3);
                        local_78 = *(uint128_t *)(v10 + 32);
                        local_68 = v12;
                        local_88 = v11;
                        local_98 = xmm6;
                        if ((uint8_t)sub_1404b3180(&local_68, &local_78, &local_88, &local_98) != 0) {
                            v13 = v7->f0x8_64 & 0xfffffffffffffff0;
                            sub_140ef3e90(a1, (uint8_t)v2, a2, v7, v13);
                            sub_1404b3490(a1, (uint8_t)v2, a2, v7, v13);
                        }
                    }
                    v9 = (void *)v7 + 16;
                }
                v7 = *(ptr_u *)v9;
            }
        }
        sub_1404b31e0(v6);
        sub_1452bc2a0(local_c8);
    continue_b4:
        if (__builtin_expect(!!(v2 == 52), 0)) {
            return;
        }
        v2 = v2 + 1;
        v3 = v3 + 32;
    }
    if (v2 > 52) {
        return;
    }
    do {
        if (__builtin_expect(!!((*(uint32_u *)(v1 + ((uint64_t)((uint32_t)v2 >> 5) << 2) + 4) >> ((uint32_t)v2 & 0x1f)) & 1), 0)) {
            sub_1404b3200(local_b8, *(uint64_u *)a1 + v3);
            sub_1404b3320(a2->f0x30_64, (uint8_t)v2, a2->f0x38_64);
            v14 = (struct s_1404b2e80_32 *)a2->f0x30_64;
            sub_1404b31c0(v14->f0xa920_64, v14->f0xa940_8, *(uint16_u *)(*(uint64_u *)local_b8 + 28));
            sub_1404b31e0(a2->f0x30_64);
            sub_1452bc2a0(*(uint64_u *)local_b8);
        }
        v2 = v2 + 1;
        v3 = v3 + 32;
    } while (v3 != 1728);
    return;
}

void sub_1404b3170(void *a1, struct s_1404b3170_1 *a2)
{
    a2->f0x0_64 = *(uint64_u *)a1;
    a2->f0x8_64 = (uint64_t)a1;
    return;
}

int8_t sub_1404b3180(void *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5;

    v1 = *(uint32_u *)a4;
    v2 = v_fsub32x4(*(uint128_t *)a1, *(uint128_u *)a3);
    v3 = v_fadd32x4(v_shuffle32x4(v1, v1, 0, 0, 0, 0), *(uint128_u *)a2);
    v4 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    return (v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)), v_fmul32x4(v3, v3)) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
}

void sub_1404b31c0(struct s_1404b31d0_0 *a1, uint8_t a2, uint16_t a3)
{
    if ((a2 & 1) != 0) {
        return;
    }
    sub_1404b31d0(a1, a3); return;
}

void sub_1404b31d0(struct s_1404b31d0_0 *a1, uint16_t a2)
{
    a1->f0x10_16 = a2;
    return;
}

void sub_1404b31e0(struct s_1404b31e0_0 *a1)
{
    uint8_t v1;

    v1 = a1->f0xa940_8;
    a1->f0xa940_8 = 0;
    if (v1 == 0) {
        sub_1404b3220(a1); return;
    }
    return;
}

void *sub_1404b3200(void *a1, struct s_1452bc340_0 *a2)
{
    *(uint64_u *)a1 = 0;
    sub_1452bc330(a1, a2);
    return a1;
}

void sub_1404b3220(struct s_1404b3220_0 *a1)
{
    uint32_t v1, v6, v8;
    struct s_1404b3220_32 *v2;
    void *v3, *v5, *v11, *v12, *v14;
    uint64_t v4, v7, v9, v10, v13;

    v1 = a1->f0xa90c_32;
    v2 = (struct s_1404b3220_32 *)a1->f0xa920_64;
    v3 = (void *)a1->f0xa910_64;
    v4 = (uint64_t)v1 * 56;
    if (__builtin_expect(!!(v2->f0x0_32 < v1), 0)) {
        v2->f0x4_32 = 0;
        v5 = (void *)sub_144d9c140(8, v4);
        v6 = v2->f0x4_32;
        if (__builtin_expect(!!(v6 != 0), 0)) {
            memcpy(v5, v2->f0x8_64, (uint64_t)v6 * 56);
        }
        v7 = v2->f0x8_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
        v2->f0x8_64 = (uint64_t)v5;
        v2->f0x0_32 = v1;
        memcpy(v5, v3, v4);
    } else {
        v8 = v2->f0x4_32;
        if (__builtin_expect(!!(v8 < v1), 0)) {
            memcpy(v2->f0x8_64, v3, (uint64_t)v8 * 56);
            v9 = v2->f0x4_32;
            v10 = v9 * 56;
            v11 = (void *)(v10 + v2->f0x8_64);
            v12 = v3 + v10;
            v13 = (v1 - v9) * 56;
            memcpy(v11, v12, v13);
        } else if (v1 != 0) {
            v14 = (void *)v2->f0x8_64;
            memcpy(v14, v3, v4);
        }
    }
    v2->f0x4_32 = v1;
    a1->f0xa90c_32 = 0;
    return;
}

void sub_1404b3320(struct s_1404b3320_0 *a1, uint8_t a2, struct s_1404b3320_2 *a3)
{
    struct s_1404b3320_33 *v1;
    uint8_t v2;
    uint32_t v3;
    uint64_t v4, v6, v7, v9;
    void *v5, *v8;

    sub_1404b3440(a1, a2);
    v1 = (struct s_1404b3320_33 *)a1->f0xa920_64;
    v2 = (uint8_t)sub_1404b3460(*(uint64_u *)(a1->f0xa918_64 + 1288), v1, a3);
    a1->f0xa940_8 = v2;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        if ((void *)v1 != &a1->f0xa908_32) {
            a1->f0xa90c_32 = 0;
            v3 = v1->f0x4_32;
            if (v3 != 0) {
                v4 = (uint64_t)v3 * 56;
                v5 = (void *)v1->f0x8_64;
                if (__builtin_expect(!!(a1->f0xa908_32 < v3), 0)) {
                    v6 = a1->f0xa910_64;
                    if (v6 != 0) {
                        sub_144d9c130(v6);
                    }
                    a1->f0xa910_64 = 0;
                    a1->f0xa908_32 = 0;
                    v7 = sub_144d9c140(8, v4);
                    a1->f0xa910_64 = v7;
                    if (v7 == 0) {
                        __trap("bp");
                    }
                    a1->f0xa908_32 = v3;
                }
                memcpy(a1->f0xa910_64, v5, v4);
                a1->f0xa90c_32 = v3;
            }
        }
        a3->f0x8_64 = (uint64_t)&a1->f0xa908_32;
    }
    v8 = (void *)a3->f0x0_64;
    if (v8 != NULL) {
        v9 = (uint64_t)v8 + ((uint64_t)((uint32_t)a2 >> 5) << 2) + 148;
        *(uint32_u *)v9 = *(uint32_u *)v9 | ((uint32_t)1 << (a2 & 0x1f));
    }
    return;
}

void sub_1404b3440(struct s_1404b3440_0 *a1, uint8_t a2)
{
    uint64_t v1;
    void *v2;

    v1 = a1->f0xa918_64 + (uint64_t)a2 * 24;
    a1->f0xa920_64 = v1 + 16;
    v2 = (void *)(v1 + 35);
    *(uint8_t *)v2 = *(uint8_t *)v2 | 2;
    return;
}

int8_t sub_1404b3460(void *a1, struct s_1404b3460_1 *a2, void *a3)
{
    uint8_t v1;
    uint64_t v2;

    if (__builtin_expect(!!(a1 == NULL || *(uint64_u *)a3 == 0 || a2->f0x10_16 == 0), 1)) {
        v1 = 0;
    } else {
        v2 = sub_140548c50(a2, a1);
        v1 = (uint8_t)v2 ^ 1;
    }
    return v1;
}

void sub_1404b3490(void *a1, uint8_t a2, struct s_1404b3490_2 *a3, void *a4, uint64_t a5)
{
    struct s_1404b3490_32 *v1;
    uint16_t v2, v29;
    struct s_1404b3490_33 *v3, *v25, *v31, *v51;
    uint32_t v4, v5, v6, v7, v33, v34, v37, v38;
    struct s_1404b3490_34 *v8;
    uint8_t v9, v21, v47;
    uint128_t v10, v11, v12, v35, v36;
    uint64_t v13, v14, v15, v17, v18, v19, v20, v23, v24, v26, v27, v39, v40, v41, v43, v44, v45, v46,
        v49, v50, v52, v53;
    struct s_1451d81f0_0 *v16, *v42;
    void *v22, *v30, *v48;
    struct s_1404b3490_36 *v28;
    v256_t v32;
    uint8_t local_91;
    uint64_t local_90;
    uint8_t local_88[72];

    *(ptr_u *)&local_88[64] = a1;
    local_91 = a2;
    local_90 = (uint64_t)a4;
    v1 = (struct s_1404b3490_32 *)sub_140ef42e0(a4);
    if (v1 != NULL) {
        v2 = v1->f0x8_16;
        if (v2 != 0) {
            v3 = (struct s_1404b3490_33 *)a3->f0x30_64;
            v4 = v3->f0xa92c_32;
            v5 = v3->f0xa928_32;
            v6 = v4 - v5;
            v7 = v2 < v6 ? (uint32_t)v2 : v6;
            v8 = (struct s_1404b3490_34 *)a5;
            v9 = v8->f0x30_8;
            if ((uint8_t)sub_144dd12a0(v9, v8->f0x9c_32, local_88) == 0) {
                v10 = 0;
            } else {
                v10 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v9 << 3)) + 8) + ((uint64_t)*(uint32_u *)local_88 << 4));
            }
            v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
            v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
            if (1.0f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))) && v4 != v5) {
                v13 = v7 + (v7 == 0);
                v14 = 0;
                v15 = 0;
                do {
                    v16 = (struct s_1451d81f0_0 *)a3->f0x38_64;
                    v17 = v1->f0x0_64 + v14;
                    if ((uint8_t)sub_1451d81f0(v16) == 0) {
                        return;
                    }
                    v18 = a3->f0x10_64;
                    v19 = a5;
                    v20 = local_90;
                    v21 = local_91;
                    v22 = (void *)a3->f0x20_64;
                    v23 = *(uint64_u *)*(uint64_u *)&local_88[64];
                    *(uint64_u *)local_88 = v17;
                    *(uint64_u *)&local_88[8] = v23;
                    *(ptr_u *)&local_88[16] = v16;
                    *(uint8_t *)&local_88[24] = *(uint8_t *)&local_88[24] & 0xfe;
                    *(uint64_u *)&local_88[32] = v19;
                    *(uint64_u *)&local_88[40] = v20;
                    *(uint8_t *)&local_88[48] = v21;
                    *(uint64_u *)&local_88[56] = v18;
                    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)v22))(local_88, v23, v21, v20)   != 0), 0)) {
                        v24 = a5;
                        v25 = (struct s_1404b3490_33 *)a3->f0x30_64;
                        v26 = a3->f0x38_64;
                        v27 = local_90;
                        *(uint64_u *)local_88 = v17;
                        *(uint64_u *)&local_88[8] = v24;
                        *(uint64_u *)&local_88[16] = v27;
                        *(uint32_u *)&local_88[24] = v15;
                        *(uint16_u *)&local_88[28] = 0;
                        *(uint64_u *)&local_88[32] = v26;
                        sub_1404b37b0(v25, local_88);
                    }
                    v15 = v15 + 1;
                    v14 = v14 + 160;
                } while (v13 != v15);
            }
        }
    }
    v28 = (struct s_1404b3490_36 *)sub_1408e1630(local_90);
    if (__builtin_expect(!!(v28 == NULL), 1)) {
        return;
    }
    v29 = v28->f0x8_16;
    if (__builtin_expect(!!(v29 == 0), 1)) {
        return;
    }
    v30 = (void *)a5;
    v31 = (struct s_1404b3490_33 *)a3->f0x30_64;
    v32 = *(v256_u *)(v30 + 64);
    v33 = v31->f0xa928_32;
    v34 = v31->f0xa92c_32;
    *(v256_u *)&local_88[16] = *(v256_u *)(v30 + 80);
    *(v256_u *)local_88 = v32;
    v35 = *(uint128_t *)(v30 + 112);
    v36 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v35, v35, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_88[48] = v_fmuladd32x4(v_shuffle64x2(v36, v36, 1, 3), 0x4200000042000000, v35);
    if ((uint32_t)sub_144edb5f0(local_88, 0.0) != 1) {
        return;
    }
    v37 = v34 - v33;
    if (v34 == v33) {
        return;
    }
    v38 = v29 < v37 ? (uint32_t)v29 : v37;
    v39 = v38 + (v38 == 0);
    v40 = 0;
    v41 = 0;
    do {
        v42 = (struct s_1451d81f0_0 *)a3->f0x38_64;
        v43 = v28->f0x0_64 + v40;
        if ((uint8_t)sub_1451d81f0(v42) == 0) {
            return;
        }
        v44 = a3->f0x10_64;
        v45 = a5;
        v46 = local_90;
        v47 = local_91;
        v48 = (void *)a3->f0x20_64;
        v49 = *(uint64_u *)*(uint64_u *)&local_88[64];
        *(uint64_u *)local_88 = v43;
        *(uint64_u *)&local_88[8] = v49;
        *(ptr_u *)&local_88[16] = v42;
        *(uint8_t *)&local_88[24] = *(uint8_t *)&local_88[24] & 0xfe;
        *(uint64_u *)&local_88[32] = v45;
        *(uint64_u *)&local_88[40] = v46;
        *(uint8_t *)&local_88[48] = v47;
        *(uint64_u *)&local_88[56] = v44;
        if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)v48))(local_88, v49, v47, v46)   != 0), 0)) {
            v50 = a5;
            v51 = (struct s_1404b3490_33 *)a3->f0x30_64;
            v52 = a3->f0x38_64;
            v53 = local_90;
            *(uint64_u *)local_88 = v43;
            *(uint64_u *)&local_88[8] = v50;
            *(uint64_u *)&local_88[16] = v53;
            *(uint32_u *)&local_88[24] = v41;
            *(uint16_u *)&local_88[28] = 256;
            *(uint64_u *)&local_88[32] = v52;
            sub_1404b37b0(v51, local_88);
        }
        v41 = v41 + 1;
        v40 = v40 + 160;
    } while (v39 != v41);
    return;
}
