#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142a19910.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/camera/camera_140117a50.h"
#include "americas/src/sub_story/game/system/system_14019a000.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a85f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1404386e0.h"
#include "americas/src/sub_story/game/camera/camera_1404dd870.h"
#include "americas/src/sub_story/game/streaming/streaming_140c14570.h"
#include "americas/src/sub_story/game/streaming/streaming_142995040.h"
#include "americas/src/sub_story/game/audio/audio_142a19e40.h"
#include "americas/src/sub_story/game/audio/audio_142a1a270.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_142a19910(struct s_142a19910_0 *a1, struct s_142a19910_1 *a2, uint32_t a3, uint8_t a4)
{
    uint32_t v1, v2, v3, v8, v10, v11, v14, v16, v17, v19, v24, v26, v28, v30, v31, v33, v34, v37, v39,
        v40, v41, v42;
    uint64_t v4, v6, v7, v21, v25;
    void *v5, *v12, *v15, *v18, *v22, *v29, *v35, *v38;
    uint128_t v9, v13, v32, v36;
    bool v20;
    struct s_142a19910_32 *v23;
    struct s_142a19910_33 *v27;
    uint8_t local_95;
    uint32_t local_94;
    uint8_t local_90[16];
    uint8_t local_80[32];
    uint8_t local_60[32];

    local_95 = a4;
    local_94 = a3;
    sub_140004b40(&g_149df78b0);
    if (a2 == NULL) {
        sub_144d9dab0(&g_149df78b0);
        return;
    }
    sub_140438820(local_90);
    v1 = a1->f0x130f0_32;
    if (v1 == 0) {
        sub_14019a120(local_90);
    } else {
        v2 = a2->f0x0_32;
        v3 = v1 - 1;
        v4 = (uint64_t)a3 << 32;
        v5 = (void *)a1->f0x130f8_64;
        v6 = ((v4 >> 33) ^ (v4 + v2)) * 0xff51afd7ed558ccd;
        v7 = ((v6 >> 33) ^ v6) * 0xc4ceb9fe1a85ec53;
        v8 = (v7 >> 33) ^ v7;
        v9 = (uint8_t)v8 & 0x7f;
        v10 = v8 >> 7;
        for (;;) {
            v11 = v10 & v3;
            v12 = v5 + (uint64_t)v11 * 656;
            v13 = *(uint128_t *)v12;
            v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v14 != 0) {
                v15 = v12 + 16;
                v16 = (uint16_t)v14;
                do {
                    v17 = ctz32(v16);
                    v18 = v15 + (uint64_t)v17 * 40;
                    if (*(uint32_u *)v18 != v2 || *(uint32_u *)(v18 + 4) != a3) goto continue_142a199fe;
                    v19 = (v11 << 4) | v17;
                    v20 = v19 == -1;
                    v21 = (v20 ? 0 : (uint64_t)v5 + (uint64_t)(v19 >> 4) * 656 + (uint64_t)(v17 & 0xf) * 40 + 16) + 8;
                    v22 = (void *)(v19 != -1 ? v21 : 0);
                    if (v20) {
                        sub_14019a120(local_90);
                        sub_144d9dab0(&g_149df78b0);
                        return;
                    }
                    sub_142a19bd0(a1, a2, local_90);
                    v23 = *(ptr_u *)v21;
                    if (v23 == NULL) {
                        sub_14019a120(local_90);
                        sub_144d9dab0(&g_149df78b0);
                        return;
                    }
                    v24 = a2->f0x1c_32;
                    if (v24 != 0) {
                        if (v23->f0x50_32 != 0) {
                            v25 = 0;
                            v26 = v24;
                            do {
                                v27 = *(ptr_u *)v22;
                                v28 = v27->f0x50_32;
                                if (v28 == 0) goto L_b25;
                                v29 = (void *)v27->f0x58_64;
                                v30 = v28 - 1;
                                v31 = *(uint32_u *)(a2->f0x20_64 + (v25 << 2));
                                v32 = (uint8_t)v31 & 0x7f;
                                v33 = v31 >> 7;
                                for (;;) {
                                    v34 = v33 & v30;
                                    v35 = v29 + (uint64_t)v34 * 784;
                                    v36 = *(uint128_t *)v35;
                                    v37 = movemask8x16(v_eq8x16(v36, v_shuffle8x16(v32, v32, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                    if (v37 != 0) {
                                        v38 = v35 + 16;
                                        v39 = (uint16_t)v37;
                                        do {
                                            v40 = ctz32(v39);
                                            if (*(uint32_u *)(v38 + v40 * 48) != v31) goto continue_142a19b03;
                                            if ((v40 | (v34 << 4)) == -1) goto L_b25;
                                            *(ptr_u *)local_80 = a1;
                                            *(ptr_u *)&local_80[8] = local_90;
                                            *(ptr_u *)&local_80[16] = &local_94;
                                            *(ptr_u *)&local_80[24] = &local_95;
                                            *(ptr_u *)local_60 = local_80;
                                            *(ptr_u *)&local_60[8] = (void *)sub_142a19e40;
                                            *(ptr_u *)&local_60[16] = (void *)sub_1403a85f0;
                                            *(ptr_u *)&local_60[24] = (void *)sub_140004380;
                                            sub_1429995f0(v22, v31, local_60);
                                            v26 = a2->f0x1c_32;
                                            goto L_b25;
                                        continue_142a19b03:
                                            v41 = (v39 - 1) & v39;
                                            v39 = v41;
                                        } while (v39 != 0);
                                    }
                                    if (movemask8x16(v_select8x16(v36, v_neg8x16(v36), v36) & v_ne8x16(v36, 0)) != 0) break;
                                    v33 = v34 + 1;
                                }
                            L_b25:
                                v25 = v25 + 1;
                            } while (v25 < v26);
                        }
                    }
                    a2->f0x1c_32 = 0;
                    sub_14019a120(local_90);
                    sub_144d9dab0(&g_149df78b0);
                    return;
                continue_142a199fe:
                    v42 = (v16 - 1) & v16;
                    v16 = v42;
                } while (v16 != 0);
            }
            if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) {
                sub_14019a120(local_90);
                break;
            }
            v10 = v11 + 1;
        }
    }
    sub_144d9dab0(&g_149df78b0);
    return;
}

void sub_142a19bd0(struct s_142a19bd0_0 *a1, struct s_142a19bd0_1 *a2, uint64_t a3)
{
    uint32_t v1, v2, v3, v9, v11, v12, v15, v17, v18, v20, v25, v27, v29, v31, v33, v35, v36, v39, v41,
        v42, v43, v44;
    int32_t v4;
    uint64_t v5, v7, v8, v22, v26, v32;
    void *v6, *v13, *v16, *v19, *v23, *v30, *v37, *v40;
    uint128_t v10, v14, v34, v38;
    bool v21;
    struct s_142a19bd0_34 *v24;
    struct s_142a19bd0_35 *v28;
    uint64_t local_68;
    uint8_t local_60[32];

    sub_140004b40(&g_149df78b0);
    v1 = a1->f0x130f0_32;
    if (v1 == 0) {
        sub_144d9dab0(&g_149df78b0);
        return;
    }
    v2 = a2->f0x0_32;
    v3 = v1 - 1;
    v4 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4532);
    v5 = (int64_t)v4 << 32;
    v6 = (void *)a1->f0x130f8_64;
    v7 = ((v5 >> 33) ^ (v5 + v2)) * 0xff51afd7ed558ccd;
    v8 = ((v7 >> 33) ^ v7) * 0xc4ceb9fe1a85ec53;
    v9 = (v8 >> 33) ^ v8;
    v10 = (uint8_t)v9 & 0x7f;
    v11 = v9 >> 7;
    for (;;) {
        v12 = v11 & v3;
        v13 = v6 + (uint64_t)v12 * 656;
        v14 = *(uint128_t *)v13;
        v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v15 != 0) {
            v16 = v13 + 16;
            v17 = (uint16_t)v15;
            do {
                v18 = ctz32(v17);
                v19 = v16 + (uint64_t)v18 * 40;
                if (*(uint32_u *)v19 != v2 || *(uint32_u *)(v19 + 4) != (uint32_t)v4) goto continue_142a19cb4;
                v20 = (v12 << 4) | v18;
                v21 = v20 == -1;
                v22 = (v21 ? 0 : (uint64_t)v6 + (uint64_t)(v20 >> 4) * 656 + (uint64_t)(v18 & 0xf) * 40 + 16) + 8;
                v23 = (void *)(v20 != -1 ? v22 : 0);
                if (v21) {
                    sub_144d9dab0(&g_149df78b0);
                    return;
                }
                v24 = *(ptr_u *)v22;
                if (v24 == NULL) {
                    sub_144d9dab0(&g_149df78b0);
                    return;
                }
                v25 = a2->f0xc_32;
                if (v25 == 0) {
                    sub_144d9dab0(&g_149df78b0);
                    return;
                }
                if (v24->f0x50_32 == 0) {
                    sub_144d9dab0(&g_149df78b0);
                    return;
                }
                v26 = 0;
                v27 = v25;
                for (;;) {
                    v28 = *(ptr_u *)v23;
                    v29 = v28->f0x50_32;
                    if (v29 == 0) goto L_b24;
                    v30 = (void *)v28->f0x58_64;
                    v31 = v29 - 1;
                    v32 = a2->f0x10_64 + (v26 << 3);
                    v33 = *(uint32_u *)v32;
                    v34 = (uint8_t)v33 & 0x7f;
                    v35 = v33 >> 7;
                    for (;;) {
                        v36 = v35 & v31;
                        v37 = v30 + (uint64_t)v36 * 784;
                        v38 = *(uint128_t *)v37;
                        v39 = movemask8x16(v_eq8x16(v38, v_shuffle8x16(v34, v34, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v39 != 0) {
                            v40 = v37 + 16;
                            v41 = (uint16_t)v39;
                            do {
                                v42 = ctz32(v41);
                                if (*(uint32_u *)(v40 + v42 * 48) != v33) goto continue_142a19da6;
                                if ((v42 | (v36 << 4)) == -1) goto L_b24;
                                local_68 = a3;
                                *(ptr_u *)local_60 = &local_68;
                                *(ptr_u *)&local_60[8] = (void *)sub_142a1a270;
                                *(ptr_u *)&local_60[16] = (void *)sub_1401167b0;
                                *(ptr_u *)&local_60[24] = (void *)sub_140004380;
                                sub_1429995f0(v23, *(uint32_u *)v32, local_60);
                                v27 = a2->f0xc_32;
                                goto L_b24;
                            continue_142a19da6:
                                v43 = (v41 - 1) & v41;
                                v41 = v43;
                            } while (v41 != 0);
                        }
                        if (movemask8x16(v_select8x16(v38, v_neg8x16(v38), v38) & v_ne8x16(v38, 0)) != 0) break;
                        v35 = v36 + 1;
                    }
                L_b24:
                    v26 = v26 + 1;
                    if (v26 >= v27) {
                        sub_144d9dab0(&g_149df78b0);
                        return;
                    }
                }
            continue_142a19cb4:
                v44 = (v17 - 1) & v17;
                v17 = v44;
            } while (v17 != 0);
        }
        if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
        v11 = v12 + 1;
    }
    sub_144d9dab0(&g_149df78b0);
    return;
}
