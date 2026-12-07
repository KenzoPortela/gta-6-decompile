#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144f51d50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140058f30.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/camera/camera_140088c70.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/script/script_143102ac0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144f52410.h"
#include "americas/src/sub_story/game/network/network_14522eca0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed4080.h"

void sub_144f51d50(struct s_144f51d50_0 *a1, struct s_144f51d50_1 *a2)
{
    uint64_t v1, v60, v61;
    uint32_t v2, v3, v4, v8, v12, v13, v14, v15, v17, v19, v21, v22, v25, v27, v28, v29, v30, v31, v32,
        v34, v35, v37, v38, v40, v41, v44, v45, v46, v47, v48, v49, v50, v51, v52, v54, v55, v56, v57,
        v59;
    struct s_140058f30_0 *v5;
    struct s_144f51d50_32 *v6;
    struct s_144f51d50_33 *v7;
    struct s_144f51d50_34 *v9;
    uint8_t v10, v26, v36;
    struct s_144f51d50_35 *v11;
    bool v16, v33;
    void *v18, *v23, *v39, *v42, *v53, *v58, *v62, *v63, *v64, *v65, *v66, *v67, *v68, *v69, *v70, *v71,
        *v72, *v73, *v74, *v75, *v76, *v77;
    uint128_t v20, v24, v43;
    uint8_t local_5c5;
    uint8_t local_5c4[4];
    uint64_t local_5c0;
    uint32_t local_5b8;
    uint8_t local_5b4[12];
    uint8_t local_5a8[48];
    uint8_t local_578[24];
    uint8_t local_558[1216];

    if ((uint8_t)sub_14522f190(a1->f0x8_16) == 0) {
        return;
    }
    local_5c0 = (uint64_t)a2;
    *(ptr_u *)&local_578[16] = local_558;
    *(uint64_u *)local_578 = 16;
    *(uint64_u *)local_558 = 0x8080808080808080;
    *(uint64_u *)&local_558[8] = 0x8080808080808080;
    *(uint64_u *)&local_558[80] = 0x8080808080808080;
    *(uint64_u *)&local_558[88] = 0x8080808080808080;
    *(uint64_u *)&local_558[160] = 0x8080808080808080;
    *(uint64_u *)&local_558[168] = 0x8080808080808080;
    *(uint64_u *)&local_558[240] = 0x8080808080808080;
    *(uint64_u *)&local_558[248] = 0x8080808080808080;
    *(uint64_u *)&local_558[320] = 0x8080808080808080;
    *(uint64_u *)&local_558[328] = 0x8080808080808080;
    *(uint64_u *)&local_558[400] = 0x8080808080808080;
    *(uint64_u *)&local_558[408] = 0x8080808080808080;
    *(uint64_u *)&local_558[480] = 0x8080808080808080;
    *(uint64_u *)&local_558[488] = 0x8080808080808080;
    *(uint64_u *)&local_558[560] = 0x8080808080808080;
    *(uint64_u *)&local_558[568] = 0x8080808080808080;
    *(uint64_u *)&local_558[640] = 0x8080808080808080;
    *(uint64_u *)&local_558[648] = 0x8080808080808080;
    *(uint64_u *)&local_558[720] = 0x8080808080808080;
    *(uint64_u *)&local_558[728] = 0x8080808080808080;
    *(uint64_u *)&local_558[800] = 0x8080808080808080;
    *(uint64_u *)&local_558[808] = 0x8080808080808080;
    *(uint64_u *)&local_558[880] = 0x8080808080808080;
    *(uint64_u *)&local_558[888] = 0x8080808080808080;
    *(uint64_u *)&local_558[960] = 0x8080808080808080;
    *(uint64_u *)&local_558[968] = 0x8080808080808080;
    *(uint64_u *)&local_558[1040] = 0x8080808080808080;
    *(uint64_u *)&local_558[1048] = 0x8080808080808080;
    *(uint64_u *)&local_558[1120] = 0x8080808080808080;
    *(uint64_u *)&local_558[1128] = 0x8080808080808080;
    *(uint64_u *)&local_558[1200] = 0x8080808080808080;
    *(uint64_u *)&local_558[1208] = 0x8080808080808080;
    if (a2->f0x4_32 != 0) {
        v1 = 0;
        for (;;) {
            v2 = *(uint32_u *)(*(uint64_u *)(local_5c0 + 8) + (v1 << 3));
            *(uint32_u *)local_5b4 = v2;
            sub_145ed4080(local_578, local_5a8, local_5b4);
            if (*(uint8_t *)&local_5a8[16] == 1) {
                v3 = *(uint32_u *)&local_5a8[12];
                *(uint32_u *)((uint64_t)(v3 >> 4) * 80 + *(uint64_u *)local_5a8 + ((uint64_t)(v3 & 0xf) << 2) + 16) = v2;
            }
            v1 = v1 + 1;
            if (v1 >= *(uint32_u *)(local_5c0 + 4)) break;
        }
    }
    v4 = a1->f0x1c_32;
    v5 = (struct s_140058f30_0 *)local_5c0;
    if (v4 != 0) {
        v6 = (struct s_144f51d50_32 *)a1->f0x20_64;
        *(ptr_u *)&local_5a8[24] = (void *)v6 + (uint64_t)v4 * 24;
        do {
            v7 = (struct s_144f51d50_33 *)v6->f0x8_64;
            *(ptr_u *)&local_5a8[32] = v6;
            v8 = v7->f0xc_32;
            if (v8 == 0) goto continue_b33;
            v9 = (struct s_144f51d50_34 *)v7->f0x10_64;
            *(ptr_u *)&local_5a8[40] = (void *)v9 + (uint64_t)v8 * 56;
            do {
                v10 = v9->f0x4_8;
                *(ptr_u *)&local_5b4[4] = v9;
                if (v10 == 0) goto continue_b30;
                v11 = (struct s_144f51d50_35 *)sub_1400bf900(*(uint32_u *)*(uint64_u *)&local_5b4[4]);
                if (v11 == NULL) goto continue_b30;
                if (v11->f0x18_16 == 0) goto continue_b30;
                v12 = 0;
                do {
                    sub_144f52410(v11->f0x10_64, local_5a8, v12);
                    v13 = *(uint32_u *)local_578;
                    v14 = *(uint32_u *)local_5a8;
                    if (v13 != 0) {
                        v15 = v14 & 0x3fffff;
                        v16 = v15 == 0x3fffff;
                        if (v16) {
                            v17 = 0xffffffff;
                        } else {
                            v17 = v15;
                        }
                        v18 = *(ptr_u *)&local_578[16];
                        v19 = v13 - 1;
                        v20 = (uint8_t)v17 & 0x7f;
                        v21 = v17 >> 7;
                        for (;;) {
                            v22 = v21 & v19;
                            v23 = v18 + (uint64_t)v22 * 80;
                            v24 = *(uint128_t *)v23;
                            v25 = movemask8x16(v_eq8x16(v24, v_shuffle8x16(v20, v20, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v25 != 0) {
                                v26 = v15 != 0x3fffff;
                                v27 = (uint16_t)v25;
                                for (;;) {
                                    v28 = ctz32(v27);
                                    v29 = *(uint32_u *)(v23 + ((uint64_t)v28 << 2) + 16) & 0x3fffff;
                                    if ((uint8_t)(v29 != 0x3fffff ? (uint32_t)((v15 == v29) & v26) : (uint32_t)v16) != 0) {
                                        v5 = (struct s_140058f30_0 *)local_5c0;
                                        if ((v28 | (v22 << 4)) != -1) goto L_b29;
                                        goto break_b20;
                                    }
                                    v30 = (v27 - 1) & v27;
                                    if (v30 == 0) {
                                        v5 = (struct s_140058f30_0 *)local_5c0;
                                        break;
                                    }
                                    v27 = v30;
                                }
                            }
                            if (movemask8x16(v_select8x16(v24, v_neg8x16(v24), v24) & v_ne8x16(v24, 0)) != 0) break;
                            v21 = v22 + 1;
                        }
                    }
                break_b20:
                    sub_140058f30(v5, v14);
                    v31 = *(uint32_u *)local_5a8;
                    v32 = v31 & 0x3fffff;
                    v33 = v32 == 0x3fffff;
                    v34 = v33 ? 0xffffffff : v32;
                    v35 = v34 >> 7;
                    v36 = (uint8_t)v34 & 0x7f;
                    for (;;) {
                        v37 = *(uint32_u *)local_578;
                        if (v37 == 0) {
                            v38 = 0;
                        } else {
                            v39 = *(ptr_u *)&local_578[16];
                            v40 = v37 - 1;
                            v41 = v40 & v35;
                            for (;;) {
                                v42 = v39 + (uint64_t)v41 * 80;
                                v43 = *(uint128_t *)v42;
                                v44 = movemask8x16(v_eq8x16(v43, v_shuffle8x16((uint128_t)v36, (uint128_t)v36, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v44 != 0) {
                                    local_5c5 = v32 != 0x3fffff;
                                    v45 = (uint16_t)v44;
                                    for (;;) {
                                        local_5b8 = v45;
                                        *(uint32_u *)local_5c4 = v33;
                                        v46 = *(uint32_u *)(v42 + ((uint64_t)ctz32(v45) << 2) + 16) & 0x3fffff;
                                        v5 = (struct s_140058f30_0 *)local_5c0;
                                        *(uint32_u *)local_5c4 = v46 != 0x3fffff ? (uint32_t)((v32 == v46) & local_5c5) : *(uint32_u *)local_5c4;
                                        if (*(uint8_t *)local_5c4 != 0) goto L_b29;
                                        v47 = local_5b8;
                                        v48 = (v47 - 1) & v47;
                                        if (v48 == 0) break;
                                        v45 = v48;
                                    }
                                }
                                v49 = movemask8x16(v_select8x16(v43, v_neg8x16(v43), v43) & v_ne8x16(v43, 0));
                                if (v49 == 0) goto continue_144f520c5;
                                v50 = *(uint32_u *)&local_578[4];
                                if (v50 == v37 * 1392 / 100) {
                                    v38 = v50;
                                    break;
                                }
                                v51 = ctz32(v49);
                                *(uint8_t *)(v42 + v51) = v36;
                                *(uint32_u *)&local_578[4] = *(uint32_u *)&local_578[4] + 1;
                                v52 = (v41 << 4) | v51;
                                v53 = *(ptr_u *)&local_578[16];
                                v54 = *(uint32_u *)local_578 << 4;
                                if (v52 == v54) {
                                    v55 = v52;
                                } else {
                                    v55 = v52;
                                    for (;;) {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(v53 + (uint64_t)(v55 >> 4) * 80 + (v55 & 0xf)))) break;
                                        v56 = v55 + 1;
                                        if (v54 == v56) {
                                            v55 = v54;
                                            break;
                                        }
                                        v55 = v56;
                                    }
                                }
                                *(uint32_u *)(v53 + (uint64_t)(v55 >> 4) * 80 + ((uint64_t)(v55 & 0xf) << 2) + 16) = v31;
                                goto L_b29;
                            continue_144f520c5:
                                v41 = (v41 + 1) & v40;
                            }
                        }
                        sub_143108e30(local_578, v38 << 1);
                    }
                L_b29:
                    v57 = v12 + 1;
                    v12 = v57;
                } while (v12 < v11->f0x18_16);
            continue_b30:
                v9 = (struct s_144f51d50_34 *)(*(uint64_u *)&local_5b4[4] + 56);
            } while ((uint64_t)v9 != *(uint64_u *)&local_5a8[40]);
        continue_b33:
            v6 = (struct s_144f51d50_32 *)(*(uint64_u *)&local_5a8[32] + 24);
        } while ((uint64_t)v6 != *(uint64_u *)&local_5a8[24]);
    }
    v58 = *(ptr_u *)&local_578[16];
    v59 = *(uint32_u *)local_578;
    if (v59 != 0) {
        v60 = ((uint64_t)v59 << 4) + ((uint64_t)v59 << 6);
        v61 = 0;
        do {
            v62 = v58 + v61;
            if (!sub_overflow_s8(0, *(uint8_t *)v62)) {
                *(uint8_t *)v62 = 128;
            }
            v63 = v62 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v63)) {
                *(uint8_t *)v63 = 128;
            }
            v64 = v62 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v64)) {
                *(uint8_t *)v64 = 128;
            }
            v65 = v62 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v65)) {
                *(uint8_t *)v65 = 128;
            }
            v66 = v62 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v66)) {
                *(uint8_t *)v66 = 128;
            }
            v67 = v62 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v67)) {
                *(uint8_t *)v67 = 128;
            }
            v68 = v62 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v68)) {
                *(uint8_t *)v68 = 128;
            }
            v69 = v62 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v69)) {
                *(uint8_t *)v69 = 128;
            }
            v70 = v62 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v70)) {
                *(uint8_t *)v70 = 128;
            }
            v71 = v62 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v71)) {
                *(uint8_t *)v71 = 128;
            }
            v72 = v62 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v72)) {
                *(uint8_t *)v72 = 128;
            }
            v73 = v62 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v73)) {
                *(uint8_t *)v73 = 128;
            }
            v74 = v62 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v74)) {
                *(uint8_t *)v74 = 128;
            }
            v75 = v62 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v75)) {
                *(uint8_t *)v75 = 128;
            }
            v76 = v62 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v76)) {
                *(uint8_t *)v76 = 128;
            }
            v77 = v62 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v77)) {
                *(uint8_t *)v77 = 128;
            }
            v61 = v61 + 80;
        } while (v60 != v61);
        v58 = *(ptr_u *)&local_578[16];
    }
    *(uint32_u *)&local_578[4] = 0;
    if ((void *)local_558 != v58 && v58 != NULL) {
        sub_144d9c130(v58);
    }
    return;
}
