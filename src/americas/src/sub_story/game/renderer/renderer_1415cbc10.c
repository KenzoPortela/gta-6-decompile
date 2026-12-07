#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1415cbc10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/renderer/renderer_14026db50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/script/script_1407e7e40.h"
#include "americas/src/sub_story/game/renderer/renderer_1410cabd0.h"
#include "americas/src/sub_story/game/peds/peds_1411cd990.h"
#include "americas/src/sub_story/game/renderer/renderer_1415cb380.h"
#include "americas/src/sub_story/game/renderer/renderer_1415cc2e0.h"
#include "americas/src/sub_story/game/task/ai_142068e30.h"
#include "americas/src/sub_story/game/script/script_142aa4720.h"
#include "americas/src/sub_story/game/stats/stats_144dd30d0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/scene/scene_1451e3ee0.h"
#include "americas/src/sub_story/game/scene/scene_1451fcd00.h"
#include "americas/src/sub_story/game/scene/scene_1451fcd90.h"
#include "americas/src/sub_story/game/scene/scene_1451fcdb0.h"
#include "americas/src/sub_story/game/scene/scene_145213f90.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/scene/PropMaterial.h"
#include "americas/src/sub_story/game/peds/peds_145ec0e50.h"

void sub_1415cbc10(struct class_1465fab90 *a1, struct s_1415cbc10_1 *a2, struct s_1415cbc10_2 *a3, struct s_1415cbc10_3 *a4)
{
    uint32_t v1, v5, v6, v15, v19, v20, v21, v23, v27, v28, v30, v32, v33, v34, v37, v38, v39, v42, v43,
        v45, v49, v50, v52, v53, v55, v58, v59, v61, v64, v65;
    uint64_t v2, v16, v18, v26, v35, v36, v40, v46, v48, v56, v57, v62;
    struct s_1415cbc10_36 *v3;
    uint128_t v4, v9, v10, v11, v12, v29, v51;
    void *v7, *v22, *v24, *v44, *v66, *v67;
    struct s_14026db50_1 *v8;
    float v13, v14;
    struct s_1415cbc10_37 *v17;
    struct s_1415cbc10_38 *v25;
    struct s_1451fcd90_0 *v31, *v54;
    struct s_1415cbc10_33 *v41;
    struct s_1415cbc10_39 *v47;
    struct s_1415cbc10_32 *v60;
    struct s_1415cbc10_34 *v63;
    struct s_1415cbc10_35 *v68;
    struct s_1452e2b10_0 *v69;
    uint64_t local_7c8;
    uint64_t local_7c0;
    uint64_t local_7b8;
    uint64_t local_7b0;
    uint128_t local_7a8;
    uint8_t local_798[752];
    uint8_t local_41e[38];
    uint8_t local_3f8[752];
    uint8_t local_7e[30];

    v1 = a3->f0x70_32;
    local_7c8 = (uint64_t)a1;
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
                            sub_14026db50(&local_7a8, v8, (uint32_t)(uint16_t)v9 | 0x10000);
                            v10 = local_7a8;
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
    v24 = (void *)a3 + 32;
    *(uint128_t *)local_3f8 = *(uint128_t *)v24;
    sub_14544b920(local_3f8, 0x3614d99c, v4, 1);
    sub_14544b920(local_3f8, 0x50032cdc, a4->f0x7c_32, 1);
    sub_14544b920(local_3f8, 0xf997622b, a3->f0xc0_32, 1);
    sub_14544b920(local_3f8, 0x6ff3ad59, a3->f0xc4_32, 1);
    if ((uint32_t)v16 != 0x1ffff) {
        v25 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v19 >> 17) & 0x1f) << 3));
        if (v25 == NULL) {
            v26 = 0;
        } else {
            v27 = v25->f0x30_32;
            v28 = *(uint32_u *)(v25->f0x28_64 + ((uint64_t)(uint32_t)v16 << 2));
            v26 = (((v19 >> 22) ^ ((v28 >> 17) & 0x3ff)) | ((v28 & v27) ^ v27)) == 0 ? (uint32_t)v16 * v25->f0x8_32 + v25->f0x0_64 : 0;
        }
    } else {
        v26 = 0;
    }
    if (v26 == *(uint64_u *)&g_14ab56e38) {
        ((uint64_t (*)(FD_ANYARGS))sub_1451e3ee0)(0xb8284ddf,   &v29);
        *(uint32_u *)&local_7e[18] = v29;
        *(uint8_t *)&local_7e[29] = *(uint8_t *)&local_7e[29] | 4;
    }
    v30 = a3->f0xe4_32;
    v31 = (struct s_1451fcd90_0 *)a2->f0x0_64;
    v32 = v30 == 2 ? (uint32_t)0x982be0dc : 0x7efc1c37;
    v33 = v30 != 1 ? v32 : 0x83b5f97b;
    v34 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_1451fcdb0)(v31, (uint8_t)v32);
    if (v34 == 0) {
        local_7b8 = 0xffffffffffffffff;
    } else if (v31 == NULL) {
        local_7b8 = 0xffffffffffffffff;
    } else {
        v35 = 0;
        v36 = v34 - 1;
        do {
            v37 = (uint32_t)(v35 + v36) >> 1;
            v38 = (uint32_t)sub_1451fcd90(v31, v37);
            if (v38 < v33) {
                v35 = v37 + 1;
            } else {
                if (v38 <= v33) {
                    sub_145213f90(&local_7b8, v31, a2->f0xc_32, v37);
                    goto L_b16;
                }
                v36 = v37 - 1;
            }
        } while ((int32_t)v35 <= (int32_t)v36);
        local_7b8 = 0xffffffffffffffff;
    }
