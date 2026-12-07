#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142e61740.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/frontend/frontend_142e52b00.h"
#include "americas/src/sub_story/game/renderer/renderer_142e54dc0.h"
#include "americas/src/sub_story/game/network/network_145b2d040.h"

void sub_142e61740(void *a1)
{
    uint32_t v1, v3, v5, v6, v7, v10, v12, v13, v14;
    void *v2, *v8, *v11;
    bool v4;
    uint128_t v9;

    sub_145b2d040(a1);
    v1 = *(uint32_u *)&g_147c81dd0;
    v2 = *(ptr_u *)&g_147c81dd8;
    if (v1 == 0) {
        v3 = 0xffffffff;
        v4 = v3 == -1;
        *(uint64_u *)&g_147c81de0 = v4 ? 0 : (v4 ? 0 : (uint64_t)v2 + (uint64_t)(v3 >> 4) * 400 + (uint64_t)(v3 & 0xf) * 24 + 16) + 8;
        return;
    }
    v5 = v1 - 1;
    v6 = 0xcbd7a;
    for (;;) {
        v7 = v6 & v5;
        v8 = v2 + (uint64_t)v7 * 400;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, u128(0x4141414141414141, 0x4141414141414141)));
        if (v10 != 0) {
            v11 = v8 + 16;
            v12 = (uint16_t)v10;
            do {
                v13 = ctz32(v12);
                if (*(uint64_u *)(v11 + (uint64_t)v13 * 24) == 0xb5a12951065ebd41) {
                    v3 = v13 | (v7 << 4);
                    v4 = v3 == -1;
                    *(uint64_u *)&g_147c81de0 = v4 ? 0 : (v4 ? 0 : (uint64_t)v2 + (uint64_t)(v3 >> 4) * 400 + (uint64_t)(v3 & 0xf) * 24 + 16) + 8;
                    return;
                }
                v14 = (v12 - 1) & v12;
                v12 = v14;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) {
            v3 = 0xffffffff;
            break;
        }
        v6 = v7 + 1;
    }
    v4 = v3 == -1;
    *(uint64_u *)&g_147c81de0 = v4 ? 0 : (v4 ? 0 : (uint64_t)v2 + (uint64_t)(v3 >> 4) * 400 + (uint64_t)(v3 & 0xf) * 24 + 16) + 8;
    return;
}

void *sub_142e61820(uint64_t a1, uint32_t a2)
{
    uint32_t v1, v3, v5, v6, v9, v11, v12, v13, v15, v16, v18, v19, v20, v22, v23, v26, v28, v29, v30,
        v32, v33, v35, v36, v38, v39, v40, v41, v43, v44, v47, v49, v50, v52;
    void *v2, *v7, *v10, *v17, *v24, *v27, *v37, *v45, *v48;
    uint128_t v4, v8, v21, v25, v42, v46;
    uint64_t v14, v31;
    struct s_142e61820_32 *v34;
    bool v51;

    v1 = *(uint32_u *)&g_147c81dd0;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_147c81dd8;
        v3 = v1 - 1;
        v4 = (uint8_t)a1 & 0x7f;
        v5 = (uint32_t)a1 >> 7;
        for (;;) {
            v6 = v5 & v3;
            v7 = v2 + (uint64_t)v6 * 400;
            v8 = *(uint128_t *)v7;
            v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v9 != 0) {
                v10 = v7 + 16;
                v11 = (uint16_t)v9;
                do {
                    v12 = ctz32(v11);
                    if (*(uint64_u *)(v10 + (uint64_t)v12 * 24) != a1) goto continue_142e61889;
                    v13 = (v6 << 4) | v12;
                    if (v13 == -1) goto break_b19;
                    v14 = (uint64_t)v2 + (uint64_t)(v13 >> 4) * 400 + (uint64_t)(v12 & 0xf) * 24;
                    v15 = *(uint32_u *)(v14 + 24);
                    if (v15 == 0) goto break_b19;
                    v16 = v15 - 1;
                    v17 = *(ptr_u *)(v14 + 32);
                    v18 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
                    v19 = ((v18 >> 13) ^ v18) * 0xc2b2ae35;
                    v20 = (v19 >> 16) ^ v19;
                    v21 = (uint8_t)v20 & 0x7f;
                    v22 = v20 >> 7;
                    for (;;) {
                        v23 = v22 & v16;
                        v24 = v17 + (uint64_t)v23 * 1040;
                        v25 = *(uint128_t *)v24;
                        v26 = movemask8x16(v_eq8x16(v25, v_shuffle8x16(v21, v21, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (__builtin_expect(!!(v26 != 0), 0)) {
                            v27 = v24 + 16;
                            v28 = (uint16_t)v26;
                            do {
                                v29 = ctz32(v28);
                                if (*(uint32_u *)(v27 + (v29 << 6)) != a2) goto continue_142e61955;
                                v30 = (v23 << 4) | v29;
                                v31 = v30 != -1 ? ((v29 & 0xf) << 6) + ((uint64_t)v17 + (uint64_t)(v30 >> 4) * 1040) + 16 : 0;
                                if (v30 == -1) goto break_b19;
                                return (void *)(v31 + 16);
                            continue_142e61955:
                                v32 = (v28 - 1) & v28;
                                v28 = v32;
                            } while (v28 != 0);
                        }
                        if (movemask8x16(v_select8x16(v25, v_neg8x16(v25), v25) & v_ne8x16(v25, 0)) != 0) goto break_b19;
                        v22 = v23 + 1;
                    }
                continue_142e61889:
                    v33 = (v11 - 1) & v11;
                    v11 = v33;
                } while (v11 != 0);
            }
            if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
            v5 = v6 + 1;
        }
    }
break_b19:
    v34 = *(ptr_u *)&g_147c81de0;
    v35 = v34->f0x0_32;
    if (v35 == 0) {
        v36 = 0xffffffff;
        v37 = (void *)v34->f0x8_64;
    } else {
        v37 = (void *)v34->f0x8_64;
        v38 = v35 - 1;
        v39 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
        v40 = ((v39 >> 13) ^ v39) * 0xc2b2ae35;
        v41 = (v40 >> 16) ^ v40;
        v42 = (uint8_t)v41 & 0x7f;
        v43 = v41 >> 7;
        for (;;) {
            v44 = v43 & v38;
            v45 = v37 + (uint64_t)v44 * 1040;
            v46 = *(uint128_t *)v45;
            v47 = movemask8x16(v_eq8x16(v46, v_shuffle8x16(v42, v42, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v47 != 0) {
                v48 = v45 + 16;
                v49 = (uint16_t)v47;
                do {
                    v50 = ctz32(v49);
                    if (*(uint32_u *)(v48 + (v50 << 6)) == a2) {
                        v36 = v50 | (v44 << 4);
                        v51 = v36 == -1;
                        return (void *)(v51 ? 0 : (v51 ? 0 : ((v36 & 0xf) << 6) + ((uint64_t)(v36 >> 4) * 1040 + (uint64_t)v37) + 16) + 16);
                    }
                    v52 = (v49 - 1) & v49;
                    v49 = v52;
                } while (v49 != 0);
            }
            if (movemask8x16(v_select8x16(v46, v_neg8x16(v46), v46) & v_ne8x16(v46, 0)) != 0) {
                v36 = 0xffffffff;
                break;
            }
            v43 = v44 + 1;
        }
    }
    v51 = v36 == -1;
    return (void *)(v51 ? 0 : (v51 ? 0 : ((v36 & 0xf) << 6) + ((uint64_t)(v36 >> 4) * 1040 + (uint64_t)v37) + 16) + 16);
}
