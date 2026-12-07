#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141e481c0.h"
#include "americas/src/sub_story/game/animation/animation_1423da050.h"
#include "americas/src/sub_story/game/script/script_143102ac0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_145503b80.h"

void sub_141e481c0(uint32_t a1)
{
    void *v1, *v8, *v9, *v11, *v12, *v13, *v25, *v26, *v27, *v32, *v36, *v37, *v40, *v41, *v42, *v43,
        *v44, *v45, *v46, *v47, *v48, *v49, *v50, *v51, *v52, *v53, *v54, *v55, *v56;
    uint32_t v2, v3, v17, v18, v19, v23, v28, v29, v31, v35;
    uint64_t v4, v5, v6, v7, v10, v14, v15, v16, v20, v21, v24, v30, v33, v34, v38, v39;
    uint128_t v22;

    v1 = *(ptr_u *)&g_14a1efc10;
    v2 = *(uint32_u *)&g_14a1efc08;
    v3 = (uint32_t)sub_145503b80(a1 < 17 ? 16 : a1, 87);
    v4 = (uint64_t)v3 * 400;
    v5 = sub_144d9c140(16, v4);
    *(uint64_u *)&g_14a1efc10 = v5;
    *(uint32_u *)&g_14a1efc08 = v3;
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
            v14 = *(uint64_u *)v12;
            v15 = ((v14 >> 33) ^ v14) * 0xff51afd7ed558ccd;
            v16 = ((v15 >> 33) ^ v15) * 0xc4ceb9fe1a85ec53;
            v17 = (v16 >> 33) ^ v16;
            v18 = *(uint32_u *)&g_14a1efc08;
            v19 = (v18 - 1) & (v17 >> 7);
            v20 = v18;
            do {
                v21 = *(uint64_u *)&g_14a1efc10 + (uint64_t)v19 * 400;
                v22 = *(uint128_t *)v21;
                v23 = movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0));
                if (v23 == 0) goto continue_b12;
                v24 = ctz32(v23);
                *(uint8_t *)(v21 + v24) = (uint8_t)v17 & 0x7f;
                v25 = (void *)(v21 + v24 * 24);
                *(uint64_u *)(v25 + 16) = *(uint64_u *)v12;
                v26 = v25 + 24;
                *(uint128_u *)v26 = 0;
                v27 = v12 + 12;
                v28 = *(uint32_u *)v27;
                v29 = *(uint32_u *)v13;
                if ((((v29 & 0xfffffff) == 0) & (v28 != 0)) == 1) {
                    v30 = sub_145503b80(v28, 87);
                    sub_1423da750(v26, (uint32_t)v30);
                    v31 = *(uint32_u *)v26;
                    if (v31 != 0) {
                        v32 = *(ptr_u *)(v25 + 32);
                        v33 = ((uint64_t)v31 << 4) + ((uint64_t)v31 << 7);
                        v34 = 0;
                        do {
                            *(uint64_u *)(v32 + v34) = 0x8080808080808080;
                            *(uint64_u *)(v32 + v34 + 8) = 0x8080808080808080;
                            v34 = v34 + 144;
                        } while (v33 != v34);
                    }
                    sub_143104e50(v26, v13);
                    v35 = *(uint32_u *)v13;
                    *(uint8_t *)v11 = 128;
                    v36 = v12 + 16;
                    v37 = *(ptr_u *)v36;
                    if (v35 != 0) {
                        v38 = ((uint64_t)v35 << 4) + ((uint64_t)v35 << 7);
                        v39 = 0;
                        do {
                            v40 = v37 + v39;
                            if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                                *(uint8_t *)v40 = 128;
                            }
                            v41 = v40 + 1;
                            if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                                *(uint8_t *)v41 = 128;
                            }
                            v42 = v40 + 2;
                            if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                                *(uint8_t *)v42 = 128;
                            }
                            v43 = v40 + 3;
                            if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
                                *(uint8_t *)v43 = 128;
                            }
                            v44 = v40 + 4;
                            if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
                                *(uint8_t *)v44 = 128;
                            }
                            v45 = v40 + 5;
                            if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
                                *(uint8_t *)v45 = 128;
                            }
                            v46 = v40 + 6;
                            if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
                                *(uint8_t *)v46 = 128;
                            }
                            v47 = v40 + 7;
                            if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
                                *(uint8_t *)v47 = 128;
                            }
                            v48 = v40 + 8;
                            if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
                                *(uint8_t *)v48 = 128;
                            }
                            v49 = v40 + 9;
                            if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
                                *(uint8_t *)v49 = 128;
                            }
                            v50 = v40 + 10;
                            if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
                                *(uint8_t *)v50 = 128;
                            }
                            v51 = v40 + 11;
                            if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
                                *(uint8_t *)v51 = 128;
                            }
                            v52 = v40 + 12;
                            if (!sub_overflow_s8(0, *(uint8_t *)v52)) {
                                *(uint8_t *)v52 = 128;
                            }
                            v53 = v40 + 13;
                            if (!sub_overflow_s8(0, *(uint8_t *)v53)) {
                                *(uint8_t *)v53 = 128;
                            }
                            v54 = v40 + 14;
                            if (!sub_overflow_s8(0, *(uint8_t *)v54)) {
                                *(uint8_t *)v54 = 128;
                            }
                            v55 = v40 + 15;
                            if (!sub_overflow_s8(0, *(uint8_t *)v55)) {
                                *(uint8_t *)v55 = 128;
                            }
                            v39 = v39 + 144;
                        } while (v38 != v39);
                        v37 = *(ptr_u *)v36;
                    }
                    *(uint32_u *)v27 = 0;
                    if (v37 != NULL) {
                        sub_144d9c130(v37);
                    }
                } else {
                    *(uint32_u *)v26 = v29;
                    *(uint32_u *)(v25 + 28) = v28;
                    v56 = v25 + 32;
                    *(uint64_u *)v56 = 0;
                    *(uint64_u *)v56 = *(uint64_u *)(v12 + 16);
                    *(uint8_t *)v11 = 128;
                    *(uint32_u *)v27 = 0;
                }
                *(uint32_u *)v13 = 0;
                *(uint64_u *)(v12 + 16) = 0;
                v20 = *(uint32_u *)&g_14a1efc08;
            continue_b12:
                v19 = (v19 + 1) & (uint32_t)(v20 - 1);
            } while ((uint16_t)v23 == 0);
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
