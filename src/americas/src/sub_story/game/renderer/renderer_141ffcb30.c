#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141ffcb30.h"
#include "americas/src/sub_story/game/audio/audio_140065f80.h"
#include "americas/src/sub_story/game/physics/physics_1431419e0.h"
#include "americas/src/sub_story/game/scene/scene_14534b590.h"

void sub_141ffcb30(struct s_141ffcb30_0 *a1, struct s_141ffcb30_1 *a2)
{
    uint32_t v1, v3, v4, v5, v8, v10, v14, v17, v18, v21, v22, v25, v27, v28, v29, v32, v35, v37, v38,
        v39, v40, v41, v42;
    void *v2, *v13, *v23, *v26, *v33, *v36;
    uint64_t v6, v7, v9, v11, v12, v15, v16, v31;
    uint128_t v19, v20, v24, v34;
    struct s_141ffcb30_32 *v30;
    uint64_t local_78;

    v1 = a2->f0x340_32;
    v3 = v1 << 4;
    v2 = (void *)a2->f0x350_64;
    if (__builtin_expect(!!(v3 == 0), 0)) {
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
    if (__builtin_expect(!!(v7 == v6), 1)) {
        return;
    }
    v8 = a1->f0x340_32;
    if (__builtin_expect(!!(v8 == 0), 1)) {
        return;
    }
    v9 = v6 + 16;
    v10 = v8;
    v11 = v7 + 16;
    for (;;) {
        if (__builtin_expect(!!(v10 != 0), 0)) {
            v12 = *(uint64_u *)(v2 + v11);
            v13 = (void *)a1->f0x350_64;
            v14 = v10 - 1;
            local_78 = (uint64_t)v13;
            v15 = ((v12 >> 33) ^ v12) * 0xff51afd7ed558ccd;
            v16 = ((v15 >> 33) ^ v15) * 0xc4ceb9fe1a85ec53;
            v17 = (v16 >> 33) ^ v16;
            v18 = v17 >> 7;
            v19 = (uint8_t)v17 & 0x7f;
            v20 = v_shuffle8x16(v19, v19, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
            v21 = v18;
            for (;;) {
                v22 = v21 & v14;
                v23 = v13 + (uint64_t)v22 * 272;
                v24 = *(uint128_t *)v23;
                v25 = movemask8x16(v_eq8x16(v24, v20));
                if (v25 != 0) {
                    v26 = v23 + 16;
                    v27 = (uint16_t)v25;
                    for (;;) {
                        v28 = ctz32(v27);
                        if (__builtin_expect(!!(*(uint64_u *)(v26 + (v28 << 4)) == v12), 1)) {
                            v29 = (v22 << 4) | v28;
                            if (v29 == -1) goto break_b12;
                            v30 = *(ptr_u *)(v13 + (uint64_t)(v29 >> 4) * 272 + ((v28 & 0xf) << 4) + 24);
                            if (v30 != NULL) {
                                v31 = sub_14534b590(0x100000, 0x4000);
                                v30->f0x88_64 = v30->f0x88_64 & ~v31;
                            }
                            for (;;) {
                                v32 = v18 & v14;
                                v33 = v13 + (uint64_t)v32 * 272;
                                v34 = *(uint128_t *)v33;
                                v35 = movemask8x16(v_eq8x16(v34, v20));
                                if (__builtin_expect(!!(v35 != 0), 0)) {
                                    v36 = v33 + 16;
                                    v37 = (uint16_t)v35;
                                    for (;;) {
                                        v38 = ctz32(v37);
                                        if (*(uint64_u *)(v36 + (v38 << 4)) == v12) {
                                            v39 = v38 | (v32 << 4);
                                            if (v39 == -1) goto break_b12;
                                            sub_143142ab0((void *)a1 + 832, v39);
                                            goto break_b12;
                                        }
                                        v40 = (v37 - 1) & v37;
                                        if (v40 == 0) break;
                                        v37 = v40;
                                    }
                                }
                                if (movemask8x16(v_select8x16(v34, v_neg8x16(v34), v34) & v_ne8x16(v34, 0)) != 0) goto break_b12;
                                v18 = v32 + 1;
                            }
                        }
                        v41 = (v27 - 1) & v27;
                        if (v41 == 0) break;
                        v27 = v41;
                    }
                }
                if (movemask8x16(v_select8x16(v24, v_neg8x16(v24), v24) & v_ne8x16(v24, 0)) != 0) break;
                v21 = v22 + 1;
            }
        }
    break_b12:
        if (v4 == v3) {
            v42 = v3;
        } else {
            v42 = v4 + 1;
            for (;;) {
                if (v42 >= v3) {
                    if (__builtin_expect(!!(v42 == v3), 1)) {
                        v42 = v3;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v42 >> 4) * 272 + (v42 & 0xf)))) break;
                v42 = v42 + 1;
            }
        }
        v11 = (uint64_t)(v42 >> 4) * 272 + (uint8_t)(v42 << 4) + 16;
        if (v11 == v9) break;
        v10 = a1->f0x340_32;
        v4 = v42;
    }
    return;
}
