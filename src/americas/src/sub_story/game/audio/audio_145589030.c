#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145589030.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/frontend/frontend_140c80e00.h"
#include "americas/src/sub_story/game/network/network_141666420.h"
#include "americas/src/sub_story/game/task/ai_143bb6d20.h"
#include "americas/src/sub_story/game/task/ai_143bdc540.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144e710b0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/peds/peds_144f63ee0.h"
#include "americas/src/sub_story/game/peds/peds_144f64030.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/task/ai_144ff69c0.h"
#include "americas/src/sub_story/game/task/ai_1451040e0.h"
#include "americas/src/sub_story/game/audio/audio_1451d82e0.h"
#include "americas/src/sub_story/game/peds/peds_1453159b0.h"

int8_t sub_145589030(void)
{
    uint32_t v1, v4, v5, v6, v10, v15, v25, v40, v49, v67, v75;
    uint64_t v2, v21, v22, v24, v26, v28, v29, v31, v32, v33, v34, v35, v36, v37, v38, v47, v61, v63,
        v64, v65, v66, v68, v70, v74;
    struct s_145589030_32 *v3;
    void *v7, *v8, *v11, *v12, *v27, *v30, *v39, *v41, *v48, *v50, *v51, *v55, *v59, *v62, *v72;
    uint8_t v9, v19, v20, v42;
    struct s_145589030_33 *v13;
    uint128_t v14, v16, v17, v18, v43, v45, v46;
    int32_t v23;
    float v44;
    v256_t v52, v53, v54, v56, v57, v58;
    struct s_1400d0320_1 *v60;
    uint16_t v69, v76;
    struct s_145589030_36 *v71, *v73;
    uint8_t local_e99;
    uint64_t local_e98;
    uint64_t local_e90;
    uint64_t local_e88;
    uint64_t local_e80;
    uint64_t local_e78;
    uint64_t local_e70;
    uint128_t local_e68;
    uint128_t local_e58;
    uint128_t local_e48;
    uint8_t local_e30[24];
    uint8_t local_e18[40];
    uint8_t local_df0[1024];
    uint8_t local_9f0[96];
    uint8_t local_978[400];
    uint8_t local_7e8[572];
    uint8_t local_5a8[40];
    uint8_t local_580[1024];
    uint8_t local_180[120];
    uint8_t local_108[112];

    v1 = *(uint32_u *)&g_14929c120;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return 0;
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v3 == NULL) {
        return 0;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return 0;
    }
    v5 = v3->f0x30_32;
    v6 = v4 & v5;
    if (v6 != v5) {
        return 0;
    }
    v7 = (void *)v3->f0x0_64;
    if (v7 == NULL) {
        return 0;
    }
    v8 = v7 + (uint32_t)v2 * v3->f0x8_32;
    v9 = *(uint8_t *)(v8 + 48);
    v10 = *(uint32_u *)(v8 + 156);
    local_e90 = (uint64_t)v8;
    v11 = (void *)sub_1451041c0(v9, v10);
    if (v11 == NULL) {
        return 0;
    }
    v12 = *(ptr_u *)v11;
    v13 = (struct s_145589030_33 *)VTCALL(v12, 6)(v11, v12, v8, v6);
    v14 = *(uint128_u *)g_14929c158;
    v15 = *(uint32_u *)&g_14929c1f8;
    v16 = v_eq32x4(__clobbered_xmm1, __clobbered_xmm1);
    v17 = v_eq32x4(v16, *(uint128_u *)g_14929c420);
    v18 = v_eq32x4(v16, *(uint128_u *)&g_14929c430);
    local_e88 = (uint64_t)v13;
    v19 = *(uint32_u *)&g_14929c248 == 4;
    v20 = movemask32x4(v18) ^ 0xf;
    if ((((*(uint32_u *)&g_14929c270 == 4) & (v20 >> 3)) | (((v20 >> 2) & v19) + (uint32_t)((v20 >> 1) & (*(uint32_u *)&g_14929c220 == 4)) + ((v15 == 4) & v20) + popcnt32(movemask32x4(~v17 & v_eq32x4(insert128(insert128(insert128(v14, *(uint32_u *)&g_14929c180, 32, 32), *(uint32_u *)&g_14929c1a8, 64, 32), *(uint32_u *)&g_14929c1d0, 96, 32), u128(0x400000004, 0x400000004)))))) == 0) {
        v21 = (__clobbered_rdx & 0xffffffffffffff00) | v19;
    } else {
        v22 = 0;
        v23 = 0xffffffff;
        do {
            v24 = (v22 << 2) + (uint64_t)g_14929c420;
            v25 = *(uint32_u *)v24;
            if (v25 != -1) {
                v23 = v23 <= (int32_t)v25 ? v25 : (uint32_t)v23;
                if ((int32_t)v25 >= 0 && v25 < v13->f0x8_16) {
                    if (*(uint16_u *)(g_14929c156 + v22 * 40) != 0) {
                        v26 = v13->f0x0_64 + (uint64_t)v25 * 160;
                        v27 = (void *)(v26 + 145);
                        *(uint8_t *)(v26 + 128) = *(uint8_t *)v27;
                        *(uint8_t *)v27 = (uint8_t)sub_140c80e00(*(uint32_u *)(v26 + 72));
                    }
                }
            }
            v28 = v22 * 40;
            sub_144e71130(*(uint32_u *)(g_14929c150 + v28));
            *(uint16_u *)(g_14929c156 + v28) = 0;
            *(uint32_u *)(g_14929c158 + v28) = 0;
            v29 = v28 + (uint64_t)g_14929c138;
            v30 = *(ptr_u *)v29;
            if (v30 == NULL) {
                v21 = __clobbered_rdx;
                goto continue_b16;
            }
            v31 = v28 + (uint64_t)g_14929c154;
            memset(v30, 0, (uint32_t)*(uint16_u *)v31 << 6);
            if (*(uint16_u *)v31 == 0) {
                v21 = __clobbered_rdx;
                goto continue_b16;
            }
            v32 = 0;
            v33 = 42;
            do {
                v32 = v32 + 1;
                v34 = *(uint64_u *)v29 + v33;
                *(uint64_u *)(v34 - 10) = 0xffffffff00000000;
                *(uint8_t *)v34 = 0;
                *(uint16_u *)(v34 - 2) = 0xffff;
                v21 = *(uint16_u *)v31;
                v33 = v33 + 64;
            } while (v32 < v21);
        continue_b16:
            v13 = (struct s_145589030_33 *)local_e88;
            *(uint32_u *)v24 = 0xffffffff;
            v22 = v22 + 1;
        } while (v22 != 8);
        *(uint32_u *)&g_14929c128 = v23 + 1;
    }
    local_e70 = (uint64_t)local_9f0;
    local_e78 = (uint64_t)local_180;
    local_e98 = (uint64_t)local_978;
    local_e80 = (uint64_t)local_108;
    v35 = 0;
    do {
        v36 = (v35 << 2) + (uint64_t)g_14929c420;
        *(uint32_u *)v36 = 0xffffffff;
        v37 = v35 << 4;
        v38 = v35 * 40;
        v39 = (void *)g_14929c138 + v38;
        v40 = *(uint32_u *)&g_14929c128 + (uint32_t)v35;
        for (;;) {
            if ((int32_t)v40 >= v13->f0x8_16) break;
            v41 = (void *)(v13->f0x0_64 + (uint64_t)v40 * 160);
            v42 = *(uint8_t *)(v41 + 146);
            v21 = (v21 & 0xffffffffffffff00) | v42;
            if (v42 == 255) {
                local_e99 = v42;
                *(uint32_u *)v36 = v40;
                sub_144ff6c20(local_e30);
                sub_1451d82e0(local_e30, v41, local_e90, 0);
                ((void * (*)(FD_ANYARGS))sub_144edb2c0)(local_e30, &local_e68, &local_e58, 0);
                v43 = local_e58;
                *(uint128_t *)(g_14929c380 + v37) = local_e58;
                v44 = 0.5f * *(float_u *)(v41 + 72);
                v45 = *(uint128_t *)&g_14929c480;
                *(uint32_u *)&local_978[368] = 0;
                *(uint128_u *)&local_978[376] = 0;
                *(ptr_u *)&local_978[392] = local_7e8;
                *(uint32_u *)&local_978[384] = 6;
                *(uint64_u *)&local_7e8[48] = 128;
                *(uint32_u *)&local_7e8[568] = 0;
                v46 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v44), (uint128_t)as_u32(v44), 0, 0, 0, 0), v43, local_e68);
                local_e68 = v46;
                sub_144f63ee0(local_5a8);
                if (*(uint8_t *)(*(uint64_u *)local_5a8 + 30) != 3) {
                    memcpy(local_e18, local_5a8, 1296);
                    v47 = (uint64_t)local_e18;
                    v48 = (void *)local_e98;
                } else {
                    v49 = *(uint32_u *)&local_5a8[36];
                    *(v256_u *)local_e18 = *(v256_u *)local_5a8;
                    *(uint64_u *)&local_e18[32] = 256;
                    if (v49 != 0) {
                        if (v49 >= 257) {
                            *(uint32_u *)&local_e18[32] = v49;
                        }
                        memcpy(local_df0, local_580, (uint64_t)v49 << 2);
                        *(uint32_u *)&local_e18[36] = v49;
                    }
                    v50 = (void *)local_e78;
                    v51 = (void *)local_e80;
                    v52 = *(v256_u *)v50;
                    v53 = *(v256_u *)(v50 + 32);
                    v54 = *(v256_u *)(v50 + 64);
                    v55 = (void *)local_e70;
                    *(v256_u *)(v55 + 77) = *(v256_u *)(v50 + 77);
                    *(v256_u *)(v55 + 64) = v54;
                    *(v256_u *)(v55 + 32) = v53;
                    *(v256_u *)v55 = v52;
                    v56 = *(v256_u *)v51;
                    v57 = *(v256_u *)(v51 + 32);
                    v58 = *(v256_u *)(v51 + 64);
                    v48 = (void *)local_e98;
                    *(v256_u *)(v48 + 80) = *(v256_u *)(v51 + 80);
                    *(v256_u *)(v48 + 64) = v58;
                    *(v256_u *)(v48 + 32) = v57;
                    *(v256_u *)v48 = v56;
                    v47 = (uint64_t)local_e18;
                }
                *(ptr_u *)local_e18 = v48;
                v59 = (void *)sub_144febb80(v47);
                *(uint128_t *)local_5a8 = v45;
                local_e48 = u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd);
                *(uint128_t *)&local_5a8[16] = v46;
                sub_1453159b0(v59, local_5a8, &local_e48);
                v60 = (struct s_1400d0320_1 *)local_e90;
                *(uint64_u *)&local_9f0[72] = 4;
                *(uint64_u *)&local_9f0[80] = 0x800000;
                sub_144f64030(v47, v60, 0);
                sub_144e71130(*(uint32_u *)(g_14929c150 + v38));
                *(uint16_u *)(g_14929c156 + v38) = 0;
                v61 = v38 + (uint64_t)g_14929c158;
                *(uint32_u *)v61 = 0;
                v62 = *(ptr_u *)v39;
                if (v62 == NULL) {
                    *(ptr_u *)&local_978[376] = v39;
                } else {
                    v63 = v38 + (uint64_t)g_14929c154;
                    memset(v62, 0, (uint32_t)*(uint16_u *)v63 << 6);
                    if (*(uint16_u *)v63 != 0) {
                        v64 = 0;
                        v65 = 42;
                        do {
                            v64 = v64 + 1;
                            v66 = *(uint64_u *)v39 + v65;
                            *(uint64_u *)(v66 - 10) = 0xffffffff00000000;
                            *(uint8_t *)v66 = 0;
                            *(uint16_u *)(v66 - 2) = 0xffff;
                            v65 = v65 + 64;
                        } while (v64 < *(uint16_u *)v63);
                    }
                    v67 = *(uint32_u *)v61;
                    *(ptr_u *)&local_978[376] = v39;
                    if (v67 == 3) {
                        sub_144e710b0(v39);
                    }
                    v68 = *(uint64_u *)v39;
                    if (v68 != 0) goto L_b39;
                }
                sub_144ec6720();
                v69 = *(uint16_u *)(g_14929c154 + v38);
                v70 = (uint32_t)v69 << 6;
                v71 = (struct s_145589030_36 *)sub_144f97130(v70);
                if (v69 != 0 && v71 != NULL) {
                    v72 = (void *)v71 + v70;
                    v73 = v71;
                    do {
                        *(v256_u *)((void *)v73 + 16) = v256(0, 0, 0, 0);
                        *(v256_u *)v73 = v256(0, 0, 0, 0);
                        v73->f0x20_64 = 0xffffffff00000000;
                        v73->f0x28_16 = 0xffff;
                        v73 = (void *)v73 + 64;
                    } while (v73 != v72);
                }
                *(ptr_u *)v39 = v71;
                sub_144ec6670();
                *(uint8_t *)(g_14929c15c + v38) = 1;
                v68 = *(uint64_u *)v39;
                v47 = (uint64_t)local_e18;
            L_b39:
                sub_144f65500(*(uint64_u *)local_e18, v68, *(uint16_u *)(g_14929c154 + v38), 0);
                *(ptr_u *)(*(uint64_u *)local_e18 + 16) = v39;
                *(uint64_u *)&local_9f0[88] = 0x80000000;
                sub_1400d0610(v47, 1);
                if (*(uint32_u *)v61 == 2) {
                    sub_144e710b0(v39);
                    *(uint32_u *)v36 = 0xffffffff;
                }
                *(uint64_u *)&local_7e8[48] = 128;
                *(uint32_u *)&local_978[388] = 0;
                v74 = *(uint64_u *)&local_978[392];
                if ((uint64_t)local_7e8 != v74 && v74 != 0) {
                    sub_144d9c130(v74);
                }
                *(uint32_u *)&local_978[384] = 6;
                *(uint64_u *)&local_978[392] = 0;
                sub_144f67c80(v47);
                v21 = (__clobbered_rdx & 0xffffffffffffff00) | local_e99;
                v13 = (struct s_145589030_33 *)local_e88;
            } else {
                v75 = *(uint32_u *)&g_14929c128;
                *(uint32_u *)&g_14929c128 = v75 + 1;
                v40 = v75 + v35 + 1;
            }
            if ((uint8_t)v21 == 255) break;
        }
        v35 = v35 + 1;
    } while (v35 != 8);
    v76 = v13->f0x8_16;
    if (*(int32_u *)&g_14929c128 >= v76) {
        return 1;
    }
    return 0;
}
