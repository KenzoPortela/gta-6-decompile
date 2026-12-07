#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143322b30.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/frontend/frontend_1400fb5b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140198500.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/renderer/renderer_140ddc380.h"
#include "americas/src/sub_story/game/camera/camera_140f0c770.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432e4a80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/weapons/weapons_145ecff40.h"
#include "americas/src/sub_story/game/streaming/streaming_145eda290.h"

void sub_143322b30(void *a1)
{
    uint128_t xmm6;
    struct s_143322b30_32 *v1;
    uint32_t v2, v4, v8, v12, v16, v17, v18, v21, v50, v56, v63, v66, v68, v70, v78;
    uint64_t v3, v6, v9, v14, v23, v24, v25, v28, v29, v53, v57, v61, v65, v71, v74, v80;
    void *v5, *v10, *v11, *v13, *v20, *v27, *v30, *v33, *v34, *v37, *v52, *v55, *v58, *v69, *v73, *v77,
        *v79;
    struct s_143322b30_33 *v7;
    struct s_143322b30_38 *v15;
    struct s_143322b30_39 *v19;
    uint16_t v22;
    struct s_143322b30_41 *v26;
    v256_t v31, v32, v38, v39, v44, v45, v46, v48;
    uint128_t v35, v36, v40, v41, v42, v43, v47;
    struct s_143322b30_42 *v49;
    struct s_143322b30_43 *v51;
    struct s_143322b30_46 *v54;
    bool v59;
    struct s_143322b30_47 *v60;
    uint8_t v62, v67;
    int32_t v64;
    struct s_143322b30_48 *v72;
    struct s_143322b30_49 *v75, *v76;
    struct s_143322b30_35 *v81;
    uint64_t local_c8;
    uint8_t local_c0[8];
    uint8_t local_b4[84];
    uint64_t local_60;

    local_c8 = (uint64_t)a1;
    v1 = (struct s_143322b30_32 *)sub_145eda290();
    *(uint64_u *)&local_b4[4] = sub_145ecff40();
    v2 = v1->f0x4_32;
    if (v2 == 0) {
        return;
    }
    v3 = v1->f0x8_64;
    *(uint64_u *)&local_b4[12] = v3 + ((uint64_t)v2 << 2);
    do {
        v4 = *(uint32_u *)v3;
        v5 = *(ptr_u *)&g_14ab83ec0;
        *(uint64_u *)&local_b4[20] = v3;
        v6 = v4 == 0 ? (uint64_t)v4 : (uint64_t)v5 + v4;
        v7 = *(ptr_u *)(v6 + 16);
        *(uint64_u *)&local_b4[60] = v6;
        sub_140198500(v7->f0x18_64, &local_60);
        v8 = *(uint32_u *)(*(uint64_u *)&local_b4[4] + 4);
        if (v8 == 0) goto continue_b52;
        v9 = local_60;
        v10 = *(ptr_u *)(*(uint64_u *)&local_b4[4] + 8);
        *(uint64_u *)&local_b4[44] = v9;
        v11 = v10 + ((uint64_t)v8 << 2);
        *(ptr_u *)&local_b4[52] = v11;
        do {
            v12 = *(uint32_u *)v10;
            v13 = *(ptr_u *)&g_14ab83ec0;
            if (((v13 == NULL) | (v12 == 0)) != 0) goto continue_b51;
            v14 = (uint64_t)v13 + v12 + 16;
            sub_1432e4fa0(*(uint64_u *)(*(uint64_u *)v14 + 8), local_c0);
            if (*(uint64_u *)local_c0 != v9) goto continue_b51;
            v15 = *(ptr_u *)v14;
            v16 = v15->f0x230_32;
            v17 = v16 - 13 < 2 ? 12 : v16;
            if (v17 <= 14) {
                *(uint8_t *)(local_c8 + v17 + 24) = 1;
            }
            v18 = v15->f0x238_32;
            v19 = (struct s_143322b30_39 *)local_c8;
            *(uint64_u *)&local_b4[76] = v17;
            if (v18 <= 29) {
                *(uint8_t *)((void *)v19 + v18 + 39) = 1;
            }
            *(uint64_u *)&local_b4[68] = v18;
            sub_140019da0(v15->f0xb4_32, local_b4);
            v20 = (void *)v19->f0x48_64;
            v21 = *(uint32_u *)local_b4;
            v22 = v19->f0x50_16;
            if (v22 != 0) {
                v23 = (uint64_t)v22 << 2;
                v24 = 0;
                do {
                    if (*(uint32_u *)(v20 + v24) == v21) goto L_b20;
                    v24 = v24 + 4;
                } while (v23 != v24);
            }
            if (v22 != *(uint16_u *)(local_c8 + 82)) {
                v25 = v22;
                v26 = (struct s_143322b30_41 *)local_c8;
                v27 = v20;
                v28 = v22;
            } else {
                v29 = (uint64_t)v22 << 2;
                v27 = (void *)sub_144d9c140(4, v29 + 64);
                memcpy(v27, v20, v29);
                v30 = v27 + v29;
                v31 = concat256_128(__clobbered_ymm6h, xmm6);
                v32 = v_eq32x8(v31, v31);
                *(ptr_u *)&local_b4[28] = v30 + 16;
                v33 = v30 + 28;
                v34 = v30 + 52;
                v35 = *(uint64_u *)&local_b4[28];
                *(ptr_u *)&local_b4[36] = v33;
                v36 = (uint64_t)v30 + 48;
                v37 = v30 + 60;
                v38 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v30 + 24), (uint128_t)(uint64_t)v33, 0, 2), v_shuffle64x2(v35, (uint128_t)((uint64_t)v30 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v30 + 8), (uint128_t)((uint64_t)v30 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v30, (uint128_t)((uint64_t)v30 + 4), 0, 2)), v256(0, 0, 0, 0))));
                v39 = xor256(v_shuffle64x4(v38, v38, 0, 2, 1, 3), v32);
                v40 = ((uint128_t)v_truncsats32to16x4(extract128_256(v39, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v39));
                v41 = v_shuffle64x2((uint128_t)((uint64_t)v30 + 40), (uint128_t)((uint64_t)v30 + 44), 0, 2);
                v42 = v_shuffle64x2((uint128_t)((uint64_t)v30 + 32), (uint128_t)((uint64_t)v30 + 36), 0, 2);
                v43 = (uint64_t)v30 + 56;
                v44 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v40, v40, 0, 2, 1, 3)), 31);
                __unknown("unlifted vpmaskmovd mem=rw",   *(uint64_u *)&local_b4[36],   trunc128_256(v44),   0,   extract128_256(v44, 128),   0);
                v45 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2(v43, (uint128_t)(uint64_t)v37, 0, 2), v_shuffle64x2(v36, (uint128_t)(uint64_t)v34, 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v41, v42), v256(0, 0, 0, 0))));
                v46 = xor256(v_shuffle64x4(v45, v45, 0, 2, 1, 3), v32);
                v47 = ((uint128_t)v_truncsats32to16x4(extract128_256(v46, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v46));
                v48 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v47, v47, 0, 2, 1, 3)), 31);
                __unknown("unlifted vpmaskmovd mem=rw",   v37,   trunc128_256(v48),   0,   extract128_256(v48, 128),   0);
                if (v20 != NULL) {
                    sub_144d9c130(v20);
                }
                v26 = (struct s_143322b30_41 *)local_c8;
                v26->f0x52_16 = v22 + 16;
                v26->f0x48_64 = (uint64_t)v27;
                v25 = v26->f0x50_16;
                v28 = v25;
                xmm6 = trunc128_256(v32);
            }
            v26->f0x50_16 = (uint32_t)v25 + 1;
            *(uint32_u *)(v27 + (v28 << 2)) = v21;
        L_b20:
            v49 = *(ptr_u *)&local_b4[60];
            v50 = v49->f0x20_32;
            v51 = (struct s_143322b30_43 *)sub_144f97130(24);
            v52 = (void *)v51 + 8;
            v53 = *(uint64_u *)&local_b4[68];
            v51->f0xc_64 = 0xffffffff00000000;
            v51->f0x4_64 = 0;
            v51->f0x14_8 = 1;
            v51->f0x0_32 = v50;
            sub_140f0dd30(local_c0, v53);
            v51->f0x4_32 = *(uint32_u *)local_c0;
            sub_140019da0(*(uint32_u *)(v49->f0x10_64 + 20), v52);
            sub_140019da0(*(uint32_u *)(*(uint64_u *)v14 + 176), (void *)v51 + 12);
            v51->f0x10_32 = *(uint64_u *)&local_b4[76];
            v54 = (struct s_143322b30_46 *)sub_140ddc560(v49->f0x10_64);
            v55 = (void *)v54->f0x8_64;
            v56 = v54->f0x4_32;
            v57 = (uint64_t)v56 << 2;
            v58 = v55 + v57;
            v59 = v56 == 0;
            if (v59) {
                v60 = (struct s_143322b30_47 *)local_c8;
                v51->f0x14_8 = 1;
            } else {
                v60 = (struct s_143322b30_47 *)local_c8;
                v61 = 0;
                for (;;) {
                    if (*(uint32_u *)(v55 + v61) == 0x1e2cda05) {
                        v62 = 0;
                        break;
                    }
                    v61 = v61 + 4;
                    if (v57 == v61) {
                        v62 = 1;
                        break;
                    }
                }
                v51->f0x14_8 = v62;
                if (!v59) {
                    while (*(uint32_u *)v55 != 0x79fbb0c5) {
                        if (v57 == 4) {
                            v55 = v58;
                            break;
                        }
                        v55 = v55 + 4;
                        v57 = v57 - 4;
                    }
                }
            }
            v51->f0x15_8 = v55 != v58;
            v63 = v60->f0x8_32;
            if (v63 == 0) {
                v64 = (uint32_t)sub_1400f6200(10);
                v60->f0x8_32 = v64;
                v60->f0x0_64 = sub_144f97130(v64 < 0 ? 0xffffffffffffffff : (uint64_t)(uint32_t)v64 << 3);
                if (v64 != 0) {
                    v65 = 0;
                    do {
                        *(uint64_u *)(v60->f0x0_64 + (v65 << 3)) = 0;
                        v65 = v65 + 1;
                    } while ((uint32_t)v64 != v65);
                }
                v60->f0x17_8 = 1;
                v66 = v64;
                v67 = 0;
            } else {
                v66 = v63;
                v67 = v60->f0x17_8 == 0;
            }
            v68 = v60->f0x10_32 + 1;
            v60->f0x10_32 = v68;
            if (v68 != v66 || v67 != 0) {
                v69 = (void *)v60->f0x0_64;
            } else {
                v70 = (uint32_t)sub_1400f6200(v66);
                v71 = (uint64_t)v70 << 3;
                v69 = (void *)sub_144f97130((int32_t)v70 < 0 ? 0xffffffffffffffff : v71);
                v72 = (struct s_143322b30_48 *)local_c8;
                memset(v69, 0, v71);
                v73 = (void *)v72->f0x0_64;
                if (v66 != 0) {
                    v74 = 0;
                    do {
                        v75 = *(ptr_u *)(v73 + (v74 << 3));
                        while (v75 != NULL) {
                            v76 = (struct s_143322b30_49 *)v75->f0x10_64;
                            v77 = v69 + ((uint64_t)(v75->f0x0_32 % v70) << 3);
                            v75->f0x10_64 = *(uint64_u *)v77;
                            *(ptr_u *)v77 = v75;
                            v75 = v76;
                        }
                        v74 = v74 + 1;
                    } while (v74 != v66);
                }
                v72->f0x8_32 = v70;
                if (v73 == NULL) {
                    v78 = v70;
                } else {
                    sub_144d9c130(v73);
                    v78 = v72->f0x8_32;
                }
                v72->f0x0_64 = (uint64_t)v69;
                v66 = v78;
            }
            v79 = v69 + ((uint64_t)(v50 % v66) << 3);
            v80 = *(uint64_u *)v79;
            v81 = (struct s_143322b30_35 *)sub_144f97130(24);
            if (v81 != NULL) {
                v81->f0x0_32 = v50;
                v81->f0x8_64 = (uint64_t)v51;
                v81->f0x10_64 = v80;
            }
            *(ptr_u *)v79 = v81;
            v11 = *(ptr_u *)&local_b4[52];
            v9 = *(uint64_u *)&local_b4[44];
        continue_b51:
            v10 = v10 + 4;
        } while (v10 != v11);
    continue_b52:
        v3 = *(uint64_u *)&local_b4[20] + 4;
    } while (v3 != *(uint64_u *)&local_b4[12]);
    return;
}
