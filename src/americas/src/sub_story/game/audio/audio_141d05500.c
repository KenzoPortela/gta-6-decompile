#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141d05500.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_1400708d0.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/camera/camera_1400beae0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_1400fb430.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/scene/scene_1404a5f80.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/audio/audio_140613d60.h"
#include "americas/src/sub_story/game/audio/audio_1407a6400.h"
#include "americas/src/sub_story/game/audio/audio_140ae34f0.h"
#include "americas/src/sub_story/game/camera/camera_140b2c820.h"
#include "americas/src/sub_story/game/camera/camera_140ee7860.h"
#include "americas/src/sub_story/game/audio/audio_1411a3ea0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d4bd50.h"
#include "americas/src/sub_story/game/network/network_14231a3b0.h"
#include "americas/src/sub_story/game/peds/peds_1427fb870.h"
#include "americas/src/sub_story/game/audio/audio_1428296c0.h"
#include "americas/src/sub_story/game/audio/audio_14282cd40.h"
#include "americas/src/sub_story/game/audio/audio_14282cdf0.h"
#include "americas/src/sub_story/game/audio/audio_14282ce90.h"
#include "americas/src/sub_story/game/audio/audio_14282d550.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1451d0bc0.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"
#include "americas/src/sub_story/game/task/ai_1453d8230.h"
#include "americas/src/sub_story/game/audio/audio_145ebd090.h"
#include "americas/src/sub_story/game/audio/audio_145ebd120.h"

int32_t sub_141d05500(struct s_141d05500_0 *a1)
{
    uint32_t v1, v4, v5, v6, v9, v11, v16, v17, v18, v19, v30, v86, v90, v91;
    uint64_t v2, v23, v24, v26, v29, v31, v42, v43, v45, v46, v55, v56, v59, v60, v61, v63, v64, v74,
        v75, v81, v82, v85, v88, v93, v94;
    void *v3, *v8, *v10, *v12, *v13, *v14, *v15, *v22, *v25, *v27, *v32, *v33, *v34, *v36, *v37, *v44,
        *v47, *v48, *v49, *v50, *v65, *v73, *v87, *v92;
    struct s_141d05500_32 *v7;
    uint8_t v20;
    int16_t v21, v38, v39, v40, v41, v51, v52, v53, v54, v77, v78;
    int64_t v28, v84;
    struct s_141d05500_33 *v35;
    v256_t v57, v58, v62, v66, v67, v68, v69, v70, v76;
    uint128_t v71, v72;
    struct s_141d06bf0_0 *v79;
    struct s_141d05500_34 *v80, *v83;
    struct s_141d05500_35 *v89;
    struct s_1450cb0e0_0 *v95;
    uint64_t local_1b0;
    uint8_t local_1a8[21];
    uint8_t local_190[111];
    uint8_t local_120[33];
    uint8_t local_f8[17];
    uint8_t local_e0[88];

    sub_140004b40(&g_1478afb28);
    v1 = a1->f0x28_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (__builtin_expect(!!(v2 == 0x1ffff), 1)) {
        v3 = NULL;
        v4 = (uint32_t)sub_1407a7d90(v3);
        v5 = 0xffffffff;
        v6 = v4;
    } else {
        v7 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
        if (v7 == NULL) {
            v8 = NULL;
            v4 = (uint32_t)sub_1407a7d90(v8);
            v5 = 0xffffffff;
            v6 = v4;
        } else {
            v9 = *(uint32_u *)(v7->f0x28_64 + (v2 << 2));
            if (((v9 >> 17) & 0x3ff) != v1 >> 22) {
                v10 = NULL;
                v4 = (uint32_t)sub_1407a7d90(v10);
                v5 = 0xffffffff;
                v6 = v4;
            } else {
                v11 = v7->f0x30_32;
                if ((v9 & v11) != v11) {
                    v12 = NULL;
                    v4 = (uint32_t)sub_1407a7d90(v12);
                    v5 = 0xffffffff;
                    v6 = v4;
                } else {
                    v13 = (void *)v7->f0x0_64;
                    if (v13 == NULL) {
                        v14 = NULL;
                        v4 = (uint32_t)sub_1407a7d90(v14);
                        v5 = 0xffffffff;
                        v6 = v4;
                    } else {
                        v15 = v13 + (uint32_t)v2 * v7->f0x8_32;
                        if (*(uint8_t *)(v15 + 48) != 3) {
                            v4 = (uint32_t)sub_1407a7d90(v15);
                            v5 = 0xffffffff;
                            v6 = v4;
                        } else {
                            v5 = (uint32_t)sub_1407a7d90(v15);
                            v4 = 0xffffffff;
                            v6 = v5;
                        }
                    }
                }
            }
        }
    }
    sub_140ee7860(local_1a8);
    v16 = *(uint32_u *)&local_1a8[4] ^ *(uint32_u *)local_1a8 ^ *(uint32_u *)&local_1a8[8];
    v17 = *(uint32_u *)&local_1a8[12];
    v18 = (v16 ^ v17) + (v16 == v17);
    sub_145072400(local_1a8, a1);
    v19 = *(uint32_u *)&g_14a943768;
    v20 = *(uint8_t *)&g_149e44d90;
    *(uint128_t *)&local_190[40] = *(uint128_t *)((void *)a1 + 64);
    *(uint128_u *)&local_190[55] = *(uint128_u *)((void *)a1 + 79);
    *(uint32_u *)&local_190[72] = v18;
    *(uint32_u *)&local_190[76] = v19;
    v21 = *(uint16_u *)&g_149e44da0;
    *(uint64_u *)&local_190[80] = 0;
    *(uint32_u *)&local_190[88] = v5;
    *(uint32_u *)&local_190[92] = v4;
    *(uint64_u *)&local_190[96] = 0;
    *(uint64_u *)&local_190[102] = 0;
    *(uint8_t *)&local_190[110] = 1;
    *(uint64_u *)local_f8 = 0;
    *(uint32_u *)&local_f8[8] = 0;
    *(v256_u *)local_120 = v256(0, 0, 0, 0);
    *(uint8_t *)&local_120[32] = 1;
    *(uint64_u *)local_e0 = 0;
    *(uint32_u *)&local_e0[8] = 0;
    *(uint8_t *)&local_f8[16] = 1;
    *(uint32_u *)&local_e0[24] = 0;
    *(uint64_u *)&local_e0[28] = 0x3f800000bf800000;
    *(uint32_u *)&local_e0[36] = 0;
    *(uint16_u *)&local_e0[40] = 1;
    *(v256_u *)&local_e0[56] = v256(0, 0, 0, 0);
    if (v20 == 0) {
        if (v21 == 0) goto L_b9;
        v22 = *(ptr_u *)&g_149e44d98;
        v23 = (uint64_t)v21 * 304;
        v24 = 0;
        while (*(uint32_u *)(v22 + v24) != v18) {
            v24 = v24 + 304;
            if (v23 == v24) goto L_b9;
        }
    } else {
        if (v21 == 0) goto L_b9;
        v25 = *(ptr_u *)&g_149e44d98;
        v26 = v21;
        v27 = v25;
        v28 = v21;
        do {
            v26 = v26 >> 1;
            v29 = v26 * 304;
            if (*(uint32_u *)(v27 + v29) < v18) {
                v26 = ~v26 + v28;
                v27 = v27 + 304 + v29;
            }
            v28 = v26;
        } while (v28 > 0);
        if ((uint64_t)v27 == (uint64_t)v25 + (uint64_t)v21 * 304 || *(uint32_u *)v27 != v18) goto L_b9;
    }
    sub_1407a8a90(v6);
    v30 = 0;
    goto L_b48;
L_b9:
    *(uint8_t *)&g_149e44d90 = 0;
    local_1b0 = (uint64_t)a1;
    if (__builtin_expect(!!(v21 == *(uint16_u *)&g_149e44da2), 0)) {
        sub_141d07a70((uint64_t)v21 + 16, v21);
        v31 = *(uint16_u *)&g_149e44da0;
    } else {
        v31 = v21;
    }
    v32 = *(ptr_u *)&g_149e44d98;
    *(uint16_u *)&g_149e44da0 = v31 + 1;
    v33 = v32 + (uint64_t)(uint16_t)v31 * 304;
    v34 = v33 + 16;
    *(uint32_u *)v33 = v18;
    *(uint128_t *)v34 = *(uint128_t *)local_1a8;
    *(uint64_u *)(v33 + 29) = *(uint64_u *)&local_1a8[13];
    sub_1453c60b0(v33 + 40, local_190);
    *(uint64_u *)(v33 + 64) = *(uint64_u *)&local_190[24];
    *(uint128_u *)(v33 + 95) = *(uint128_u *)&local_190[55];
    *(uint128_t *)(v33 + 80) = *(uint128_t *)&local_190[40];
    *(v256_u *)(v33 + 112) = *(v256_u *)&local_190[72];
    *(uint64_u *)(v33 + 143) = *(uint64_u *)&local_190[103];
    if ((void *)v34 != local_1a8) {
        sub_145302dc0(v33 + 152, *(uint64_u *)local_120);
    }
    v35 = (struct s_141d05500_33 *)local_1b0;
    v36 = v33 + 192;
    *(uint64_u *)(v33 + 176) = *(uint64_u *)&local_120[24];
    *(uint128_t *)(v33 + 160) = *(uint128_t *)&local_120[8];
    *(uint8_t *)(v33 + 184) = *(uint8_t *)&local_120[32];
    if ((void *)v36 != local_f8) {
        v37 = v33 + 200;
        v38 = *(uint16_u *)v37;
        v39 = *(uint16_u *)&local_f8[8];
        if (v38 == v39 || *(uint16_u *)(v33 + 202) == 0) {
            v40 = v38;
            v41 = v39;
        } else {
            v42 = *(uint64_u *)v36;
            if (v42 == 0) {
                v40 = v38;
                v41 = v39;
            } else {
                sub_144d9c130(v42);
                v40 = *(uint16_u *)v37;
                v41 = *(uint16_u *)&local_f8[8];
            }
        }
        if (v40 != v41) {
            *(uint16_u *)v37 = v41;
            *(uint16_u *)(v33 + 202) = v41;
            if (v41 == 0) {
                *(uint64_u *)v36 = 0;
                goto L_b20;
            }
            v43 = sub_141d07a20(v41);
            *(uint64_u *)v36 = v43;
            v41 = *(uint16_u *)v37;
        } else {
            v43 = *(uint64_u *)v36;
        }
        if (v41 != 0) {
            v44 = *(ptr_u *)local_f8;
            v45 = (uint64_t)((uint32_t)v41 << 2) * 5;
            v46 = 0;
            for (;;) {
                v47 = v44 + v46;
                v48 = (void *)(v43 + v46);
                *(uint32_u *)(v48 + 16) = *(uint32_u *)(v47 + 16);
                *(uint128_u *)v48 = *(uint128_u *)v47;
                v46 = v46 + 20;
                if (v45 == v46) break;
            }
        }
    }
L_b20:
    v49 = v33 + 216;
    *(uint8_t *)(v33 + 208) = *(uint8_t *)&local_f8[16];
    if ((void *)v49 != local_e0) {
        v50 = v33 + 224;
        v51 = *(uint16_u *)v50;
        v52 = *(uint16_u *)&local_e0[8];
        if (v51 == v52 || *(uint16_u *)(v33 + 226) == 0) {
            v53 = v51;
            v54 = v52;
        } else {
            v55 = *(uint64_u *)v49;
            if (v55 == 0) {
                v53 = v51;
                v54 = v52;
            } else {
                sub_144d9c130(v55);
                v53 = *(uint16_u *)v50;
                v54 = *(uint16_u *)&local_e0[8];
            }
        }
        if (v53 != v54) {
            *(uint16_u *)v50 = v54;
            *(uint16_u *)(v33 + 226) = v54;
            if (v54 == 0) {
                *(uint64_u *)v49 = 0;
                goto L_b30;
            }
            v56 = sub_144d9c140(4, (uint32_t)v54 << 3);
            v57 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
            v58 = v_eq32x8(v57, v57);
            v59 = (uint64_t)v54 + 0x1fffffffffffffff;
            v60 = v59 & 0x1fffffffffffffff;
            v61 = v60 - ((uint32_t)v59 & 7) + 8;
            v62 = or256(v_shuffle64x4(zext256_64(v60), zext256_64(v60), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v63 = 0;
            v64 = 0;
            do {
                v65 = (void *)(v56 + v63);
                v66 = v_shuffle64x4(zext256_64(v64), zext256_64(v64), 0, 0, 0, 0);
                v67 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v65 + 48), (uint128_t)((uint64_t)v65 + 56), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v65 + 32), (uint128_t)((uint64_t)v65 + 40), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v65 + 16), (uint128_t)((uint64_t)v65 + 24), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v65, (uint128_t)((uint64_t)v65 + 8), 0, 2)), v256(0, 0, 0, 0))));
                v68 = xor256(v_shuffle64x4(v67, v67, 0, 2, 1, 3), v58);
                v69 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v66, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v62)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v66, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v62)));
                v70 = xor256(v_shuffle64x4(v69, v69, 0, 2, 1, 3), v58);
                v71 = (((uint128_t)v_truncsats32to16x4(extract128_256(v70, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v70))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v68, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v68)));
                if (((uint8_t)v71 & 1) != 0) {
                    *(uint32_u *)(v56 + (v64 << 3)) = 0;
                }
                v72 = v_shuffle32x4(v71, v71, 0, 2, 1, 3);
                if (((uint8_t)(v72 >> 16) & 1) != 0) {
                    *(uint32_u *)(v56 + (v64 << 3) + 8) = 0;
                }
                if (((uint8_t)(v72 >> 32) & 1) != 0) {
                    *(uint32_u *)(v56 + (v64 << 3) + 16) = 0;
                }
                if (((uint8_t)(v72 >> 48) & 1) != 0) {
                    *(uint32_u *)(v56 + (v64 << 3) + 24) = 0;
                }
                if (((uint8_t)(v72 >> 64) & 1) != 0) {
                    *(uint32_u *)(v56 + (v64 << 3) + 32) = 0;
                }
                if (((uint8_t)(v72 >> 80) & 1) != 0) {
                    *(uint32_u *)(v56 + (v64 << 3) + 40) = 0;
                }
                if (((uint8_t)(v72 >> 96) & 1) != 0) {
                    *(uint32_u *)(v56 + (v64 << 3) + 48) = 0;
                }
                if (((uint8_t)(v72 >> 112) & 1) != 0) {
                    *(uint32_u *)(v56 + (v64 << 3) + 56) = 0;
                }
                v64 = v64 + 8;
                v63 = v63 + 64;
            } while (v61 != v64);
            *(uint64_u *)v49 = v56;
            v54 = *(uint16_u *)v50;
            v35 = (struct s_141d05500_33 *)local_1b0;
        } else {
            v56 = *(uint64_u *)v49;
        }
        if (v54 != 0) {
            v73 = *(ptr_u *)local_e0;
            v74 = (uint32_t)v54 << 3;
            v75 = 0;
            do {
                *(uint64_u *)(v56 + v75) = *(uint64_u *)(v73 + v75);
                v75 = v75 + 8;
            } while (v74 != v75);
        }
    }
