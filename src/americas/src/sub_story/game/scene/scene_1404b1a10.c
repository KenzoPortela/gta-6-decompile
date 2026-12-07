#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1404b1a10.h"
#include "americas/src/sub_story/game/streaming/streaming_1400056a0.h"
#include "americas/src/sub_story/game/animation/animation_1404b0ab0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_1452bb7b0.h"

void sub_1404b1a10(struct s_1404b1a10_0 *a1, struct s_1404b1a10_1 *a2)
{
    uint32_t v1, v2, v3, v4, v10, v11, v19, v20, v24, v26, v27, v28, v29, v30, v31, v39, v40, v44, v46,
        v47, v48, v49, v50, v58, v59, v63, v65, v66, v67;
    uint64_t v5, v6, v7, v8, v9, v12, v13, v14, v15, v16, v21, v32, v33, v34, v35, v36, v37, v41, v42,
        v52, v54, v56, v60, v61, v68;
    void *v17, *v18, *v22, *v38, *v51, *v53, *v55, *v57;
    uint128_t v23, v25, v43, v45, v62, v64;
    uint8_t local_278[8];
    uint64_t local_268;
    uint128_t local_258;

    if ((void *)a2 == a1) {
        return;
    }
    v1 = a1->f0x0_32;
    v2 = a1->f0x4_32;
    if (((v2 != 0) & ((v1 & 0xfffffff) == 1)) == 0) {
        v3 = a2->f0x0_32;
        v4 = a2->f0x4_32;
        if (((v4 != 0) & ((v3 & 0xfffffff) == 1)) == 0) {
            a1->f0x0_32 = v3;
            a2->f0x0_32 = v1;
            a1->f0x4_32 = v4;
            a2->f0x4_32 = v2;
            v5 = (uint64_t)a1 + 32;
            v6 = (uint64_t)a2 + 32;
            v7 = a1->f0x10_64;
            a1->f0x10_64 = v5;
            v8 = a2->f0x10_64;
            v9 = v5 == v7 ? (uint64_t)&local_268 : v7;
            a1->f0x10_64 = v6 == v8 ? v5 : v8;
            a2->f0x10_64 = (uint64_t)&local_268 == v9 ? v6 : v9;
            return;
        }
    }
    local_268 = (uint64_t)&local_258;
    *(uint64_u *)local_278 = 1;
    local_258 = u128(0x8080808080808080, 0x8080808080808080);
    if (v2 > 13) {
        sub_1452bb7b0(local_278, v2);
        v10 = a1->f0x0_32;
    } else {
        v10 = v1;
    }
    if (v10 == 0) {
        v11 = 0;
    } else {
        v12 = a1->f0x10_64;
        v13 = (uint64_t)v10 * 528 + v12;
        do {
            v14 = v12 + 16;
            v15 = 0;
            do {
                v16 = v12 + v15;
                if (sub_overflow_s8(0, *(uint8_t *)v16)) goto continue_b10;
                v17 = (void *)local_268;
                v18 = (void *)(v14 + (v15 << 5));
                v19 = *(uint64_u *)v18;
                v20 = *(uint32_u *)local_278 - 1;
                v21 = (v19 >> 7) & v20;
                v22 = v17 + v21 * 528;
                v23 = *(uint128_t *)v22;
                v24 = movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0));
                if (v24 == 0) {
                    for (;;) {
                        v21 = ((uint32_t)v21 + 1) & v20;
                        v22 = v17 + v21 * 528;
                        v25 = *(uint128_t *)v22;
                        v26 = movemask8x16(v_select8x16(v25, v_neg8x16(v25), v25) & v_ne8x16(v25, 0));
                        if (v26 != 0) {
                            v27 = v26;
                            break;
                        }
                    }
                } else {
                    v27 = v24;
                }
                v28 = ctz32(v27);
                *(uint8_t *)(v22 + v28) = (uint8_t)v19 & 0x7f;
                *(v256_u *)(v22 + (v28 << 5) + 16) = *(v256_u *)v18;
                *(uint8_t *)v16 = 128;
            continue_b10:
                v15 = v15 + 1;
            } while (v15 != 16);
            v12 = v12 + 528;
        } while (v12 != v13);
        v11 = a1->f0x0_32 * 1392 / 100;
    }
    *(uint32_u *)&local_278[4] = a1->f0x4_32;
    a1->f0x4_32 = 0;
    v29 = a2->f0x4_32;
    if (v11 < v29) {
        sub_1452bb7b0(a1, v29);
    }
    v30 = a2->f0x0_32;
    if (v30 == 0) {
        v31 = 0;
    } else {
        v32 = a2->f0x10_64;
        v33 = (uint64_t)v30 * 528 + v32;
        do {
            v34 = v32 + 16;
            v35 = 0;
            do {
                v36 = v32 + v35;
                if (sub_overflow_s8(0, *(uint8_t *)v36)) goto continue_b21;
                v37 = a1->f0x10_64;
                v38 = (void *)(v34 + (v35 << 5));
                v39 = *(uint64_u *)v38;
                v40 = a1->f0x0_32 - 1;
                v41 = (v39 >> 7) & v40;
                v42 = v37 + v41 * 528;
                v43 = *(uint128_t *)v42;
                v44 = movemask8x16(v_select8x16(v43, v_neg8x16(v43), v43) & v_ne8x16(v43, 0));
                if (v44 == 0) {
                    for (;;) {
                        v41 = ((uint32_t)v41 + 1) & v40;
                        v42 = v37 + v41 * 528;
                        v45 = *(uint128_t *)v42;
                        v46 = movemask8x16(v_select8x16(v45, v_neg8x16(v45), v45) & v_ne8x16(v45, 0));
                        if (v46 != 0) {
                            v47 = v46;
                            break;
                        }
                    }
                } else {
                    v47 = v44;
                }
                v48 = ctz32(v47);
                *(uint8_t *)(v42 + v48) = (uint8_t)v39 & 0x7f;
                *(v256_u *)(v42 + (v48 << 5) + 16) = *(v256_u *)v38;
                *(uint8_t *)v36 = 128;
            continue_b21:
                v35 = v35 + 1;
            } while (v35 != 16);
            v32 = v32 + 528;
        } while (v32 != v33);
        v31 = a2->f0x0_32 * 1392 / 100;
    }
    a1->f0x4_32 = a2->f0x4_32;
    a2->f0x4_32 = 0;
    v49 = *(uint32_u *)&local_278[4];
    if (v31 < v49) {
        sub_1452bb7b0(a2, v49);
    }
    v50 = *(uint32_u *)local_278;
    if (v50 != 0) {
        v51 = (void *)local_268;
        v52 = (uint64_t)v50 * 528 + (uint64_t)v51;
        do {
            v53 = v51 + 16;
            v54 = 0;
            do {
                v55 = v51 + v54;
                if (sub_overflow_s8(0, *(uint8_t *)v55)) goto continue_b32;
                v56 = a2->f0x10_64;
                v57 = v53 + (v54 << 5);
                v58 = *(uint64_u *)v57;
                v59 = a2->f0x0_32 - 1;
                v60 = (v58 >> 7) & v59;
                v61 = v56 + v60 * 528;
                v62 = *(uint128_t *)v61;
                v63 = movemask8x16(v_select8x16(v62, v_neg8x16(v62), v62) & v_ne8x16(v62, 0));
                if (v63 == 0) {
                    for (;;) {
                        v60 = ((uint32_t)v60 + 1) & v59;
                        v61 = v56 + v60 * 528;
                        v64 = *(uint128_t *)v61;
                        v65 = movemask8x16(v_select8x16(v64, v_neg8x16(v64), v64) & v_ne8x16(v64, 0));
                        if (v65 != 0) {
                            v66 = v65;
                            break;
                        }
                    }
                } else {
                    v66 = v63;
                }
                v67 = ctz32(v66);
                *(uint8_t *)(v61 + v67) = (uint8_t)v58 & 0x7f;
                *(v256_u *)(v61 + (v67 << 5) + 16) = *(v256_u *)v57;
                *(uint8_t *)v55 = 128;
            continue_b32:
                v54 = v54 + 1;
            } while (v54 != 16);
            v51 = v51 + 528;
        } while ((uint64_t)v51 != v52);
    }
    a2->f0x4_32 = *(uint32_u *)&local_278[4];
    *(uint32_u *)&local_278[4] = 0;
    sub_1404b1310(local_278);
    v68 = local_268;
    if ((uint64_t)&local_258 != v68 && v68 != 0) {
        sub_144d9c130(v68);
    }
    return;
}
