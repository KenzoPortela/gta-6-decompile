#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c5090.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/renderer/renderer_140134770.h"
#include "americas/src/sub_story/game/vfx/vfx_1404181e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140438bd0.h"
#include "americas/src/sub_story/game/audio/audio_1406d9230.h"
#include "americas/src/sub_story/game/audio/audio_1406d93b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1439f1830.h"
#include "americas/src/sub_story/game/peds/peds_14526f730.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1410c5090(void)
{
    uint32_t v1, v2, v30, v40, v41, v43, v44, v45, v50, v55, v57, v64;
    void *v3, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21,
        *v24, *v32, *v35, *v39, *v42, *v54, *v58, *v61;
    uint64_t v4, v5, v23, v26, v33, v34, v36, v37, v38, v46, v47, v48, v49, v51, v53, v59, v60, v62, v63;
    uint16_t v22, v31;
    int32_t v25;
    struct s_1410c5090_34 *v27;
    struct s_1410c5090_35 *v28;
    uint8_t v29;
    struct s_1410c5090_36 *v52;
    struct s_1410c5090_37 *v56;
    bool v65;
    uint32_t local_5c;
    uint8_t local_58[17];

    if (*(int32_u *)&g_1491ace70 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1491ace70);
        if (*(uint32_u *)&g_1491ace70 == -1) {
            *(uint128_u *)&g_1491ace60 = 0;
            atexit(sub_1439f2b50);
            sub_1455db934(&g_1491ace70);
        }
    }
    v1 = *(uint32_u *)&g_1491ace60;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = *(ptr_u *)&g_1491ace68;
        v4 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 6);
        v5 = 0;
        do {
            v6 = v3 + v5;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = v6 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = v6 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = v6 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = v6 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = v6 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = v6 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = v6 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = v6 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = v6 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = v6 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = v6 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v6 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v6 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = v6 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = v6 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v5 = v5 + 80;
        } while (v4 != v5);
        v2 = *(uint32_u *)&g_1491ace60 * 1392 / 100;
    }
    v22 = *(uint16_u *)&g_1490c7300;
    *(uint32_u *)&g_1491ace64 = 0;
    if (v2 < v22) {
        sub_1406d93b0(&g_1491ace60, v22);
    }
    v23 = (uint64_t)*(uint32_u *)&g_146be82c4 * 0x42010;
    v24 = *(ptr_u *)(g_1490c7318 + v23);
    v25 = *(uint32_u *)(g_1490c7314 + v23);
    if (v25 != 0) {
        v26 = (int64_t)v25 * 1056 + (uint64_t)v24;
        do {
            v27 = (struct s_1410c5090_34 *)sub_1404181e0(*(uint32_u *)(v24 + 1044));
            if (v27 == NULL) goto continue_b56;
            v28 = (struct s_1410c5090_35 *)sub_14526f730(v27->f0x2c_32);
            if (v28 == NULL) goto continue_b56;
            v29 = *(uint8_t *)&g_1490c72f0;
            v30 = v28->f0x30_32;
            v31 = *(uint16_u *)&g_1490c7300;
            local_5c = v30;
            if (v29 == 0) {
                if (v31 == 0) goto continue_b56;
                v32 = *(ptr_u *)&g_1490c72f8;
                v33 = (uint32_t)v31 << 4;
                v34 = 0;
                while (*(uint32_u *)(v32 + v34) != v30) {
                    v34 = v34 + 16;
                    if (v33 == v34) goto continue_b56;
                }
            } else {
                if (v31 == 0) goto continue_b56;
                v35 = *(ptr_u *)&g_1490c72f8;
                v36 = v31;
                v37 = (uint64_t)v35;
                do {
                    v38 = v36 >> 1;
                    v39 = (void *)(v37 + (v38 << 4));
                    v40 = *(uint32_u *)v39;
                    v36 = v40 >= v30 ? v38 : ~v38 + v36;
                    v37 = v40 < v30 ? (uint64_t)v39 + 16 : v37;
                } while ((int64_t)v36 > 0);
                if (v37 == (uint64_t)v35 + ((uint32_t)v31 << 4) || *(uint32_u *)v37 != v30) goto continue_b56;
            }
            sub_1406d9230(&g_1491ace60, local_58, &local_5c);
            if (*(uint8_t *)&local_58[16] == 1) {
                v41 = *(uint32_u *)&local_58[12];
                *(uint32_u *)((uint64_t)(v41 >> 4) * 80 + *(uint64_u *)local_58 + ((uint64_t)(v41 & 0xf) << 2) + 16) = v30;
            }
        continue_b56:
            v24 = v24 + 1056;
        } while ((uint64_t)v24 != v26);
    }
    v42 = *(ptr_u *)&g_1491ace68;
    v43 = *(uint32_u *)&g_1491ace60 << 4;
    if (v43 == 0) {
        v44 = 0;
    } else {
        v44 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v42 + (uint64_t)(v44 >> 4) * 80 + (v44 & 0xf)))) break;
            v45 = v44 + 1;
            if (v43 == v45) {
                v44 = v43;
                break;
            }
            v44 = v45;
        }
    }
    v46 = (uint64_t)v43 * 5;
    v47 = (uint64_t)(v44 >> 4) * 80 + ((uint64_t)(v44 & 0xf) << 2);
    if (v47 == v46) {
        return;
    }
    v48 = v46 + 16;
    v49 = v47 + 16;
    do {
        v50 = *(uint32_u *)(v42 + v49);
        v51 = *(uint16_u *)&g_1490c7300;
        v52 = *(ptr_u *)&g_1490c72f8;
        do {
            v53 = v51 >> 1;
            v54 = (void *)v52 + (v53 << 4);
            v55 = *(uint32_u *)v54;
            v51 = v55 >= v50 ? v53 : ~v53 + v51;
            v52 = (struct s_1410c5090_36 *)(v55 < v50 ? (uint64_t)v54 + 16 : (uint64_t)v52);
        } while ((int64_t)v51 > 0);
        v56 = (struct s_1410c5090_37 *)v52->f0x8_64;
        v57 = v56->f0x4_32;
        if (v57 != 0) {
            v58 = (void *)v56->f0x8_64;
            v59 = ((uint64_t)v57 << 7) + ((uint64_t)v57 << 3);
            v60 = 0;
            do {
                v61 = v58 + v60;
                v62 = *(uint64_u *)(v61 + 8);
                if (v62 != 0) {
                    sub_140134770(v62, 0);
                }
                v63 = *(uint64_u *)(v61 + 16);
                if (v63 != 0) {
                    sub_140134770(v63, 0);
                }
                v60 = v60 + 136;
            } while (v59 != v60);
        }
        if (v44 == v43) {
            v64 = v43;
            goto continue_b82;
        }
        v64 = v44 + 1;
        for (;;) {
            v65 = v64 == v43;
            if (v64 >= v43) {
                if (v65) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v42 + (uint64_t)(v64 >> 4) * 80 + (v64 & 0xf)))) goto continue_b82;
            v64 = v64 + 1;
        }
        v64 = v43;
    continue_b82:
        v49 = (uint64_t)(v64 >> 4) * 80 + ((uint64_t)(v64 & 0xf) << 2) + 16;
        v44 = v64;
    } while (v49 != v48);
    return;
}