L_b30:
    v76 = *(v256_u *)&local_e0[24];
    *(v256_u *)(v33 + 272) = *(v256_u *)&local_e0[56];
    *(v256_u *)(v33 + 240) = v76;
    v77 = *(uint16_u *)&g_149e44da0;
    if (*(uint8_t *)&g_149e44d90 != 0) {
        v78 = v77;
    } else {
        if (__builtin_expect(!!(v77 == 0), 0)) {
            v78 = 0;
        } else {
            v79 = *(ptr_u *)&g_149e44d98;
            sub_141d06bf0(v79, (void *)v79 + (uint64_t)v77 * 304, v77);
            v78 = *(uint16_u *)&g_149e44da0;
        }
        *(uint8_t *)&g_149e44d90 = 1;
    }
    if (v78 == 0) {
        v30 = v18;
    } else {
        v80 = *(ptr_u *)&g_149e44d98;
        v81 = v78;
        v82 = v81;
        v83 = v80;
        v84 = v81;
        do {
            v82 = v82 >> 1;
            v85 = v82 * 304;
            if (*(uint32_u *)((void *)v83 + v85) < v18) {
                v82 = ~v82 + v84;
                v83 = (void *)v83 + 304 + v85;
            }
            v84 = v82;
        } while (v84 > 0);
        if ((uint64_t)v83 == (uint64_t)v80 + v81 * 304 || v83->f0x0_32 != v18) {
            v30 = v18;
        } else {
            v87 = (void *)v83 + 16;
            v86 = v35->f0x28_32;
            v88 = (uint64_t)v86 & 0x1ffff;
            if (v88 != 0x1ffff) {
                v89 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v86 >> 17) & 0x1f) << 3));
                if (v89 != NULL) {
                    v90 = *(uint32_u *)(v89->f0x28_64 + (v88 << 2));
                    if (((v90 >> 17) & 0x3ff) == v86 >> 22) {
                        v91 = v89->f0x30_32;
                        if ((v90 & v91) == v91) {
                            v92 = (void *)v89->f0x0_64;
                            if (v92 != NULL) {
                                sub_141d05e80(v87, v92 + (uint32_t)v88 * v89->f0x8_32);
                            }
                        }
                    }
                }
            }
            sub_141d06660(v83->f0xb4_32 != 0 ? (uint64_t)&v83->f0xb4_32 : (uint64_t)&g_1462f9c60, 1);
            sub_1407a8c00(v87, 1);
            v30 = v18;
        }
    }
L_b48:
    if (*(uint16_u *)&local_e0[10] != 0) {
        v93 = *(uint64_u *)local_e0;
        if (v93 != 0) {
            sub_144d9c130(v93);
        }
    }
    if (*(uint16_u *)&local_f8[10] != 0) {
        v94 = *(uint64_u *)local_f8;
        if (v94 != 0) {
            sub_144d9c130(v94);
        }
    }
    v95 = *(ptr_u *)local_120;
    if (v95 != NULL) {
        sub_1450cb0e0(v95, local_120);
    }
    sub_144d9dab0(&g_1478afb28);
    return v30;
}

