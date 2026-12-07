#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1431344e0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400054d0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/scene/scene_1406ed5e0.h"
#include "americas/src/sub_story/game/audio/audio_1406ed6c0.h"
#include "americas/src/sub_story/game/scene/scene_1406ed810.h"
#include "americas/src/sub_story/game/scene/scene_1406ed830.h"
#include "americas/src/sub_story/game/scene/scene_1406ed850.h"
#include "americas/src/sub_story/game/scene/scene_1406ed870.h"
#include "americas/src/sub_story/game/vfx/vfx_1406ed890.h"
#include "americas/src/sub_story/game/network/network_1419181c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_1431344e0(struct s_1431344e0_0 *a1, struct s_1431344e0_1 *a2)
{
    uint32_t v1, v2, v3, v11, v17, v23, v24, v26, v31, v36, v42, v43, v44, v55, v57, v62, v63, v67;
    uint64_t v4, v5, v6, v7, v8, v9, v10, v12, v13, v15, v16, v20, v27, v28, v29, v32, v38, v45, v46,
        v47, v48, v49, v50, v51, v52, v54, v59, v64, v68;
    void *v14, *v18, *v19, *v21, *v22, *v33, *v34, *v35, *v37, *v39, *v40, *v41, *v53, *v56, *v58, *v60,
        *v61, *v65, *v69;
    uint8_t v25;
    uint128_t v30, v66;
    struct s_1431344e0_32 *v70;
    struct class_14671cde0 *v71;

    v1 = a1->f0x0_32;
    v2 = a2->f0x4_32;
    if (v2 <= v1 * 1392 / 100) {
        v3 = v2;
    } else {
        if (v2 < 14) {
            v4 = 1;
        } else {
            v5 = mulhi_u64((uint64_t)v2 * 100 + 86, 0x2f149902f149903) - 1;
            v6 = (v5 >> 1) | v5;
            v7 = (v6 >> 2) | v6;
            v8 = (v7 >> 4) | v7;
            v9 = (v8 >> 8) | v8;
            v10 = (v9 >> 16) | v9;
            v4 = (((v10 >> 32) | v10) + 1) >> 4;
        }
        if (v1 >= (uint32_t)v4) {
            v11 = v1;
        } else {
            v12 = a1->f0x8_64;
            if (v12 != 0) {
                sub_144d9c130(v12);
            }
            a1->f0x8_64 = 0;
            a1->f0x0_32 = 0;
            v13 = sub_144d9c140(16, v4 * 5264);
            a1->f0x8_64 = v13;
            if (v13 == 0) {
                __trap("bp");
            }
            a1->f0x0_32 = v4;
            v11 = v4;
        }
        v14 = (void *)a1->f0x8_64;
        v15 = (uint64_t)v11 * 5264;
        v16 = 0;
        do {
            *(uint64_u *)(v14 + v16) = 0x8080808080808080;
            *(uint64_u *)(v14 + v16 + 8) = 0x8080808080808080;
            v16 = v16 + 5264;
        } while (v15 != v16);
        v3 = a2->f0x4_32;
    }
    if (v3 == 0) {
        v17 = 0;
    } else {
        v18 = (void *)a2->f0x8_64;
        do {
            v19 = v18 + 16;
            v20 = 0;
            do {
                if (sub_overflow_s8(0, *(uint8_t *)(v18 + v20))) goto continue_b15;
                v21 = v19 + v20 * 328;
                v22 = v21 + 16;
                v23 = *(uint32_u *)v21;
                v24 = a1->f0x0_32;
                v25 = (uint8_t)v23 & 0x7f;
                v26 = (v24 - 1) & (v23 >> 7);
                v27 = v24;
                do {
                    v28 = v26;
                    v29 = a1->f0x8_64 + v28 * 5264;
                    v30 = *(uint128_t *)v29;
                    v31 = movemask8x16(v_select8x16(v30, v_neg8x16(v30), v30) & v_ne8x16(v30, 0));
                    if (v31 == 0) goto continue_b44;
                    v32 = ctz32(v31);
                    *(uint8_t *)(v29 + v32) = v25;
                    v33 = (void *)(v29 + v32 * 328);
                    *(uint32_u *)(v33 + 16) = *(uint32_u *)v21;
                    *(ptr_u *)(v33 + 24) = (void *)&g_14671ce40;
                    *(uint128_u *)(v33 + 32) = *(uint128_u *)v22;
                    *(uint32_u *)(v33 + 48) = *(uint32_u *)(v21 + 32);
                    *(uint64_u *)(v33 + 52) = *(uint64_u *)(v21 + 36);
                    *(uint64_u *)(v33 + 60) = *(uint64_u *)(v21 + 44);
                    *(uint64_u *)(v33 + 68) = *(uint64_u *)(v21 + 52);
                    *(ptr_u *)(v33 + 80) = (void *)&g_14671ce10;
                    *(ptr_u *)(v33 + 88) = (void *)&g_14671ca00;
                    *(uint64_u *)(v33 + 96) = *(uint64_u *)(v21 + 80);
                    *(uint8_t *)(v33 + 104) = *(uint8_t *)(v21 + 88);
                    *(ptr_u *)(v33 + 112) = (void *)&g_1467206e0;
                    *(uint32_u *)(v33 + 120) = *(uint32_u *)(v21 + 104);
                    *(ptr_u *)(v33 + 128) = (void *)&g_14671ca60;
                    *(uint64_u *)(v33 + 136) = *(uint64_u *)(v21 + 120);
                    v34 = v33 + 144;
                    *(uint64_u *)v34 = 0;
                    *(uint64_u *)(v33 + 152) = *(uint64_u *)(v21 + 136);
                    *(uint32_u *)(v33 + 160) = *(uint32_u *)(v21 + 144);
                    *(uint32_u *)(v33 + 164) = *(uint32_u *)(v21 + 148);
                    *(uint32_u *)(v33 + 168) = *(uint32_u *)(v21 + 152);
                    *(uint32_u *)(v33 + 172) = *(uint32_u *)(v21 + 156);
                    *(ptr_u *)(v33 + 176) = (void *)&g_1467206e0;
                    *(uint32_u *)(v33 + 184) = *(uint32_u *)(v21 + 168);
                    *(uint32_u *)(v33 + 192) = *(uint32_u *)(v21 + 176);
                    *(uint32_u *)(v33 + 196) = *(uint32_u *)(v21 + 180);
                    *(uint32_u *)(v33 + 200) = *(uint32_u *)(v21 + 184);
                    v35 = v33 + 208;
                    *(uint128_u *)v35 = 0;
                    v36 = *(uint32_u *)(v21 + 196);
                    if (v36 != 0) {
                        v37 = *(ptr_u *)(v21 + 200);
                        v38 = (uint64_t)v36 << 2;
                        v39 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c140)(4, v38, 0);
                        *(ptr_u *)(v33 + 216) = v39;
                        if (v39 == NULL) {
                            __trap("bp");
                        }
                        *(uint32_u *)v35 = v36;
                        memcpy(v39, v37, v38);
                        *(uint32_u *)(v33 + 212) = v36;
                    }
                    *(ptr_u *)(v33 + 224) = (void *)&g_14671caf0;
                    *(uint64_u *)(v33 + 232) = *(uint64_u *)(v21 + 216);
                    *(uint8_t *)(v33 + 240) = *(uint8_t *)(v21 + 224);
                    *(uint64_u *)(v33 + 244) = *(uint64_u *)(v21 + 228);
                    *(uint32_u *)(v33 + 252) = *(uint32_u *)(v21 + 236);
                    *(ptr_u *)(v33 + 256) = (void *)&g_14671cac0;
                    *(uint64_u *)(v33 + 264) = *(uint64_u *)(v21 + 248);
                    *(uint32_u *)(v33 + 272) = *(uint32_u *)(v21 + 256);
                    *(ptr_u *)(v33 + 280) = (void *)&g_14671d6d0;
                    v40 = v33 + 288;
                    *(uint128_u *)v40 = 0;
                    v41 = v21 + 276;
                    v42 = *(uint32_u *)v41;
                    if (v42 == 0) {
                        v43 = 0;
                    } else {
                        if (v42 < 14) {
                            v44 = 1;
                        } else {
                            v45 = mulhi_u64((uint64_t)v42 * 100 + 86, 0x2f149902f149903) - 1;
                            v46 = (v45 >> 1) | v45;
                            v47 = (v46 >> 2) | v46;
                            v48 = (v47 >> 4) | v47;
                            v49 = (v48 >> 8) | v48;
                            v50 = (v49 >> 16) | v49;
                            v44 = (((v50 >> 32) | v50) + 1) >> 4;
                        }
                        v51 = (uint64_t)v44 * 400;
                        v52 = sub_144d9c140(16, v51);
                        v53 = v33 + 296;
                        *(uint64_u *)v53 = v52;
                        if (v52 == 0) {
                            __trap("bp");
                        }
                        *(uint32_u *)v40 = v44;
                        v54 = 0;
                        do {
                            *(uint64_u *)(v52 + v54) = 0x8080808080808080;
                            *(uint64_u *)((void *)(v52 + v54) + 8) = 0x8080808080808080;
                            v54 = v54 + 400;
                        } while (v51 != v54);
                        v55 = *(uint32_u *)v41;
                        if (v55 == 0) {
                            v43 = 0;
                        } else {
                            v56 = *(ptr_u *)(v21 + 280);
                            v57 = v55;
                            do {
                                v58 = v56 + 16;
                                v59 = 0;
                                do {
                                    if (sub_overflow_s8(0, *(uint8_t *)(v56 + v59))) goto continue_b36;
                                    v60 = *(ptr_u *)v53;
                                    v61 = v58 + v59 * 24;
                                    v62 = *(uint32_u *)v61;
                                    v63 = *(uint32_u *)v40 - 1;
                                    v64 = (v62 >> 7) & v63;
                                    for (;;) {
                                        v65 = v60 + v64 * 400;
                                        v66 = *(uint128_t *)v65;
                                        v67 = movemask8x16(v_select8x16(v66, v_neg8x16(v66), v66) & v_ne8x16(v66, 0));
                                        if (v67 != 0) break;
                                        v64 = ((uint32_t)v64 + 1) & v63;
                                    }
                                    v68 = ctz32(v67);
                                    *(uint8_t *)(v65 + v68) = (uint8_t)v62 & 0x7f;
                                    v69 = v65 + v68 * 24;
                                    *(uint32_u *)(v69 + 16) = *(uint32_u *)v61;
                                    *(ptr_u *)(v69 + 24) = (void *)&g_146720420;
                                    *(uint32_u *)(v69 + 32) = *(uint32_u *)(v61 + 16);
                                    v57 = v57 - 1;
                                continue_b36:
                                    v59 = v59 + 1;
                                } while (v59 != 16);
                                v56 = v56 + 400;
                            } while (v57 != 0);
                            v43 = *(uint32_u *)v41;
                        }
                    }
                    *(uint32_u *)(v33 + 292) = v43;
                    *(uint128_u *)(v33 + 304) = *(uint128_u *)(v21 + 288);
                    *(uint64_u *)(v33 + 320) = *(uint64_u *)(v21 + 304);
                    *(uint8_t *)(v33 + 328) = *(uint8_t *)(v21 + 312);
                    *(uint8_t *)(v33 + 329) = *(uint8_t *)(v21 + 313);
                    *(uint32_u *)(v33 + 332) = *(uint32_u *)(v21 + 316);
                    v70 = *(ptr_u *)(v21 + 128);
                    if (v70 != NULL) {
                        v71 = (struct class_14671cde0 *)sub_144f97130(48);
                        if (v71 != NULL) {
                            v71->vt = (void *)&g_14671cde0;
                            *(uint128_t *)((void *)v71 + 16) = *(uint128_t *)((void *)v70 + 16);
                            v71->f0x20_32 = v70->f0x20_32;
                        }
                        *(ptr_u *)v34 = v71;
                    }
                    *(uint64_u *)(v33 + 336) = *(uint64_u *)(v21 + 320);
                    v26 = v28;
                    v27 = a1->f0x0_32;
                    v3 = v3 - 1;
                continue_b44:
                    v26 = (v26 + 1) & (uint32_t)(v27 - 1);
                } while ((uint16_t)v31 == 0);
            continue_b15:
                v20 = v20 + 1;
            } while (v20 != 16);
            v18 = v18 + 5264;
        } while (v3 != 0);
        v17 = a2->f0x4_32;
    }
    a1->f0x4_32 = v17;
    return;
}
