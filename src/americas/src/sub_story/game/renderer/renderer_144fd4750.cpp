#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd4750.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/camera/camera_14002cac0.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_140047dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/audio/audio_140073f60.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/scene/scene_140128760.h"
#include "americas/src/sub_story/game/task/ai_14069c4e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406ec6c0.h"
#include "americas/src/sub_story/game/system/system_140c29a10.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb5b20.h"
#include "americas/src/sub_story/game/task/ai_143aea900.h"
#include "americas/src/sub_story/game/scene/scene_14411d840.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144ec0f30.h"
#include "americas/src/sub_story/game/peds/peds_144edc640.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd5130.h"

void sub_144fd4750(struct s_144fd4750_0 *a1)
{
    struct s_144fd4750_32 *v1;
    struct s_140cb6c30_0 *v2;
    void *v3;
    struct s_144fd4750_33 *v4;
    uint64_t v5;
    v256_t v6;
    uint128_t v7, v8;
    uint8_t local_78[16];
    uint8_t local_68[16];
    uint8_t local_58[64];

    v1 = (struct s_144fd4750_32 *)a1->f0x28_64;
    if (v1 == NULL) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)((struct class_1462f7170 *)((struct class_1462f7170 *)a1))->vf58() == 0), 0)) {
        v2 = (struct s_140cb6c30_0 *)sub_144fd4840(v1->f0x16_16);
        if (v2 != NULL) {
            sub_140cb6c30(v2, 0xffffffff);
            v1->f0x16_16 = 0xffff;
        }
    } else {
        sub_140128760(v1);
        v3 = (void *)sub_144fd4840(v1->f0x16_16);
        if (v3 != NULL) {
            v4 = (struct s_144fd4750_33 *)sub_144edc640(a1->f0x9c_32);
            v5 = ((uint64_t)(sub_144fd48a0(v4->f0x8_64, (__clobbered_rdx & 0xffffffffffffff00) | v4->f0x14_8, ((struct s_140014c20_0 *)(local_78)), ((struct s_1400044d0_16 *)(local_68)))));
            v6 = *(v256_u *)(v5 + 64);
            *(v256_u *)&local_58[16] = *(v256_u *)(v5 + 80);
            *(v256_u *)local_58 = v6;
            v7 = *(uint128_t *)(v5 + 112);
            v8 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v7, v7, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)&local_58[48] = v_fmuladd32x4(v_shuffle64x2(v8, v8, 1, 3), 0x4200000042000000, v7);
            sub_144fd4870(v3, local_78, local_68, local_58);
        }
    }
    return;
}

void *sub_144fd4840(uint16_t a1)
{
    struct s_144fd4840_32 *v1;

    if (a1 != 0xffff) {
        v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1484055b0));
        if (__builtin_expect(!!((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)a1 << 2)) & v1->f0x30_32) == 0), 1)) {
            return (void *)(a1 * v1->f0x8_32 + v1->f0x0_64);
        }
    }
    return NULL;
}

void sub_144fd4870(void *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1;
    uint128_t local_28;
    uint128_t local_18;

    if (a1 != NULL) {
        local_28 = *(uint128_t *)a3;
        v1 = *(uint128_t *)a2;
        local_18 = v1;
        sub_144fd4940(a1, &local_18, &local_28, a4);
    }
    return;
}

void *sub_144fd48a0(uint64_t a1, uint8_t a2, struct s_14411d840_1 *a3, struct s_144fd4dc0_2 *a4)
{
    return (void *)sub_144fd49d0(((struct class_1462e6510 *)(a1 & 0xfffffffffffffff0)), a3, a4, a2 & 1, (a2 & 2) >> 1);
}

int8_t class_1462f7170::vf58()
{
    struct s_144fd48d0_32 *v1;

    v1 = (struct s_144fd48d0_32 *)sub_144edc640(this->f0x9c_32);
    if (v1 == NULL) {
        return this->f0xb8_8 != 0;
    }
    return sub_144fd4910(v1->f0x8_64, v1->f0x2c_32);
}

int8_t sub_144fd4910(uint64_t a1, uint32_t a2)
{
    uint32_t v1;

    if (__builtin_expect(!!(*(uint8_t *)((a1 & 0xfffffffffffffff0) + 184) == 0), 1)) {
        v1 = *(uint32_u *)&g_14abbef44;
        if (__builtin_expect(!!(v1 != a2), 0)) {
            return a2 + 1 == v1;
        }
    }
    return 1;
}