void sub_141d05e80(struct s_141d05e80_0 *a1, struct s_141d05e80_1 *a2)
{
    uint8_t v1, v2, v7;
    uint64_t v3, v4, v11, v12, v14, v15, v16, v19;
    uint32_t v5, v6, v9, v18;
    uint16_t v8, v22;
    void *v10, *v13, *v17, *v20, *v21, *v23;
    uint32_t local_13c;
    uint8_t local_138[128];
    uint8_t local_b8[64];
    uint8_t local_78[72];

    sub_140004b40(&g_1478afb28);
    sub_141d06110(a1, a2);
    if (*(uint64_u *)&g_14ab56e38 == (uint64_t)a2) {
        sub_144d9dab0(&g_1478afb28);
        return;
    }
    sub_145224aa0(local_78, a2);
    sub_140ae4a50(local_138);
    sub_145072400(local_b8, local_78);
    *(uint32_u *)&local_138[8] = 1;
    *(uint8_t *)&local_138[127] = *(uint8_t *)&local_138[127] | 2;
    *(uint8_t *)&local_138[125] = *(uint8_t *)&local_138[125] | 8;
    v1 = a2->f0x30_8;
    if (__builtin_expect(!!(v1 != 3), 0)) {
        v2 = v1;
    } else {
        v3 = sub_1404a60b0(a2->f0x9c_32, 0, 1);
        if ((uint8_t)v3 != 0) {
            *(uint32_u *)local_138 = 0x74527629;
            goto L_141d05f42;
        }
        v2 = a2->f0x30_8;
    }
    if (__builtin_expect(!!(v2 == 2), 0)) {
        if ((uint8_t)sub_140613d60(a2->f0x20_64, a2->f0x9c_32) != 0) {
            *(uint32_u *)local_138 = 0x74527629;
            goto L_141d05f42;
        }
    }
    v4 = sub_1451d0bc0(a2);
    if (__builtin_expect(!!((uint8_t)v4 != 0), 0)) {
        sub_1428023f0(&local_13c, (uint8_t)v4);
        *(uint32_u *)local_138 = local_13c;
    } else {
        *(uint32_u *)local_138 = 0xff04c143;
    }
L_141d05f42:
    v5 = (uint32_t)sub_1400b9980(local_138);
    if (v5 == 0) {
        sub_144d9dab0(&g_1478afb28);
        return;
    }
    v6 = a2->f0x9c_32;
    if (__builtin_expect(!!(a2->f0x30_8 != 3), 0)) {
        v7 = 0;
    } else {
        v7 = (uint8_t)sub_1453d8230(v6);
    }
    v8 = a1->f0xb8_16;
    v9 = *(uint32_u *)&g_14a943768;
    if (__builtin_expect(!!(a1->f0xa8_8 == 0), 1)) {
        if (v8 != 0) {
            v10 = (void *)a1->f0xb0_64;
            v11 = ((uint64_t)v8 << 2) + ((uint64_t)v8 << 4);
            v12 = 0;
            do {
                if (*(uint32_u *)(v10 + v12) == v6) {
                    sub_144d9dab0(&g_1478afb28);
                    return;
                }
                v12 = v12 + 20;
            } while (v11 != v12);
        }
    } else if (v8 != 0) {
        v13 = (void *)a1->f0xb0_64;
        v14 = v8;
        v15 = (uint64_t)v13;
        do {
            v16 = v14 >> 1;
            v17 = (void *)(v15 + v16 * 20);
            v18 = *(uint32_u *)v17;
            v14 = v18 >= v6 ? v16 : ~v16 + v14;
            v15 = v18 < v6 ? (uint64_t)v17 + 20 : v15;
        } while ((int64_t)v14 > 0);
        if (v15 != (uint64_t)v13 + (uint64_t)v8 * 20 && *(uint32_u *)v15 == v6) {
            sub_144d9dab0(&g_1478afb28);
            return;
        }
    }
    a1->f0xa8_8 = 0;
    if (v8 != a1->f0xba_16) {
        v19 = v8;
    } else {
        sub_141d061d0((void *)a1 + 176, (uint64_t)v8 + 16, v8);
        v19 = a1->f0xb8_16;
    }
    v20 = (void *)a1->f0xb0_64;
    a1->f0xb8_16 = v19 + 1;
    v21 = v20 + (uint64_t)(uint16_t)v19 * 20;
    *(uint32_u *)v21 = v6;
    *(uint32_u *)(v21 + 4) = v5;
    *(uint32_u *)(v21 + 8) = 0x1ffff;
    *(uint32_u *)(v21 + 12) = v9;
    *(uint8_t *)(v21 + 16) = v7;
    if (a1->f0xa8_8 == 0) {
        v22 = a1->f0xb8_16;
        if (v22 != 0) {
            v23 = (void *)a1->f0xb0_64;
            sub_141d06270(v23, v23 + (uint64_t)v22 * 20, v22);
        }
        a1->f0xa8_8 = 1;
    }
    sub_144d9dab0(&g_1478afb28);
    return;
}

void sub_141d06110(struct s_141d06110_0 *a1, struct s_141d06110_1 *a2)
{
    uint16_t v1;
    void *v2, *v4, *v8;
    uint32_t v3, v9;
    uint64_t v5, v6, v7, v10;

    sub_140004b40(&g_1478afb28);
    v1 = a1->f0xb8_16;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        sub_144d9dab0(&g_1478afb28); return;
    }
    v2 = (void *)a1->f0xb0_64;
    v3 = a2->f0x9c_32;
    v4 = (void *)a1 + 168;
    v5 = v1;
    v6 = (uint64_t)v2;
    do {
        v7 = v5 >> 1;
        v8 = (void *)(v6 + v7 * 20);
        v9 = *(uint32_u *)v8;
        v5 = v9 >= v3 ? v7 : ~v7 + v5;
        v6 = v9 < v3 ? (uint64_t)v8 + 20 : v6;
    } while ((int64_t)v5 > 0);
    if (v6 != (uint64_t)v2 + (uint64_t)v1 * 20 && *(uint32_u *)v6 == v3) {
        sub_1411a3ea0(v6 + 4, 0);
        v10 = sub_14282cd40(v4, v3);
        if ((int32_t)v10 >= 0) {
            sub_14282cdf0(v4, (uint32_t)v10);
        }
    }
    sub_144d9dab0(&g_1478afb28); return;
}

void sub_141d061d0(struct s_141d061d0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v3, v5, v6, v8;
    void *v2, *v4, *v7;

    v1 = a2;
    v2 = (void *)a1->f0x0_64;
    v3 = (v1 << 2) + (v1 << 4);
    v4 = (void *)sub_144d9c140(4, v3);
    v5 = a3;
    v6 = (v5 << 2) + (v5 << 4);
    memcpy(v4, v2, v6);
    if (a3 != a2) {
        v7 = v4 + v6;
        v8 = v3 - v6;
        do {
            if (v7 != NULL) {
                *(uint64_u *)v7 = 0x1ffff;
                *(uint64_u *)(v7 + 8) = 0x1ffff;
                *(uint8_t *)(v7 + 16) = 0;
            }
            v7 = v7 + 20;
            v8 = v8 - 20;
        } while (v8 != 0);
    }
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        sub_144d9c130(v2);
    }
    a1->f0xa_16 = a2;
    a1->f0x0_64 = (uint64_t)v4;
    return;
}

