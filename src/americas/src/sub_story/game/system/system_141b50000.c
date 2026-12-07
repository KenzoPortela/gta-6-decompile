#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141b50000.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/task/ai_14014ca70.h"
#include "americas/src/sub_story/game/peds/peds_140229100.h"
#include "americas/src/sub_story/game/scene/scene_14025f410.h"
#include "americas/src/sub_story/game/peds/peds_140de6b10.h"
#include "americas/src/sub_story/game/frontend/frontend_14120ab50.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144eae470.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/audio/audio_144f855e0.h"
#include "americas/src/sub_story/game/audio/audio_144f857b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145206a40.h"
#include "americas/src/sub_story/game/network/network_145861d60.h"

void sub_141b50000(void)
{
    uint64_t v1, v5, v10, v12, v13, v41, v42, v44, v45, v48, v49, v50;
    uint16_t v2, v4, v6;
    struct s_141b50000_32 *v3;
    struct s_141b50000_33 *v7;
    int32_t v8, v9, v11;
    void *v14, *v19, *v24, *v37, *v51, *v52, *v53, *v54, *v55, *v56, *v57, *v58, *v59, *v60, *v61, *v62,
        *v63, *v64, *v65, *v66;
    struct s_141b50000_34 *v15;
    struct s_141b50000_35 *v16;
    uint32_t v17, v18, v20, v22, v23, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v38, v39,
        v40, v43, v47;
    uint128_t v21, v25;
    struct s_14025f410_0 *v46;
    uint32_t local_c4;
    uint32_t local_c0;
    uint32_t local_bc;
    uint32_t local_b8;
    uint16_t local_b4;
    uint8_t local_b0[17];
    uint8_t local_98[16];
    uint8_t local_88[16];
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[24];

    if ((uint8_t)sub_144f862f0() != 0) {
        if (*(uint8_t *)&g_14aa552d0 != 1) {
            return;
        }
        v1 = *(uint64_u *)&g_14ab56e38 + 112;
        local_68 = *(uint128_t *)v1;
        sub_144dc3790(&local_68, local_58);
        sub_145206a40(&local_b4, local_58, 0);
        v2 = local_b4;
        if (v2 == 0xffff) {
            return;
        }
        v3 = *(ptr_u *)(*(uint64_u *)&g_14a951d08 + ((uint64_t)v2 << 3));
        if (v3 == NULL) {
            return;
        }
        *(uint8_t *)&g_14a952344 = 1;
        sub_144f2b0e0(local_98);
        local_78 = *(uint128_t *)v1;
        sub_144dc3790(&local_78, local_88);
        v4 = v3->f0x8_16;
        if (v4 == 0) {
            return;
        }
        v5 = 0;
        v6 = v4;
        for (;;) {
            v7 = *(ptr_u *)(v3->f0x0_64 + (v5 << 3));
            if (v7 != NULL) {
                local_bc = 0xffffffff;
                local_c0 = 0xffffffff;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 4))(v7, local_98, 2, &local_bc, &local_c0)   != 0) {
                    v8 = local_bc;
                    if (v8 != -1) {
                        v9 = local_c0;
                        if (v9 != -1 && v8 <= v9) {
                            v10 = (uint32_t)v8;
                            v11 = v9;
                            for (;;) {
                                if ((int32_t)v10 < 0) goto continue_b64;
                                if ((uint32_t)v10 >= v7->f0x10_16) goto continue_b64;
                                v12 = v7->f0x8_64;
                                if (v12 == 0) goto continue_b64;
                                v13 = (uint32_t)v10;
                                v14 = (void *)(v12 + (v13 * 9 + v13 * 18 + v13));
                                if (*(uint8_t *)(v14 + 24) == 3) {
                                    v15 = (struct s_141b50000_34 *)sub_144eae890(*(uint32_u *)(v14 + 4));
                                    if (v15 != NULL) {
                                        v16 = (struct s_141b50000_35 *)sub_144f855e0(v15->f0x9c_32);
                                        if (v16 != NULL && v16->f0x1e0_8 == 6) goto continue_b64;
                                    }
                                }
                                v17 = *(uint32_u *)&g_14a9522b0;
                                if (v17 != 0) {
                                    v18 = *(uint32_u *)v14;
                                    v19 = *(ptr_u *)&g_14a9522b8;
                                    v20 = v17 - 1;
                                    v21 = (uint8_t)v18 & 0x7f;
                                    v22 = v18 >> 7;
                                    for (;;) {
                                        v23 = v22 & v20;
                                        v24 = v19 + (uint64_t)v23 * 80;
                                        v25 = *(uint128_t *)v24;
                                        v26 = movemask8x16(v_eq8x16(v25, v_shuffle8x16(v21, v21, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                        if (v26 != 0) {
                                            local_c4 = (uint16_t)v26;
                                            do {
                                                v27 = ctz32(local_c4);
                                                v28 = *(uint32_u *)(v24 + ((uint64_t)v27 << 2) + 16);
                                                if (v28 == -1 || v28 != v18) goto continue_141b50537;
                                                if ((v27 | (v23 << 4)) != -1) goto continue_b64;
                                                goto break_b61;
                                            continue_141b50537:
                                                v29 = local_c4;
                                                v30 = (v29 - 1) & v29;
                                                local_c4 = v30;
                                            } while (v30 != 0);
                                        }
                                        if (movemask8x16(v_select8x16(v25, v_neg8x16(v25), v25) & v_ne8x16(v25, 0)) != 0) break;
                                        v22 = v23 + 1;
                                    }
                                }
                            break_b61:
                                sub_14025f410(v14, 1);
                                v31 = *(uint32_u *)v14;
                                local_b8 = v31;
                                sub_145861d60(local_b0, &local_b8);
                                if (*(uint8_t *)&local_b0[16] == 1) {
                                    v32 = *(uint32_u *)&local_b0[12];
                                    *(uint32_u *)((uint64_t)(v32 >> 4) * 80 + *(uint64_u *)local_b0 + ((uint64_t)(v32 & 0xf) << 2) + 16) = v31;
                                }
                                v11 = local_c0;
                            continue_b64:
                                if ((int32_t)v10 < v11) {
                                    v10 = (uint32_t)(v10 + 1);
                                } else {
                                    break;
                                }
                            }
                        }
                    }
                }
                v6 = v3->f0x8_16;
            }
            v5 = v5 + 1;
            if (v5 >= v6) break;
        }
    } else {
        if (*(uint8_t *)&g_14a952344 != 1) {
            return;
        }
        v33 = *(uint32_u *)&g_14a951cb4;
        v34 = *(uint32_u *)&g_14abbef40;
        if (v33 == 0) {
            *(uint32_u *)&g_14a951cb4 = v34;
            v35 = v34;
        } else {
            v35 = v33;
        }
        if (v34 - v35 <= *(uint32_u *)&g_14a951cb0) {
            return;
        }
        *(uint8_t *)&g_14a952344 = 0;
        v36 = *(uint32_u *)&g_14a9522b0;
        v37 = *(ptr_u *)&g_14a9522b8;
        v38 = v36 << 4;
        if (v38 == 0) {
            v39 = 0;
        } else {
            v39 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(v37 + (uint64_t)(v39 >> 4) * 80 + (v39 & 0xf)))) break;
                v40 = v39 + 1;
                if (v38 == v40) {
                    v39 = v38;
                    break;
                }
                v39 = v40;
            }
        }
        v41 = (uint64_t)v38 * 5;
        v42 = (uint64_t)(v39 >> 4) * 80 + ((uint64_t)(v39 & 0xf) << 2);
        if (v42 == v41) {
            v43 = v36;
        } else {
            v44 = v41 + 16;
            v45 = v42 + 16;
            do {
                v46 = (struct s_14025f410_0 *)sub_14120ab50(*(uint32_u *)(v37 + v45));
                if (v46 != NULL) {
                    sub_14025f410(v46, 1);
                }
                if (v39 == v38) {
                    v47 = v38;
                    goto continue_b21;
                }
                v47 = v39 + 1;
                for (;;) {
                    if (v47 >= v38) {
                        if (v47 == v38) {
                            v47 = v38;
                            break;
                        }
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(v37 + (uint64_t)(v47 >> 4) * 80 + (v47 & 0xf)))) break;
                    v47 = v47 + 1;
                }
            continue_b21:
                v45 = (uint64_t)(v47 >> 4) * 80 + ((uint64_t)(v47 & 0xf) << 2) + 16;
                v39 = v47;
            } while (v45 != v44);
            v43 = *(uint32_u *)&g_14a9522b0;
            v37 = *(ptr_u *)&g_14a9522b8;
        }
        *(uint32_u *)&g_14a951cb4 = 0;
        if (v43 == 0) {
            *(uint32_u *)&g_14a9522b4 = 0;
            return;
        }
        v48 = v43;
        v49 = (v48 << 4) + (v48 << 6);
        v50 = 0;
        do {
            v51 = v37 + v50;
            if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
                *(uint8_t *)v51 = 128;
            }
            v52 = v51 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v52)) {
                *(uint8_t *)v52 = 128;
            }
            v53 = v51 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v53)) {
                *(uint8_t *)v53 = 128;
            }
            v54 = v51 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v54)) {
                *(uint8_t *)v54 = 128;
            }
            v55 = v51 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v55)) {
                *(uint8_t *)v55 = 128;
            }
            v56 = v51 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v56)) {
                *(uint8_t *)v56 = 128;
            }
            v57 = v51 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v57)) {
                *(uint8_t *)v57 = 128;
            }
            v58 = v51 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v58)) {
                *(uint8_t *)v58 = 128;
            }
            v59 = v51 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v59)) {
                *(uint8_t *)v59 = 128;
            }
            v60 = v51 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v60)) {
                *(uint8_t *)v60 = 128;
            }
            v61 = v51 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v61)) {
                *(uint8_t *)v61 = 128;
            }
            v62 = v51 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v62)) {
                *(uint8_t *)v62 = 128;
            }
            v63 = v51 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v63)) {
                *(uint8_t *)v63 = 128;
            }
            v64 = v51 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v64)) {
                *(uint8_t *)v64 = 128;
            }
            v65 = v51 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v65)) {
                *(uint8_t *)v65 = 128;
            }
            v66 = v51 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v66)) {
                *(uint8_t *)v66 = 128;
            }
            v50 = v50 + 80;
        } while (v49 != v50);
        *(uint32_u *)&g_14a9522b4 = 0;
    }
    return;
}