void sub_144fd4940(void *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v10;
    void *v9;

    v1 = *(uint128_t *)a2;
    v2 = *(uint128_t *)a3;
    v3 = *(uint128_t *)(((char *)(a4)) + 16);
    v4 = *(uint128_t *)(((char *)(a4)) + 32);
    v5 = v_fsub32x4(v2, v1);
    v6 = v_fmul32x4(v_fadd32x4(v2, v1), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v7 = *(uint128_t *)a4;
    v8 = (uint32_t)v6;
    v9 = ((char *)(a1)) + 48;
    v10 = v_shuffle32x4(v_fmuladd32x4(v4, v_shuffle32x4(v6, v6, 2, 2, 6, 6), v_fmuladd32x4(v3, v_shuffle32x4(v6, v6, 1, 1, 5, 5), v_fmuladd32x4(v7, v_shuffle32x4(v8, v8, 0, 0, 0, 0), *(uint128_u *)(((char *)(a4)) + 48)))), *(uint128_u *)v9, 0, 1, 2, 7);
    *(uint128_t *)a1 = v_shuffle32x4(v7, v5, 0, 1, 2, 4);
    *(uint128_t *)(((char *)(a1)) + 16) = v_shuffle32x4(v3, v5, 0, 1, 2, 5);
    *(uint128_t *)(((char *)(a1)) + 32) = v_shuffle32x4(v4, v5, 0, 1, 2, 6);
    *(uint128_t *)v9 = v10;
    return;
}

void *sub_144fd49d0(struct s_144fd49d0_0 *a1, struct s_14411d840_1 *a2, struct s_144fd4dc0_2 *a3, uint8_t a4, uint8_t a5)
{
    uint8_t v1, v8;
    struct s_144fd49d0_0 *v2;
    struct s_144fd49d0_32 *v3;
    struct s_144fd49d0_33 *v4;
    uint32_t v5;
    uint128_t v6, v7, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35,
        v36;
    struct s_144fd49d0_37 *v9;
    int16_t v10, v38;
    struct s_144fd49d0_39 *v11;
    uint64_t v12, v15, v18;
    uint16_t v13, v14;
    void *v16, *v17, *v19, *v40;
    struct s_144fd49d0_34 *v37;
    struct s_144fd49d0_36 *v39;
    uint8_t local_108[32];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[24];

    v1 = a1->f0x30_8;
    v2 = v1 == 3 ? a1 : NULL;
    if (v1 == 3) {
        v3 = (struct s_144fd49d0_32 *)sub_144dd7540(a1->f0x9c_32);
        if (v3 != NULL) {
            if ((v3->f0x10_8 & 0x20) != 0) {
                v4 = (struct s_144fd49d0_33 *)v3->f0x898_64;
                *(uint128_t *)a2 = 0;
                *(uint128_t *)a3 = 0;
                if (v4 == NULL) goto L_b3;
                v5 = v3->f0x10_32;
                if (!((v5 >> 16) & 1)) goto L_b3;
                if (__builtin_expect(!!((v5 >> 17) & 1), 0)) {
                    class_1462e6510__vf70((struct class_1462e6510 *)v4, local_108);
                    v6 = *(uint128_t *)local_108;
                    v7 = *(uint128_t *)&local_108[16];
                    v8 = v4->f0xfa_8;
                    if (v8 <= 6 && ((uint32_t)98 >> ((uint32_t)v8 & 0x1f)) & 1) {
                        v9 = (struct s_144fd49d0_37 *)sub_144e25990(v4->f0x9c_32);
                        v10 = (uint16_t)sub_144ec0f30(v9, 0);
                        if (v10 != -1) {
                            v11 = ((struct s_140096f50_126 *)(*(ptr_u *)(v9->f0x18_64 + 424)));
                            v12 = v11->f0x20_64 + (int64_t)v10 * 112;
                            v13 = *(uint16_u *)(v12 + 26);
                            v14 = *(uint16_u *)(v12 + 32);
                            if (v13 < v14) {
                                v15 = v11->f0x28_64 + ((uint32_t)((uint64_t)v13 * 5) << 4);
                                v16 = *(ptr_u *)(v15 + 48);
                                v7 = *(uint128_t *)(((char *)(v16)) + 32);
                                v6 = *(uint128_t *)(((char *)(v16)) + 48);
                                if ((uint32_t)((uint64_t)v13 + 1) != v14) {
                                    v17 = (void *)(v15 + 128);
                                    v18 = ~(uint64_t)v13 + v14;
                                    do {
                                        v19 = *(ptr_u *)v17;
                                        v20 = v_fsub32x4(v7, v6);
                                        v21 = *(uint128_t *)(((char *)(v19)) + 32);
                                        v22 = *(uint128_t *)(((char *)(v19)) + 48);
                                        v23 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
                                        v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
                                        v25 = v_fsub32x4(v21, v22);
                                        v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
                                        v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
                                        if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                                            v6 = v22;
                                            v7 = v21;
                                        }
                                        v17 = ((char *)(v17)) + 80;
                                        v18 = v18 - 1;
                                    } while (v18 != 0);
                                }
                            }
                        }
                    }
                    class_1462e6510__vf70((struct class_1462e6510 *)v2, local_a8);
                    v28 = *(uint32_u *)&local_a8[4];
                    v29 = v_fmax_x86_32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_shuffle32x4(v6, v6, 1, 1, 5, 5));
                    v30 = *(uint32_u *)&local_a8[20];
                    v31 = v_fmin_x86_32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_shuffle32x4(v7, v7, 1, 1, 5, 5));
                    v32 = v_fmul32x4(v_fsub32x4(v31, v29), u128(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd));
                    local_d8 = *(uint128_t *)(((char *)((void *)v2)) + 112);
                    sub_144dc3790(&local_d8, &local_b8);
                    local_e8 = *(uint128_t *)(((char *)((void *)v4)) + 112);
                    sub_144dc3790(&local_e8, &local_c8);
                    v33 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(local_b8, local_c8), *(uint128_u *)(((char *)((void *)v4)) + 80)), 0, 0, 1, 2, 7);
                    v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
                    v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
                    *(uint128_t *)a2 = v_shuffle32x4(v6, v_fadd32x4(v_fsub32x4(v29, v32), v35), 0, 5, 2, 3);
                    v36 = v_shuffle32x4(v7, v_fadd32x4(v_fadd32x4(v32, v31), v35), 0, 5, 2, 3);
                } else {
                    if (v4->f0xfa_8 == 5) {
                        v37 = (struct s_144fd49d0_34 *)sub_144e25990(v4->f0x9c_32);
                        v38 = (uint16_t)sub_144ec0f30(v37, 0);
                        if (v38 != -1) {
                            v39 = ((struct s_140096f50_126 *)(*(ptr_u *)(v37->f0x18_64 + 424)));
                            v40 = *(ptr_u *)(v39->f0x28_64 + ((uint32_t)((uint64_t)*(uint16_u *)(v39->f0x20_64 + (int64_t)v38 * 112 + 26) * 5) << 4) + 48);
                            *(uint128_t *)a3 = *(uint128_t *)(((char *)(v40)) + 32);
                            *(uint128_t *)a2 = *(uint128_t *)(((char *)(v40)) + 48);
                            a1 = (struct s_144fd49d0_0 *)v4;
                            return (void *)a1;
                        }
                    }
                    class_1462e6510__vf70((struct class_1462e6510 *)v4, local_108);
                    *(uint128_t *)a2 = *(uint128_t *)local_108;
                    v36 = *(uint128_t *)&local_108[16];
                }
                *(uint128_t *)a3 = v36;
                a1 = (struct s_144fd49d0_0 *)v4;
                return (void *)a1;
            }
        }
    }
    *(uint128_t *)a2 = 0;
    *(uint128_t *)a3 = 0;