void sub_141d06270(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v5, v6, v11, v16, v17, v28, v33, v39;
    void *v4, *v8, *v9, *v12, *v18, *v19, *v21, *v22, *v23, *v24, *v25, *v35, *v36, *v37, *v38, *v41,
        *v42, *v43, *v44, *v45, *v47, *v48, *v49;
    int64_t v7, v10, v14, v15, v20, v27, v29, v30, v31, v32, v34, v40;
    uint32_t v13, v26, v46;
    uint64_t local_60;
    uint8_t local_58[16];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (__builtin_expect(!!((int64_t)v1 > 659), 0)) {
        local_60 = (uint64_t)a2;
        if ((int64_t)a3 >= 1) {
            v2 = local_60;
            do {
                sub_14282ce90(local_58, a1, local_60);
                v3 = *(uint64_u *)local_58;
                v4 = *(ptr_u *)&local_58[8];
                a3 = (a3 >> 2) + (a3 >> 1);
                if ((int64_t)(v3 - (uint64_t)a1) >= (int64_t)(v2 - (uint64_t)v4)) {
                    sub_141d06270(v4, local_60, a3);
                    local_60 = v3;
                    v2 = v3;
                } else {
                    sub_141d06270(a1, v3, a3);
                    v2 = local_60;
                    a1 = v4;
                }
                v1 = v2 - (uint64_t)a1;
                if ((int64_t)v1 <= 659) {
                    a2 = (void *)local_60;
                    goto L_b1;
                }
            } while (a3 != 0);
        }
        v5 = (v1 >> 2) * 0xcccccccccccccccd;
        v6 = v5 - 1;
        v8 = a1 + v6 * 20;
        v7 = v6 >> 1;
        v9 = a1 + v7 * 20;
        v10 = v5 >> 1;
        for (;;) {
            v11 = v10 - 1;
            v12 = a1 + v11 * 20;
            v13 = *(uint32_u *)v12;
            *(uint128_t *)local_58 = *(uint128_u *)(v12 + 4);
            if (v10 > v7) {
                v14 = v11;
            } else {
                v15 = v11;
                do {
                    v16 = v15 << 1;
                    v17 = v16 + 2;
                    v14 = v16 + 1;
                    if (*(uint32_u *)(a1 + v17 * 20) >= *(uint32_u *)(a1 + v14 * 20)) {
                        v14 = v17;
                    }
                    v18 = a1 + v14 * 20;
                    v19 = a1 + v15 * 20;
                    *(uint32_u *)(v19 + 16) = *(uint32_u *)(v18 + 16);
                    *(uint128_u *)v19 = *(uint128_u *)v18;
                    v15 = v14;
                } while (v15 < v7);
            }
            if (((uint8_t)v5 & 1) == 0 && v14 == v7) {
                *(uint32_u *)(v9 + 16) = *(uint32_u *)(v8 + 16);
                *(uint128_u *)v9 = *(uint128_u *)v8;
                v14 = v6;
            }
            if (__builtin_expect(!!(v14 >= v10), 0)) {
                for (;;) {
                    v20 = (v14 - 1) >> 1;
                    v21 = a1 + v20 * 20;
                    if (*(uint32_u *)v21 >= v13) break;
                    v22 = a1 + v14 * 20;
                    *(uint32_u *)(v22 + 16) = *(uint32_u *)(v21 + 16);
                    *(uint128_u *)v22 = *(uint128_u *)v21;
                    if (v20 < v10) {
                        v14 = v20;
                        goto continue_b30;
                    }
                    v14 = v20;
                }
            }
        continue_b30:
            v23 = a1 + v14 * 20;
            *(uint32_u *)v23 = v13;
            *(uint128_u *)(v23 + 4) = *(uint128_t *)local_58;
            if (v10 > 1) {
                v10 = v11;
            } else {
                break;
            }
        }
        v24 = (void *)local_60;
        if (__builtin_expect(!!((int64_t)((uint64_t)v24 - (uint64_t)a1) < 21), 1)) {
            return;
        }
        do {
            v25 = v24 - 20;
            v26 = *(uint32_u *)v25;
            *(uint128_t *)local_58 = *(uint128_u *)(v24 - 16);
            *(uint32_u *)(v24 - 4) = *(uint32_u *)(a1 + 16);
            v27 = (uint64_t)v25 - (uint64_t)a1;
            v28 = (v27 >> 2) * -3689348814741910323;
            v29 = v28 - 1;
            v30 = v29 >> 1;
            *(uint128_u *)v25 = *(uint128_u *)a1;
            if (v30 < 1) {
                v31 = 0;
            } else {
                v32 = 0;
                do {
                    v33 = v32 << 1;
                    v34 = v33 + 2;
                    v31 = v33 + 1;
                    if (*(uint32_u *)(a1 + v34 * 20) >= *(uint32_u *)(a1 + v31 * 20)) {
                        v31 = v34;
                    }
                    v35 = a1 + v31 * 20;
                    v36 = a1 + v32 * 20;
                    *(uint32_u *)(v36 + 16) = *(uint32_u *)(v35 + 16);
                    *(uint128_u *)v36 = *(uint128_u *)v35;
                    v32 = v31;
                } while (v32 < v30);
            }
            if (((uint8_t)v28 & 1) == 0 && v31 == v30) {
                v38 = a1 + v30 * 20;
                v37 = a1 + v29 * 20;
                *(uint32_u *)(v38 + 16) = *(uint32_u *)(v37 + 16);
                *(uint128_u *)v38 = *(uint128_u *)v37;
                v31 = v29;
            }
            if (v31 < 1) goto continue_b48;
            for (;;) {
                v39 = v31 - 1;
                v40 = v39 >> 1;
                v41 = a1 + v40 * 20;
                if (*(uint32_u *)v41 >= v26) break;
                v42 = a1 + v31 * 20;
                *(uint32_u *)(v42 + 16) = *(uint32_u *)(v41 + 16);
                *(uint128_u *)v42 = *(uint128_u *)v41;
                if (v39 <= 1) {
                    v31 = 0;
                    break;
                }
                v31 = v40;
            }
        continue_b48:
            v43 = a1 + v31 * 20;
            *(uint32_u *)v43 = v26;
            *(uint128_u *)(v43 + 4) = *(uint128_t *)local_58;
            v24 = v25;
        } while (v27 > 20);
        return;
    }
L_b1:
    v44 = a1 + 20;
    if (((v44 == a2) | (a1 == a2)) != 0) {
        return;
    }
    v45 = a1;
    for (;;) {
        v46 = *(uint32_u *)(v45 + 20);
        *(uint128_t *)local_58 = *(uint128_u *)(v44 + 4);
        if (v46 >= *(uint32_u *)a1) {
            if (v46 >= *(uint32_u *)(v44 - 20)) {
                v47 = v44;
            } else {
                v48 = v44;
                for (;;) {
                    v47 = v48 - 20;
                    *(uint32_u *)(v48 + 16) = *(uint32_u *)(v48 - 4);
                    *(uint128_u *)v48 = *(uint128_u *)v47;
                    if (v46 < *(uint32_u *)(v48 - 40)) {
                        v48 = v47;
                    } else {
                        break;
                    }
                }
            }
        } else {
            sub_140301860(a1, v44, v45 + 40);
            v47 = a1;
        }
        *(uint32_u *)v47 = v46;
        v49 = v44 + 20;
        *(uint128_u *)(v47 + 4) = *(uint128_t *)local_58;
        if (v49 == a2) {
            return;
        }
        v45 = v44;
        v44 = v49;
    }
}

