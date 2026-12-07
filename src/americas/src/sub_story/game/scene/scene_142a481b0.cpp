#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142a481b0.h"
#include "americas/src/sub_story/game/scene/scene_14052f920.h"
#include "americas/src/sub_story/game/scene/scene_14052fa20.h"
#include "americas/src/sub_story/game/scene/removeChild.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c5210.h"
#include "americas/src/sub_story/game/renderer/renderer_140fb4030.h"
#include "americas/src/sub_story/game/streaming/streaming_145b5a740.h"

void sub_142a481b0(uint32_t a1, void *a2, uint16_t a3, uint32_t a4)
{
    uint32_t v1, v2, v3, v4, v6, v7, v10, v12, v13, v14, v18, v21, v22, v23, v24, v30, v31, v32, v35,
        v36, v37, v38, v44, v45, v49, v53;
    uint128_t v5, v9, v29, v43;
    void *v8, *v11, *v16, *v17, *v19, *v20, *v28, *v40, *v47, *v48, *v52;
    uint64_t v15, v25, v26, v27, v34, v39, v41, v42, v46, v50, v51;
    struct s_142a481b0_32 *v33;
    uint64_t local_48;

    if (a1 == 0) {
        return;
    }
    v1 = a1 - 1;
    v2 = (uint32_t)a3 * 0x85ebca6b;
    v3 = ((v2 >> 13) ^ v2) * 0xc2b2ae35;
    v4 = (v3 >> 16) ^ v3;
    v5 = (uint8_t)v4 & 0x7f;
    v6 = v4 >> 7;
    for (;;) {
        v7 = v6 & v1;
        v8 = ((char *)(a2)) + (uint64_t)v7 * 784;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = ((char *)(v8)) + 16;
            v12 = (uint16_t)v10;
            do {
                v13 = ctz32(v12);
                if (*(uint16_u *)(((char *)(v11)) + v13 * 48) != a3) goto continue_142a4823f;
                v14 = (v7 << 4) | v13;
                if (v14 == -1) {
                    return;
                }
                v15 = (v13 & 0xf) * 48 + ((uint64_t)a2 + (uint64_t)(v14 >> 4) * 784);
                v16 = (void *)(v15 + 16);
                if ((uint8_t)sub_1406c5210(((struct s_14052fd40_0 *)(v15 + 24))) == 0) {
                    return;
                }
                v17 = (void *)(v15 + 40);
                v18 = *(uint32_u *)v17;
                v19 = (void *)(v15 + 48);
                v20 = *(ptr_u *)v19;
                v21 = (uint32_t)sub_145b5a740(v18, v20, a4);
                if (v21 == -1) {
                    return;
                }
                local_48 = (uint64_t)v16;
                v22 = v21 >> 4;
                v23 = v22;
                v24 = v21 & 0xf;
                v25 = v18;
                for (;;) {
                    v26 = v22;
                    v27 = v26 * 528;
                    v28 = ((char *)(v20)) + v27;
                    v29 = *(uint128_t *)v28;
                    v30 = movemask8x16(v_select8x16(v29, v_neg8x16(v29), v29) & v_ne8x16(v29, 0));
                    v31 = v30 == 0 ? 16 : ctz32(v30);
                    if (v22 != v23) {
                        if (v31 == 0) break;
                        v32 = v25 - 1;
                        v33 = ((struct s_140fb4380_38 *)(((char *)(v28)) + 16));
                        v34 = 0;
                        for (;;) {
                            v35 = v33->f0x0_32;
                            v36 = ((v35 >> 16) ^ v35) * 0x85ebca6b;
                            v37 = ((v36 >> 13) ^ v36) * 0xc2b2ae35;
                            v38 = ((v37 >> 7) ^ (v37 >> 23)) & v32;
                            if (v23 - v38 + (v23 < v38 ? (uint32_t)v25 : 0) <= (v22 < v38 ? (uint32_t)v25 : 0) + (v22 - v38)) break;
                            v34 = v34 + 1;
                            if (v31 == v34) {
                                v39 = v31;
                                goto L_b23;
                            }
                            v33 = ((struct s_140fb4380_38 *)(((char *)((void *)v33)) + 32));
                        }
                        v40 = ((char *)(v20)) + (uint64_t)v23 * 528;
                        v41 = v24;
                        *(uint8_t *)(((char *)(v40)) + v41) = *(uint8_t *)(((char *)(v28)) + v34);
                        v42 = (v41 << 5) + (uint64_t)v40;
                        *(uint32_u *)(v42 + 16) = v33->f0x0_32;
                        sub_14052fcd0(((struct s_14052fd40_0 *)(v42 + 24)), ((struct s_14052fd10_1 *)(((char *)((void *)v33)) + 8)));
                        *(uint8_t *)(v42 + 40) = v33->f0x18_8;
                        v20 = *(ptr_u *)v19;
                        v28 = ((char *)(v20)) + v27;
                        v43 = *(uint128_t *)v28;
                        v44 = movemask8x16(v_select8x16(v43, v_neg8x16(v43), v43) & v_ne8x16(v43, 0));
                        v39 = v44 == 0 ? 16 : ctz32(v44);
                    } else {
                        v39 = v31;
                        v34 = v24;
                    }
                    v45 = v39 - 1;
                    if (v45 != (uint32_t)v34) {
                        v46 = (uint32_t)v34;
                        v47 = ((char *)(v28)) + ((uint64_t)v45 << 5);
                        *(uint8_t *)(((char *)(v28)) + v46) = *(uint8_t *)(((char *)(v28)) + v45);
                        v48 = ((char *)(v28)) + (v46 << 5);
                        *(uint32_u *)(((char *)(v48)) + 16) = *(uint32_u *)(((char *)(v47)) + 16);
                        sub_14052fcd0(((struct s_14052fd40_0 *)(((char *)(v48)) + 24)), ((struct s_14052fd10_1 *)(((char *)(v47)) + 24)));
                        *(uint8_t *)(((char *)(v48)) + 40) = *(uint8_t *)(((char *)(v47)) + 40);
                        v20 = *(ptr_u *)v19;
                        v23 = v26;
                        v24 = v45;
                    } else {
                        v23 = v26;
                        v24 = v34;
                    }
                L_b23:
                    if ((uint32_t)v39 != 16) break;
                    v49 = *(uint32_u *)v17;
                    v22 = (v22 + 1) & (v49 - 1);
                    v25 = v49;
                }
                v50 = v24;
                v51 = (uint64_t)v23 * 528 + (uint64_t)v20;
                *(uint8_t *)(v50 + v51) = 128;
                ((struct class_1461ac380 *)((struct class_1461ac380 *)((v50 << 5) + v51 + 24)))->dtor();
                v52 = (void *)(v15 + 44);
                *(uint32_u *)v52 = *(uint32_u *)v52 - 1;
                return;
            continue_142a4823f:
                v53 = (v12 - 1) & v12;
                v12 = v53;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
        v6 = v7 + 1;
    }
    return;
}
