#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140b99040.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/peds/peds_1401ad260.h"
#include "americas/src/sub_story/game/renderer/renderer_14174afa0.h"
#include "americas/src/sub_story/game/network/network_141817010.h"
#include "americas/src/sub_story/game/renderer/renderer_141abfcb0.h"
#include "americas/src/sub_story/game/physics/physics_141c725f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141f903c0.h"
#include "americas/src/sub_story/game/renderer/renderer_142608700.h"
#include "americas/src/sub_story/game/renderer/renderer_1435a1af0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_1454868d0.h"

void sub_140b99040(struct s_140b99040_0 *a1, uint8_t a2)
{
    uint8_t v1;
    struct s_140b99040_32 *v2;
    uint32_t v3, v4, v7, v8, v9, v10, v11, v12, v20, v22, v24, v25, v28, v30, v31, v33, v38, v41, v43,
        v45, v46, v49, v51, v52, v53, v55, v61, v81, v84, v89;
    struct s_140b99040_33 *v5;
    uint64_t v6, v13, v15, v19, v32, v34, v35, v37, v40, v54, v56, v57, v59, v62, v63, v80, v83, v85,
        v86, v88;
    struct s_140b99040_34 *v14;
    struct s_140b99040_35 *v16, *v82;
    bool v17, v39;
    struct s_140b99040_36 *v18;
    void *v21, *v26, *v29, *v36, *v42, *v47, *v50, *v58, *v60, *v64, *v65, *v66, *v67, *v68, *v69, *v70,
        *v71, *v72, *v73, *v74, *v75, *v76, *v77, *v78, *v79, *v87;
    uint128_t v23, v27, v44, v48;
    uint32_t local_64;
    uint8_t local_60[17];
    uint8_t local_48[16];
    uint64_t local_30;
    uint64_t local_28;

    if (a1 == NULL) {
        return;
    }
    if (a1->f0x28_64 == 0) {
        return;
    }
    v1 = a1->f0x30_8;
    v2 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3));
    v3 = (uint32_t)(((uint64_t)a1 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
    if (v3 == 0x1ffff) {
        return;
    }
    v4 = (uint32_t)v1 & 0x1f;
    v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v4 << 3));
    if (v5 == NULL) {
        return;
    }
    v6 = (uint64_t)v3 << 2;
    v7 = *(uint32_u *)(v5->f0x28_64 + v6);
    v8 = *(uint32_u *)(v2->f0x28_64 + v6) << 5;
    if (((v7 >> 17) & 0x3ff) != v8 >> 22) {
        return;
    }
    v9 = v5->f0x30_32;
    if ((v7 & v9) != v9 || v5->f0x0_64 == 0) {
        return;
    }
    v10 = (v4 << 17) | (v8 & 0xffc00000) | v3;
    v11 = ((v10 >> 16) ^ v10) * 0x85ebca6b;
    v12 = ((v11 >> 13) ^ v11) * 0xc2b2ae35;
    v13 = (v12 >> 16) ^ v12;
    local_30 = v13;
    v14 = (struct s_140b99040_34 *)((void * (*)(FD_ANYARGS))sub_1454868d0)(a1, 0, __noarg);
    if (v14 == NULL) {
        v15 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
    } else {
        v15 = (__clobbered_r8 & 0xffffffffffffff00) | (uint8_t)((uint8_t)(v14->f0x71_8 - 1) < 2);
    }
    sub_141abfcb0(v13, a2, v15);
    if (a2 != 0) {
        local_64 = 0x3fffff;
        v16 = (struct s_140b99040_35 *)a1->f0x20_64;
        v17 = v16 == NULL;
        if (v17) {
            v18 = (struct s_140b99040_36 *)sub_1400bf810(0, &local_64, 0);
            if (v18 == NULL) {
                sub_1435b7a90(a1->f0x28_64);
                return;
            }
            v19 = 0;
        } else {
            v18 = (struct s_140b99040_36 *)sub_1400bf810(v16->f0x60_64, &local_64, 0);
            if (v18 == NULL) {
                sub_1435b7a90(a1->f0x28_64);
                return;
            }
            v19 = v16->f0x60_64;
        }
        v20 = *(uint32_u *)&g_147661258;
        if (v20 != 0) {
            v21 = *(ptr_u *)&g_147661260;
            v22 = v20 - 1;
            v23 = (uint8_t)v19 & 0x7f;
            v24 = (uint32_t)v19 >> 7;
            for (;;) {
                v25 = v24 & v22;
                v26 = v21 + (uint64_t)v25 * 400;
                v27 = *(uint128_t *)v26;
                v28 = movemask8x16(v_eq8x16(v27, v_shuffle8x16(v23, v23, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v28 != 0) {
                    v29 = v26 + 16;
                    v30 = (uint16_t)v28;
                    do {
                        v31 = ctz32(v30);
                        if (*(uint64_u *)(v29 + (uint64_t)v31 * 24) != v19) goto continue_140b99228;
                        if ((v31 | (v25 << 4)) == -1) goto break_b33;
                        if (v17) {
                            v32 = 0;
                        } else {
                            v32 = v16->f0x60_64;
                        }
                        *(uint64_u *)local_48 = v32;
                        sub_14260a4a0(local_60, local_48);
                        v33 = *(uint32_u *)&local_60[12];
                        if (*(uint8_t *)&local_60[16] == 0) {
                            v34 = v33 >> 4;
                            v35 = v33 & 0xf;
                            v36 = *(ptr_u *)local_60;
                        } else {
                            v36 = *(ptr_u *)local_60;
                            v35 = v33 & 0xf;
                            v34 = v33 >> 4;
                            v37 = v34 * 400 + (uint64_t)v36 + v35 * 24;
                            *(uint64_u *)(v37 + 16) = v32;
                            *(uint128_u *)(v37 + 24) = 0;
                        }
                        if (*(uint32_u *)(v36 + v34 * 400 + v35 * 24 + 28) != 0) goto L_b92;
                        v16 = (struct s_140b99040_35 *)a1->f0x20_64;
                        goto break_b33;
                    continue_140b99228:
                        v38 = (v30 - 1) & v30;
                        v30 = v38;
                    } while (v30 != 0);
                }
                if (movemask8x16(v_select8x16(v27, v_neg8x16(v27), v27) & v_ne8x16(v27, 0)) != 0) break;
                v24 = v25 + 1;
            }
        }
    break_b33:
        v39 = v16 == NULL;
        if (v39) {
            v40 = 0;
        } else {
            v40 = v16->f0x60_64;
        }
        v41 = *(uint32_u *)&g_147661258;
        if (v41 != 0) {
            v42 = *(ptr_u *)&g_147661260;
            v43 = v41 - 1;
            v44 = (uint8_t)v40 & 0x7f;
            v45 = (uint32_t)v40 >> 7;
            for (;;) {
                v46 = v45 & v43;
                v47 = v42 + (uint64_t)v46 * 400;
                v48 = *(uint128_t *)v47;
                v49 = movemask8x16(v_eq8x16(v48, v_shuffle8x16(v44, v44, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v49 != 0) {
                    v50 = v47 + 16;
                    v51 = (uint16_t)v49;
                    do {
                        v52 = ctz32(v51);
                        if (*(uint64_u *)(v50 + (uint64_t)v52 * 24) == v40) {
                            if ((v52 | (v46 << 4)) != -1) goto L_b89;
                            goto break_b45;
                        }
                        v53 = (v51 - 1) & v51;
                        v51 = v53;
                    } while (v51 != 0);
                }
                if (movemask8x16(v_select8x16(v48, v_neg8x16(v48), v48) & v_ne8x16(v48, 0)) != 0) break;
                v45 = v46 + 1;
            }
        }
    break_b45:
        *(uint128_t *)local_48 = 0;
        if (v39) {
            v54 = 0;
        } else {
            v54 = v16->f0x60_64;
        }
        local_28 = v54;
        sub_14260a4a0(local_60, &local_28);
        v55 = *(uint32_u *)&local_60[12];
        if (*(uint8_t *)&local_60[16] == 0) {
            v56 = v55 >> 4;
            v57 = v55 & 0xf;
            v58 = *(ptr_u *)local_60;
        } else {
            v58 = *(ptr_u *)local_60;
            v57 = v55 & 0xf;
            v56 = v55 >> 4;
            v59 = v56 * 400 + (uint64_t)v58 + v57 * 24;
            *(uint64_u *)(v59 + 16) = v54;
            *(uint128_u *)(v59 + 24) = 0;
        }
        sub_14174afa0(v58 + v56 * 400 + v57 * 24 + 24, local_48);
        v60 = *(ptr_u *)&local_48[8];
        v61 = *(uint32_u *)local_48;
        if (v61 != 0) {
            v62 = ((uint64_t)v61 << 4) + ((uint64_t)v61 << 7);
            v63 = 0;
            do {
                v64 = v60 + v63;
                if (!sub_overflow_s8(0, *(uint8_t *)v64)) {
                    *(uint8_t *)v64 = 128;
                }
                v65 = v64 + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v65)) {
                    *(uint8_t *)v65 = 128;
                }
                v66 = v64 + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v66)) {
                    *(uint8_t *)v66 = 128;
                }
                v67 = v64 + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v67)) {
                    *(uint8_t *)v67 = 128;
                }
                v68 = v64 + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v68)) {
                    *(uint8_t *)v68 = 128;
                }
                v69 = v64 + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v69)) {
                    *(uint8_t *)v69 = 128;
                }
                v70 = v64 + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v70)) {
                    *(uint8_t *)v70 = 128;
                }
                v71 = v64 + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v71)) {
                    *(uint8_t *)v71 = 128;
                }
                v72 = v64 + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v72)) {
                    *(uint8_t *)v72 = 128;
                }
                v73 = v64 + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v73)) {
                    *(uint8_t *)v73 = 128;
                }
                v74 = v64 + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v74)) {
                    *(uint8_t *)v74 = 128;
                }
                v75 = v64 + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v75)) {
                    *(uint8_t *)v75 = 128;
                }
                v76 = v64 + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v76)) {
                    *(uint8_t *)v76 = 128;
                }
                v77 = v64 + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v77)) {
                    *(uint8_t *)v77 = 128;
                }
                v78 = v64 + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v78)) {
                    *(uint8_t *)v78 = 128;
                }
                v79 = v64 + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v79)) {
                    *(uint8_t *)v79 = 128;
                }
                v63 = v63 + 144;
            } while (v62 != v63);
            v60 = *(ptr_u *)&local_48[8];
        }
        *(uint32_u *)&local_48[4] = 0;
        if (v60 != NULL) {
            sub_144d9c130(v60);
        }
    L_b89:
        sub_141817010(v18);
        v80 = v18->f0x60_64;
        *(uint64_u *)local_48 = v80;
        sub_141c725f0(&g_147661248, local_60, local_48);
        if (*(uint8_t *)&local_60[16] == 1) {
            v81 = *(uint32_u *)&local_60[12];
            *(uint64_u *)((uint64_t)(v81 >> 4) * 144 + *(uint64_u *)local_60 + ((uint64_t)(v81 & 0xf) << 3) + 16) = v80;
        }
    L_b92:
        v82 = (struct s_140b99040_35 *)a1->f0x20_64;
        if (v82 == NULL) {
            v83 = 0;
        } else {
            v83 = v82->f0x60_64;
        }
        *(uint64_u *)local_48 = v83;
        sub_14260a4a0(local_60, local_48);
        v84 = *(uint32_u *)&local_60[12];
        if (*(uint8_t *)&local_60[16] == 0) {
            v85 = v84 >> 4;
            v86 = v84 & 0xf;
            v87 = *(ptr_u *)local_60;
        } else {
            v87 = *(ptr_u *)local_60;
            v86 = v84 & 0xf;
            v85 = v84 >> 4;
            v88 = v85 * 400 + (uint64_t)v87 + v86 * 24;
            *(uint64_u *)(v88 + 16) = v83;
            *(uint128_u *)(v88 + 24) = 0;
        }
        sub_141f903c0(v87 + v85 * 400 + v86 * 24 + 24, local_60, &local_30);
        if (*(uint8_t *)&local_60[16] == 1) {
            v89 = *(uint32_u *)&local_60[12];
            *(uint64_u *)((uint64_t)(v89 >> 4) * 144 + *(uint64_u *)local_60 + ((uint64_t)(v89 & 0xf) << 3) + 16) = local_30;
        }
        sub_1435b7a90(a1->f0x28_64);
        return;
    }
    sub_1435b7aa0(a1->f0x28_64);
    return;
}