uint64_t sub_141d06660(void *a1, uint8_t a2)
{
    int16_t v1, v4, v26, v32, v57;
    uint8_t v2, v44;
    uint32_t v3, v10, v13, v14, v22, v23, v33, v42, v50, v53;
    void *v5, *v9, *v12, *v16, *v21, *v35, *v41, *v49, *v52, *v56, *v58;
    uint64_t v6, v7, v8, v11, v17, v18, v19, v20, v28, v30, v38, v40, v43, v45, v46, v47, v48, v51, v54,
        v55;
    bool v15, v34;
    int32_t v24, v25, v27, v29, v31;
    uint128_t v36;
    struct s_141d06660_32 *v37, *v39;
    uint128_t local_48;

    v1 = __undef16();
    v2 = __undef8();
    sub_140004b40(&g_1478afb28);
    v3 = *(uint32_u *)a1;
    if (v3 == 0) {
        return sub_144d9dab0(&g_1478afb28);
    }
    if (a2 == 0) {
        v4 = *(uint16_u *)&g_149e44dc0;
        if (v4 == 0) {
            return sub_144d9dab0(&g_1478afb28);
        }
        v5 = *(ptr_u *)&g_149e44db8;
        v6 = v4;
        v7 = (uint64_t)v5;
        do {
            v8 = v6 >> 1;
            v9 = (void *)(v7 + (v8 << 5));
            v10 = *(uint32_u *)v9;
            v6 = v10 >= v3 ? v8 : ~v8 + v6;
            v7 = v10 < v3 ? (uint64_t)v9 + 32 : v7;
        } while ((int64_t)v6 > 0);
        v11 = (uint32_t)v4 << 5;
        if (v7 == v11 + (uint64_t)v5 || *(uint32_u *)v7 != v3) {
            return sub_144d9dab0(&g_1478afb28);
        }
        v12 = (void *)(v7 + 24);
        v13 = *(uint32_u *)v12;
        *(uint32_u *)v12 = v13 - 1;
        if (v13 != 1) {
            return sub_144d9dab0(&g_1478afb28);
        }
        v14 = *(uint32_u *)a1;
        v15 = *(uint8_t *)&g_149e44db0 == 0;
        if (__builtin_expect(!!(v15), 0)) {
            v16 = v5;
            v17 = 0;
            while (*(uint32_u *)v16 != v14) {
                v17 = v17 + 1;
                if (v4 == v17) {
                    sub_140b2c820(*(uint32_u *)a1, 0);
                    return sub_144d9dab0(&g_1478afb28);
                }
                v16 = v16 + 32;
            }
        } else {
            v5 = *(ptr_u *)&g_149e44db8;
            v18 = v4;
            v19 = (uint64_t)v5;
            do {
                v20 = v18 >> 1;
                v21 = (void *)(v19 + (v20 << 5));
                v22 = *(uint32_u *)v21;
                v18 = v22 >= v14 ? v20 : ~v20 + v18;
                v19 = v22 < v14 ? (uint64_t)v21 + 32 : v19;
            } while ((int64_t)v18 > 0);
            if (v19 == v11 + (uint64_t)v5 || *(uint32_u *)v19 != v14) {
                sub_140b2c820(*(uint32_u *)a1, 0);
                return sub_144d9dab0(&g_1478afb28);
            }
            v17 = (v19 - (uint64_t)v5) >> 5;
        }
        if ((int32_t)v17 >= 0) {
            if (v15) {
                v23 = (uint32_t)v4 - 1;
                *(uint16_u *)&g_149e44dc0 = v23;
                *(v256_u *)(v5 + (((uint32_t)v17 & 0xffff) << 5)) = *(v256_u *)(v5 + ((v23 & 0xffff) << 5));
            } else {
                v24 = (uint16_t)v17;
                v25 = (uint32_t)v4 - 1;
                if (v25 <= v24) {
                    v26 = v25;
                } else {
                    v27 = (uint16_t)v17;
                    v28 = (uint64_t)(uint32_t)(v24 << 5) + 32;
                    do {
                        v29 = v27 + 1;
                        v30 = *(uint64_u *)&g_149e44db8 + v28;
                        *(v256_u *)(v30 - 32) = *(v256_u *)v30;
                        v31 = (uint32_t)*(uint16_u *)&g_149e44dc0 - 1;
                        v27 = v29;
                        v28 = v28 + 32;
                    } while (v31 > v27);
                    v26 = v31;
                }
                *(uint16_u *)&g_149e44dc0 = v26;
            }
        }
        sub_140b2c820(*(uint32_u *)a1, 0);
    } else {
        if ((uint8_t)sub_1407a6f40(v3) == 0) {
            if ((uint8_t)sub_1400fb430(*(uint32_u *)a1) == 0) {
                sub_141d4bd50(*(uint32_u *)a1, 0);
            }
        }
        v32 = *(uint16_u *)&g_149e44dc0;
        v33 = *(uint32_u *)a1;
        v34 = v32 == 0;
        if (v34) {
            v35 = *(ptr_u *)&g_149e44db8;
            local_48 = 0;
            v36 = 0;
        } else {
            v37 = *(ptr_u *)&g_149e44db8;
            v38 = v32;
            v39 = v37;
            do {
                v40 = v38 >> 1;
                v41 = (void *)v39 + (v40 << 5);
                v42 = *(uint32_u *)v41;
                v38 = v42 >= v33 ? v40 : ~v40 + v38;
                v39 = (struct s_141d06660_32 *)(v42 < v33 ? (uint64_t)v41 + 32 : (uint64_t)v39);
            } while ((int64_t)v38 > 0);
            v43 = (uint32_t)v32 << 5;
            if ((uint64_t)v39 != (uint64_t)v37 + v43 && v39->f0x0_32 == v33) {
                v39->f0x18_32 = v39->f0x18_32 + 1;
                return sub_144d9dab0(&g_1478afb28);
            }
            v44 = *(uint8_t *)&g_149e44db0;
            v35 = *(ptr_u *)&g_149e44db8;
            local_48 = 0;
            if (__builtin_expect(!!(v44 == 0), 0)) {
                if (v34) {
                    v36 = 0;
                } else {
                    v45 = 0;
                    do {
                        if (*(uint32_u *)(v35 + v45) == v33) {
                            return sub_144d9dab0(&g_1478afb28);
                        }
                        v45 = v45 + 32;
                    } while (v43 != v45);
                    v36 = 0;
                }
            } else if (v34) {
                v36 = 0;
            } else {
                v46 = v32;
                v47 = (uint64_t)v35;
                do {
                    v48 = v46 >> 1;
                    v49 = (void *)(v47 + (v48 << 5));
                    v50 = *(uint32_u *)v49;
                    v46 = v50 >= v33 ? v48 : ~v48 + v46;
                    v47 = v50 < v33 ? (uint64_t)v49 + 32 : v47;
                } while ((int64_t)v46 > 0);
                if (v47 != v43 + (uint64_t)v35 && *(uint32_u *)v47 == v33) {
                    return sub_144d9dab0(&g_1478afb28);
                }
                v36 = 0;
            }
        }
        *(uint8_t *)&g_149e44db0 = 0;
        if (v32 != *(uint16_u *)&g_149e44dc2) {
            v51 = v32;
            v52 = v35;
        } else {
            v53 = (uint64_t)v32 + 16;
            v52 = (void *)sub_144d9c140(4, v53 << 5);
            v54 = (uint32_t)v32 << 5;
            memcpy(v52, v35, v54);
            v55 = v54 + (uint64_t)v52;
            if (v52 != NULL) {
                *(uint64_u *)(v55 + 16) = 0;
                *(uint128_u *)v55 = 0;
                *(uint32_u *)(v55 + 24) = 1;
                *(uint8_t *)(v55 + 28) = 0;
            }
            *(uint128_u *)(v55 + 32) = 0;
            *(uint64_u *)(v55 + 48) = 0;
            *(uint32_u *)(v55 + 56) = 1;
            *(uint8_t *)(v55 + 60) = 0;
            *(uint128_u *)(v55 + 64) = 0;
            *(uint64_u *)(v55 + 80) = 0;
            *(uint32_u *)(v55 + 88) = 1;
            *(uint8_t *)(v55 + 92) = 0;
            *(uint128_u *)(v55 + 96) = 0;
            *(uint64_u *)(v55 + 112) = 0;
            *(uint32_u *)(v55 + 120) = 1;
            *(uint8_t *)(v55 + 124) = 0;
            *(uint128_u *)(v55 + 128) = 0;
            *(uint64_u *)(v55 + 144) = 0;
            *(uint32_u *)(v55 + 152) = 1;
            *(uint8_t *)(v55 + 156) = 0;
            *(uint128_u *)(v55 + 160) = 0;
            *(uint64_u *)(v55 + 176) = 0;
            *(uint32_u *)(v55 + 184) = 1;
            *(uint8_t *)(v55 + 188) = 0;
            *(uint128_u *)(v55 + 192) = 0;
            *(uint64_u *)(v55 + 208) = 0;
            *(uint32_u *)(v55 + 216) = 1;
            *(uint8_t *)(v55 + 220) = 0;
            *(uint128_u *)(v55 + 224) = 0;
            *(uint64_u *)(v55 + 240) = 0;
            *(uint32_u *)(v55 + 248) = 1;
            *(uint8_t *)(v55 + 252) = 0;
            *(uint128_u *)(v55 + 256) = 0;
            *(uint64_u *)(v55 + 272) = 0;
            *(uint32_u *)(v55 + 280) = 1;
            *(uint8_t *)(v55 + 284) = 0;
            *(uint128_u *)(v55 + 288) = 0;
            *(uint64_u *)(v55 + 304) = 0;
            *(uint32_u *)(v55 + 312) = 1;
            *(uint8_t *)(v55 + 316) = 0;
            *(uint64_u *)(v55 + 336) = 0;
            *(uint128_u *)(v55 + 320) = 0;
            *(uint32_u *)(v55 + 344) = 1;
            *(uint8_t *)(v55 + 348) = 0;
            *(uint128_u *)(v55 + 352) = 0;
            *(uint64_u *)(v55 + 368) = 0;
            *(uint32_u *)(v55 + 376) = 1;
            *(uint8_t *)(v55 + 380) = 0;
            *(uint128_u *)(v55 + 384) = 0;
            *(uint64_u *)(v55 + 400) = 0;
            *(uint32_u *)(v55 + 408) = 1;
            *(uint8_t *)(v55 + 412) = 0;
            *(uint128_u *)(v55 + 416) = 0;
            *(uint64_u *)(v55 + 432) = 0;
            *(uint32_u *)(v55 + 440) = 1;
            *(uint8_t *)(v55 + 444) = 0;
            *(uint128_u *)(v55 + 448) = 0;
            *(uint64_u *)(v55 + 464) = 0;
            *(uint32_u *)(v55 + 472) = 1;
            *(uint8_t *)(v55 + 476) = 0;
            *(uint64_u *)(v55 + 496) = 0;
            *(uint128_u *)(v55 + 480) = 0;
            *(uint32_u *)(v55 + 504) = 1;
            *(uint8_t *)(v55 + 508) = 0;
            if (v35 != NULL) {
                sub_144d9c130(v35);
            }
            *(uint16_u *)&g_149e44dc2 = v53;
            *(ptr_u *)&g_149e44db8 = v52;
            v51 = *(uint16_u *)&g_149e44dc0;
        }
        *(uint16_u *)&g_149e44dc0 = v51 + 1;
        v56 = v52 + ((uint32_t)(uint16_t)v51 << 5);
        *(uint32_u *)v56 = *(uint32_u *)a1;
        *(uint32_u *)(v56 + 4) = v33;
        *(uint128_u *)(v56 + 8) = v36;
        *(uint32_u *)(v56 + 24) = 1;
        *(uint8_t *)(v56 + 28) = 0;
        *(uint8_t *)(v56 + 31) = v2;
        *(uint16_u *)(v56 + 29) = v1;
        if (*(uint8_t *)&g_149e44db0 == 0) {
            v57 = *(uint16_u *)&g_149e44dc0;
            if (v57 != 0) {
                v58 = *(ptr_u *)&g_149e44db8;
                sub_14231b040(v58, v58 + ((uint32_t)v57 << 5), v57);
            }
            *(uint8_t *)&g_149e44db0 = 1;
        }
    }
    return sub_144d9dab0(&g_1478afb28);
}