L_b16:
    sub_1404a75b0(local_7c8, local_7b8, 0, local_3f8);
    v39 = a3->f0x70_32;
    v40 = (uint64_t)v39 & 0x1ffff;
    if (v40 != 0x1ffff) {
        v41 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v39 >> 17) & 0x1f) << 3));
        if (v41 != NULL) {
            v42 = *(uint32_u *)(v41->f0x28_64 + (v40 << 2));
            if (((v42 >> 17) & 0x3ff) == v39 >> 22) {
                v43 = v41->f0x30_32;
                if ((v42 & v43) == v43) {
                    v44 = (void *)v41->f0x0_64;
                    if (v44 != NULL && *(uint8_t *)(v44 + (uint32_t)v40 * v41->f0x8_32 + 48) == 2 && a3->f0xf1_8 == 1) {
                        sub_1451fcd00(a2->f0x0_64, a2->f0xc_32, &local_7b0, 0x7b42316);
                        sub_1404a75b0(local_7c8, local_7b0, 0, local_3f8);
                    }
                }
            }
        }
    }
    if (a3->f0xe4_32 != 0) {
        sub_1452b3070(local_798);
        v45 = a3->f0x70_32;
        v46 = (uint64_t)v45 & 0x1ffff;
        if (v46 != 0x1ffff) {
            v47 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v45 >> 17) & 0x1f) << 3));
            if (v47 == NULL) {
                v48 = 0;
            } else {
                v49 = *(uint32_u *)(v47->f0x28_64 + (v46 << 2));
                if (((v49 >> 17) & 0x3ff) != v45 >> 22) {
                    v48 = 0;
                } else {
                    v50 = v47->f0x30_32;
                    if ((v49 & v50) != v50 || v47->f0x0_64 == 0) {
                        v48 = 0;
                    } else {
                        v48 = sub_1452ccf50(sub_145ec0e50(v45));
                    }
                }
            }
        } else {
            v48 = 0;
        }
        *(uint64_u *)&local_798[744] = v48;
        v51 = (uint32_t)sub_1415cc2e0(a4->f0x18_64, a4->f0x78_32);
        *(uint128_t *)local_798 = v_fmuladd32x4(v_shuffle32x4(v51, v51, 0, 0, 0, 0), *(uint128_t *)((void *)a3 + 80), *(uint128_u *)v24);
        v52 = a3->f0xe4_32;
        v53 = v52 != 1 ? (v52 == 2 ? (uint32_t)0x6ce5e416 : 0) : 0x6901b72;
        v54 = (struct s_1451fcd90_0 *)a2->f0x0_64;
        v55 = (uint32_t)sub_1451fcdb0(v54);
        if (v55 == 0) {
            local_7c0 = 0xffffffffffffffff;
        } else if (v54 == NULL) {
            local_7c0 = 0xffffffffffffffff;
        } else {
            v56 = 0;
            v57 = v55 - 1;
            do {
                v58 = (uint32_t)(v56 + v57) >> 1;
                v59 = (uint32_t)sub_1451fcd90(v54, v58);
                if (v59 < v53) {
                    v56 = v58 + 1;
                } else {
                    if (v59 <= v53) {
                        sub_145213f90(&local_7c0, v54, a2->f0xc_32, v58);
                        goto L_b30;
                    }
                    v57 = v58 - 1;
                }
            } while ((int32_t)v56 <= (int32_t)v57);
            local_7c0 = 0xffffffffffffffff;
        }
    L_b30:
        sub_1404a75b0(local_7c8, local_7c0, 0, local_798);
        sub_144de1380(local_41e);
    }
    v60 = (struct s_1415cbc10_32 *)a4->f0x18_64;
    if (v60 == NULL) {
        sub_144de1380(local_7e);
        return;
    }
    if (v60->f0x28_8 != 1) {
        sub_144de1380(local_7e);
        return;
    }
    v61 = a3->f0x70_32;
    v62 = (uint64_t)v61 & 0x1ffff;
    if (v62 == 0x1ffff) {
        sub_144de1380(local_7e);
        return;
    }
    v63 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v61 >> 17) & 0x1f) << 3));
    if (v63 == NULL) {
        sub_144de1380(local_7e);
        return;
    }
    v64 = *(uint32_u *)(v63->f0x28_64 + (v62 << 2));
    if (((v64 >> 17) & 0x3ff) != v61 >> 22) {
        sub_144de1380(local_7e);
        return;
    }
    v65 = v63->f0x30_32;
    if ((v64 & v65) != v65) {
        sub_144de1380(local_7e);
        return;
    }
    v66 = (void *)v63->f0x0_64;
    if (v66 == NULL) {
        sub_144de1380(local_7e);
        return;
    }
    v67 = v66 + (uint32_t)v62 * v63->f0x8_32;
    if (*(uint8_t *)(v67 + 48) == 3) {
        v68 = (struct s_1415cbc10_35 *)sub_144dd30d0(*(uint32_u *)(v67 + 156));
        if (v68 != NULL) {
            sub_142aa7000(local_798);
            *(uint32_u *)&local_798[24] = 11;
            sub_142068e30(v68->f0x8_64, v68->f0x60_64, local_798);
            v69 = *(ptr_u *)&local_798[8];
            if (v69 != NULL) {
                sub_1452e2b10(v69, *(uint16_u *)local_798);
            }
        }
    }
    sub_144de1380(local_7e);
    return;
}