L_b3:
    if (__builtin_expect(!!(a4 != 0), 0)) {
        sub_14411d840(a1, a2, a3);
    } else if (a5 == 0) {
        VCALL(a1, 70)(a1, local_108);
        *(uint128_t *)a2 = *(uint128_t *)local_108;
        *(uint128_t *)a3 = *(uint128_t *)&local_108[16];
    } else {
        sub_144fd4dc0(a1, a2, a3);
    }
    return (void *)a1;
}

void sub_144fd4dc0(struct s_144fd4dc0_0 *a1, void *a2, struct s_144fd4dc0_2 *a3)
{
    uint8_t v1;
    struct s_140047dc0_0 *v2;
    struct s_144fd4dc0_33 *v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32;
    uint8_t local_c8[64];

    if (a1->f0x30_8 != 3) {
        return;
    }
    v1 = *(uint8_t *)&g_1499f76d0;
    if (__builtin_expect(!!((uint8_t)sub_144ead9e0(*(uint32_u *)(a1->f0x20_64 + 612)) == 0), 0)) {
        class_1462e6510__vf70((struct class_1462e6510 *)a1, local_c8);
        *(uint128_t *)a2 = *(uint128_t *)local_c8;
        *(uint128_t *)a3 = *(uint128_t *)&local_c8[16];
        if ((v1 & 1) == 0) {
            *(uint128_t *)a2 = v_fmul32x4(u128(0x3f4ccccd3f4ccccd, 0x3f4ccccd3f4ccccd), *(uint128_u *)a2);
            *(uint128_t *)a3 = v_fmul32x4(u128(0x3f4ccccd3f4ccccd, 0x3f4ccccd3f4ccccd), *(uint128_u *)a3);
        }
    } else {
        v2 = (struct s_140047dc0_0 *)class_1462e6510__vf22((struct class_1462e6510 *)a1);
        sub_14002cac0(v2, ((struct s_14002cac0_1 *)(local_c8)), 0x6686685c);
        if (*(uint8_t *)local_c8 == 1) {
            sub_14002cac0(v2, ((struct s_14002cac0_1 *)(local_c8)), 0xf242374f);
            if (*(uint8_t *)local_c8 == 1) {
                sub_14002cac0(v2, ((struct s_14002cac0_1 *)(local_c8)), 0x34c53e77);
                if (*(uint8_t *)local_c8 == 1) {
                    sub_14002cac0(v2, ((struct s_14002cac0_1 *)(local_c8)), 0x295d8f8);
                    if (*(uint8_t *)local_c8 == 1) {
                        sub_14002cac0(v2, ((struct s_14002cac0_1 *)(local_c8)), 0x3363e579);
                        if (*(uint8_t *)local_c8 == 1) {
                            v3 = (struct s_144fd4dc0_33 *)sub_144fa1020(a1->f0x9c_32);
                            v4 = *(uint128_t *)(((char *)((void *)v3)) + 448);
                            v5 = v3->f0x1c8_32;
                            v6 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v3)) + 608), *(uint128_u *)(((char *)((void *)v3)) + 560));
                            v7 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v3)) + 144), *(uint128_u *)(((char *)((void *)v3)) + 384));
                            sub_144ef4b20(v3, 1, local_c8);
                            v8 = *(uint128_t *)&local_c8[48];
                            v9 = v_fsub32x4(u128(0x3e000000, 0x0), v8);
                            v10 = v_shuffle32x4(v_fmul32x4(v9, *(uint128_u *)local_c8), 0, 0, 1, 2, 7);
                            v11 = v_shuffle32x4(v_fmul32x4(v9, *(uint128_u *)&local_c8[16]), 0, 0, 1, 2, 7);
                            v12 = v_shuffle32x4(v_fmul32x4(v9, *(uint128_u *)&local_c8[32]), 0, 0, 1, 2, 7);
                            v13 = v_fadd32x4(v_shuffle32x4(v12, v11, 0, 2, 4, 6), v_shuffle32x4(v12, v11, 1, 3, 5, 7));
                            v14 = v_fadd32x4(v_shuffle32x4(v10, v11, 0, 2, 4, 6), v_shuffle32x4(v10, v11, 1, 3, 5, 7));
                            v15 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
                            v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
                            v17 = v_fadd32x4(v_fsub32x4(v8, v4), v_fadd32x4(v_shuffle32x4(v14, v13, 0, 2, 4, 6), v_shuffle32x4(v14, v13, 1, 3, 5, 7)));
                            v18 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
                            v19 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
                            v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
                            v21 = rsqrtps(v18);
                            v22 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
                            v23 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
                            v24 = rsqrtps(v22);
                            v25 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
                            v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
                            v27 = rsqrtps(v26);
                            v28 = v_fadd32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v22) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v24, v24), v22), u128(0x3f0000003f000000, 0x3f0000003f000000)), v24, v24), v22), v_shuffle32x4(v5, v5, 0, 0, 0, 0));
                            v29 = v_fmax_x86_32x4(v_shuffle32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v18) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v21, v21), v18), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21), v18), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v27, v27), v26), u128(0x3f0000003f000000, 0x3f0000003f000000)), v27, v27), v26) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v26), 0, 4, -1, -1), 0x3e4ccccd3dcccccd);
                            v30 = v_shuffle32x4(v4, v_fmul32x4(v29, u128(0xbf000000bf000000, 0xbf000000bf000000)), 4, 5, 2, 3);
                            *(uint128_t *)a2 = v_shuffle32x4(v30, v30, 0, 1, 6, 4);
                            v31 = v_fmul32x4(v29, u128(0x3f0000003f000000, 0x3f0000003f000000));
                            v32 = v_shuffle32x4(v31, insert128(v28, (uint64_t)v31, 64, 64), 0, 1, 4, 6);
                            goto L_b8;
                        }
                    }
                }
            }
        }
        class_1462e6510__vf70((struct class_1462e6510 *)a1, local_c8);
        *(uint128_t *)a2 = *(uint128_t *)local_c8;
        v32 = *(uint128_t *)&local_c8[16];
        v28 = *(uint32_u *)&local_c8[24];
    L_b8:
        *(uint128_t *)a3 = v32;
        if (__builtin_expect(!!((v1 & 1) != 0), 0)) {
            a3->f0x8_f32 = as_f32((uint32_t)v28) + 0.15f;
        }
    }
    return;
}
