#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143a05d10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1401f2520.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/scene/scene_1406f0740.h"
#include "americas/src/sub_story/game/renderer/renderer_140dd7ef0.h"
#include "americas/src/sub_story/game/camera/camera_140f0a560.h"
#include "americas/src/sub_story/game/camera/camera_140f0a580.h"
#include "americas/src/sub_story/game/text/text_140f18690.h"
#include "americas/src/sub_story/game/audio/audio_14108e940.h"
#include "americas/src/sub_story/game/renderer/renderer_1410cabd0.h"
#include "americas/src/sub_story/game/physics/physics_1411c8e60.h"
#include "americas/src/sub_story/game/physics/physics_1416d0290.h"
#include "americas/src/sub_story/game/physics/physics_141837a40.h"
#include "americas/src/sub_story/game/physics/physics_14183a350.h"
#include "americas/src/sub_story/game/network/network_141a5a3e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/stats/stats_144ed48c0.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/audio/audio_145025b00.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"

void sub_143a05d10(struct s_143a05d10_0 *a1, struct class_1462e6510 *a2)
{
    struct s_145025b00_1 *v1;
    struct s_143a05d10_32 *v2;
    uint64_t v3, v22, v35;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v24, v29, v30, v31;
    struct s_141a5a660_0 *v11;
    uint32_t v12;
    void *v13, *v14, *v18, *v25;
    v256_t v15, v16, v17, v19, v20, v28;
    struct s_140f0a560_0 *v21;
    uint8_t v23;
    int32_t v26;
    struct s_1416d1110_0 *v27;
    struct s_1410cc750_0 *v32;
    struct s_141838c50_1 *v33;
    struct s_143a062a0_0 *v34;
    uint64_t local_e60;
    uint8_t local_e58[80];
    uint128_t local_e08;
    uint128_t local_df8;
    uint8_t local_de8[40];
    uint8_t local_dc0[1024];
    uint8_t local_9c0[88];
    uint8_t local_948[400];
    uint8_t local_7b8[572];
    uint8_t local_578[64];
    uint8_t local_150[120];
    uint8_t local_d8[80];

    v1 = (struct s_145025b00_1 *)sub_1450fb340(a1->f0x270_32);
    if (((a2 == NULL) | (v1 == NULL)) != 0) {
        return;
    }
    local_df8 = 0;
    class_1462e68f0__vf68((struct class_1462e68f0 *)a2, &local_df8);
    v2 = (struct s_143a05d10_32 *)a1->f0x230_64;
    if (v2 == NULL) {
        return;
    }
    local_e60 = 0;
    *(ptr_u *)&local_e58[64] = a1;
    *(ptr_u *)&local_e58[56] = local_9c0;
    *(ptr_u *)&local_e58[72] = local_948;
    *(ptr_u *)&local_e58[48] = local_150;
    *(ptr_u *)&local_e58[40] = local_d8;
    *(ptr_u *)&local_e58[32] = (void *)v1 + 64;
    v3 = (uint64_t)local_948;
    do {
        sub_1411c8f10(v2, &local_e08, 1, 1);
        v4 = local_df8;
        v5 = local_e08;
        v6 = v_fsub32x4(v5, v4);
        v7 = v_fadd32x4(v5, v4);
        v8 = v_fmul32x4(v7, v7);
        v9 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        if ((v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)), v_shuffle32x4(v8, v8, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            v2 = (struct s_143a05d10_32 *)v2->f0x0_64;
        } else {
            if (local_e60 == 0) {
                v11 = (struct s_141a5a660_0 *)sub_1416d13f0(a1, a2);
                if (v11 == NULL) {
                    local_e60 = 0;
                    v2 = (struct s_143a05d10_32 *)v2->f0x0_64;
                    continue;
                }
                local_e60 = (uint64_t)v11;
                sub_141a5a660(v11);
            }
            *(uint32_u *)&local_948[368] = 0;
            *(uint128_u *)&local_948[376] = 0;
            *(ptr_u *)&local_948[392] = local_7b8;
            *(uint32_u *)&local_948[384] = 6;
            *(uint64_u *)&local_7b8[48] = 128;
            *(uint32_u *)&local_7b8[568] = 0;
            sub_140f0a580(local_578);
            if (*(uint8_t *)(*(uint64_u *)local_578 + 30) != 3) {
                memcpy(local_de8, local_578, 1264);
            } else {
                v12 = *(uint32_u *)&local_578[36];
                *(v256_u *)local_de8 = *(v256_u *)local_578;
                *(uint64_u *)&local_de8[32] = 256;
                if (v12 != 0) {
                    if (v12 >= 257) {
                        *(uint32_u *)&local_de8[32] = v12;
                    }
                    memcpy(local_dc0, &local_578[40], (uint64_t)v12 << 2);
                    *(uint32_u *)&local_de8[36] = v12;
                }
                v13 = *(ptr_u *)&local_e58[48];
                v14 = *(ptr_u *)&local_e58[40];
                v15 = *(v256_u *)v13;
                v16 = *(v256_u *)(v13 + 32);
                v17 = *(v256_u *)(v13 + 64);
                v18 = *(ptr_u *)&local_e58[56];
                *(v256_u *)(v18 + 77) = *(v256_u *)(v13 + 77);
                *(v256_u *)(v18 + 64) = v17;
                *(v256_u *)(v18 + 32) = v16;
                *(v256_u *)v18 = v15;
                v19 = *(v256_u *)v14;
                v20 = *(v256_u *)(v14 + 32);
                *(v256_u *)(v3 + 48) = *(v256_u *)(v14 + 48);
                *(v256_u *)(v3 + 32) = v20;
                *(v256_u *)v3 = v19;
            }
            *(uint64_u *)local_de8 = v3;
            v21 = (struct s_140f0a560_0 *)sub_144febb80(local_de8);
            *(uint128_t *)local_e58 = v5;
            *(uint128_t *)local_578 = v_shuffle32x4(v5, v5, 3, 3, 7, 7);
            sub_140f0a560(v21, local_e58, local_578);
            v22 = *(uint64_u *)local_de8 + 31;
            *(uint8_t *)v22 = *(uint8_t *)v22 | 0x20;
            *(uint32_u *)&local_948[368] = 1;
            sub_1401f2520(local_de8, a2->f0x38_64);
            *(uint64_u *)&local_9c0[80] = 0x210002;
            v23 = (uint8_t)sub_1400d0610(local_de8, 0);
            if (v23 == 0) {
                v2 = (struct s_143a05d10_32 *)v2->f0x0_64;
            } else {
                v24 = *(uint128_t *)((void *)v1 + 80);
                v25 = *(ptr_u *)&local_e58[32];
                v26 = v2->f0x110_32;
                v27 = (struct s_1416d1110_0 *)local_e60;
                v28 = *(v256_u *)v25;
                v29 = v_fadd32x4(v_shuffle32x4(v24, v_shuffle32x4(v24, *(uint128_u *)((void *)v1 + 96), 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000));
                *(v256_u *)&local_578[16] = *(v256_u *)(v25 + 16);
                *(v256_u *)local_578 = v28;
                v30 = *(uint128_t *)((void *)v1 + 112);
                v31 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v30, v30, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                *(uint128_t *)&local_578[48] = v_fmuladd32x4(v_shuffle64x2(v31, v31, 1, 3), 0x4200000042000000, v30);
                *(uint128_t *)local_578 = v_fmul32x4(v29, *(uint128_u *)local_578);
                *(uint128_t *)&local_578[16] = v_fmul32x4(v29, *(uint128_u *)&local_578[16]);
                *(uint128_t *)&local_578[32] = v_fmul32x4(v29, *(uint128_u *)&local_578[32]);
                if (v26 >= 0) {
                    sub_145025b00(local_578, v1, (uint32_t)v26, 0, 0, 1);
                }
                *(uint64_u *)local_e58 = v2->f0x60_64;
                *(ptr_u *)&local_e58[8] = a2;
                *(uint8_t *)&local_e58[16] = 1;
                *(uint32_u *)&local_e58[20] = 0xffffffff;
                v32 = (struct s_1410cc750_0 *)sub_1416d1130(local_e58);
                if (v32 == NULL) {
                    v33 = (struct s_141838c50_1 *)sub_1418390c0(v2, v27, 0);
                    if (v33 != NULL) {
                        sub_143a062a0(v33, local_578);
                        sub_1416d1190(&g_14ab4e7d0, v33, a2, 0);
                    }
                } else {
                    sub_14183a350(v32, 0xffffffff, 0, 0, 0, 0xffffffff);
                    v34 = (struct s_143a062a0_0 *)sub_1416d1110(v27, v32);
                    if (v34 != NULL) {
                        sub_143a062a0(v34, local_578);
                        *(uint128_t *)((void *)v32 + 16) = *(uint128_t *)((void *)v34 + 16);
                        sub_1410cc750(v32, 0.0, __noarg);
                    }
                }
                a1 = *(ptr_u *)&local_e58[64];
            }
            *(uint64_u *)&local_7b8[48] = 128;
            *(uint32_u *)&local_948[388] = 0;
            v35 = *(uint64_u *)&local_948[392];
            if ((uint64_t)local_7b8 != v35 && v35 != 0) {
                sub_144d9c130(v35);
            }
            *(uint32_u *)&local_948[384] = 6;
            *(uint64_u *)&local_948[392] = 0;
            sub_144f67c80(local_de8);
            v3 = *(uint64_u *)&local_e58[72];
            if (v23 != 0) {
                v2 = (struct s_143a05d10_32 *)v2->f0x0_64;
            }
        }
    } while (v2 != NULL);
    return;
}

void sub_143a062a0(struct s_143a062a0_0 *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37;
    struct s_143a062a0_32 *v8;
    uint8_t local_98[64];

    a1->f0x110_32 = 0xffffffff;
    a1->f0x11a_8 = a1->f0x11a_8 & 0xfe;
    v1 = *(uint128_t *)a2;
    v2 = a1->f0x10_32;
    v3 = *(uint128_t *)(a2 + 16);
    v4 = a1->f0x14_32;
    v5 = *(uint128_t *)(a2 + 32);
    v6 = a1->f0x18_32;
    v7 = a1->f0x58_32;
    v8 = (struct s_143a062a0_32 *)a1->f0xc0_64;
    v9 = a1->f0x50_32;
    v10 = v_fmuladd32x4(v5, v_shuffle32x4(v6, v6, 0, 0, 0, 0), v_fmuladd32x4(v3, v_shuffle32x4(v4, v4, 0, 0, 0, 0), v_fmuladd32x4(v1, v_shuffle32x4(v2, v2, 0, 0, 0, 0), *(uint128_u *)(a2 + 48))));
    v11 = a1->f0x54_32;
    sub_140ddbd80(v8->f0x270_32, v8->f0x2c0_32, local_98);
    v12 = *(uint128_t *)local_98;
    v13 = *(uint128_t *)&local_98[16];
    v14 = *(uint128_t *)&local_98[32];
    v15 = v_shuffle32x4(v12, v12, 1, 2, 4, 7);
    v16 = v_shuffle32x4(v13, v13, 2, 0, 5, 7);
    v17 = v_shuffle32x4(v12, v12, 2, 0, 5, 7);
    v18 = v_shuffle32x4(v13, v13, 1, 2, 4, 7);
    v19 = v_shuffle32x4(v14, v14, 1, 2, 4, 7);
    v20 = v_shuffle32x4(v14, v14, 2, 0, 5, 7);
    v21 = v_fmuladd32x4(v_fneg32x4(v18), v17, v_fmul32x4(v15, v16));
    v22 = v_fmuladd32x4(v_fneg32x4(v15), v20, v_fmul32x4(v19, v17));
    v23 = v_fmuladd32x4(v_fneg32x4(v19), v16, v_fmul32x4(v20, v18));
    v24 = v_shuffle32x4(v_fmul32x4(v21, v14), 0, 0, 1, 2, 7);
    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    v27 = rcpps(v26);
    v28 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v27, v26, u128(0xbf800000bf800000, 0xbf800000bf800000))), v27, v27);
    v29 = v_shuffle32x4(v23, v21, 0, 4, 1, 5);
    v30 = v_fmul32x4(v28, v_fmuladd32x4(v5, v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_fmuladd32x4(v3, v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), v1))));
    v31 = v_shuffle32x4(v22, 0, 0, 4, 1, 5);
    v32 = v_shuffle32x4(v_shuffle32x4(v23, v21, 2, 6, 3, 7), v_shuffle32x4(v22, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v33 = v_shuffle32x4(v29, v31, 0, 4, 1, 5);
    v34 = v_shuffle32x4(v29, v31, 2, 6, 3, 7);
    v35 = (uint32_t)v30;
    *(uint128_t *)&a1->f0x50_32 = v_fmuladd32x4(v32, v_shuffle32x4(v30, v30, 2, 2, 6, 6), v_fmuladd32x4(v34, v_shuffle32x4(v30, v30, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v35, v35, 0, 0, 0, 0), v33)));
    v36 = v_fmul32x4(v28, v_fsub32x4(v10, *(uint128_u *)&local_98[48]));
    v37 = (uint32_t)v36;
    *(uint128_t *)&a1->f0x10_32 = v_shuffle32x4(v_fmuladd32x4(v32, v_shuffle32x4(v36, v36, 2, 2, 6, 6), v_fmuladd32x4(v34, v_shuffle32x4(v36, v36, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0), v33))), *(uint128_u *)&a1->f0x10_32, 0, 1, 2, 7);
    return;
}
