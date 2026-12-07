#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142bc7f10.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/peds/peds_141fcb850.h"

int8_t sub_142bc7f10(struct s_142bc7f10_0 *a1, uint64_t a2, struct s_142bc7f10_2 *a3)
{
    uint32_t v1, v3, v4, v5, v13, v14, v16, v17, v19, v20, v23, v25, v26, v27, v28, v29, v30, v31, v32,
        v33, v34, v35, v37, v38, v39, v41;
    void *v2, *v18, *v21, *v24, *v36;
    uint64_t v6, v7, v8, v9, v10, v11, v12, v40;
    uint8_t v15;
    uint128_t v22;
    bool v42;

    if (a1 == NULL) {
        return a1 != NULL;
    }
    v1 = a1->f0xa0_32;
    v2 = (void *)a1->f0xa8_64;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 272;
    v7 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
    if (v7 == v6) {
        return a1 != NULL;
    }
    v8 = v6 + 16;
    v9 = v7 + 16;
    do {
        v10 = *(uint64_u *)(v2 + v9);
        v11 = ((v10 >> 33) ^ v10) * 0xff51afd7ed558ccd;
        v12 = ((v11 >> 33) ^ v11) * 0xc4ceb9fe1a85ec53;
        v13 = (v12 >> 33) ^ v12;
        v14 = v13 >> 7;
        v15 = (uint8_t)v13 & 0x7f;
        for (;;) {
            v16 = a3->f0x0_32;
            if (v16 == 0) {
                v17 = 0;
            } else {
                v18 = (void *)a3->f0x8_64;
                v19 = v16 - 1;
                v20 = v14 & v19;
                for (;;) {
                    v21 = v18 + (uint64_t)v20 * 272;
                    v22 = *(uint128_t *)v21;
                    v23 = movemask8x16(v_eq8x16(v22, v_shuffle8x16((uint128_t)v15, (uint128_t)v15, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v23 != 0) {
                        v24 = v21 + 16;
                        v25 = (uint16_t)v23;
                        for (;;) {
                            v26 = ctz32(v25);
                            if (*(uint64_u *)(v24 + (v26 << 4)) == v10) {
                                v27 = v16 << 4;
                                v28 = v26 | (v20 << 4);
                                if (v28 == v27) goto break_b29;
                                v29 = v28;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v18 + (uint64_t)(v29 >> 4) * 272 + (v29 & 0xf)))) goto break_b29;
                                    v30 = v29 + 1;
                                    if (v27 == v30) goto break_b29;
                                    v29 = v30;
                                }
                            }
                            v31 = (v25 - 1) & v25;
                            if (v31 == 0) break;
                            v25 = v31;
                        }
                    }
                    v32 = movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0));
                    if (v32 != 0) break;
                    v20 = (v20 + 1) & v19;
                }
                v33 = a3->f0x4_32;
                if (v33 != v16 * 1392 / 100) {
                    v34 = ctz32(v32);
                    *(uint8_t *)(v21 + v34) = v15;
                    a3->f0x4_32 = a3->f0x4_32 + 1;
                    v35 = (v20 << 4) | v34;
                    v36 = (void *)a3->f0x8_64;
                    v37 = a3->f0x0_32 << 4;
                    if (v35 == v37) {
                        v38 = v35;
                    } else {
                        v38 = v35;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v36 + (uint64_t)(v38 >> 4) * 272 + (v38 & 0xf)))) break;
                            v39 = v38 + 1;
                            if (v37 == v39) {
                                v38 = v37;
                                break;
                            }
                            v38 = v39;
                        }
                    }
                    v40 = ((v38 & 0xf) << 4) + ((uint64_t)v36 + (uint64_t)(v38 >> 4) * 272);
                    *(uint64_u *)(v40 + 16) = v10;
                    *(ptr_u *)(v40 + 24) = a1;
                    break;
                }
                v17 = v33;
            }
            sub_141fcb850(a3, v17 << 1);
        }
    break_b29:
        if (v4 == v3) {
            v41 = v3;
            goto continue_b37;
        }
        v41 = v4 + 1;
        for (;;) {
            v42 = v41 == v3;
            if (v41 >= v3) {
                if (v42) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v41 >> 4) * 272 + (v41 & 0xf)))) goto continue_b37;
            v41 = v41 + 1;
        }
        v41 = v3;
    continue_b37:
        v9 = (uint64_t)(v41 >> 4) * 272 + (uint8_t)(v41 << 4) + 16;
        v4 = v41;
    } while (v9 != v8);
    return a1 != NULL;
}
