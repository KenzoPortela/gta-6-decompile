#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14549d0d0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_140048420.h"
#include "americas/src/sub_story/game/task/ai_140060170.h"
#include "americas/src/sub_story/game/system/system_14011d5f0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/peds/peds_140c32040.h"
#include "americas/src/sub_story/game/peds/peds_140c32260.h"
#include "americas/src/sub_story/game/streaming/streaming_140c32580.h"
#include "americas/src/sub_story/game/renderer/renderer_1435c9e90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_14509df70.h"

void sub_14549d0d0(uint32_t a1, uint64_t a2, struct s_14549d0d0_2 *a3, struct s_14549d0d0_3 *a4)
{
    uint32_t v1, v8, v10, v12, v13, v16, v17, v18, v19, v21, v24, v26, v27, v28, v30, v33, v34, v37, v43;
    void *v2, *v3, *v6, *v9, *v14, *v20, *v32, *v35, *v39, *v42, *v46, *v47, *v48, *v49, *v50, *v51, *v52,
        *v53, *v54, *v55, *v56, *v57, *v58, *v59, *v60, *v61;
    struct s_14549d0d0_32 *v4;
    struct s_14549d0d0_33 *v5;
    uint64_t v7, v22, v29, v31, v36, v40, v41, v44, v45;
    uint128_t v11, v15;
    struct s_14549d0d0_34 *v23, *v25;
    uint8_t v38;
    uint64_t local_910;
    uint32_t local_904;
    uint8_t local_900[17];
    uint8_t local_8e8[24];
    uint8_t local_8c8[1920];

    local_904 = a1;
    *(ptr_u *)&local_8e8[16] = local_8c8;
    *(uint64_u *)local_8e8 = 8;
    *(uint64_u *)local_8c8 = 0x8080808080808080;
    *(uint64_u *)&local_8c8[8] = 0x8080808080808080;
    *(uint64_u *)&local_8c8[272] = 0x8080808080808080;
    *(uint64_u *)&local_8c8[280] = 0x8080808080808080;
    *(uint64_u *)&local_8c8[544] = 0x8080808080808080;
    *(uint64_u *)&local_8c8[552] = 0x8080808080808080;
    *(uint64_u *)&local_8c8[816] = 0x8080808080808080;
    *(uint64_u *)&local_8c8[824] = 0x8080808080808080;
    *(uint64_u *)&local_8c8[1088] = 0x8080808080808080;
    *(uint64_u *)&local_8c8[1096] = 0x8080808080808080;
    *(uint64_u *)&local_8c8[1360] = 0x8080808080808080;
    *(uint64_u *)&local_8c8[1368] = 0x8080808080808080;
    *(uint64_u *)&local_8c8[1632] = 0x8080808080808080;
    *(uint64_u *)&local_8c8[1640] = 0x8080808080808080;
    *(uint64_u *)&local_8c8[1904] = 0x8080808080808080;
    *(uint64_u *)&local_8c8[1912] = 0x8080808080808080;
    v1 = a3->f0x4_32;
    if (v1 != 0) {
        v2 = (void *)a3->f0x8_64;
        v3 = v2 + ((uint64_t)v1 << 3);
        do {
            v4 = *(ptr_u *)v2;
            if (v4 == NULL) goto continue_b26;
            v5 = (struct s_14549d0d0_33 *)v4->f0x48_64;
            if (v5 == NULL) goto continue_b26;
            v6 = (void *)sub_140060170(v5->f0x30_32);
            if (v6 == NULL) goto continue_b26;
            v7 = *(uint64_u *)v6;
            if (v7 == 0) goto continue_b26;
            v8 = *(uint32_u *)local_8e8;
            if (v8 != 0) {
                v9 = *(ptr_u *)&local_8e8[16];
                v10 = v8 - 1;
                v11 = (uint8_t)v7 & 0x7f;
                v12 = (uint32_t)v7 >> 7;
                for (;;) {
                    v13 = v12 & v10;
                    v14 = v9 + (uint64_t)v13 * 272;
                    v15 = *(uint128_t *)v14;
                    v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v16 != 0) {
                        v17 = (uint16_t)v16;
                        for (;;) {
                            v18 = ctz32(v17);
                            if (*(uint64_u *)(v14 + (v18 << 4) + 16) == v7) {
                                if ((v18 | (v13 << 4)) == -1) goto break_b13;
                                sub_140c32260(local_8e8, local_900, v6);
                                v19 = *(uint32_u *)&local_900[12];
                                v20 = *(ptr_u *)local_900;
                                v21 = v19 & 0xf;
                                v22 = v19 >> 4;
                                if (*(uint8_t *)&local_900[16] == 1) {
                                    *(uint64_u *)(v20 + v22 * 272 + (v21 << 4) + 16) = *(uint64_u *)v6;
                                }
                                v23 = *(ptr_u *)(v20 + v22 * 272 + (v21 << 4) + 24);
                                if (v23 == NULL) goto continue_b26;
                                sub_140c32040(v23, v4, 1);
                                goto continue_b26;
                            }
                            v24 = (v17 - 1) & v17;
                            if (v24 == 0) break;
                            v17 = v24;
                        }
                    }
                    if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) break;
                    v12 = v13 + 1;
                }
            }
        break_b13:
            v25 = (struct s_14549d0d0_34 *)sub_140c32580(local_904, a2, v6, 0, v4->f0x114_32);
            if (v25 == NULL) goto continue_b26;
            v26 = *(uint32_u *)&g_146b524ec & 0x3fffff;
            v27 = *(uint32_u *)(v25->f0x20_64 + 92) & 0x3fffff;
            if ((uint8_t)(v27 != 0x3fffff ? (uint32_t)((v26 == v27) & (v26 != 0x3fffff)) : (uint32_t)(v26 == 0x3fffff)) == 1) {
                v25->f0x88_16 = *(uint16_u *)(a2 + 136);
            }
            ((void (*)(FD_ANYARGS))sub_140c32260)(local_8e8, local_900, v6, 0x3fffff);
            if (*(uint8_t *)&local_900[16] == 1) {
                v28 = *(uint32_u *)&local_900[12];
                v29 = ((v28 & 0xf) << 4) + ((uint64_t)(v28 >> 4) * 272 + *(uint64_u *)local_900);
                *(uint64_u *)(v29 + 16) = *(uint64_u *)v6;
                *(ptr_u *)(v29 + 24) = v25;
            }
            v30 = a4->f0x4_32;
            if (v30 != a4->f0x0_32) {
                v31 = v30;
                v32 = (void *)a4->f0x8_64;
            } else {
                v33 = (v30 < 2 ? 1 : v30 >> 1) + v30;
                v32 = (void *)sub_144d9c140(8, (uint64_t)v33 << 3);
                v34 = a4->f0x4_32;
                if (v34 != 0) {
                    v35 = (void *)a4->f0x8_64;
                    local_910 = (uint64_t)v32;
                    memcpy(v32, v35, (uint64_t)v34 << 3);
                    v32 = (void *)local_910;
                }
                v36 = a4->f0x8_64;
                if (v36 != 0) {
                    local_910 = (uint64_t)v32;
                    sub_144d9c130(v36);
                    v32 = (void *)local_910;
                }
                a4->f0x8_64 = (uint64_t)v32;
                a4->f0x0_32 = v33;
                v31 = a4->f0x4_32;
            }
            a4->f0x4_32 = v31 + 1;
            *(ptr_u *)(v32 + ((uint64_t)(uint32_t)v31 << 3)) = v25;
            sub_140c32040(v25, v4, 1);
        continue_b26:
            v2 = v2 + 8;
        } while (v2 != v3);
    }
    v37 = a4->f0x4_32;
    if (v37 != 0) {
        v38 = *(uint8_t *)(a2 + 48);
        v39 = (void *)a4->f0x8_64;
        v40 = (uint64_t)v37 << 3;
        v41 = 0;
        do {
            sub_14509df70(*(uint64_u *)(v39 + v41), v38 != 2);
            v41 = v41 + 8;
        } while (v40 != v41);
    }
    v42 = *(ptr_u *)&local_8e8[16];
    v43 = *(uint32_u *)local_8e8;
    if (v43 != 0) {
        v44 = (uint64_t)v43 * 272;
        v45 = 0;
        do {
            v46 = v42 + v45;
            if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
                *(uint8_t *)v46 = 128;
            }
            v47 = v46 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
                *(uint8_t *)v47 = 128;
            }
            v48 = v46 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
                *(uint8_t *)v48 = 128;
            }
            v49 = v46 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
                *(uint8_t *)v49 = 128;
            }
            v50 = v46 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
                *(uint8_t *)v50 = 128;
            }
            v51 = v46 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
                *(uint8_t *)v51 = 128;
            }
            v52 = v46 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v52)) {
                *(uint8_t *)v52 = 128;
            }
            v53 = v46 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v53)) {
                *(uint8_t *)v53 = 128;
            }
            v54 = v46 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v54)) {
                *(uint8_t *)v54 = 128;
            }
            v55 = v46 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v55)) {
                *(uint8_t *)v55 = 128;
            }
            v56 = v46 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v56)) {
                *(uint8_t *)v56 = 128;
            }
            v57 = v46 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v57)) {
                *(uint8_t *)v57 = 128;
            }
            v58 = v46 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v58)) {
                *(uint8_t *)v58 = 128;
            }
            v59 = v46 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v59)) {
                *(uint8_t *)v59 = 128;
            }
            v60 = v46 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v60)) {
                *(uint8_t *)v60 = 128;
            }
            v61 = v46 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v61)) {
                *(uint8_t *)v61 = 128;
            }
            v45 = v45 + 272;
        } while (v44 != v45);
        v42 = *(ptr_u *)&local_8e8[16];
    }
    *(uint32_u *)&local_8e8[4] = 0;
    if (((v42 == NULL) | ((void *)local_8c8 == v42)) == 0) {
        sub_144d9c130(v42);
    }
    return;
}
