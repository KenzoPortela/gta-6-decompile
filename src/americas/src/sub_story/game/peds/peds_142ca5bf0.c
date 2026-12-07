#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142ca5bf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/peds/peds_142789530.h"
#include "americas/src/sub_story/game/scene/scene_142969ad0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/peds/peds_144f63ee0.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/peds/peds_1453159b0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_142ca5bf0(struct class_14634d170 *a1, void *a2)
{
    struct s_142789530_0 *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v32, v34;
    uint64_t v11, v13, v14, v20, v21, v22, v23, v29, v30, v31, v49, v50, v51, v52, v54, v59, v73, v74,
        v75, v76, v78, v82, v83;
    uint32_t v12, v36, v60;
    void *v15, *v16, *v17, *v18, *v19, *v24, *v25, *v26, *v27, *v28, *v33, *v35, *v37, *v42, *v47, *v48,
        *v56, *v58, *v61, *v62, *v66, *v71, *v72, *v80;
    v256_t v38, v39, v40, v41, v43, v44, v45, v63, v64, v65, v67, v68, v69;
    struct s_142ca5bf0_33 *v46;
    uint16_t v53, v77;
    struct s_142ca5bf0_38 *v55, *v57;
    struct s_142ca5bf0_36 *v70;
    struct s_142ca5bf0_39 *v79, *v81;
    uint64_t local_1758;
    uint64_t local_1750;
    uint64_t local_1748;
    uint64_t local_1740;
    uint64_t local_1738;
    uint64_t local_1730;
    uint64_t local_1728;
    uint64_t local_1720;
    uint64_t local_1718;
    uint64_t local_1710;
    uint64_t local_1708;
    uint64_t local_1700;
    uint128_t local_16f8;
    uint128_t local_16e8;
    uint8_t local_16d8[40];
    uint8_t local_16b0[1024];
    uint8_t local_12b0[96];
    uint8_t local_1238[372];
    uint8_t local_10c0[24];
    uint8_t local_10a8[572];
    uint8_t local_e68[40];
    uint8_t local_e40[1024];
    uint8_t local_a40[96];
    uint8_t local_9c8[372];
    uint8_t local_850[24];
    uint8_t local_838[572];
    uint8_t local_5f8[40];
    uint8_t local_5d0[1024];
    uint8_t local_1d0[120];
    uint8_t local_158[112];

    __chkstk();
    v1 = (struct s_142789530_0 *)a1->f0xb0_64;
    local_1700 = (uint64_t)a2;
    sub_142789530(v1, &local_16f8, 0);
    v2 = local_16f8;
    v3 = v_fmul32x4(v2, u128(0xb33bbd2eb33bbd2e, 0xb33bbd2eb33bbd2e));
    v4 = v_shuffle32x4(v3, v3, 1, 0, 7, 7);
    local_1710 = (uint64_t)a1 + 6800;
    local_1708 = (uint64_t)a1 + 6960;
    local_1718 = (uint64_t)local_850;
    v5 = v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v2);
    local_1740 = (uint64_t)local_838;
    local_1728 = (uint64_t)local_a40;
    local_1758 = (uint64_t)local_12b0;
    v6 = v_fadd32x4(v5, v4);
    local_1750 = (uint64_t)local_9c8;
    local_1720 = (uint64_t)local_10c0;
    local_1748 = (uint64_t)local_10a8;
    local_1730 = (uint64_t)local_1d0;
    v7 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v4, v5), v6, 0, 4, 1, 5), v_shuffle32x4(v2, v6, 2, 1, 5, 7), 2, 1, 4, 6);
    local_1738 = (uint64_t)local_158;
    v8 = v_fmul32x4(v2, u128(0xbf800000bf800000, 0xbf800000bf800000));
    v9 = v_fadd32x4(v8, v4);
    v10 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v4, v8), v9, 0, 4, 1, 5), v_shuffle32x4(v2, v9, 2, 1, 5, 7), 2, 1, 4, 6);
    v11 = 0;
    v12 = 0x3fc00000;
    do {
        v13 = v11 * 40;
        v14 = local_1710 + v13;
        v15 = (void *)(v14 + 24);
        sub_144e71130(*(uint32_u *)v15);
        v16 = (void *)(v14 + 30);
        *(uint16_u *)v16 = 0;
        v17 = (void *)(v14 + 32);
        *(uint32_u *)v17 = 0;
        v18 = *(ptr_u *)v14;
        if (v18 != NULL) {
            v19 = (void *)(v14 + 28);
            memset(v18, 0, (uint32_t)*(uint16_u *)v19 << 6);
            if (*(uint16_u *)v19 != 0) {
                v20 = 0;
                v21 = 42;
                do {
                    v20 = v20 + 1;
                    v22 = *(uint64_u *)v14 + v21;
                    *(uint64_u *)(v22 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v22 = 0;
                    *(uint16_u *)(v22 - 2) = 0xffff;
                    v21 = v21 + 64;
                } while (v20 < *(uint16_u *)v19);
            }
        }
        v23 = local_1708 + v13;
        v24 = (void *)(v23 + 24);
        sub_144e71130(*(uint32_u *)v24);
        v25 = (void *)(v23 + 30);
        *(uint16_u *)v25 = 0;
        v26 = (void *)(v23 + 32);
        *(uint32_u *)v26 = 0;
        v27 = *(ptr_u *)v23;
        if (v27 != NULL) {
            v28 = (void *)(v23 + 28);
            memset(v27, 0, (uint32_t)*(uint16_u *)v28 << 6);
            if (*(uint16_u *)v28 != 0) {
                v29 = 0;
                v30 = 42;
                do {
                    v29 = v29 + 1;
                    v31 = *(uint64_u *)v23 + v30;
                    *(uint64_u *)(v31 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v31 = 0;
                    *(uint16_u *)(v31 - 2) = 0xffff;
                    v30 = v30 + 64;
                } while (v29 < *(uint16_u *)v28);
            }
        }
        v32 = v12;
        v33 = (void *)local_1718;
        v34 = v_fmuladd32x4(v_shuffle32x4(v32, v32, 0, 0, 0, 0), local_16f8, *(uint128_u *)(local_1700 + 48));
        *(uint32_u *)&local_9c8[368] = 0;
        *(uint128_u *)v33 = 0;
        *(uint64_u *)&local_850[16] = local_1740;
        *(uint32_u *)&local_850[8] = 6;
        *(uint64_u *)&local_838[48] = 128;
        *(uint32_u *)&local_838[568] = 0;
        sub_144f63ee0(local_16d8);
        if (*(uint8_t *)(*(uint64_u *)local_16d8 + 30) != 3) {
            memcpy(local_e68, local_16d8, 1296);
            v35 = (void *)local_1750;
        } else {
            v36 = *(uint32_u *)&local_16d8[36];
            *(v256_u *)local_e68 = *(v256_u *)local_16d8;
            *(uint64_u *)&local_e68[32] = 256;
            if (v36 != 0) {
                if (v36 >= 257) {
                    *(uint32_u *)&local_e68[32] = v36;
                }
                memcpy(local_e40, local_16b0, (uint64_t)v36 << 2);
                *(uint32_u *)&local_e68[36] = v36;
            }
            v37 = (void *)local_1758;
            v38 = *(v256_u *)&local_1238[80];
            v39 = *(v256_u *)v37;
            v40 = *(v256_u *)(v37 + 32);
            v41 = *(v256_u *)(v37 + 64);
            v42 = (void *)local_1728;
            *(v256_u *)(v42 + 77) = *(v256_u *)(v37 + 77);
            *(v256_u *)(v42 + 64) = v41;
            *(v256_u *)(v42 + 32) = v40;
            *(v256_u *)v42 = v39;
            v43 = *(v256_u *)local_1238;
            v44 = *(v256_u *)&local_1238[32];
            v45 = *(v256_u *)&local_1238[64];
            v35 = (void *)local_1750;
            *(v256_u *)(v35 + 80) = v38;
            *(v256_u *)(v35 + 64) = v45;
            *(v256_u *)(v35 + 32) = v44;
            *(v256_u *)v35 = v43;
        }
        *(ptr_u *)local_e68 = v35;
        v46 = (struct s_142ca5bf0_33 *)sub_144febb80(local_e68);
        *(uint128_t *)local_16d8 = v34;
        *(uint64_u *)local_5f8 = 0x3dcccccd3dcccccd;
        *(uint64_u *)&local_5f8[8] = 0x3dcccccd3dcccccd;
        *(uint128_t *)&local_16d8[16] = v_fadd32x4(v34, v_fadd32x4(v7, v7));
        sub_1453159b0(v46, local_16d8, local_5f8);
        v46->f0x60_8 = 0;
        *(uint64_u *)&local_a40[72] = 0x400000000;
        *(uint64_u *)&local_a40[88] = 0;
        *(uint64_u *)local_850 = v14;
        if (*(uint32_u *)v17 == 3) {
            sub_144e71130(*(uint32_u *)v15);
            *(uint16_u *)v16 = 0;
            *(uint32_u *)v17 = 0;
            v47 = *(ptr_u *)v14;
            if (v47 == NULL) goto L_b40;
            v48 = (void *)(v14 + 28);
            memset(v47, 0, (uint32_t)*(uint16_u *)v48 << 6);
            if (*(uint16_u *)v48 != 0) {
                v49 = 0;
                v50 = 42;
                do {
                    v49 = v49 + 1;
                    v51 = *(uint64_u *)v14 + v50;
                    *(uint64_u *)(v51 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v51 = 0;
                    *(uint16_u *)(v51 - 2) = 0xffff;
                    v50 = v50 + 64;
                } while (v49 < *(uint16_u *)v48);
            }
        }
        v52 = *(uint64_u *)v14;
        if (v52 == 0) {
        L_b40:
            sub_144ec6720();
            v53 = *(uint16_u *)(v14 + 28);
            v54 = (uint32_t)v53 << 6;
            v55 = (struct s_142ca5bf0_38 *)sub_144f97130(v54);
            if (v53 != 0 && v55 != NULL) {
                v56 = (void *)v55 + v54;
                v57 = v55;
                do {
                    *(v256_u *)((void *)v57 + 16) = v256(0, 0, 0, 0);
                    *(v256_u *)v57 = v256(0, 0, 0, 0);
                    v57->f0x20_64 = 0xffffffff00000000;
                    v57->f0x28_16 = 0xffff;
                    v57 = (void *)v57 + 64;
                } while (v57 != v56);
            }
            *(ptr_u *)v14 = v55;
            sub_144ec6670();
            *(uint8_t *)(v14 + 36) = 1;
            v52 = *(uint64_u *)v14;
        }
        sub_144f65500(*(uint64_u *)local_e68, v52, *(uint16_u *)(v14 + 28), 0);
        *(uint64_u *)(*(uint64_u *)local_e68 + 16) = v14;
        sub_1400d0610(local_e68, 1);
        v58 = (void *)local_1720;
        v59 = local_1748;
        *(uint32_u *)&local_1238[368] = 0;
        *(uint128_u *)v58 = 0;
        *(uint64_u *)&local_10c0[16] = v59;
        *(uint32_u *)&local_10c0[8] = 6;
        *(uint64_u *)&local_10a8[48] = 128;
        *(uint32_u *)&local_10a8[568] = 0;
        sub_144f63ee0(local_5f8);
        if (*(uint8_t *)(*(uint64_u *)local_5f8 + 30) != 3) {
            memcpy(local_16d8, local_5f8, 1296);
        } else {
            v60 = *(uint32_u *)&local_5f8[36];
            *(v256_u *)local_16d8 = *(v256_u *)local_5f8;
            *(uint64_u *)&local_16d8[32] = 256;
            if (v60 != 0) {
                if (v60 >= 257) {
                    *(uint32_u *)&local_16d8[32] = v60;
                }
                memcpy(local_16b0, local_5d0, (uint64_t)v60 << 2);
                *(uint32_u *)&local_16d8[36] = v60;
            }
            v61 = (void *)local_1730;
            v62 = (void *)local_1738;
            v63 = *(v256_u *)v61;
            v64 = *(v256_u *)(v61 + 32);
            v65 = *(v256_u *)(v61 + 64);
            v66 = (void *)local_1758;
            *(v256_u *)(v66 + 77) = *(v256_u *)(v61 + 77);
            *(v256_u *)(v66 + 64) = v65;
            *(v256_u *)(v66 + 32) = v64;
            *(v256_u *)v66 = v63;
            v67 = *(v256_u *)v62;
            v68 = *(v256_u *)(v62 + 32);
            v69 = *(v256_u *)(v62 + 64);
            *(v256_u *)&local_1238[80] = *(v256_u *)(v62 + 80);
            *(v256_u *)&local_1238[64] = v69;
            *(v256_u *)&local_1238[32] = v68;
            *(v256_u *)local_1238 = v67;
        }
        *(ptr_u *)local_16d8 = local_1238;
        v70 = (struct s_142ca5bf0_36 *)sub_144febb80(local_16d8);
        *(uint128_t *)local_5f8 = v34;
        local_16e8 = u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd);
        *(uint128_t *)&local_5f8[16] = v_fadd32x4(v34, v_fadd32x4(v10, v10));
        sub_1453159b0(v70, local_5f8, &local_16e8);
        v70->f0x60_8 = 0;
        *(uint64_u *)&local_12b0[72] = 0x400000000;
        *(uint64_u *)&local_12b0[88] = 0;
        *(uint64_u *)local_10c0 = v23;
        if (*(uint32_u *)v26 == 3) {
            sub_144e71130(*(uint32_u *)v24);
            *(uint16_u *)v25 = 0;
            *(uint32_u *)v26 = 0;
            v71 = *(ptr_u *)v23;
            if (v71 == NULL) goto L_b50;
            v72 = (void *)(v23 + 28);
            memset(v71, 0, (uint32_t)*(uint16_u *)v72 << 6);
            if (*(uint16_u *)v72 != 0) {
                v73 = 0;
                v74 = 42;
                do {
                    v73 = v73 + 1;
                    v75 = *(uint64_u *)v23 + v74;
                    *(uint64_u *)(v75 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v75 = 0;
                    *(uint16_u *)(v75 - 2) = 0xffff;
                    v74 = v74 + 64;
                } while (v73 < *(uint16_u *)v72);
            }
        }
        v76 = *(uint64_u *)v23;
        if (v76 == 0) {
        L_b50:
            sub_144ec6720();
            v77 = *(uint16_u *)(v23 + 28);
            v78 = (uint32_t)v77 << 6;
            v79 = (struct s_142ca5bf0_39 *)sub_144f97130(v78);
            if (v77 != 0 && v79 != NULL) {
                v80 = (void *)v79 + v78;
                v81 = v79;
                do {
                    *(v256_u *)((void *)v81 + 16) = v256(0, 0, 0, 0);
                    *(v256_u *)v81 = v256(0, 0, 0, 0);
                    v81->f0x20_64 = 0xffffffff00000000;
                    v81->f0x28_16 = 0xffff;
                    v81 = (void *)v81 + 64;
                } while (v81 != v80);
            }
            *(ptr_u *)v23 = v79;
            sub_144ec6670();
            *(uint8_t *)(v23 + 36) = 1;
            v76 = *(uint64_u *)v23;
        }
        sub_144f65500(*(uint64_u *)local_16d8, v76, *(uint16_u *)(v23 + 28), 0);
        *(uint64_u *)(*(uint64_u *)local_16d8 + 16) = v23;
        sub_1400d0610(local_16d8, 1);
        *(uint64_u *)&local_10a8[48] = 128;
        *(uint32_u *)&local_10c0[12] = 0;
        v12 = as_u32(as_f32(v12) + -0.5f);
        v82 = *(uint64_u *)&local_10c0[16];
        if (local_1748 != v82 && v82 != 0) {
            sub_144d9c130(v82);
        }
        *(uint32_u *)&local_10c0[8] = 6;
        *(uint64_u *)&local_10c0[16] = 0;
        sub_144f67c80(local_16d8);
        *(uint64_u *)&local_838[48] = 128;
        *(uint32_u *)&local_850[12] = 0;
        v83 = *(uint64_u *)&local_850[16];
        if (local_1740 != v83 && v83 != 0) {
            sub_144d9c130(v83);
        }
        *(uint32_u *)&local_850[8] = 6;
        *(uint64_u *)&local_850[16] = 0;
        sub_144f67c80(local_e68);
        v11 = v11 + 1;
    } while (v11 != 4);
    return;
}
