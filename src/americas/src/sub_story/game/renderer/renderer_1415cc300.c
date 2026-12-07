#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1415cc300.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/renderer/renderer_14026db50.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/script/script_1407e7e40.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/game/peds/peds_1411cd990.h"
#include "americas/src/sub_story/game/renderer/renderer_1415cb230.h"
#include "americas/src/sub_story/game/renderer/renderer_1415cb380.h"
#include "americas/src/sub_story/game/renderer/renderer_1420dab10.h"
#include "americas/src/sub_story/game/audio/audio_1443d5910.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144ea5f40.h"
#include "americas/src/sub_story/game/scene/scene_1451e3ee0.h"
#include "americas/src/sub_story/game/scene/scene_1451fcd90.h"
#include "americas/src/sub_story/game/scene/scene_1451fcdb0.h"
#include "americas/src/sub_story/game/scene/scene_145213ee0.h"
#include "americas/src/sub_story/game/scene/scene_145213f90.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/scene/PropMaterial.h"

void sub_1415cc300(struct class_1465fab90 *a1, struct s_1415cc300_1 *a2, struct s_1415cc300_2 *a3, struct s_1415cc300_3 *a4)
{
    int32_t v1, v12;
    struct s_1409519a0_0 *v2;
    struct s_1451fcd90_0 *v3;
    uint32_t v4, v7, v8, v10, v14, v16, v17, v21, v22, v24, v25, v27, v28, v32, v33, v43, v47, v48;
    uint64_t v5, v6, v9, v15, v18, v19, v44, v45;
    void *v11, *v23, *v29, *v34;
    uint128_t v13, v30, v36, v37, v38, v39, v42, v49;
    struct s_1415cc300_32 *v20;
    struct s_1415cc300_33 *v26;
    struct s_1415cc300_34 *v31;
    struct s_14026db50_1 *v35;
    float v40, v41;
    struct s_1415cc300_35 *v46;
    uint64_t local_450;
    uint8_t local_448[16];
    uint32_t local_430;
    uint128_t local_428;
    uint128_t local_418;
    uint128_t local_408;
    uint8_t local_3f8[752];
    uint8_t local_7e[30];

    v1 = a3->f0xd8_32;
    if (v1 != -1) {
        v2 = (struct s_1409519a0_0 *)sub_144da31b0((void *)a1 + ((int64_t)v1 << 4) + 272);
        if (v2 != NULL) {
            sub_1409519a0(v2, 1, 0x7585d45d);
        }
        a3->f0xd8_32 = 0xffffffff;
    }
    if (a4->f0x90_32 != -1) {
        sub_1443dab10(a4, a3->f0xc4_32, a3->f0xc0_32);
        return;
    }
    if (a4->f0x28_64 == 0) {
        sub_1443dab10(a4, a3->f0xc4_32, a3->f0xc0_32);
        return;
    }
    v3 = (struct s_1451fcd90_0 *)a2->f0x0_64;
    v4 = (uint32_t)sub_1451fcdb0(v3);
    if (v4 == 0) {
        local_450 = 0xffffffffffffffff;
    } else if (v3 == NULL) {
        local_450 = 0xffffffffffffffff;
    } else {
        v5 = 0;
        v6 = v4 - 1;
        do {
            v7 = (uint32_t)(v5 + v6) >> 1;
            v8 = (uint32_t)sub_1451fcd90(v3, v7);
            if (v8 < 0x864c6b03) {
                v5 = v7 + 1;
            } else {
                if (v8 == 0x864c6b03) {
                    sub_145213f90(&local_450, v3, a2->f0xc_32, v7);
                    goto L_b17;
                }
                v6 = v7 - 1;
            }
        } while ((int32_t)v5 <= (int32_t)v6);
        local_450 = 0xffffffffffffffff;
    }
L_b17:
    v9 = *(uint32_u *)&g_14ab4344c;
    sub_145213ee0(&local_450, local_3f8);
    if (*(uint32_u *)local_3f8 - 1 > 0xfffffffc) {
        sub_1443dab10(a4, a3->f0xc4_32, a3->f0xc0_32);
        return;
    }
    *(uint64_u *)local_3f8 = v9 | 0xffffffff00000000;
    sub_145213ee0(local_3f8, local_448);
    v10 = *(uint32_u *)local_448;
    sub_145213ee0(&local_450, &local_430);
    if (v10 == local_430) {
        sub_1443dab10(a4, a3->f0xc4_32, a3->f0xc0_32);
        return;
    }
    v11 = (void *)a1 + 232;
    v12 = (uint32_t)sub_1420dab10(v11);
    if (v12 < 0) {
        sub_1443dab10(a4, a3->f0xc4_32, a3->f0xc0_32);
        return;
    }
    local_408 = *(uint128_t *)((void *)a3 + 48);
    ((uint64_t (*)(FD_ANYARGS))sub_144ea5f40)(&local_408,   &v13);
    if (!(225.0f >= as_f32((uint32_t)v13))) {
        sub_1443dab10(a4, a3->f0xc4_32, a3->f0xc0_32);
        return;
    }
    v14 = a3->f0x70_32;
    v15 = (uint64_t)v14 & 0x1ffff;
    if (v15 == 0x1ffff) {
        v16 = 0x1ffff;
        v17 = v14;
        v18 = 0;
        *(uint128_t *)local_448 = *(uint128_t *)a4;
    } else {
        v19 = (v14 >> 17) & 0x1f;
        v20 = *(ptr_u *)(g_14abbe7c0 + (v19 << 3));
        if (v20 == NULL) {
            v17 = v14;
            v18 = 0;
        } else {
            v21 = *(uint32_u *)(v20->f0x28_64 + (v15 << 2));
            if (((v21 >> 17) & 0x3ff) != v14 >> 22) {
                v17 = v14;
                v18 = 0;
            } else {
                v22 = v20->f0x30_32;
                if ((v21 & v22) != v22) {
                    v17 = v14;
                    v18 = 0;
                } else {
                    v23 = (void *)v20->f0x0_64;
                    if (v23 == NULL) {
                        v17 = v14;
                        v18 = 0;
                    } else {
                        v18 = sub_1452ccf50(v23 + v20->f0x8_32 * (uint32_t)v15);
                        v24 = a3->f0x70_32;
                        v25 = v24 & 0x1ffff;
                        if (v25 == 0x1ffff) {
                            v16 = 0x1ffff;
                            v17 = v24;
                            *(uint128_t *)local_448 = *(uint128_t *)a4;
                            goto L_b37;
                        }
                        v19 = (v24 >> 17) & 0x1f;
                        v15 = v25;
                        v17 = v24;
                    }
                }
            }
        }
        v26 = *(ptr_u *)(g_14abbe7c0 + (v19 << 3));
        if (v26 == NULL) {
            v16 = v15;
            *(uint128_t *)local_448 = *(uint128_t *)a4;
        } else {
            v27 = *(uint32_u *)(v26->f0x28_64 + ((uint64_t)(uint32_t)v15 << 2));
            if (((v27 >> 17) & 0x3ff) != v17 >> 22) {
                v16 = v15;
                *(uint128_t *)local_448 = *(uint128_t *)a4;
            } else {
                v28 = v26->f0x30_32;
                if ((v27 & v28) != v28) {
                    v16 = v15;
                    *(uint128_t *)local_448 = *(uint128_t *)a4;
                } else {
                    v29 = (void *)v26->f0x0_64;
                    if (v29 == NULL) {
                        v16 = v15;
                        *(uint128_t *)local_448 = *(uint128_t *)a4;
                    } else {
                        local_428 = *(uint128_t *)(v29 + (uint32_t)v15 * v26->f0x8_32 + 112);
                        sub_144dc3790(&local_428, local_448);
                        v16 = v17 & 0x1ffff;
                    }
                }
            }
        }
    }
L_b37:
    if (v16 == 0x1ffff) {
        v30 = 0x3f800000;
    } else {
        v31 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v17 >> 17) & 0x1f) << 3));
        if (v31 == NULL) {
            v30 = 0x3f800000;
        } else {
            v32 = *(uint32_u *)(v31->f0x28_64 + ((uint64_t)v16 << 2));
            if (((v32 >> 17) & 0x3ff) != v17 >> 22) {
                v30 = 0x3f800000;
            } else {
                v33 = v31->f0x30_32;
                if ((v32 & v33) != v33) {
                    v30 = 0x3f800000;
                } else {
                    v34 = (void *)v31->f0x0_64;
                    if (v34 == NULL) {
                        v30 = 0x3f800000;
                    } else {
                        v35 = *(ptr_u *)(v34 + v16 * v31->f0x8_32 + 56);
                        if (v35 == NULL) {
                            v30 = 0x3f800000;
                        } else {
                            __unknown("unlifted vcvtps2ph",   -1.0f,   &v36);
                            sub_14026db50(&local_418, v35, (uint32_t)(uint16_t)v36 | 0x10000);
                            v37 = local_418;
                            v38 = v_shuffle32x4(v_fmul32x4(v37, v37), 0, 0, 1, 2, 7);
                            v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
                            v40 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7)));
                            v41 = as_f32(rsqrtss(as_u32(v40)));
                            v30 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v40), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v41 * v41 * v40, -0.5f, 0.5f), v41, v41) * v40), 0, 32);
                        }
                    }
                }
            }
        }
    }
    sub_1452b3070(local_3f8);
    v42 = *(uint128_t *)local_448;
    *(uint64_u *)&local_3f8[744] = v18;
    *(uint128_t *)local_3f8 = v42;
    sub_14544b920(local_3f8, 0x3614d99c, v30, 1);
    sub_14544b920(local_3f8, 0x50032cdc, a4->f0x7c_32, 1);
    sub_14544b920(local_3f8, 0xf997622b, a4->f0x8c_32, 1);
    sub_14544b920(local_3f8, 0x6ff3ad59, a4->f0x84_32, 1);
    v43 = a3->f0x70_32;
    v44 = (uint64_t)v43 & 0x1ffff;
    if (v44 == 0x1ffff) {
        v45 = 0;
    } else {
        v46 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v43 >> 17) & 0x1f) << 3));
        if (v46 == NULL) {
            v45 = 0;
        } else {
            v47 = v46->f0x30_32;
            v48 = *(uint32_u *)(v46->f0x28_64 + (v44 << 2));
            v45 = (((v43 >> 22) ^ ((v48 >> 17) & 0x3ff)) | ((v48 & v47) ^ v47)) == 0 ? v46->f0x8_32 * (uint32_t)v44 + v46->f0x0_64 : 0;
        }
    }
    if (v45 == *(uint64_u *)&g_14ab56e38) {
        ((uint64_t (*)(FD_ANYARGS))sub_1451e3ee0)(0xb8284ddf,   &v49);
        *(uint32_u *)&local_7e[18] = v49;
        *(uint8_t *)&local_7e[29] = *(uint8_t *)&local_7e[29] | 4;
    }
    sub_1404a75b0(a1, local_450, v11 + ((uint64_t)(uint32_t)v12 << 3), local_3f8);
    a4->f0x90_32 = v12;
    sub_144de1380(local_7e);
    sub_1443dab10(a4, a3->f0xc4_32, a3->f0xc0_32);
    return;
}
