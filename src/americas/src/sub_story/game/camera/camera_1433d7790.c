#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1433d7790.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/script/script_141b85410.h"
#include "americas/src/sub_story/game/animation/animation_141d5c850.h"
#include "americas/src/sub_story/game/animation/animation_141d5c8f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145b29480.h"

void sub_1433d7790(uint64_t a1, struct s_1433d7790_1 *a2)
{
    sub_1433d77a0(a2->f0xb8_64); return;
}

void sub_1433d77a0(uint64_t a1)
{
    struct s_1433d77c0_0 *v1;

    v1 = *(ptr_u *)&g_14ab5d000;
    if (v1 != NULL) {
        sub_1433d77c0(v1, a1); return;
    }
    return;
}

int8_t sub_1433d77c0(struct s_1433d77c0_0 *a1, uint64_t a2)
{
    uint32_t v1, v3, v4, v5, v7, v8, v11, v13, v14, v15, v16, v17, v18, v26, v33, v35, v36, v37, v38,
        v40, v41, v42, v43, v47, v48, v51, v56, v57;
    void *v2, *v9, *v12, *v23, *v24, *v27, *v28, *v30, *v31, *v39, *v45, *v49;
    uint128_t v6, v10, v46, v55;
    uint64_t v19, v20, v21, v22, v29, v32, v34, v44, v50, v52, v53, v54, v58;
    struct s_1433d77c0_32 *v25;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[24];

    v1 = *(uint32_u *)&g_14875e538;
    v2 = *(ptr_u *)&g_14875e540;
    if (v1 == 0) {
        v3 = v1 << 4;
        v4 = v3;
    } else {
        v5 = v1 - 1;
        v6 = (uint8_t)a2 & 0x7f;
        v7 = (uint32_t)a2 >> 7;
        for (;;) {
            v8 = v7 & v5;
            v9 = v2 + (uint64_t)v8 * 4368;
            v10 = *(uint128_t *)v9;
            v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v11 != 0) {
                v12 = v9 + 16;
                v13 = (uint16_t)v11;
                do {
                    v14 = ctz32(v13);
                    if (*(uint64_u *)(v12 + (uint64_t)v14 * 272) != a2) goto continue_1433d783c;
                    v15 = v14 | (v8 << 4);
                    if (v15 == -1) {
                        v3 = v1 << 4;
                        v4 = v3;
                        goto L_b13;
                    }
                    v16 = v1 << 4;
                    if (v15 == v16) {
                        v4 = v15;
                        v3 = v15;
                        goto L_b13;
                    }
                    v4 = v15;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 4368 + (v4 & 0xf)))) {
                            v3 = v16;
                            goto L_b13;
                        }
                        v17 = v4 + 1;
                        if (v16 == v17) {
                            v3 = v16;
                            v4 = v3;
                            goto L_b13;
                        }
                        v4 = v17;
                    }
                continue_1433d783c:
                    v18 = (v13 - 1) & v13;
                    v13 = v18;
                } while (v13 != 0);
            }
            if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
            v7 = v8 + 1;
        }
        v3 = v1 << 4;
        v4 = v3;
    }
