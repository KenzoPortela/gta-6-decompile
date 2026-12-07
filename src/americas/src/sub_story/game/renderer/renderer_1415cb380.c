#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1415cb380.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140076200.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/script/script_1407e7e40.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140da3290.h"
#include "americas/src/sub_story/game/peds/peds_1411cd990.h"
#include "americas/src/sub_story/game/frontend/frontend_14167dfa0.h"
#include "americas/src/sub_story/game/audio/audio_1443d5910.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/scene/scene_14501fbc0.h"
#include "americas/src/sub_story/game/scene/scene_1451e3ee0.h"
#include "americas/src/sub_story/game/scene/scene_1451fcd90.h"
#include "americas/src/sub_story/game/scene/scene_1451fcdb0.h"
#include "americas/src/sub_story/game/scene/scene_145213f90.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/scene/PropMaterial.h"

int32_t sub_1415cb380(struct class_1465fab90 *a1, uint64_t a2, struct s_1415cb380_2 *a3, struct s_1415cb380_3 *a4)
{
    bool v1, v16, v21, v26, v31;
    void *v2, *v36, *v40, *v48, *v62, *v69, *v77, *v78, *v79, *v80, *v82, *v83, *v85;
    uint128_t v3, v55;
    float v4, v14, v19, v24, v29, v34;
    struct s_1443da4b0_0 *v5;
    int32_t v6, v35;
    struct s_1415cb380_32 *v7, *v9, *v17, *v22, *v27, *v32;
    uint64_t v8, v11, v42, v43, v50, v58, v59, v64, v65, v72, v73, v81;
    uint32_t v10, v13, v15, v20, v25, v30, v39, v41, v44, v46, v47, v49, v52, v53, v57, v60, v61, v67,
        v68, v70, v71, v75, v76, v86, v87;
    struct s_1415cb380_33 *v12;
    struct s_1415cb380_34 *v18;
    struct s_1415cb380_35 *v23;
    struct s_1415cb380_36 *v28;
    struct s_1415cb380_37 *v33;
    struct s_1409519a0_0 *v37;
    struct s_1415cb380_40 *v38;
    struct s_1415cb380_41 *v45;
    struct s_1415cb380_42 *v51;
    struct s_1415cb380_43 *v54;
    struct s_1451fcd90_0 *v56;
    struct class_1466228f0 *v63;
    struct s_1443da4f0_0 *v66;
    struct s_1415cb380_38 *v74;
    struct s_1415cb380_39 *v84;
    uint32_t local_4cc;
    uint8_t local_4c8[16];
    uint8_t local_4b4[4];
    uint8_t local_4b0[4];
    uint8_t local_4ac[4];
    uint128_t local_4a8;
    uint128_t local_498;
    uint128_t local_488;
    uint128_t local_478;
    uint128_t local_468;
    uint8_t local_458[64];
    uint8_t local_418[752];
    uint8_t local_9e[30];

    if (!(*(float_u *)(g_149ce2288 + ((uint64_t)*(uint8_t *)&g_149ce2294 << 2)) > (float)(int64_t)(uint64_t)(*(uint32_u *)&g_14abbef40 - a3->f0xdc_32))) {
        v1 = a4->f0x94_32 == 0;
        if (v1) {
            v2 = (void *)a4 + 132;
            v3 = (uint128_t)as_u32(*(float_u *)(g_149ce2298 + ((uint64_t)*(uint8_t *)&g_149ce22a4 << 2)) * a4->f0x8c_f32);
        } else {
            v2 = (void *)a3 + 196;
            v3 = a3->f0xc0_32;
        }
        v4 = *(float_u *)v2;
        v5 = (struct s_1443da4b0_0 *)a4->f0x18_64;
        if (v4 > as_f32((uint32_t)sub_1443da4b0(v5))) {
            v6 = a3->f0xd8_32;
            v7 = (void *)a1 + 272;
            if (v6 == -1) {
                v8 = sub_144da31b0(v7);
                *(uint64_u *)&local_4c8[8] = a2;
                if (v8 == 0) {
                    v9 = v7;
                    v10 = 0;
                    v11 = v9->f0x8_64;
                } else {
                    v12 = (struct s_1415cb380_33 *)sub_140da32a0(a1->f0x118_64);
                    local_4cc = 0xffffffff;
                    if (v12 == NULL) {
                        v13 = 0x7fffffff;
                    } else {
                        v14 = v12->f0xc0_f32;
                        if (!(as_f32((uint32_t)sub_1443da4d0(v5)) > v14)) {
                            v13 = 0x7fffffff;
                        } else {
                            v15 = v12->f0xe0_32;
                            v16 = v15 < 0x7fffffff;
                            local_4cc = (uint32_t)v16 - 1;
                            v13 = v16 ? v15 : 0x7fffffff;
                        }
                    }
                    v17 = (void *)a1 + 288;
                    if (sub_144da31b0(v17) == 0) {
                        v10 = 1;
                        v11 = v17->f0x8_64;
                    } else {
                        v18 = (struct s_1415cb380_34 *)sub_140da32a0(a1->f0x128_64);
                        if (v18 != NULL) {
                            v19 = v18->f0xc0_f32;
                            if (as_f32((uint32_t)sub_1443da4d0(v5)) > v19) {
                                v20 = v18->f0xe0_32;
                                v21 = v20 < v13;
                                local_4cc = v21 ? 1 : local_4cc;
                                v13 = v21 ? v20 : v13;
                            }
                        }
                        v22 = (void *)a1 + 304;
                        if (sub_144da31b0(v22) == 0) {
                            v10 = 2;
                            v11 = v22->f0x8_64;
                        } else {
                            v23 = (struct s_1415cb380_35 *)sub_140da32a0(a1->f0x138_64);
                            if (v23 != NULL) {
                                v24 = v23->f0xc0_f32;
                                if (as_f32((uint32_t)sub_1443da4d0(v5)) > v24) {
                                    v25 = v23->f0xe0_32;
                                    v26 = v25 < v13;
                                    local_4cc = v26 ? 2 : local_4cc;
                                    v13 = v26 ? v25 : v13;
                                }
                            }
                            v27 = (void *)a1 + 320;
                            if (sub_144da31b0(v27) == 0) {
                                v10 = 3;
                                v11 = v27->f0x8_64;
                            } else {
                                v28 = (struct s_1415cb380_36 *)sub_140da32a0(a1->f0x148_64);
                                if (v28 != NULL) {
                                    v29 = v28->f0xc0_f32;
                                    if (as_f32((uint32_t)sub_1443da4d0(v5)) > v29) {
                                        v30 = v28->f0xe0_32;
                                        v31 = v30 < v13;
                                        local_4cc = v31 ? 3 : local_4cc;
                                        v13 = v31 ? v30 : v13;
                                    }
                                }
                                v32 = (void *)a1 + 336;
                                if (sub_144da31b0(v32) == 0) {
                                    v10 = 4;
                                    v11 = v32->f0x8_64;
                                } else {
                                    v33 = (struct s_1415cb380_37 *)sub_140da32a0(a1->f0x158_64);
                                    if (v33 != NULL) {
                                        v34 = v33->f0xc0_f32;
                                        if (as_f32((uint32_t)sub_1443da4d0(v5)) > v34) {
                                            if (v33->f0xe0_32 < v13) {
                                                v10 = 4;
                                                goto L_b31;
                                            }
                                        }
                                    }
                                    v35 = local_4cc;
                                    if (v35 < 0) goto L_b75;
                                    v10 = v35;
                                L_b31:
                                    v36 = (void *)v7 + ((uint64_t)v10 << 4);
                                    v37 = (struct s_1409519a0_0 *)sub_144da31b0(v36);
                                    if (v37 != NULL) {
                                        sub_1409519a0(v37, 1, 0x7585d45d);
                                    }
                                    v11 = *(uint64_u *)(v36 + 8);
                                }
                            }
                        }
                    }
                }
                v38 = (struct s_1415cb380_40 *)sub_140da32a0(v11);
                if (v38 != NULL) {
                    v38->f0xf0_8 = 1;
                }
                v39 = *(uint32_u *)&g_14abbef40;
                local_4cc = v10;
                a3->f0xe0_32 = v39;
                v40 = (void *)v7 + ((uint64_t)v10 << 4);
                *(uint64_u *)(v40 + 8) = a3->f0x60_64;
                sub_1452b3070(local_418);
                v41 = a3->f0x70_32;
                v42 = (uint64_t)v41 & 0x1ffff;
                if (v42 == 0x1ffff) {
                    v43 = 0;
                    v44 = v41;
                } else {
                    v45 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v41 >> 17) & 0x1f) << 3));
                    if (v45 == NULL) {
                        v43 = 0;
                        v44 = v41;
                    } else {
                        v46 = *(uint32_u *)(v45->f0x28_64 + (v42 << 2));
                        if (((v46 >> 17) & 0x3ff) != v41 >> 22) {
                            v43 = 0;
                            v44 = v41;
                        } else {
                            v47 = v45->f0x30_32;
                            if ((v46 & v47) != v47) {
                                v43 = 0;
                                v44 = v41;
                            } else {
                                v48 = (void *)v45->f0x0_64;
                                if (v48 == NULL) {
                                    v43 = 0;
                                    v44 = v41;
                                } else {
                                    v43 = sub_1452ccf50(v48 + v45->f0x8_32 * (uint32_t)v42);
                                    v49 = a3->f0x70_32;
                                    v42 = v49 & 0x1ffff;
                                    v44 = v49;
                                }
                            }
                        }
                    }
                }
                *(uint64_u *)&local_418[744] = v43;
                *(uint128_t *)local_418 = *(uint128_t *)((void *)a3 + 32);
                sub_14544b920(local_418, 0x50032cdc, a4->f0x7c_32, 1);
                sub_14544b920(local_418, 0x6ff3ad59, v4, 1);
                sub_14544b920(local_418, 0xf997622b, v3, 1);
                if ((uint32_t)v42 == 0x1ffff) {
                    v50 = 0;
                } else {
                    v51 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v44 >> 17) & 0x1f) << 3));
                    if (v51 == NULL) {
                        v50 = 0;
                    } else {
                        v52 = v51->f0x30_32;
                        v53 = *(uint32_u *)(v51->f0x28_64 + ((uint64_t)(uint32_t)v42 << 2));
                        v50 = (((v44 >> 22) ^ ((v53 >> 17) & 0x3ff)) | ((v53 & v52) ^ v52)) == 0 ? (uint32_t)v42 * v51->f0x8_32 + v51->f0x0_64 : 0;
                    }
                }
                v54 = *(ptr_u *)&local_4c8[8];
                if (v50 == *(uint64_u *)&g_14ab56e38) {
                    ((uint64_t (*)(FD_ANYARGS))sub_1451e3ee0)(0xb8284ddf,   &v55);
                    *(uint32_u *)&local_9e[18] = v55;
                    *(uint8_t *)&local_9e[29] = *(uint8_t *)&local_9e[29] | 4;
                }
                v56 = (struct s_1451fcd90_0 *)v54->f0x0_64;
                v57 = (uint32_t)sub_1451fcdb0(v56);
                if (v57 == 0) {
                    *(uint64_u *)local_4c8 = 0xffffffffffffffff;
                } else if (v56 == NULL) {
                    *(uint64_u *)local_4c8 = 0xffffffffffffffff;
                } else {
                    v58 = 0;
                    v59 = v57 - 1;
                    do {
                        v60 = (uint32_t)(v58 + v59) >> 1;
                        v61 = (uint32_t)sub_1451fcd90(v56, v60);
                        if (v61 < 0xbc7c13b5) {
                            v58 = v60 + 1;
                        } else {
                            if (v61 == 0xbc7c13b5) {
                                sub_145213f90(local_4c8, v56, v54->f0xc_32, v60);
                                goto L_1415cbb76;
                            }
                            v59 = v60 - 1;
                        }
                    } while ((int32_t)v58 <= (int32_t)v59);
                    *(uint64_u *)local_4c8 = 0xffffffffffffffff;
                }
            L_1415cbb76:
                sub_1404a75b0(a1, *(uint64_u *)local_4c8, v40, local_418);
                a3->f0xd8_32 = local_4cc;
                sub_144de1380(local_9e);
            } else {
                v62 = (void *)v7 + ((int64_t)v6 << 4);
                if (sub_144da31b0(v62) != 0) {
                    *(v256_u *)local_418 = v256(0, 0, 0, 0);
                    *(v256_u *)&local_418[32] = v256(0, 0, 0, 0);
                    *(uint32_u *)local_418 = 0x3f800000;
                    *(uint32_u *)&local_418[20] = 0x3f800000;
                    *(uint32_u *)&local_418[40] = 0x3f800000;
                    v63 = *(ptr_u *)&g_14abbf348;
                    local_498 = 0;
                    v64 = a3->f0x78_64;
                    v65 = v63->f0x28_64 + ((uint32_t)(uint16_t)v64 << 4);
                    if (*(uint16_u *)(v65 + 8) != (uint16_t)(v64 >> 16)) {
                        v66 = NULL;
                    } else {
                        v66 = *(ptr_u *)v65;
                    }
                    sub_1443da4f0(v66, v64, local_418, local_458, &local_498, local_4ac, local_4b0, local_4b4);
                    v67 = a3->f0xd4_32;
                    v68 = a3->f0xd0_32;
                    v69 = (void *)a3 + 128;
                    local_4a8 = *(uint128_t *)((void *)a3 + 80);
                    v70 = a3->f0x70_32;
                    v71 = a3->f0xe4_32;
                    v72 = (uint64_t)v70 & 0x1ffff;
                    if (v72 == 0x1ffff) {
                        v73 = 0;
                    } else {
                        v74 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v70 >> 17) & 0x1f) << 3));
                        if (v74 == NULL) {
                            v73 = 0;
                        } else {
                            v75 = v74->f0x30_32;
                            v76 = *(uint32_u *)(v74->f0x28_64 + (v72 << 2));
                            v73 = (((v70 >> 22) ^ ((v76 >> 17) & 0x3ff)) | ((v76 & v75) ^ v75)) == 0 ? v74->f0x8_32 * (uint32_t)v72 + v74->f0x0_64 : 0;
                        }
                    }
                    local_468 = *(uint128_t *)((void *)a3 + 48);
                    local_478 = *(uint128_t *)a4;
                    sub_14167dfa0(a3, &local_478, local_418, &local_468, a4, v73, v69, v71, &local_4a8, v68, v67);
                    sub_1443dab10(a4, a3->f0xc4_32, a3->f0xc0_32);
                    v77 = (void *)sub_144da31b0(v62);
                    v78 = *(ptr_u *)v77;
                    VTCALL(v78, 3)(v77, 0x50032cdc, v78);
                    v79 = (void *)sub_144da31b0(v62);
                    if (v1) {
                        v80 = *(ptr_u *)v79;
                        VTCALL(v80, 3)(v79, 0xf997622b, v80);
                        v81 = sub_144da31b0(v62);
                    } else {
                        v82 = *(ptr_u *)v79;
                        VTCALL(v82, 3)(v79, 0xf997622b, v82);
                        v81 = sub_144da31b0(v62);
                    }
                    v83 = *(ptr_u *)v81;
                    VTCALL(v83, 3)(v81, 0x6ff3ad59, v83);
                    v84 = (struct s_1415cb380_39 *)sub_144da31b0(v62);
                    v85 = (void *)(v84->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v84->f0x7e_8 * 0x8ad0 + 0x8ac0));
                    local_488 = *(uint128_t *)((void *)a3 + 32);
                    sub_145020110(v85, &local_488, 1);
                }
            }
        }
    L_b75:
        v86 = a3->f0xd8_32;
        if ((int32_t)v86 >= 0) {
            if (sub_144da31b0((void *)a1 + ((int64_t)(int32_t)v86 << 4) + 272) == 0) {
                return ((uint64_t)(int32_t)v86 & 0xffffffffffffff00) | 1;
            }
        }
        v87 = v86 >> 31;
    } else {
        v87 = 0;
    }
    return v87;
}
