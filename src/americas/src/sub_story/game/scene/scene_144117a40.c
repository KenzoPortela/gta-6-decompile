#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144117a40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/peds/peds_1403e2be0.h"
#include "americas/src/sub_story/game/task/ai_1403e2d30.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e80b0.h"
#include "americas/src/sub_story/game/camera/camera_140ea1df0.h"
#include "americas/src/sub_story/game/streaming/streaming_14109c570.h"
#include "americas/src/sub_story/game/peds/peds_142d75890.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/peds/peds_1453a9440.h"

void sub_144117a40(void *a1, struct s_144117a40_1 *a2, struct s_144117a40_2 *a3, struct s_144117a40_3 *a4, uint8_t a5)
{
    uint64_t v1, v2, v8, v13, v47, v48;
    uint128_t v3, v6, v7, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29,
        v30, v31, v44, v45;
    int32_t v4;
    struct s_1403e2d30_0 *v5;
    float v9;
    uint16_t v10;
    uint32_t v11, v34;
    void *v12, *v35, *v36, *v40, *v43, *v46;
    struct s_140ea24e0_1 *v32;
    struct s_144f65500_0 *v33;
    v256_t v37, v38, v39, v41, v42;
    uint8_t local_f68[136];
    uint8_t local_ee0[37];
    uint128_t local_eb8;
    uint128_t local_ea8;
    uint8_t local_e98[76];
    uint8_t local_e48[40];
    uint8_t local_e20[1024];
    uint8_t local_a20[80];
    uint8_t local_9a8[400];
    uint8_t local_818[572];
    uint8_t local_5d8[48];
    uint8_t local_1b0[120];
    uint8_t local_138[80];

    v1 = sub_144fa0d70(a3->f0x9c_32);
    *(uint64_u *)&local_f68[128] = v1;
    if (v1 == 0) {
        *(uint32_u *)a1 = 0;
    } else {
        *(ptr_u *)&local_f68[96] = a1;
        v2 = sub_1453aaf60(1);
        v3 = *(uint128_t *)(v2 + 16);
        *(v256_u *)&local_e98[44] = v256(0, 0, 0, 0);
        *(v256_u *)&local_e98[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_e98 = v256(0, 0, 0, 0);
        sub_144118160((uint8_t)a2->f0x9c_32, *(uint32_u *)(a3->f0x20_64 + 612), local_e98);
        v4 = *(uint32_u *)&local_e98[72];
        v5 = (struct s_1403e2d30_0 *)sub_144fa1020(a3->f0x9c_32);
        if (v4 < 1) {
            *(uint32_u *)&local_f68[52] = 0;
        } else {
            *(ptr_u *)&local_f68[120] = a2;
            *(uint32_u *)&local_f68[52] = 0;
            *(uint64_u *)&local_f68[64] = v2;
            *(ptr_u *)&local_f68[112] = a3;
            *(ptr_u *)&local_f68[104] = v5;
            *(ptr_u *)&local_f68[88] = local_a20;
            v6 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
            v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
            *(ptr_u *)&local_f68[80] = local_1b0;
            *(ptr_u *)&local_f68[72] = local_138;
            *(ptr_u *)&local_f68[56] = local_9a8;
            v8 = 0;
            v9 = 3.4028235e38f;
            do {
                v10 = a4->f0x8_16;
                v11 = *(uint32_u *)(local_f68 + (v8 << 2) + 208);
                if (v10 != 0) {
                    v12 = (void *)a4->f0x0_64;
                    v13 = 0;
                    do {
                        if (v11 == *(uint32_u *)(v12 + (v13 << 2))) goto continue_b24;
                        v13 = v13 + 1;
                    } while (v10 != v13);
                }
                if (v11 == 0) {
                    sub_144fa1410(*(uint64_u *)&local_f68[128], local_e48, a3, v5, *(uint64_u *)&local_f68[120], 0);
                } else {
                    sub_1403e2d30(v5, v11, local_e48);
                }
                v14 = *(uint128_t *)(v2 + 48);
                v15 = *(uint128_t *)local_e48;
                v16 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v14, v14, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v17 = v_fadd32x4(v15, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v16, v16, 1, 3)), 0x4200000042000000, v_fneg32x4(v14)));
                v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
                v19 = v_shuffle32x4(v_fmul32x4(v17, v3), 0, 0, 1, 2, 7);
                v20 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
                v21 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
                v22 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)));
                v23 = rsqrtps(v22);
                v24 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v23, v23), v22), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23), v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v25 = v24 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                v26 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v25);
                v27 = v_fmul32x4(v24, v24);
                v28 = v_fmuladd32x4(v_fmul32x4(v27, v27), v_fmuladd32x4(v25, v_fmuladd32x4(v25, v_fmuladd32x4(v25, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v25, v_fmuladd32x4(v25, v_fmuladd32x4(v25, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
                v29 = rsqrtps(v26);
                v30 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v26) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v29, v29), v26), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29), v26);
                v31 = v_select32x4(v24, v_fmuladd32x4(v_fneg32x4(v28), v30, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v30, v28));
                if (v9 > as_f32((uint32_t)v31)) {
                    if (a5 != 0) {
                        v32 = (struct s_140ea24e0_1 *)sub_144e58980(a3->f0x9c_32);
                        if (v32 != NULL) {
                            *(uint32_u *)&local_9a8[368] = 0;
                            *(uint128_u *)&local_9a8[376] = 0;
                            *(ptr_u *)&local_9a8[392] = local_818;
                            *(uint32_u *)&local_9a8[384] = 6;
                            *(uint64_u *)&local_818[48] = 128;
                            *(uint32_u *)&local_818[568] = 0;
                            sub_1451ae520(local_5d8);
                            if (*(uint8_t *)(*(uint64_u *)local_5d8 + 30) != 3) {
                                memcpy(local_e48, local_5d8, 1264);
                                v33 = *(ptr_u *)&local_f68[56];
                            } else {
                                v34 = *(uint32_u *)&local_5d8[36];
                                *(v256_u *)local_e48 = *(v256_u *)local_5d8;
                                *(uint64_u *)&local_e48[32] = 256;
                                if (v34 != 0) {
                                    if (v34 >= 257) {
                                        *(uint32_u *)&local_e48[32] = v34;
                                    }
                                    memcpy(local_e20, &local_5d8[40], (uint64_t)v34 << 2);
                                    *(uint32_u *)&local_e48[36] = v34;
                                }
                                v35 = *(ptr_u *)&local_f68[80];
                                v36 = *(ptr_u *)&local_f68[72];
                                v37 = *(v256_u *)v35;
                                v38 = *(v256_u *)(v35 + 32);
                                v39 = *(v256_u *)(v35 + 64);
                                v40 = *(ptr_u *)&local_f68[88];
                                *(v256_u *)(v40 + 77) = *(v256_u *)(v35 + 77);
                                *(v256_u *)(v40 + 64) = v39;
                                *(v256_u *)(v40 + 32) = v38;
                                *(v256_u *)v40 = v37;
                                v41 = *(v256_u *)v36;
                                v42 = *(v256_u *)(v36 + 32);
                                v33 = *(ptr_u *)&local_f68[56];
                                *(v256_u *)((void *)v33 + 48) = *(v256_u *)(v36 + 48);
                                *(v256_u *)((void *)v33 + 32) = v42;
                                *(v256_u *)v33 = v41;
                            }
                            *(ptr_u *)local_ee0 = local_5d8;
                            *(ptr_u *)local_e48 = v33;
                            *(v256_u *)&local_5d8[16] = v256(0, 0, 0, 0);
                            *(v256_u *)local_5d8 = v256(0, 0, 0, 0);
                            *(uint64_u *)&local_5d8[32] = 0xffffffff00000000;
                            *(uint16_u *)&local_5d8[40] = 0xffff;
                            *(ptr_u *)&local_9a8[376] = local_ee0;
                            *(uint128_u *)&local_ee0[8] = 0;
                            *(uint64_u *)&local_ee0[24] = 0x1ffffffff;
                            *(uint32_u *)&local_ee0[32] = 0;
                            *(uint8_t *)&local_ee0[36] = 0;
                            sub_144f65500(v33, local_5d8, 1, 0);
                            v43 = *(ptr_u *)&local_f68[64];
                            *(ptr_u *)(*(uint64_u *)local_e48 + 16) = local_ee0;
                            v44 = *(uint128_t *)(v43 + 48);
                            v45 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v44, v44, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                            v46 = (void *)sub_144febb80(local_e48);
                            local_eb8 = v15;
                            local_ea8 = v_fmuladd32x4(v_shuffle64x2(v45, v45, 1, 3), 0x4200000042000000, v44);
                            sub_1451ae4b0(v46, &local_ea8, &local_eb8);
                            *(uint64_u *)&local_a20[72] = 0x20020010c0;
                            sub_140ea2430(local_e48, v32, 0);
                            *(uint32_u *)&local_9a8[368] = 1;
                            v47 = sub_1400d0610(local_e48, 0);
                            sub_144e510e0(local_ee0);
                            *(uint64_u *)&local_818[48] = 128;
                            *(uint32_u *)&local_9a8[388] = 0;
                            v48 = *(uint64_u *)&local_9a8[392];
                            if ((uint64_t)local_818 != v48 && v48 != 0) {
                                sub_144d9c130(v48);
                            }
                            *(uint32_u *)&local_9a8[384] = 6;
                            *(uint64_u *)&local_9a8[392] = 0;
                            sub_144f67c80(local_e48);
                            v5 = *(ptr_u *)&local_f68[104];
                            a3 = *(ptr_u *)&local_f68[112];
                            v2 = *(uint64_u *)&local_f68[64];
                            if ((uint8_t)v47 != 0) goto continue_b24;
                        }
                    }
                    *(uint32_u *)&local_f68[52] = v11;
                    v9 = as_f32((uint32_t)v31);
                }
            continue_b24:
                v8 = v8 + 1;
            } while (v8 != (uint64_t)v4);
        }
        *(uint32_u *)*(uint64_u *)&local_f68[96] = *(uint32_u *)&local_f68[52];
    }
    return;
}