void sub_141d06bf0(struct s_141d06bf0_0 *a1, void *a2, uint64_t a3)
{
    uint128_t xmm8;
    void *v1, *v3, *v6, *v13, *v16, *v17, *v30, *v39, *v45, *v63, *v66, *v67, *v83, *v91;
    uint64_t v2;
    struct s_141d06bf0_0 *v4, *v5, *v50, *v53;
    uint64_t v7, v11, v14, v15, v20, v24, v25, v26, v28, v29, v40, v41, v44, v61, v62, v64, v65, v72,
        v73, v77, v78, v79, v81, v82, v92, v93, v95, v96;
    uint32_t v8, v43, v51, v52, v54, v55, v56;
    struct s_1450caf90_0 *v9;
    uint16_t v10, v12, v19, v38, v57, v58, v59, v60, v68, v69, v70, v71;
    uint8_t v18;
    v256_t v21, v22, v23, v27, v31, v32, v33, v34, v35, v42, v46, v74, v75, v76, v80, v84, v85, v86, v87,
        v88, v94;
    uint128_t v36, v37, v89, v90;
    struct s_1453c60b0_0 *v47;
    struct s_1407a8f50_0 *v48;
    struct s_1407a9160_0 *v49;
    struct s_1450cb0e0_0 *v97;
    uint64_t local_210;
    uint64_t local_208;
    uint64_t local_200;
    uint64_t local_1f8;
    uint64_t local_1f0;
    uint64_t local_1e8;
    uint64_t local_1e0;
    uint8_t local_1d8[16];
    uint8_t local_1c8[21];
    uint8_t local_1b0[111];
    uint8_t local_140[33];
    uint8_t local_118[17];
    uint8_t local_100[120];

    if (__builtin_expect(!!((int64_t)((uint64_t)a2 - (uint64_t)a1) > 10031), 0)) {
        v1 = a2;
        for (;;) {
            if ((int64_t)a3 < 1) {
                sub_1428296c0(a1, a2);
                v2 = (uint64_t)a2 - (uint64_t)a1;
                if (v2 < 305) {
                    return;
                }
                for (;;) {
                    sub_142829c00(a1, a2);
                    v2 = v2 - 304;
                    if (v2 <= 304) {
                        return;
                    }
                    a2 = a2 - 304;
                }
            }
            sub_14282a550(local_1d8, a1, a2);
            v3 = *(ptr_u *)local_1d8;
            v4 = *(ptr_u *)&local_1d8[8];
            a3 = (a3 >> 2) + (a3 >> 1);
            if (!((int64_t)((uint64_t)v3 - (uint64_t)a1) >= (int64_t)((uint64_t)v1 - (uint64_t)v4))) {
                sub_141d06bf0(a1, v3, a3);
                v1 = a2;
                a1 = v4;
            } else {
                sub_141d06bf0(v4, a2, a3);
                v1 = v3;
                a2 = v3;
                v4 = a1;
            }
            if ((int64_t)((uint64_t)v1 - (uint64_t)a1) < 10032) {
                a1 = v4;
                break;
            }
        }
    }
    if (a1 == a2) {
        return;
    }
    if ((void *)&a1->f0x130_32 == a2) {
        return;
    }
    local_200 = (uint64_t)a2;
    local_1e0 = (uint64_t)a1 + 40;
    local_1e8 = (uint64_t)&a1->f0xc0_64;
    local_1f0 = (uint64_t)&a1->f0xd8_64;
    local_1f8 = (uint64_t)&a1->f0x98_64;
    *(v256_u *)&local_100[88] = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
    v5 = a1;
    v6 = (void *)a1 + 304;
    v7 = 304;
    for (;;) {
        v8 = v5->f0x130_32;
        local_210 = (uint64_t)v6;
        *(uint32_u *)local_1d8 = v8;
        sub_145072400(local_1c8, (void *)v5 + 320);
        *(uint128_u *)&local_1b0[55] = *(uint128_u *)((void *)v5 + 399);
        *(uint128_t *)&local_1b0[40] = *(uint128_t *)((void *)v5 + 384);
        *(v256_u *)&local_1b0[72] = *(v256_u *)((void *)v5 + 416);
        *(uint64_u *)&local_1b0[103] = v5->f0x1bf_64;
        v9 = (struct s_1450caf90_0 *)v5->f0x1c8_64;
        *(ptr_u *)local_140 = v9;
        if (v9 != NULL) {
            sub_1450caf90(v9, local_140);
        }
        *(uint64_u *)&local_140[24] = v5->f0x1e0_64;
        *(uint128_t *)&local_140[8] = *(uint128_t *)((void *)v5 + 464);
        *(uint8_t *)&local_140[32] = v5->f0x1e8_8;
        *(uint64_u *)local_118 = 0;
        *(uint32_u *)&local_118[8] = 0;
        v10 = v5->f0x1f8_16;
        if (v10 != 0) {
            *(uint16_u *)&local_118[8] = v10;
            *(uint16_u *)&local_118[10] = v10;
            v11 = sub_141d07a20(v10);
            *(uint64_u *)local_118 = v11;
            v12 = *(uint16_u *)&local_118[8];
            if (v12 != 0) {
                v13 = (void *)v5->f0x1f0_64;
                v14 = (uint64_t)((uint32_t)v12 << 2) * 5;
                v15 = 0;
                do {
                    v16 = v13 + v15;
                    v17 = (void *)(v11 + v15);
                    *(uint32_u *)(v17 + 16) = *(uint32_u *)(v16 + 16);
                    *(uint128_u *)v17 = *(uint128_u *)v16;
                    v15 = v15 + 20;
                } while (v14 != v15);
            }
        }
        v18 = v5->f0x200_8;
        local_208 = v7;
        *(uint8_t *)&local_118[16] = v18;
        *(uint64_u *)local_100 = 0;
        *(uint32_u *)&local_100[8] = 0;
        v19 = v5->f0x210_16;
        if (v19 != 0) {
            *(uint16_u *)&local_100[8] = v19;
            *(uint16_u *)&local_100[10] = v19;
            v20 = sub_144d9c140(4, (uint64_t)v19 << 3);
            v21 = *(v256_u *)&local_100[88];
            v22 = concat256_128(__clobbered_ymm8h, xmm8);
            v23 = v_eq32x8(v22, v22);
            v24 = (uint64_t)v19 + 0x1fffffffffffffff;
            v25 = v24 & 0x1fffffffffffffff;
            v26 = v25 - ((uint32_t)v24 & 7) + 8;
            v27 = or256(v_shuffle64x4(zext256_64(v25), zext256_64(v25), 0, 0, 0, 0), v21);
            v28 = 0;
            v29 = 0;
            do {
                v30 = (void *)(v20 + v28);
                v31 = v_shuffle64x4(zext256_64(v29), zext256_64(v29), 0, 0, 0, 0);
                v32 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v30 + 48), (uint128_t)((uint64_t)v30 + 56), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v30 + 32), (uint128_t)((uint64_t)v30 + 40), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v30 + 16), (uint128_t)((uint64_t)v30 + 24), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v30, (uint128_t)((uint64_t)v30 + 8), 0, 2)), v256(0, 0, 0, 0))));
                v33 = xor256(v23, v_shuffle64x4(v32, v32, 0, 2, 1, 3));
                v34 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v31, v256(0x7, 0x6, 0x5, 0x4)), v21), v27)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v31, v256(0x3, 0x2, 0x1, 0x0)), v21), v27)));
                v35 = xor256(v23, v_shuffle64x4(v34, v34, 0, 2, 1, 3));
                v36 = (((uint128_t)v_truncsats32to16x4(extract128_256(v35, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v35))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v33, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v33)));
                if (((uint8_t)v36 & 1) != 0) {
                    *(uint32_u *)(v20 + (v29 << 3)) = 0;
                }
                v37 = v_shuffle32x4(v36, v36, 0, 2, 1, 3);
                if (((uint8_t)(v37 >> 16) & 1) != 0) {
                    *(uint32_u *)(v20 + (v29 << 3) + 8) = 0;
                }
                if (((uint8_t)(v37 >> 32) & 1) != 0) {
                    *(uint32_u *)(v20 + (v29 << 3) + 16) = 0;
                }
                if (((uint8_t)(v37 >> 48) & 1) != 0) {
                    *(uint32_u *)(v20 + (v29 << 3) + 24) = 0;
                }
                if (((uint8_t)(v37 >> 64) & 1) != 0) {
                    *(uint32_u *)(v20 + (v29 << 3) + 32) = 0;
                }
                if (((uint8_t)(v37 >> 80) & 1) != 0) {
                    *(uint32_u *)(v20 + (v29 << 3) + 40) = 0;
                }
                if (((uint8_t)(v37 >> 96) & 1) != 0) {
                    *(uint32_u *)(v20 + (v29 << 3) + 48) = 0;
                }
                if (((uint8_t)(v37 >> 112) & 1) != 0) {
                    *(uint32_u *)(v20 + (v29 << 3) + 56) = 0;
                }
                v29 = v29 + 8;
                v28 = v28 + 64;
            } while (v26 != v29);
            *(uint64_u *)local_100 = v20;
            a2 = (void *)local_200;
            v7 = local_208;
            v38 = *(uint16_u *)&local_100[8];
            if (v38 == 0) {
                xmm8 = trunc128_256(v23);
            } else {
                v39 = (void *)v5->f0x208_64;
                v40 = (uint32_t)v38 << 3;
                v41 = 0;
                do {
                    *(uint64_u *)(v20 + v41) = *(uint64_u *)(v39 + v41);
                    v41 = v41 + 8;
                } while (v40 != v41);
                xmm8 = trunc128_256(v23);
            }
        }
        v42 = *(v256_u *)((void *)v5 + 544);
        *(v256_u *)&local_100[56] = *(v256_u *)((void *)v5 + 576);
        *(v256_u *)&local_100[24] = v42;
        v43 = *(uint32_u *)local_1d8;
        if (__builtin_expect(!!(!(v43 < a1->f0x0_32)), 0)) {
            v50 = (struct s_141d06bf0_0 *)local_210;
            v51 = *(uint32_u *)((void *)v50 - 304);
            if (__builtin_expect(!!(v43 < v51), 0)) {
                v52 = v51;
                v50 = (struct s_141d06bf0_0 *)(local_210 - 304);
                for (;;) {
                    v50->f0x130_32 = v52;
                    *(uint128_t *)((void *)v50 + 320) = *(uint128_t *)((void *)v50 + 16);
                    v50->f0x14d_64 = v50->f0x1d_64;
                    sub_1453c60b0((void *)v50 + 344, (void *)v50 + 40);
                    v50->f0x170_64 = v50->f0x40_64;
                    *(uint128_t *)((void *)v50 + 384) = *(uint128_t *)((void *)v50 + 80);
                    *(uint128_u *)((void *)v50 + 399) = *(uint128_u *)((void *)v50 + 95);
                    *(v256_u *)((void *)v50 + 416) = *(v256_u *)((void *)v50 + 112);
                    v50->f0x1bf_64 = v50->f0x8f_64;
                    sub_145302dc0((void *)v50 + 456, v50->f0x98_64);
                    v50->f0x1e0_64 = v50->f0xb0_64;
                    *(uint128_t *)((void *)v50 + 464) = *(uint128_t *)((void *)v50 + 160);
                    v50->f0x1e8_8 = v50->f0xb8_8;
                    sub_1407a8f50((void *)v50 + 496, (void *)v50 + 192);
                    v50->f0x200_8 = v50->f0xd0_8;
                    sub_1407a9160((void *)v50 + 520, (void *)v50 + 216);
                    *(v256_u *)((void *)v50 + 576) = *(v256_u *)((void *)v50 + 272);
                    *(v256_u *)((void *)v50 + 544) = *(v256_u *)((void *)v50 + 240);
                    v53 = (void *)v50 - 304;
                    v54 = v53->f0x0_32;
                    v55 = *(uint32_u *)local_1d8;
                    if (v55 < v54) {
                        v52 = v54;
                        v50 = v53;
                    } else {
                        break;
                    }
                }
                v56 = v55;
            } else {
                v56 = v43;
            }
            v50->f0x0_32 = v56;
            *(uint128_t *)((void *)v50 + 16) = *(uint128_t *)local_1c8;
            v50->f0x1d_64 = *(uint64_u *)&local_1c8[13];
            sub_1453c60b0((void *)v50 + 40, local_1b0);
            v50->f0x40_64 = *(uint64_u *)&local_1b0[24];
            *(uint128_u *)((void *)v50 + 95) = *(uint128_u *)&local_1b0[55];
            *(uint128_t *)((void *)v50 + 80) = *(uint128_t *)&local_1b0[40];
            *(v256_u *)((void *)v50 + 112) = *(v256_u *)&local_1b0[72];
            v50->f0x8f_64 = *(uint64_u *)&local_1b0[103];
            if (__builtin_expect(!!((void *)v50 == local_1d8), 0)) {
                v50->f0xb0_64 = *(uint64_u *)&local_140[24];
                *(uint128_t *)((void *)v50 + 160) = *(uint128_t *)&local_140[8];
                v50->f0xb8_8 = *(uint8_t *)&local_140[32];
                v50->f0xd0_8 = *(uint8_t *)&local_118[16];
            } else {
                sub_145302dc0((void *)v50 + 152, *(uint64_u *)local_140);
                v50->f0xb0_64 = *(uint64_u *)&local_140[24];
                *(uint128_t *)((void *)v50 + 160) = *(uint128_t *)&local_140[8];
                v50->f0xb8_8 = *(uint8_t *)&local_140[32];
                v57 = v50->f0xc8_16;
                v58 = *(uint16_u *)&local_118[8];
                if (v57 == v58 || v50->f0xca_16 == 0) {
                    v59 = v57;
                    v60 = v58;
                } else {
                    v61 = v50->f0xc0_64;
                    if (v61 == 0) {
                        v59 = v57;
                        v60 = v58;
                    } else {
                        sub_144d9c130(v61);
                        v59 = v50->f0xc8_16;
                        v60 = *(uint16_u *)&local_118[8];
                    }
                }
                if (v59 != v60) {
                    v50->f0xc8_16 = v60;
                    v50->f0xca_16 = v60;
                    if (v60 == 0) {
                        v50->f0xc0_64 = 0;
                        goto L_b41;
                    }
                    v62 = sub_141d07a20(v60);
                    v50->f0xc0_64 = v62;
                    v60 = v50->f0xc8_16;
                } else {
                    v62 = v50->f0xc0_64;
                }
                if (v60 != 0) {
                    v63 = *(ptr_u *)local_118;
                    v64 = (uint64_t)((uint32_t)v60 << 2) * 5;
                    v65 = 0;
                    for (;;) {
                        v66 = v63 + v65;
                        v67 = (void *)(v62 + v65);
                        *(uint32_u *)(v67 + 16) = *(uint32_u *)(v66 + 16);
                        *(uint128_u *)v67 = *(uint128_u *)v66;
                        v65 = v65 + 20;
                        if (v64 == v65) break;
                    }
                }
            L_b41:
                v50->f0xd0_8 = *(uint8_t *)&local_118[16];
                v68 = v50->f0xe0_16;
                v69 = *(uint16_u *)&local_100[8];
                if (v68 == v69 || v50->f0xe2_16 == 0) {
                    v70 = v68;
                    v71 = v69;
                } else {
                    v72 = v50->f0xd8_64;
                    if (v72 == 0) {
                        v70 = v68;
                        v71 = v69;
                    } else {
                        sub_144d9c130(v72);
                        v70 = v50->f0xe0_16;
                        v71 = *(uint16_u *)&local_100[8];
                    }
                }
                if (v70 != v71) {
                    v50->f0xe0_16 = v71;
                    v50->f0xe2_16 = v71;
                    if (v71 == 0) {
                        v50->f0xd8_64 = 0;
                        goto L_b50;
                    }
                    v73 = sub_144d9c140(4, (uint32_t)v71 << 3);
                    v74 = *(v256_u *)&local_100[88];
                    v75 = concat256_128(__clobbered_ymm8h, xmm8);
                    v76 = v_eq32x8(v75, v75);
                    v77 = (uint64_t)v71 + 0x1fffffffffffffff;
                    v78 = v77 & 0x1fffffffffffffff;
                    v79 = v78 - ((uint32_t)v77 & 7) + 8;
                    v80 = or256(v_shuffle64x4(zext256_64(v78), zext256_64(v78), 0, 0, 0, 0), v74);
                    v81 = 0;
                    v82 = 0;
                    do {
                        v83 = (void *)(v73 + v81);
                        v84 = v_shuffle64x4(zext256_64(v82), zext256_64(v82), 0, 0, 0, 0);
                        v85 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v83 + 48), (uint128_t)((uint64_t)v83 + 56), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v83 + 32), (uint128_t)((uint64_t)v83 + 40), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v83 + 16), (uint128_t)((uint64_t)v83 + 24), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v83, (uint128_t)((uint64_t)v83 + 8), 0, 2)), v256(0, 0, 0, 0))));
                        v86 = xor256(v76, v_shuffle64x4(v85, v85, 0, 2, 1, 3));
                        v87 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v84, v256(0x7, 0x6, 0x5, 0x4)), v74), v80)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v84, v256(0x3, 0x2, 0x1, 0x0)), v74), v80)));
                        v88 = xor256(v76, v_shuffle64x4(v87, v87, 0, 2, 1, 3));
                        v89 = (((uint128_t)v_truncsats32to16x4(extract128_256(v88, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v88))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v86, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v86)));
                        if (((uint8_t)v89 & 1) != 0) {
                            *(uint32_u *)(v73 + (v82 << 3)) = 0;
                        }
                        v90 = v_shuffle32x4(v89, v89, 0, 2, 1, 3);
                        if (((uint8_t)(v90 >> 16) & 1) != 0) {
                            *(uint32_u *)(v73 + (v82 << 3) + 8) = 0;
                        }
                        if (((uint8_t)(v90 >> 32) & 1) != 0) {
                            *(uint32_u *)(v73 + (v82 << 3) + 16) = 0;
                        }
                        if (((uint8_t)(v90 >> 48) & 1) != 0) {
                            *(uint32_u *)(v73 + (v82 << 3) + 24) = 0;
                        }
                        if (((uint8_t)(v90 >> 64) & 1) != 0) {
                            *(uint32_u *)(v73 + (v82 << 3) + 32) = 0;
                        }
                        if (((uint8_t)(v90 >> 80) & 1) != 0) {
                            *(uint32_u *)(v73 + (v82 << 3) + 40) = 0;
                        }
                        if (((uint8_t)(v90 >> 96) & 1) != 0) {
                            *(uint32_u *)(v73 + (v82 << 3) + 48) = 0;
                        }
                if (__builtin_expect(!!(v70 != v71), 0)) {
                            *(uint32_u *)(v73 + (v82 << 3) + 56) = 0;
                        }
                        v82 = v82 + 8;
                        v81 = v81 + 64;
                    } while (v79 != v82);
                    v50->f0xd8_64 = v73;
                    v71 = v50->f0xe0_16;
                    v7 = local_208;
                    a2 = (void *)local_200;
                    xmm8 = trunc128_256(v76);
                } else {
                    v73 = v50->f0xd8_64;
                }
                if (v71 != 0) {
                    v91 = *(ptr_u *)local_100;
                    v92 = (uint32_t)v71 << 3;
                    v93 = 0;
                    do {
                        *(uint64_u *)(v73 + v93) = *(uint64_u *)(v91 + v93);
                        v93 = v93 + 8;
                    } while (v92 != v93);
                }
            }
        } else {
            v44 = v7;
            do {
                v45 = (void *)a1 + v44;
                *(uint32_u *)v45 = *(uint32_u *)(v45 - 304);
                *(uint128_t *)(v45 + 16) = *(uint128_t *)(v45 - 288);
                *(uint64_u *)(v45 + 29) = *(uint64_u *)(v45 - 275);
                sub_1453c60b0(v45 + 40, v45 - 264);
                *(uint64_u *)(v45 + 64) = *(uint64_u *)(v45 - 240);
                *(uint128_t *)(v45 + 80) = *(uint128_t *)(v45 - 224);
                *(uint128_u *)(v45 + 95) = *(uint128_u *)(v45 - 209);
                *(v256_u *)(v45 + 112) = *(v256_u *)(v45 - 192);
                *(uint64_u *)(v45 + 143) = *(uint64_u *)(v45 - 161);
                sub_145302dc0(v45 + 152, *(uint64_u *)(v45 - 152));
                *(uint64_u *)(v45 + 176) = *(uint64_u *)(v45 - 128);
                *(uint128_t *)(v45 + 160) = *(uint128_t *)(v45 - 144);
                *(uint8_t *)(v45 + 184) = *(uint8_t *)(v45 - 120);
                sub_1407a8f50(v45 + 192, v45 - 112);
                *(uint8_t *)(v45 + 208) = *(uint8_t *)(v45 - 96);
                sub_1407a9160(v45 + 216, v45 - 88);
                v46 = *(v256_u *)(v45 - 32);
                *(v256_u *)(v45 + 240) = *(v256_u *)(v45 - 64);
                *(v256_u *)(v45 + 272) = v46;
                v44 = v44 - 304;
            } while (v44 != 0);
            v47 = (struct s_1453c60b0_0 *)local_1e0;
            a1->f0x0_32 = *(uint32_u *)local_1d8;
            *(uint128_t *)((void *)a1 + 16) = *(uint128_t *)local_1c8;
            a1->f0x1d_64 = *(uint64_u *)&local_1c8[13];
            sub_1453c60b0(v47, local_1b0);
            a1->f0x40_64 = *(uint64_u *)&local_1b0[24];
            *(uint128_u *)((void *)a1 + 95) = *(uint128_u *)&local_1b0[55];
            *(uint128_t *)((void *)a1 + 80) = *(uint128_t *)&local_1b0[40];
            *(v256_u *)((void *)a1 + 112) = *(v256_u *)&local_1b0[72];
            a1->f0x8f_64 = *(uint64_u *)&local_1b0[103];
            if ((void *)local_1d8 != a1) {
                sub_145302dc0(local_1f8, *(uint64_u *)local_140);
            }
            v48 = (struct s_1407a8f50_0 *)local_1e8;
            a1->f0xb0_64 = *(uint64_u *)&local_140[24];
            *(uint128_t *)((void *)a1 + 160) = *(uint128_t *)&local_140[8];
            a1->f0xb8_8 = *(uint8_t *)&local_140[32];
            sub_1407a8f50(v48, local_118);
            v49 = (struct s_1407a9160_0 *)local_1f0;
            a1->f0xd0_8 = *(uint8_t *)&local_118[16];
            sub_1407a9160(v49, local_100);
            v50 = a1;
        }
    L_b50:
        v94 = *(v256_u *)&local_100[24];
        *(v256_u *)((void *)v50 + 272) = *(v256_u *)&local_100[56];
        *(v256_u *)((void *)v50 + 240) = v94;
        if (__builtin_expect(!!(*(uint16_u *)&local_100[10] != 0), 0)) {
            v95 = *(uint64_u *)local_100;
            if (v95 != 0) {
                sub_144d9c130(v95);
            }
        }
        if (*(uint16_u *)&local_118[10] != 0) {
            v96 = *(uint64_u *)local_118;
            if (v96 != 0) {
                sub_144d9c130(v96);
            }
        }
        v97 = *(ptr_u *)local_140;
        if (v97 != NULL) {
            sub_1450cb0e0(v97, local_140);
        }
        v5 = (struct s_141d06bf0_0 *)local_210;
        v7 = v7 + 304;
        if (__builtin_expect(!!((void *)&v5->f0x130_32 == a2), 1)) {
            return;
        }
        v6 = (void *)v5 + 304;
    }
}

