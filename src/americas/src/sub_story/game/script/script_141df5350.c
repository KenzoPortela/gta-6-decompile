#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141df5350.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/scene/scene_1400715f0.h"
#include "americas/src/sub_story/game/camera/camera_140088c70.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/script/script_1401989b0.h"
#include "americas/src/sub_story/game/audio/audio_1401989f0.h"
#include "americas/src/sub_story/game/audio/audio_1401a32b0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/stats/stats_140f94dd0.h"
#include "americas/src/sub_story/game/physics/physics_14114d220.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e7e0f0.h"
#include "americas/src/sub_story/game/scene/scene_145213fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_145335670.h"
#include "americas/src/sub_story/game/renderer/renderer_145b89be0.h"

void sub_141df5350(uint32_t a1, uint32_t a2)
{
    uint8_t v1;
    struct s_140f96120_0 *v2;
    uint32_t v3, v5, v6, v7, v8, v9, v10, v12, v13, v16, v18, v19, v20, v21, v22, v23, v25, v26, v29,
        v30, v32, v45, v47, v51, v52, v64, v68;
    void *v4, *v14, *v17, *v28, *v33, *v36, *v43, *v48, *v49, *v56, *v69;
    uint128_t v11, v15, v44, v62;
    uint64_t v24, v27, v31, v34, v35, v37, v38, v42, v46, v53, v54, v57, v61, v66, v67, v70;
    struct s_144dd3550_0 *v39;
    struct s_141df5350_37 *v40;
    int8_t v41, v60;
    struct s_141df5350_32 *v50;
    struct s_141df5350_36 *v55;
    struct s_144dd3550_0 *v58;
    struct s_141df5350_33 *v59;
    struct s_141df5350_34 *v63;
    struct s_141df5350_35 *v65, *v71;
    uint32_t local_114;
    uint64_t local_110;
    uint64_t local_108;
    uint8_t local_100[24];
    uint8_t local_e8[16];
    uint8_t local_d8[40];
    uint64_t local_b0;
    uint8_t local_a8[12];
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    if (a1 == 0) {
        v1 = 1;
    } else {
        v1 = sub_144e7e0f0(sub_144ddb100(0), a1, 150) == 0;
    }
    if (a2 == 0) {
        return;
    }
    v2 = (struct s_140f96120_0 *)sub_144e7e0f0(sub_144ddb100(0), a2, 150);
    if ((v1 | (v2 == NULL)) != 0) {
        return;
    }
    v3 = *(uint32_u *)&g_149e57650;
    v4 = *(ptr_u *)&g_149e57658;
    local_114 = a2;
    if (v3 == 0) {
        v5 = a2;
        v6 = v3 << 4;
    } else {
        v7 = v3 - 1;
        v8 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
        v9 = ((v8 >> 13) ^ v8) * 0xc2b2ae35;
        v10 = (v9 >> 16) ^ v9;
        v11 = (uint8_t)v10 & 0x7f;
        v12 = v10 >> 7;
        for (;;) {
            v13 = v12 & v7;
            v14 = v4 + (uint64_t)v13 * 8464;
            v15 = *(uint128_t *)v14;
            v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v16 != 0) {
                v17 = v14 + 16;
                v18 = (uint16_t)v16;
                for (;;) {
                    v19 = ctz32(v18);
                    if (*(uint32_u *)(v17 + (uint64_t)v19 * 528) == a1) {
                        v20 = v19 | (v13 << 4);
                        if (v20 == -1) {
                            v5 = local_114;
                            v6 = v3 << 4;
                            goto L_b22;
                        }
                        v21 = v3 << 4;
                        if (v20 == v21) {
                            v6 = v20;
                        } else {
                            v6 = v20;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)(v6 >> 4) * 8464 + (v6 & 0xf)))) break;
                                v22 = v6 + 1;
                                if (v21 == v22) {
                                    v6 = v21;
                                    break;
                                }
                                v6 = v22;
                            }
                        }
                        v5 = local_114;
                        goto L_b22;
                    }
                    v23 = (v18 - 1) & v18;
                    if (v23 == 0) break;
                    v18 = v23;
                }
            }
            if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) {
                v5 = local_114;
                break;
            }
            v12 = v13 + 1;
        }
        v6 = v3 << 4;
    }
