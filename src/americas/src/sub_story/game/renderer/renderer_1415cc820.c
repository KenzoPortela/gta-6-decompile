#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1415cc820.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14026db50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/script/script_1407e7e40.h"
#include "americas/src/sub_story/game/peds/peds_1411cd990.h"
#include "americas/src/sub_story/game/renderer/renderer_1415cb230.h"
#include "americas/src/sub_story/game/renderer/renderer_1415cb380.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/scene/scene_1451e3ee0.h"
#include "americas/src/sub_story/game/scene/scene_1451fcd90.h"
#include "americas/src/sub_story/game/scene/scene_1451fcdb0.h"
#include "americas/src/sub_story/game/scene/scene_145213f90.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/scene/PropMaterial.h"

void sub_1415cc820(struct class_1465fab90 *a1, struct s_1415cc820_1 *a2, struct s_1415cc820_2 *a3, struct s_1415cc820_3 *a4)
{
    uint32_t v1, v5, v6, v15, v19, v20, v21, v23, v26, v27, v30, v33, v34;
    uint64_t v2, v16, v18, v25, v31, v32;
    struct s_1415cc820_32 *v3;
    uint128_t v4, v9, v10, v11, v12, v28;
    void *v7, *v22;
    struct s_14026db50_1 *v8;
    float v13, v14;
    struct s_1415cc820_33 *v17;
    struct s_1415cc820_34 *v24;
    struct s_1451fcd90_0 *v29;
    uint64_t local_410;
    uint128_t local_408;
    uint8_t local_3f8[752];
    uint8_t local_7e[30];

    v1 = a3->f0x70_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 != 0x1ffff) {
        v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
        if (v3 == NULL) {
            v4 = 0x3f800000;
        } else {
            v5 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            if (((v5 >> 17) & 0x3ff) != v1 >> 22) {
                v4 = 0x3f800000;
            } else {
                v6 = v3->f0x30_32;
                if ((v5 & v6) != v6) {
                    v4 = 0x3f800000;
                } else {
                    v7 = (void *)v3->f0x0_64;
                    if (v7 == NULL) {
                        v4 = 0x3f800000;
                    } else {
                        v8 = *(ptr_u *)(v7 + (uint32_t)v2 * v3->f0x8_32 + 56);
                        if (v8 == NULL) {
                            v4 = 0x3f800000;
                        } else {
                            __unknown("unlifted vcvtps2ph",   -1.0f,   &v9);
                            sub_14026db50(&local_408, v8, (uint32_t)(uint16_t)v9 | 0x10000);
                            v10 = local_408;
                            v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
                            v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
                            v13 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)));
                            v14 = as_f32(rsqrtss(as_u32(v13)));
                            v4 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v13), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v14 * v14 * v13, -0.5f, 0.5f), v14, v14) * v13), 0, 32);
                        }
                    }
                }
            }
        }
    } else {
        v4 = 0x3f800000;
    }
    sub_1452b3070(local_3f8);
    v15 = a3->f0x70_32;
    v16 = (uint64_t)v15 & 0x1ffff;
    if (v16 != 0x1ffff) {
        v17 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v15 >> 17) & 0x1f) << 3));
        if (v17 == NULL) {
            v18 = 0;
            v19 = v15;
        } else {
            v20 = *(uint32_u *)(v17->f0x28_64 + (v16 << 2));
            if (((v20 >> 17) & 0x3ff) != v15 >> 22) {
                v18 = 0;
                v19 = v15;
            } else {
                v21 = v17->f0x30_32;
                if ((v20 & v21) != v21) {
                    v18 = 0;
                    v19 = v15;
                } else {
                    v22 = (void *)v17->f0x0_64;
                    if (v22 == NULL) {
                        v18 = 0;
                        v19 = v15;
                    } else {
                        v18 = sub_1452ccf50(v22 + v17->f0x8_32 * (uint32_t)v16);
                        v23 = a3->f0x70_32;
                        v16 = v23 & 0x1ffff;
                        v19 = v23;
                    }
                }
            }
        }
    } else {
        v18 = 0;
        v19 = v15;
    }
    *(uint64_u *)&local_3f8[744] = v18;
    *(uint128_t *)local_3f8 = *(uint128_t *)((void *)a3 + 32);
    sub_14544b920(local_3f8, 0x3614d99c, v4, 1);
    sub_14544b920(local_3f8, 0x50032cdc, a4->f0x7c_32, 1);
    sub_14544b920(local_3f8, 0xf997622b, a3->f0xc0_32, 1);
    sub_14544b920(local_3f8, 0x6ff3ad59, a3->f0xc4_32, 1);
    if ((uint32_t)v16 != 0x1ffff) {
        v24 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v19 >> 17) & 0x1f) << 3));
        if (v24 == NULL) {
            v25 = 0;
        } else {
            v26 = v24->f0x30_32;
            v27 = *(uint32_u *)(v24->f0x28_64 + ((uint64_t)(uint32_t)v16 << 2));
            v25 = (((v19 >> 22) ^ ((v27 >> 17) & 0x3ff)) | ((v27 & v26) ^ v26)) == 0 ? (uint32_t)v16 * v24->f0x8_32 + v24->f0x0_64 : 0;
        }
    } else {
        v25 = 0;
    }
    if (v25 == *(uint64_u *)&g_14ab56e38) {
        ((uint64_t (*)(FD_ANYARGS))sub_1451e3ee0)(0xb8284ddf,   &v28);
        *(uint32_u *)&local_7e[18] = v28;
        *(uint8_t *)&local_7e[29] = *(uint8_t *)&local_7e[29] | 4;
    }
    v29 = (struct s_1451fcd90_0 *)a2->f0x0_64;
    v30 = (uint32_t)sub_1451fcdb0(v29);
    if (v30 == 0) {
        local_410 = 0xffffffffffffffff;
    } else if (v29 == NULL) {
        local_410 = 0xffffffffffffffff;
    } else {
        v31 = 0;
        v32 = v30 - 1;
        do {
            v33 = (uint32_t)(v31 + v32) >> 1;
            v34 = (uint32_t)sub_1451fcd90(v29, v33);
            if (v34 < 0x702a90e5) {
                v31 = v33 + 1;
            } else {
                if (v34 == 0x702a90e5) {
                    sub_145213f90(&local_410, v29, a2->f0xc_32, v33);
                    goto L_1415cc984;
                }
                v32 = v33 - 1;
            }
        } while ((int32_t)v31 <= (int32_t)v32);
        local_410 = 0xffffffffffffffff;
    }
L_1415cc984:
    sub_1404a75b0(a1, local_410, 0, local_3f8);
    sub_144de1380(local_7e);
    return;
}