void *sub_141d07a20(uint32_t a1)
{
    uint64_t v1, v2, v4;
    void *v3, *v5;

    if (__builtin_expect(!!(a1 != 0), 1)) {
        v1 = a1;
        v2 = (v1 << 2) + (v1 << 4);
        v3 = (void *)sub_144d9c140(4, v2);
        v4 = 0;
        for (;;) {
            v5 = v3 + v4;
            if (v5 != NULL) {
                *(uint64_u *)v5 = 0x1ffff;
                *(uint64_u *)(v5 + 8) = 0x1ffff;
                *(uint8_t *)(v5 + 16) = 0;
            }
            v4 = v4 + 20;
            if (v2 == v4) {
                return v3;
            }
        }
    }
    return NULL;
}

void sub_141d07a70(uint32_t a1, uint32_t a2)
{
    void *v1, *v7, *v8, *v10, *v12, *v13;
    uint64_t v2, v3, v4, v5, v6, v11, v15, v17, v20, v21;
    struct s_1450caf90_0 *v9;
    v256_t v14;
    struct s_141d07a70_32 *v16;
    uint16_t v18;
    struct s_145ebd090_0 *v19;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;

    v1 = *(ptr_u *)&g_149e44d98;
    v2 = (uint64_t)a1 * 304;
    v3 = sub_144d9c140(16, v2);
    v4 = a2;
    if (__builtin_expect(!!(a2 != 0), 0)) {
        v5 = v4 * 304;
        local_80 = v5;
        v6 = 0;
        for (;;) {
            v7 = (void *)(v3 + v6);
            local_88 = (uint64_t)v7;
            if (__builtin_expect(!!(v7 != NULL), 0)) {
                v8 = v1 + v6;
                *(uint32_u *)v7 = *(uint32_u *)v8;
                sub_145072400(v7 + 16, v8 + 16);
                *(uint128_t *)(v7 + 80) = *(uint128_t *)(v8 + 80);
                *(uint128_u *)(v7 + 95) = *(uint128_u *)(v8 + 95);
                *(v256_u *)(v7 + 112) = *(v256_u *)(v8 + 112);
                *(uint64_u *)(v7 + 143) = *(uint64_u *)(v8 + 143);
                v9 = *(ptr_u *)(v8 + 152);
                v10 = v7 + 152;
                *(ptr_u *)v10 = v9;
                if (v9 != NULL) {
                    sub_1450caf90(v9, v10);
                }
                v11 = *(uint64_u *)(v8 + 176);
                local_90 = (uint64_t)v8;
                *(uint64_u *)(v7 + 176) = v11;
                *(uint128_t *)(v7 + 160) = *(uint128_t *)(v8 + 160);
                *(uint8_t *)(v7 + 184) = *(uint8_t *)(v8 + 184);
                v12 = v7 + 192;
                *(uint64_u *)v12 = 0;
                *(uint32_u *)(v7 + 200) = 0;
                sub_145ebd120(v12, v8 + 192);
                *(uint8_t *)(v7 + 208) = *(uint8_t *)(v8 + 208);
                v13 = v7 + 216;
                *(uint64_u *)v13 = 0;
                *(uint32_u *)(v7 + 224) = 0;
                sub_14282d550(v13, v8 + 216);
                v14 = *(v256_u *)(v8 + 240);
                *(v256_u *)(v7 + 272) = *(v256_u *)(v8 + 272);
                *(v256_u *)(v7 + 240) = v14;
            }
            v6 = v6 + 304;
            if (v5 == v6) break;
        }
    }
    if (a2 != a1) {
        v15 = v4 * 304;
        v16 = (struct s_141d07a70_32 *)(v3 + v15);
        v17 = v2 - v15;
        do {
            if (v16 != NULL) {
                sub_145071840((void *)v16 + 16);
                *(uint64_u *)((void *)v16 + 80) = 0;
                *(uint64_u *)((void *)v16 + 88) = 0xbf80000000000000;
                v16->f0x60_64 = 0x3f800000;
                v16->f0x68_32 = 0;
                v16->f0x6c_16 = 1;
                v16->f0x6e_8 = 0;
                *(uint128_t *)((void *)v16 + 112) = 0;
                v16->f0x80_64 = 0xffffffffffffffff;
                v16->f0x88_64 = 0;
                v16->f0x8e_64 = 0;
                v16->f0x96_8 = 1;
                v16->f0xc0_64 = 0;
                v16->f0xc8_32 = 0;
                *(v256_u *)((void *)v16 + 152) = v256(0, 0, 0, 0);
                v16->f0xb8_8 = 1;
                v16->f0xd8_64 = 0;
                v16->f0xe0_32 = 0;
                v16->f0xd0_8 = 1;
                v16->f0xf0_32 = 0;
                v16->f0xf4_64 = 0x3f800000bf800000;
                v16->f0xfc_32 = 0;
                v16->f0x100_16 = 1;
                *(v256_u *)((void *)v16 + 272) = v256(0, 0, 0, 0);
            }
            v16 = (void *)v16 + 304;
            v17 = v17 - 304;
        } while (v17 != 0);
    }
    v18 = *(uint16_u *)&g_149e44da2;
    if (__builtin_expect(!!(v18 != 0), 0)) {
        v19 = v1 + 16;
        v20 = (uint64_t)v18 * 304;
        for (;;) {
            sub_145ebd090(v19);
            v19 = (void *)v19 + 304;
            v21 = v20 - 304;
            if (v20 == 304) break;
            v20 = v21;
        }
    }
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_144d9c130(v1);
    }
    *(uint16_u *)&g_149e44da2 = a1;
    *(uint64_u *)&g_149e44d98 = v3;
    return;
}