L_b22:
    v24 = (v6 & 0xf) * 528 + (uint64_t)(v6 >> 4) * 8464;
    if (v24 == (uint64_t)(v3 & 0xfffffff) * 8464) {
        *(uint32_u *)local_a8 = a1;
        sub_145b89be0(local_100, local_a8);
        if (*(uint8_t *)&local_100[16] != 1) {
            return;
        }
        *(uint64_u *)local_a8 = 0;
        *(uint32_u *)&local_a8[8] = 0;
        sub_140f96120(v2, local_a8);
        v25 = *(uint32_u *)&local_a8[8];
        if (v25 == 0) {
            v26 = *(uint32_u *)&local_100[12];
            v27 = (uint64_t)(v26 & 0xf) * 528 + ((uint64_t)(v26 >> 4) * 8464 + *(uint64_u *)local_100);
            v28 = (void *)(v27 + 28);
            v29 = *(uint32_u *)v28;
            *(uint32_u *)v28 = v29 + 1;
            v30 = local_114;
            v31 = ((uint64_t)v29 << 4) + v27;
            *(uint64_u *)(v31 + 32) = 0;
            *(uint32_u *)(v31 + 40) = v30;
        } else {
            v32 = *(uint32_u *)&local_100[12];
            v33 = *(ptr_u *)local_a8;
            v34 = (uint64_t)v25 << 3;
            v35 = (uint64_t)(v32 & 0xf) * 528 + ((uint64_t)(v32 >> 4) * 8464 + *(uint64_u *)local_100);
            v36 = (void *)(v35 + 24);
            v37 = 0;
            do {
                v38 = *(uint64_u *)(v33 + v37);
                v39 = (struct s_144dd3550_0 *)sub_144ddb100(0);
                sub_145213fe0((uint8_t)v38, (uint32_t)(v38 >> 32), local_d8);
                v40 = (struct s_141df5350_37 *)sub_144dd3550(v39, *(uint32_u *)local_d8, 322);
                if (v40 == NULL) goto continue_b58;
                sub_140198bb0(local_d8, (void *)v40 + 5, v40->f0x4_8);
                v41 = *(uint8_t *)&local_d8[23];
                v42 = *(uint64_u *)local_d8;
                if (((v42 == 0) | (v41 == -128)) == 0) {
                    v43 = (void *)(v35 + 28);
                    if (*(uint32_u *)v43 != *(uint32_u *)v36) {
                        sub_14114d220(local_e8, v41 < 0 ? (uint64_t)local_d8 : v42);
                        v44 = *(uint128_t *)local_e8;
                        if (v44 != 0) {
                            local_88 = v44;
                            sub_145335670(&local_88, &local_b0);
                            v45 = *(uint32_u *)v43;
                            v46 = local_b0;
                            *(uint32_u *)v43 = v45 + 1;
                            v47 = local_114;
                            v48 = v36 + ((uint64_t)v45 << 4);
                            *(uint64_u *)(v48 + 8) = v46;
                            *(uint32_u *)(v48 + 16) = v47;
                        }
                    }
                }
                sub_1401989b0(local_d8);
            continue_b58:
                v37 = v37 + 8;
            } while (v34 != v37);
        }
    } else {
        v49 = v4 + v24;
        v50 = v49 + 16;
        *(uint64_u *)local_a8 = 0;
        *(uint32_u *)&local_a8[8] = 0;
        sub_140f96120(v2, local_a8);
        v51 = *(uint32_u *)&local_a8[8];
        local_110 = (uint64_t)v50;
        if (v51 == 0) {
            v52 = *(uint32_u *)(v49 + 28);
            v53 = (uint64_t)v52 << 4;
            if (v52 != 0) {
                v54 = v53;
                do {
                    if (v50->f0x10_64 == 0) {
                        v50->f0x18_32 = v5;
                        return;
                    }
                    v50 = (void *)v50 + 16;
                    v54 = v54 - 16;
                } while (v54 != 0);
            }
            if (v52 != *(uint32_u *)(v49 + 24)) {
                v55 = (struct s_141df5350_36 *)local_110;
                v50 = (void *)v55 + v53;
                v55->f0xc_32 = v52 + 1;
                v50->f0x10_64 = 0;
                v50->f0x18_32 = v5;
            }
        } else {
            v56 = *(ptr_u *)local_a8;
            local_108 = (uint64_t)v49 + 32;
            *(ptr_u *)&local_d8[32] = v56 + ((uint64_t)v51 << 3);
            do {
                v57 = *(uint64_u *)v56;
                v58 = (struct s_144dd3550_0 *)sub_144ddb100(0);
                sub_145213fe0((uint8_t)v57, (uint32_t)(v57 >> 32), local_100);
                v59 = (struct s_141df5350_33 *)sub_144dd3550(v58, *(uint32_u *)local_100, 322);
                if (v59 == NULL) goto continue_b39;
                sub_140198bb0(local_100, (void *)v59 + 5, v59->f0x4_8);
                v60 = *(uint8_t *)&local_100[23];
                v61 = *(uint64_u *)local_100;
                if (((v61 == 0) | (v60 == -128)) != 0) {
                    sub_1401989b0(local_100);
                } else {
                    sub_14114d220(local_d8, v60 < 0 ? (uint64_t)local_100 : v61);
                    v62 = *(uint128_t *)local_d8;
                    v63 = (struct s_141df5350_34 *)local_110;
                    if (v62 == 0) {
                        sub_1401989b0(local_100);
                    } else {
                        v64 = v63->f0xc_32;
                        if (v64 != 0) {
                            v65 = (struct s_141df5350_35 *)local_108;
                            v66 = (uint64_t)v64 << 4;
                            for (;;) {
                                v67 = v65->f0x0_64;
                                local_68 = v62;
                                sub_145335670(&local_68, local_e8);
                                if (v67 == *(uint64_u *)local_e8) break;
                                if (v66 == 16) {
                                    v68 = v64;
                                    v63 = (struct s_141df5350_34 *)local_110;
                                    v5 = local_114;
                                    goto L_b34;
                                }
                                v65 = (void *)v65 + 16;
                                v66 = v66 - 16;
                            }
                            v5 = local_114;
                            v65->f0x8_32 = v5;
                            sub_1401989b0(local_100);
                            goto continue_b39;
                        }
                        v68 = 0;
                    L_b34:
                        if (v68 == v63->f0x8_32) {
                            sub_1401989b0(local_100);
                        } else {
                            local_78 = v62;
                            sub_145335670(&local_78, local_e8);
                            v69 = (void *)local_108;
                            v70 = *(uint64_u *)local_e8;
                            v63->f0xc_32 = v64 + 1;
                            v71 = v69 + ((uint64_t)v64 << 4);
                            v71->f0x0_64 = v70;
                            v71->f0x8_32 = v5;
                            sub_1401989b0(local_100);
                        }
                    }
                }
            continue_b39:
                v56 = v56 + 8;
            } while ((uint64_t)v56 != *(uint64_u *)&local_d8[32]);
        }
    }
    return;
}