void sub_144118160(uint64_t a1, uint32_t a2, struct s_144118160_2 *a3)
{
    v256_t v1, v2, v3, v4;

    if ((uint8_t)sub_144ead9e0(a2) == 0) {
        v1 = *(v256_u *)&g_1465a8bc0;
        v2 = *(v256_u *)&g_1465a8bcc;
        a3->f0x48_32 = 11;
        *(v256_u *)a3 = v1;
        *(v256_u *)((void *)a3 + 12) = v2;
    } else {
        v3 = *(v256_u *)&g_1465a8b70;
        v4 = *(v256_u *)&g_1465a8b90;
        a3->f0x48_32 = 18;
        a3->f0x40_64 = 0xb35aba83;
        *(v256_u *)a3 = v3;
        *(v256_u *)((void *)a3 + 32) = v4;
    }
    return;
}

void sub_1441181d0(void *a1, struct s_144117a40_1 *a2, struct s_1441181d0_2 *a3, void *a4, uint64_t a5, uint8_t a6)
{
    uint8_t v1;
    struct s_144117a40_3 *v2;
    uint32_t v3, v4;
    struct s_1441181d0_32 *v5;
    uint64_t v6;
    uint8_t local_38[16];

    v1 = a6;
    v2 = (struct s_144117a40_3 *)a5;
    *(uint128_t *)a1 = 0;
    sub_144117a40(local_38, a2, a3, v2, v1);
    v3 = *(uint32_u *)local_38;
    *(uint32_u *)a4 = v3;
    if (v3 == 0) {
        return;
    }
    v4 = a3->f0x9c_32;
    v5 = (struct s_1441181d0_32 *)sub_1450f21c0(v4);
    if (v5 == NULL || *(uint8_t *)(v5->f0x28_64 + 342) != 1) {
        *(uint128_t *)local_38 = 0;
        v6 = sub_1403e2d30(sub_144fa1020(v4), v3, local_38);
    } else {
        *(uint128_t *)local_38 = 0;
        v6 = sub_142d77690(v5, local_38, v3);
    }
    if ((uint8_t)v6 != 0) {
        *(uint128_t *)a1 = *(uint128_t *)local_38;
    }
    return;
}
