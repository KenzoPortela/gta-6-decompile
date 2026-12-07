#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14178ee90.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/script/script_14074bad0.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/scene/scene_140c371e0.h"
#include "americas/src/sub_story/game/network/network_141b2c900.h"
#include "americas/src/sub_story/game/peds/peds_1437ea1d0.h"
#include "americas/src/sub_story/game/peds/peds_1437ea330.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_14178ee90(struct s_14178ee90_0 *a1, uint32_t a2, uint8_t a3)
{
    uint32_t v1, v3, v4, v6, v8, v9, v12, v13, v14, v15, v16, v17, v18, v24, v25, v26, v29, v34, v35,
        v37, v38, v39;
    struct s_14178ee90_32 *v2;
    void *v5, *v10, *v22, *v32, *v40, *v43, *v44, *v45, *v46, *v47, *v48, *v49, *v50, *v51, *v52, *v53,
        *v54, *v55, *v56, *v57, *v58, *v59;
    uint128_t v7, v11, v23, v33;
    uint64_t v19, v20, v21, v27, v28, v30, v31, v36, v41, v42;
    int32_t v60;
    uint32_t local_54;
    uint64_t local_50;
    uint32_t local_44;

    sub_140c1b710(&local_44, a2);
    v1 = local_44;
    v2 = (struct s_14178ee90_32 *)sub_140c37410(a1, v1);
    if (v2 == NULL) {
        return;
    }
    if (a3 == 0) {
        v3 = v2->f0xb0_32;
        if (v3 == 0) {
            v4 = v1;
        } else {
            v5 = (void *)v2->f0xb8_64;
            v6 = v3 - 1;
            v7 = (uint8_t)a2 & 0x7f;
            v8 = a2 >> 7;
            for (;;) {
                v9 = v8 & v6;
                v10 = v5 + (uint64_t)v9 * 80;
                v11 = *(uint128_t *)v10;
                v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v12 != 0) {
                    v13 = (uint16_t)v12;
                    do {
                        v14 = ctz32(v13);
                        if (*(uint32_u *)(v10 + ((uint64_t)v14 << 2) + 16) != a2) goto continue_14178f043;
                        v15 = (v9 << 4) | v14;
                        if (v15 == -1) {
                            v4 = v1;
                            goto break_b62;
                        }
                        v16 = v15 >> 4;
                        local_54 = v1;
                        local_50 = (uint64_t)a1;
                        v17 = v16;
                        v18 = v14 & 0xf;
                        v19 = v3;
                        for (;;) {
                            v20 = v16;
                            v21 = v20 * 80;
                            v22 = v5 + v21;
                            v23 = *(uint128_t *)v22;
                            v24 = movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0));
                            v25 = v24 == 0 ? 16 : ctz32(v24);
                            if (v16 != v17) {
                                if (v25 == 0) break;
                                v26 = v19 + 0x1ffffff;
                                v27 = 0;
                                for (;;) {
                                    v28 = (uint64_t)v22 + (v27 << 2) + 16;
                                    v29 = (*(uint32_u *)v28 >> 7) & v26;
                                    if ((v17 < v29 ? (uint32_t)v19 : 0) + (v17 - v29) <= (v16 < v29 ? (uint32_t)v19 : 0) + (v16 - v29)) break;
                                    v27 = v27 + 1;
                                    if (v25 == v27) {
                                        v30 = v25;
                                        goto L_b59;
                                    }
                                }
                                v31 = v18;
                                v32 = v5 + (uint64_t)v17 * 80;
                                *(uint8_t *)(v32 + v31) = *(uint8_t *)(v22 + v27);
                                *(uint32_u *)(v32 + (v31 << 2) + 16) = *(uint32_u *)v28;
                                v5 = (void *)v2->f0xb8_64;
                                v22 = v5 + v21;
                                v33 = *(uint128_t *)v22;
                                v34 = movemask8x16(v_select8x16(v33, v_neg8x16(v33), v33) & v_ne8x16(v33, 0));
                                v30 = v34 == 0 ? 16 : ctz32(v34);
                            } else {
                                v30 = v25;
                                v27 = v18;
                            }
                            v35 = v30 - 1;
                            if (v35 != (uint32_t)v27) {
                                v36 = (uint32_t)v27;
                                *(uint8_t *)(v22 + v36) = *(uint8_t *)(v22 + v35);
                                *(uint32_u *)(v22 + (v36 << 2) + 16) = *(uint32_u *)(v22 + ((uint64_t)v35 << 2) + 16);
                                v5 = (void *)v2->f0xb8_64;
                                v17 = v20;
                                v18 = v35;
                            } else {
                                v17 = v20;
                                v18 = v27;
                            }
                        L_b59:
                            if ((uint32_t)v30 != 16) break;
                            v37 = v2->f0xb0_32;
                            v16 = (v16 + 1) & (v37 - 1);
                            v19 = v37;
                        }
                        a1 = (struct s_14178ee90_0 *)local_50;
                        v4 = local_54;
                        *(uint8_t *)(v5 + (uint64_t)v17 * 80 + v18) = 128;
                        v2->f0xb4_32 = v2->f0xb4_32 - 1;
                        goto break_b62;
                    continue_14178f043:
                        v38 = (v13 - 1) & v13;
                        v13 = v38;
                    } while (v13 != 0);
                }
                if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) {
                    v4 = v1;
                    break;
                }
                v8 = v9 + 1;
            }
        }
    break_b62:
        if (v2->f0xb4_32 != 0) {
            return;
        }
    } else {
        v39 = v2->f0xb0_32;
        if (v39 != 0) {
            v40 = (void *)v2->f0xb8_64;
            v41 = ((uint64_t)v39 << 4) + ((uint64_t)v39 << 6);
            v42 = 0;
            do {
                v43 = v40 + v42;
                if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
                    *(uint8_t *)v43 = 128;
                }
                v44 = v43 + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
                    *(uint8_t *)v44 = 128;
                }
                v45 = v43 + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
                    *(uint8_t *)v45 = 128;
                }
                v46 = v43 + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
                    *(uint8_t *)v46 = 128;
                }
                v47 = v43 + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
                    *(uint8_t *)v47 = 128;
                }
                v48 = v43 + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
                    *(uint8_t *)v48 = 128;
                }
                v49 = v43 + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
                    *(uint8_t *)v49 = 128;
                }
                v50 = v43 + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
                    *(uint8_t *)v50 = 128;
                }
                v51 = v43 + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
                    *(uint8_t *)v51 = 128;
                }
                v52 = v43 + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v52)) {
                    *(uint8_t *)v52 = 128;
                }
                v53 = v43 + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v53)) {
                    *(uint8_t *)v53 = 128;
                }
                v54 = v43 + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v54)) {
                    *(uint8_t *)v54 = 128;
                }
                v55 = v43 + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v55)) {
                    *(uint8_t *)v55 = 128;
                }
                v56 = v43 + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v56)) {
                    *(uint8_t *)v56 = 128;
                }
                v57 = v43 + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v57)) {
                    *(uint8_t *)v57 = 128;
                }
                v58 = v43 + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v58)) {
                    *(uint8_t *)v58 = 128;
                }
                v42 = v42 + 80;
            } while (v41 != v42);
        }
        v2->f0xb4_32 = 0;
        v4 = v1;
    }
    sub_1437ea1d0(a1, v4);
    sub_1437ea330(a1, v4);
    sub_140c1c360(a1);
    v59 = (void *)a1 + 24;
    sub_140004b40(v59);
    v60 = a1->f0x48_32;
    sub_144d9dab0(v59);
    if (v60 < 1) {
        sub_141b2c900(a1, 0); return;
    }
    return;
}
