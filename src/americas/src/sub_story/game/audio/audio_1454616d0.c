#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1454616d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/renderer/renderer_1404386e0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a97030.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a971c0.h"
#include "americas/src/sub_story/game/task/ai_143a92290.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144e66d30.h"
#include "americas/src/sub_story/game/peds/peds_144ed8740.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4e390.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffea40.h"
#include "americas/src/sub_story/game/renderer/renderer_145461e90.h"
#include "americas/src/sub_story/game/task/ai_145ef7800.h"

void sub_1454616d0(void)
{
    uint128_t xmm7;
    uint32_t v1, v3, v4, v6, v9, v10, v12, v15, v21, v22, v23, v43, v44, v46, v49, v52, v53, v54, v57,
        v62, v63, v64, v65, v69, v71, v73, v74, v76, v77, v78, v81, v82, v83;
    bool v2, v5, v55;
    uint64_t v7, v14, v17, v25, v56, v58, v61, v66, v67, v75, v79, v80;
    struct s_1454616d0_32 *v8;
    void *v11, *v16, *v18, *v26, *v27, *v28, *v29, *v32, *v59, *v68, *v70, *v72;
    struct s_1454616d0_38 *v13;
    struct s_1454616d0_33 *v19;
    struct s_1454616d0_34 *v20;
    uint16_t v24, v60;
    v256_t v30, v31, v33, v34, v36, v37, v38, v39, v41;
    uint128_t v35, v40;
    uint8_t v42, v50;
    float v45;
    struct s_1454616d0_35 *v47;
    struct s_1454616d0_36 *v48;
    struct s_1454616d0_37 *v51;
    uint64_t local_b8;
    uint32_t local_ac;
    uint64_t local_a8;
    uint64_t local_a0;
    uint8_t local_98[8];
    uint8_t local_90[40];

    if (*(uint8_t *)&g_14abbe2e0 != 0) {
        return;
    }
    if ((uint8_t)sub_144f7b6a0() != 0 || *(uint8_t *)&g_14abbe2e1 != 0) {
        return;
    }
    v1 = atomic_cas32((uint64_t)&g_149247ea0, 0, 1);
    v2 = v1 == 0;
    if ((uint32_t)(v2 ? 0 : (uint64_t)v1) == 1) {
        v3 = 8;
        for (;;) {
            local_ac = 0;
            for (;;) {
                if (local_ac >= v3) break;
                local_ac = local_ac + 1;
            }
            v4 = atomic_cas32((uint64_t)&g_149247ea0, 0, 1);
            v5 = v4 == 0;
            v3 = shl32(v3, (uint8_t)(v3 < 1024));
            if ((uint32_t)(v5 ? 0 : (uint64_t)v4) != 1) break;
        }
    }
    *(uint32_u *)local_90 = 0x1ffff;
    for (;;) {
        if ((uint8_t)sub_140a97030(local_90) == 0) break;
        v6 = *(uint32_u *)local_90;
        v7 = (uint64_t)v6 & 0x1ffff;
        if (v7 == 0x1ffff) continue;
        v8 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3));
        if (v8 == NULL) continue;
        v9 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
        if (((v9 >> 17) & 0x3ff) != v6 >> 22) continue;
        v10 = v8->f0x30_32;
        if ((v9 & v10) != v10) continue;
        v11 = (void *)v8->f0x0_64;
        if (v11 == NULL) continue;
        v12 = *(uint32_u *)&local_90[4];
        if ((int16_t)v12 < 0) {
            v13 = (struct s_1454616d0_38 *)sub_145ef7800(v6);
            if (v13 != NULL) {
                v14 = v13->f0x8_64 + 120;
                *(uint32_u *)v14 = *(uint32_u *)v14 | 0x8000;
            }
        } else {
            sub_140a971f0(v11 + (uint32_t)v7 * v8->f0x8_32, v12);
        }
    }
    v15 = *(uint32_u *)&g_1491ad900;
    v16 = *(ptr_u *)&g_1491ad908;
    if (v15 == 0) {
        v17 = 0;
    } else {
        v18 = v16;
        v17 = 0;
        while (*(uint32_u *)v18 == 0) {
            v17 = v17 + 1;
            if (v15 == v17) {
                *(uint32_u *)&g_149247ea0 = 0;
                return;
            }
            v18 = v18 + 16;
        }
    }
    if ((uint32_t)v17 != v15) {
        *(uint64_u *)local_98 = 0;
        local_a8 = 0;
        local_a0 = 0;
        local_b8 = (uint64_t)v16;
        *(v256_u *)&local_90[8] = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
        v19 = v16 + ((uint64_t)(uint32_t)v17 << 4);
        do {
            v20 = (struct s_1454616d0_34 *)v19->f0x8_64;
            v21 = v20->f0x78_32;
            if (((v20->f0x0_64 == 0) | ((v21 >> 15) & 1)) != 0) {
                sub_140a971c0(v20);
                sub_140438830(v20);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v20, 160);
                v22 = v19->f0x0_32;
                v23 = local_a0;
                v24 = *(uint64_u *)local_98;
                if ((uint16_t)v23 == v24) {
                    v25 = (uint64_t)v24 << 2;
                    v26 = (void *)sub_144d9c140(4, v25 + 64);
                    v27 = (void *)local_a8;
                    memcpy(v26, v27, v25);
                    v28 = v26 + v25;
                    v29 = v28 + 28;
                    v30 = concat256_128(__clobbered_ymm7h, xmm7);
                    v31 = v_eq32x8(v30, v30);
                    v32 = v28 + 60;
                    v33 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v28 + 24), (uint128_t)(uint64_t)v29, 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v28 + 16), (uint128_t)((uint64_t)v28 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v28 + 8), (uint128_t)((uint64_t)v28 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v28, (uint128_t)((uint64_t)v28 + 4), 0, 2)), v256(0, 0, 0, 0))));
                    v34 = xor256(v_shuffle64x4(v33, v33, 0, 2, 1, 3), v31);
                    v35 = ((uint128_t)v_truncsats32to16x4(extract128_256(v34, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v34));
                    v36 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v35, v35, 0, 2, 1, 3)), 31);
                    v37 = *(v256_u *)&local_90[8];
                    v38 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v28 + 56), (uint128_t)(uint64_t)v32, 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v28 + 48), (uint128_t)((uint64_t)v28 + 52), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v28 + 40), (uint128_t)((uint64_t)v28 + 44), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v28 + 32), (uint128_t)((uint64_t)v28 + 36), 0, 2)), v256(0, 0, 0, 0))));
                    v39 = xor256(v_shuffle64x4(v38, v38, 0, 2, 1, 3), v31);
                    v40 = ((uint128_t)v_truncsats32to16x4(extract128_256(v39, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v39));
                    __unknown("unlifted vpmaskmovd mem=rw",   v29,   trunc128_256(v36),   trunc128_256(v37),   extract128_256(v36, 128),   extract128_256(v37, 128));
                    v41 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v40, v40, 0, 2, 1, 3)), 31);
                    __unknown("unlifted vpmaskmovd mem=rw",   v32,   trunc128_256(v41),   trunc128_256(v37),   extract128_256(v41, 128),   extract128_256(v37, 128));
                    if (v27 != NULL) {
                        sub_144d9c130(v27);
                    }
                    v16 = (void *)local_b8;
                    v23 = local_a0;
                    local_a8 = (uint64_t)v26;
                    *(uint64_u *)local_98 = (uint32_t)v24 + 16;
                    xmm7 = trunc128_256(v31);
                }
                *(uint32_u *)(local_a8 + ((uint64_t)(uint16_t)v23 << 2)) = v22;
                local_a0 = v23 + 1;
                v42 = v22;
            } else {
                if (((uint8_t)v21 & 0x10) == 0) {
                    sub_140a97960(v20);
                    v43 = v20->f0x78_32 | 0x10;
                    v20->f0x78_32 = v43;
                    v44 = v43;
                } else {
                    v44 = v21;
                }
                v45 = v20->f0x7c_f32 - *(float_u *)&g_14abbef4c;
                v20->f0x7c_f32 = v45;
                if (((uint8_t)v44 & 2) == 0 || 0.0f >= v45) {
                    sub_140a974f0(v20, 0xffffffff);
                    v20->f0x7c_32 = 0x40a00000;
                    v46 = v20->f0x78_32 | 2;
                    v20->f0x78_32 = v46;
                    v44 = v46;
                }
                v47 = (struct s_1454616d0_35 *)v20->f0x0_64;
                v48 = (struct s_1454616d0_36 *)v47->f0x20_64;
                v49 = v47->f0x9c_32;
                v50 = ((v48->f0x84_8 & 7) != 1) & (v48->f0x8_64 == 0);
                v51 = (struct s_1454616d0_37 *)sub_144ed8740(v49);
                if (v51 == NULL && v50 == 0) {
                    if ((uint8_t)sub_144e67180(v49) == 0) {
                        v52 = v44 & 0xfffffff7;
                        v20->f0x78_32 = v52;
                        v44 = v52;
                    }
                }
                if (((uint8_t)v44 & 8) == 0) {
                    if ((uint8_t)sub_144f4e390(v47, 8) == 0) {
                        v42 = v49;
                    } else {
                        v53 = v20->f0x78_32;
                        if ((v53 >> 14) & 1) {
                            v42 = v53;
                        } else {
                            if (v51 != NULL) {
                                if ((uint8_t)sub_144ffea40(v51->f0x54_32) != 0) goto L_b40;
                            }
                            sub_145461e90(v47, 1, (uint8_t)((v53 >> 13) & 1));
                            v54 = v47->f0x9c_32;
                            v51 = (struct s_1454616d0_37 *)sub_144ed8740(v54);
                            v55 = v51 != NULL;
                            if ((v50 | v55) == 0) {
                                if ((uint8_t)sub_144e67180(v54) == 0) {
                                    v42 = v53;
                                    goto L_b28;
                                }
                                goto L_b50;
                            }
                            if (v55) {
                            L_b40:
                                if ((v51->f0x5c_8 & 2) == 0) {
                                    v42 = v53;
                                    goto L_b28;
                                }
                            }
                        L_b50:
                            v20->f0x78_8 = v20->f0x78_8 | 8;
                            v42 = v53;
                        }
                    }
                } else {
                    v42 = v49;
                }
            L_b28:
                v16 = (void *)local_b8;
            }
            if ((uint32_t)v17 == v15) {
                v56 = v15;
                v57 = v15;
                goto continue_b34;
            }
            v57 = (uint32_t)v17 + 1;
            for (;;) {
                if (v57 >= v15) {
                    if (v57 == v15) {
                        v56 = v15;
                        v57 = v15;
                        break;
                    }
                } else {
                    v56 = v57;
                    if (*(uint32_u *)(v16 + (v56 << 4)) != 0) break;
                }
                v57 = v57 + 1;
            }
        continue_b34:
            v58 = *(uint32_u *)&g_1491ad900;
            v19 = v16 + (v56 << 4);
            v17 = v57;
        } while ((uint64_t)v19 != (v58 << 4) + *(uint64_u *)&g_1491ad908);
        v59 = (void *)local_a8;
        v60 = local_a0;
        if (v60 != 0) {
            v61 = 0;
            for (;;) {
                if ((uint32_t)v58 != 0) {
                    v62 = *(uint32_u *)(v59 + (v61 << 2));
                    if (v62 != 0) {
                        v63 = v58 - 1;
                        v64 = ((v62 >> 16) ^ v62) * 0x85ebca6b;
                        v65 = ((v64 >> 13) ^ v64) * 0xc2b2ae35;
                        v66 = *(uint64_u *)&g_1491ad908;
                        v67 = ((v65 >> 16) ^ v65) & v63;
                        v68 = (void *)(v66 + (v67 << 4));
                        v69 = *(uint32_u *)v68;
                        v42 = v69 != 0;
                        if (v69 != 0 && v69 != v62) {
                            v70 = (void *)(v66 + 16);
                            for (;;) {
                                v67 = (uint32_t)(((v67 << 4) + (uint64_t)v70 - v66) >> 4) & v63;
                                v68 = (void *)(v66 + (v67 << 4));
                                v71 = *(uint32_u *)v68;
                                v42 = v71 != 0;
                                if (v71 == 0 || v71 == v62) break;
                            }
                        }
                        if (v42 != 0) {
                            v72 = (void *)(v66 + ((uint64_t)((uint32_t)(((uint64_t)v68 - v66 + 16) >> 4) & v63) << 4));
                            v73 = *(uint32_u *)v72;
                            v74 = v73;
                            while (v74 != 0) {
                                v75 = (uint32_t)v58;
                                v76 = ((v74 >> 16) ^ v74) * 0x85ebca6b;
                                v77 = ((v76 >> 13) ^ v76) * 0xc2b2ae35;
                                v78 = v58 - 1;
                                v79 = ((uint64_t)(((v77 >> 16) ^ v77) & v78) << 4) + v66;
                                if ((uint64_t)v68 < v79) {
                                    v80 = v75;
                                } else {
                                    v80 = 0;
                                }
                                if ((uint64_t)v72 >= v79) {
                                    v75 = 0;
                                }
                                if ((uint32_t)(((v80 << 4) + (uint64_t)v68 - v79) >> 4) < (uint32_t)(((v75 << 4) + (uint64_t)v72 - v79) >> 4)) {
                                    *(uint128_u *)v68 = *(uint128_u *)v72;
                                    v81 = *(uint32_u *)&g_1491ad900;
                                    v66 = *(uint64_u *)&g_1491ad908;
                                    v82 = v81 - 1;
                                    v58 = v81;
                                    v68 = v72;
                                } else {
                                    v82 = v78;
                                }
                                v72 = (void *)(v66 + ((uint64_t)((uint32_t)(((uint64_t)v72 - v66 + 16) >> 4) & v82) << 4));
                                v83 = *(uint32_u *)v72;
                                v74 = v83;
                            }
                            *(uint32_u *)v68 = 0;
                            *(uint32_u *)&g_1491ad904 = *(uint32_u *)&g_1491ad904 - 1;
                            v58 = *(uint32_u *)&g_1491ad900;
                        }
                    }
                }
                v61 = v61 + 1;
                if (v61 == v60) break;
            }
        }
        if (*(uint16_u *)local_98 != 0 && v59 != NULL) {
            sub_144d9c130(v59);
        }
    }
    *(uint32_u *)&g_149247ea0 = 0;
    return;
}