L_b13:
    v19 = (uint64_t)(v1 & 0xfffffff) * 4368;
    v20 = (uint64_t)(v4 >> 4) * 4368 + (v4 & 0xf) * 272;
    v21 = v20 + 16;
    v22 = v19 + 16;
    if (v20 == v19) {
        return v21 != v22;
    }
    v23 = v2 + v20;
    local_68 = v22;
    local_60 = v21;
    v24 = v23 + 32;
    if (*(uint8_t *)(v23 + 152) != 0) {
        v25 = *(ptr_u *)(v23 + 24);
        if (v25 != NULL) {
            v26 = v25->f0xc_32;
            if (v26 != 0) {
                v27 = (void *)v25->f0x10_64;
                v28 = v27 + ((uint64_t)v26 << 3);
                v29 = a1->f0x7c_32;
                do {
                    v30 = *(ptr_u *)v27;
                    v31 = (void *)a1->f0x80_64;
                    v32 = (uint32_t)v29;
                    v33 = v29 + 1;
                    while ((int32_t)v32 >= 1) {
                        v34 = v32 - 1;
                        v35 = v33 - 1;
                        if (*(uint32_u *)v30 == *(uint32_u *)*(uint64_u *)(v31 + (v32 << 3) - 8)) {
                            if ((uint32_t)v29 != v35) {
                                *(uint64_u *)(v31 + (v34 << 3)) = *(uint64_u *)(v31 + ((uint64_t)((uint32_t)v29 - 1) << 3));
                                v29 = a1->f0x7c_32;
                            }
                            v36 = (uint32_t)v29 - 1;
                            a1->f0x7c_32 = v36;
                            v29 = v36;
                            break;
                        }
                        v32 = v34;
                        v33 = v35;
                    }
                    v27 = v27 + 8;
                } while (v27 != v28);
            }
            sub_141b85410(a1);
        }
    }
    sub_145b29480(local_58);
    sub_140107cf0(local_58, v24, 0);
    while (v3 != v4) {
        if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 4368 + (v4 & 0xf)))) {
            v3 = v4;
            goto L_b37;
        }
        v37 = v4 + 1;
        v4 = v37;
    }
L_b37:
    v38 = *(uint32_u *)&g_14875e538;
    v39 = *(ptr_u *)&g_14875e540;
    v40 = v3 >> 4;
    v41 = v38 - 1;
    v42 = v40;
    v43 = v3 & 0xf;
    for (;;) {
        v44 = v40;
        v45 = v39 + v44 * 4368;
        v46 = *(uint128_t *)v45;
        v47 = movemask8x16(v_select8x16(v46, v_neg8x16(v46), v46) & v_ne8x16(v46, 0));
        v48 = v47 == 0 ? 16 : ctz32(v47);
        if (v40 != v42) {
            if (v48 == 0) break;
            v49 = v45 + 16;
            v50 = 0;
            while ((v51 = (*(uint32_u *)v49 >> 7) & v41, v42 - v51 + (v42 < v51 ? v38 : 0) > (v40 < v51 ? v38 : 0) + (v40 - v51))) {
                v50 = v50 + 1;
                if (v48 == v50) {
                    v52 = v48;
                    goto L_b49;
                }
                v49 = v49 + 272;
            }
            v53 = v43;
            v54 = (uint64_t)v42 * 4368 + (uint64_t)v39;
            *(uint8_t *)(v53 + v54) = *(uint8_t *)(v45 + v50);
            memcpy(v53 * 272 + v54 + 16, v49, 272);
            v55 = *(uint128_t *)v45;
            v56 = movemask8x16(v_select8x16(v55, v_neg8x16(v55), v55) & v_ne8x16(v55, 0));
            v52 = v56 == 0 ? 16 : ctz32(v56);
        } else {
            v52 = v48;
            v50 = v43;
        }
        v57 = v52 - 1;
        if (v57 != (uint32_t)v50) {
            v58 = (uint32_t)v50;
            *(uint8_t *)(v45 + v58) = *(uint8_t *)(v45 + v57);
            memcpy(v45 + v58 * 272 + 16, v45 + (uint64_t)v57 * 272 + 16, 272);
            v42 = v44;
            v43 = v57;
        } else {
            v42 = v44;
            v43 = v50;
        }
    L_b49:
        if ((uint32_t)v52 != 16) break;
        v40 = (v40 + 1) & v41;
    }
    v21 = local_60;
    v22 = local_68;
    *(uint8_t *)(v39 + (uint64_t)v42 * 4368 + v43) = 128;
    *(uint32_u *)&g_14875e53c = *(uint32_u *)&g_14875e53c - 1;
    return v21 != v22;
}
