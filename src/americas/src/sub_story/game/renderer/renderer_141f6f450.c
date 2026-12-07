#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141f6f450.h"
#include "americas/src/sub_story/game/animation/animation_1423da050.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_145503b80.h"

void sub_141f6f450(uint32_t a1)
{
    void *v1, *v8, *v9, *v11, *v12, *v13, *v26, *v27, *v28, *v33, *v37, *v38, *v41, *v42, *v43, *v44,
        *v45, *v46, *v47, *v48, *v49, *v50, *v51, *v52, *v53, *v54, *v55, *v56, *v57;
    uint32_t v2, v3, v14, v15, v16, v17, v18, v19, v20, v24, v29, v30, v32, v36;
    uint64_t v4, v5, v6, v7, v10, v21, v22, v25, v31, v34, v35, v39, v40;
    uint128_t v23;

    v1 = *(ptr_u *)&g_14aad4018;
    v2 = *(uint32_u *)&g_14aad4010;
    v3 = (uint32_t)sub_145503b80(a1 < 17 ? 16 : a1, 87);
    v4 = (uint64_t)v3 * 400;
    v5 = sub_144d9c140(16, v4);
    *(uint64_u *)&g_14aad4018 = v5;
    *(uint32_u *)&g_14aad4010 = v3;
    if (v3 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0x8080808080808080;
            *(uint64_u *)((void *)(v5 + v6) + 8) = 0x8080808080808080;
            v6 = v6 + 400;
        } while (v4 != v6);
    }
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(v1); return;
    }
    v7 = (uint64_t)v2 * 400 + (uint64_t)v1;
    v8 = v1;
    do {
        v9 = v8 + 16;
        v10 = 0;
        do {
            v11 = v8 + v10;
            if (sub_overflow_s8(0, *(uint8_t *)v11)) goto continue_b13;
            v12 = v9 + v10 * 24;
            v13 = v12 + 8;
            v14 = *(uint32_u *)v12 & 0x3fffff;
            v15 = v14 == 0x3fffff ? 0xffffffff : v14;
            v16 = ((v15 >> 16) ^ v15) * 0x85ebca6b;
            v17 = ((v16 >> 13) ^ v16) * 0xc2b2ae35;
            v18 = (v17 >> 16) ^ v17;
            v19 = *(uint32_u *)&g_14aad4010;
            v20 = (v19 - 1) & (v18 >> 7);
            v21 = v19;
            do {
                v22 = *(uint64_u *)&g_14aad4018 + (uint64_t)v20 * 400;
                v23 = *(uint128_t *)v22;
                v24 = movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0));
                if (v24 == 0) goto continue_b12;
                v25 = ctz32(v24);
                *(uint8_t *)(v22 + v25) = (uint8_t)v18 & 0x7f;
                v26 = (void *)(v22 + v25 * 24);
                *(uint32_u *)(v26 + 16) = *(uint32_u *)v12;
                v27 = v26 + 24;
                *(uint128_u *)v27 = 0;
                v28 = v12 + 12;
                v29 = *(uint32_u *)v28;
                v30 = *(uint32_u *)v13;
                if ((((v30 & 0xfffffff) == 0) & (v29 != 0)) == 1) {
                    v31 = sub_145503b80(v29, 87);
                    sub_1423da750(v27, (uint32_t)v31);
                    v32 = *(uint32_u *)v27;
                    if (v32 != 0) {
                        v33 = *(ptr_u *)(v26 + 32);
                        v34 = ((uint64_t)v32 << 4) + ((uint64_t)v32 << 7);
                        v35 = 0;
                        do {
                            *(uint64_u *)(v33 + v35) = 0x8080808080808080;
                            *(uint64_u *)(v33 + v35 + 8) = 0x8080808080808080;
                            v35 = v35 + 144;
                        } while (v34 != v35);
                    }
                    sub_1423da7b0(v27, v13);
                    v36 = *(uint32_u *)v13;
                    *(uint8_t *)v11 = 128;
                    v37 = v12 + 16;
                    v38 = *(ptr_u *)v37;
                    if (v36 != 0) {
                        v39 = ((uint64_t)v36 << 4) + ((uint64_t)v36 << 7);
                        v40 = 0;
                        do {
                            v41 = v38 + v40;
                            if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                                *(uint8_t *)v41 = 128;
                            }
                            v42 = v41 + 1;
                            if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                                *(uint8_t *)v42 = 128;
                            }
                            v43 = v41 + 2;
                            if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
                                *(uint8_t *)v43 = 128;
                            }
                            v44 = v41 + 3;
                            if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
                                *(uint8_t *)v44 = 128;
                            }
                            v45 = v41 + 4;
                            if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
                                *(uint8_t *)v45 = 128;
                            }
                            v46 = v41 + 5;
                            if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
                                *(uint8_t *)v46 = 128;
                            }
                            v47 = v41 + 6;
                            if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
                                *(uint8_t *)v47 = 128;
                            }
                            v48 = v41 + 7;
                            if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
                                *(uint8_t *)v48 = 128;
                            }
                            v49 = v41 + 8;
                            if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
                                *(uint8_t *)v49 = 128;
                            }
                            v50 = v41 + 9;
                            if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
                                *(uint8_t *)v50 = 128;
                            }
                            v51 = v41 + 10;
                            if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
                                *(uint8_t *)v51 = 128;
                            }
                            v52 = v41 + 11;
                            if (!sub_overflow_s8(0, *(uint8_t *)v52)) {
                                *(uint8_t *)v52 = 128;
                            }
                            v53 = v41 + 12;
                            if (!sub_overflow_s8(0, *(uint8_t *)v53)) {
                                *(uint8_t *)v53 = 128;
                            }
                            v54 = v41 + 13;
                            if (!sub_overflow_s8(0, *(uint8_t *)v54)) {
                                *(uint8_t *)v54 = 128;
                            }
                            v55 = v41 + 14;
                            if (!sub_overflow_s8(0, *(uint8_t *)v55)) {
                                *(uint8_t *)v55 = 128;
                            }
                            v56 = v41 + 15;
                            if (!sub_overflow_s8(0, *(uint8_t *)v56)) {
                                *(uint8_t *)v56 = 128;
                            }
                            v40 = v40 + 144;
                        } while (v39 != v40);
                        v38 = *(ptr_u *)v37;
                    }
                    *(uint32_u *)v28 = 0;
                    if (v38 != NULL) {
                        sub_144d9c130(v38);
                    }
                } else {
                    *(uint32_u *)v27 = v30;
                    *(uint32_u *)(v26 + 28) = v29;
                    v57 = v26 + 32;
                    *(uint64_u *)v57 = 0;
                    *(uint64_u *)v57 = *(uint64_u *)(v12 + 16);
                    *(uint8_t *)v11 = 128;
                    *(uint32_u *)v28 = 0;
                }
                *(uint32_u *)v13 = 0;
                *(uint64_u *)(v12 + 16) = 0;
                v21 = *(uint32_u *)&g_14aad4010;
            continue_b12:
                v20 = (v20 + 1) & (uint32_t)(v21 - 1);
            } while ((uint16_t)v24 == 0);
        continue_b13:
            v10 = v10 + 1;
        } while (v10 != 16);
        v8 = v8 + 400;
    } while ((uint64_t)v8 != v7);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(v1); return;
}
