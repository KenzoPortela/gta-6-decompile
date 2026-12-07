#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144a5a900.h"
#include "americas/src/sub_story/game/scene/scene_1404ab5a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1404ab900.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_144a5a900(void)
{
    void *v1, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20,
        *v21, *v25, *v26, *v27, *v28, *v29, *v30, *v31, *v32, *v33, *v34, *v35, *v36, *v37, *v38, *v39,
        *v40, *v41, *v44, *v46, *v47, *v48, *v49, *v50, *v54, *v55, *v56, *v57, *v58, *v59, *v60, *v61,
        *v62, *v63, *v64, *v65, *v66, *v67, *v68, *v69;
    uint32_t v2, v22, v42, v51;
    uint64_t v3, v4, v23, v24, v43, v45, v52, v53;

    v1 = *(ptr_u *)&g_14a02e338;
    v2 = *(uint32_u *)&g_14a02e330;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 464;
        v4 = 0;
        do {
            v5 = v1 + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = v5 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = v5 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = v5 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = v5 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = v5 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = v5 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = v5 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = v5 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = v5 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = v5 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = v5 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = v5 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v5 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v5 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = v5 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v4 = v4 + 464;
        } while (v3 != v4);
    }
    *(uint32_u *)&g_14a02e334 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_14a02e330 = 0;
    *(uint64_u *)&g_14a02e338 = 0;
    v21 = *(ptr_u *)&g_14a02e328;
    v22 = *(uint32_u *)&g_14a02e320;
    if (v22 != 0) {
        v23 = (uint64_t)v22 * 1232;
        v24 = 0;
        do {
            v25 = v21 + v24;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
                *(uint64_u *)(v25 + 20) = 16;
            }
            v26 = v25 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
                *(uint64_u *)(v25 + 96) = 16;
            }
            v27 = v25 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
                *(uint64_u *)(v25 + 172) = 16;
            }
            v28 = v25 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
                *(uint64_u *)(v25 + 248) = 16;
            }
            v29 = v25 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
                *(uint64_u *)(v25 + 324) = 16;
            }
            v30 = v25 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
                *(uint64_u *)(v25 + 400) = 16;
            }
            v31 = v25 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
                *(uint64_u *)(v25 + 476) = 16;
            }
            v32 = v25 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                *(uint8_t *)v32 = 128;
                *(uint64_u *)(v25 + 552) = 16;
            }
            v33 = v25 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                *(uint8_t *)v33 = 128;
                *(uint64_u *)(v25 + 628) = 16;
            }
            v34 = v25 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                *(uint8_t *)v34 = 128;
                *(uint64_u *)(v25 + 704) = 16;
            }
            v35 = v25 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                *(uint8_t *)v35 = 128;
                *(uint64_u *)(v25 + 780) = 16;
            }
            v36 = v25 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                *(uint8_t *)v36 = 128;
                *(uint64_u *)(v25 + 856) = 16;
            }
            v37 = v25 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                *(uint8_t *)v37 = 128;
                *(uint64_u *)(v25 + 932) = 16;
            }
            v38 = v25 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                *(uint8_t *)v38 = 128;
                *(uint64_u *)(v25 + 1008) = 16;
            }
            v39 = v25 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                *(uint8_t *)v39 = 128;
                *(uint64_u *)(v25 + 1084) = 16;
            }
            v40 = v25 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                *(uint8_t *)v40 = 128;
                *(uint64_u *)(v25 + 1160) = 16;
            }
            v24 = v24 + 1232;
        } while (v23 != v24);
    }
    *(uint32_u *)&g_14a02e324 = 0;
    if (v21 != NULL) {
        sub_144d9c130(v21);
    }
    *(uint32_u *)&g_14a02e320 = 0;
    *(uint64_u *)&g_14a02e328 = 0;
    v41 = *(ptr_u *)&g_14a02e318;
    v42 = *(uint32_u *)&g_14a02e310;
    if (v42 != 0) {
        v43 = (uint64_t)v42 * 1168 + (uint64_t)v41;
        v44 = v41 + 40;
        do {
            v45 = 0;
            v46 = v44;
            do {
                v47 = v41 + v45;
                if (sub_overflow_s8(0, *(uint8_t *)v47)) goto continue_b80;
                *(uint8_t *)v47 = 128;
                *(uint32_u *)(v46 - 12) = 0;
                v48 = v46 - 8;
                v49 = *(ptr_u *)v48;
                if (__builtin_expect(!!(v46 != v49 && v49 != NULL), 1)) {
                    sub_144d9c130(v49);
                }
                *(uint32_u *)(v46 - 16) = 12;
                *(uint64_u *)v48 = 0;
            continue_b80:
                v45 = v45 + 1;
                v46 = v46 + 72;
            } while (v45 != 16);
            v41 = v41 + 1168;
            v44 = v44 + 1168;
        } while ((uint64_t)v41 != v43);
        v41 = *(ptr_u *)&g_14a02e318;
    }
    *(uint32_u *)&g_14a02e314 = 0;
    if (v41 != NULL) {
        sub_144d9c130(v41);
    }
    *(uint32_u *)&g_14a02e310 = 0;
    *(uint64_u *)&g_14a02e318 = 0;
    v50 = *(ptr_u *)&g_14a02e308;
    v51 = *(uint32_u *)&g_14a02e300;
    if (v51 != 0) {
        v52 = (uint64_t)v51 * 272;
        v53 = 0;
        do {
            v54 = v50 + v53;
            if (!sub_overflow_s8(0, *(uint8_t *)v54)) {
                *(uint8_t *)v54 = 128;
            }
            v55 = v54 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v55)) {
                *(uint8_t *)v55 = 128;
            }
            v56 = v54 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v56)) {
                *(uint8_t *)v56 = 128;
            }
            v57 = v54 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v57)) {
                *(uint8_t *)v57 = 128;
            }
            v58 = v54 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v58)) {
                *(uint8_t *)v58 = 128;
            }
            v59 = v54 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v59)) {
                *(uint8_t *)v59 = 128;
            }
            v60 = v54 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v60)) {
                *(uint8_t *)v60 = 128;
            }
            v61 = v54 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v61)) {
                *(uint8_t *)v61 = 128;
            }
            v62 = v54 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v62)) {
                *(uint8_t *)v62 = 128;
            }
            v63 = v54 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v63)) {
                *(uint8_t *)v63 = 128;
            }
            v64 = v54 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v64)) {
                *(uint8_t *)v64 = 128;
            }
            v65 = v54 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v65)) {
                *(uint8_t *)v65 = 128;
            }
            v66 = v54 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v66)) {
                *(uint8_t *)v66 = 128;
            }
            v67 = v54 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v67)) {
                *(uint8_t *)v67 = 128;
            }
            v68 = v54 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v68)) {
                *(uint8_t *)v68 = 128;
            }
            v69 = v54 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v69)) {
                *(uint8_t *)v69 = 128;
            }
            v53 = v53 + 272;
        } while (v52 != v53);
    }
    *(uint32_u *)&g_14a02e304 = 0;
    if (v50 != NULL) {
        sub_144d9c130(v50);
    }
    *(uint32_u *)&g_14a02e300 = 0;
    *(uint64_u *)&g_14a02e308 = 0;
    return;
}
