#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a960c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/peds/peds_140423c20.h"
#include "americas/src/sub_story/game/scene/scene_1409536b0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a96430.h"
#include "americas/src/sub_story/game/scene/scene_1454868d0.h"

void sub_140a960c0(struct s_140a960c0_0 *a1)
{
    uint8_t v1, v29;
    struct s_140a960c0_32 *v2;
    uint64_t v3, v5, v10, v13, v15, v38, v39, v40, v53;
    struct s_140a960c0_33 *v4;
    uint32_t v6, v7, v11, v12, v16, v18, v19, v22, v24, v25, v26, v27, v28, v31, v32, v33, v34, v35, v36,
        v37, v41, v43, v44, v47, v49, v50, v51, v52, v54, v55, v57;
    struct s_140a960c0_34 *v8;
    struct s_140a960c0_36 *v9;
    void *v14, *v20, *v23, *v45, *v48;
    uint128_t v17, v21, v42, v46;
    struct s_140a960c0_35 *v30;
    int16_t v56;

    if (a1 == NULL) {
        return;
    }
    v1 = a1->f0x30_8;
    v2 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3));
    v3 = (((uint64_t)a1 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
    if (v3 == 0x1ffff) {
        return;
    }
    v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((uint32_t)v1 & 0x1f) << 3));
    if (v4 == NULL) {
        return;
    }
    v5 = v3 << 2;
    v6 = *(uint32_u *)(v4->f0x28_64 + v5);
    if (((*(uint32_u *)(v2->f0x28_64 + v5) ^ v6) & 0x7fe0000) != 0) {
        return;
    }
    v7 = v4->f0x30_32;
    if ((v6 & v7) != v7 || v4->f0x0_64 == 0) {
        return;
    }
    if (v1 == 10) {
        sub_140a960c0(sub_140953850(a1));
    }
    v8 = (struct s_140a960c0_34 *)sub_1454868d0(a1, 0);
    if (v8 == NULL) {
        return;
    }
    if ((v8->f0x6d_8 & 0x40) != 0) {
        if (v8->f0x6c_8 == 1) {
            v9 = (struct s_140a960c0_36 *)a1->f0x20_64;
            if (v9 == NULL) {
                v10 = 0;
            } else {
                v10 = v9->f0x60_64;
            }
            v11 = *(uint32_u *)&g_147661238;
            if (v11 == 0) goto L_b10;
            v12 = v11 - 1;
            v13 = ((v10 >> 33) ^ v10) * 0xff51afd7ed558ccd;
            v14 = *(ptr_u *)&g_147661240;
            v15 = ((v13 >> 33) ^ v13) * 0xc4ceb9fe1a85ec53;
            v16 = (v15 >> 33) ^ v15;
            v17 = (uint8_t)v16 & 0x7f;
            v18 = v16 >> 7;
            for (;;) {
                v19 = v18 & v12;
                v20 = v14 + (uint64_t)v19 * 272;
                v21 = *(uint128_t *)v20;
                v22 = movemask8x16(v_eq8x16(v21, v_shuffle8x16(v17, v17, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v22 != 0) {
                    v23 = v20 + 16;
                    v24 = (uint16_t)v22;
                    for (;;) {
                        v25 = ctz32(v24);
                        if (*(uint64_u *)(v23 + (v25 << 4)) == v10) {
                            v26 = v19;
                            v27 = v25;
                            goto break_b28;
                        }
                        v28 = (v24 - 1) & v24;
                        if (v28 == 0) break;
                        v24 = v28;
                    }
                }
                if (movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0)) != 0) goto L_b10;
                v18 = v19 + 1;
            }
        } else {
            v29 = a1->f0x30_8;
            v30 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v29 << 3));
            v31 = ((uint64_t)a1 - v30->f0x0_64) / v30->f0x8_32;
            v32 = *(uint32_u *)&g_147661238;
            if (v32 == 0) goto L_b10;
            v33 = v31 & 0x1ffff;
            v34 = v32 - 1;
            v35 = (((uint32_t)v29 & 0x1f) << 17) | v33 | ((*(uint32_u *)(v30->f0x28_64 + ((uint64_t)v33 << 2)) << 5) & 0xffc00000);
            v36 = ((v35 >> 16) ^ v35) * 0x85ebca6b;
            v37 = ((v36 >> 13) ^ v36) * 0xc2b2ae35;
            v38 = (v37 >> 16) ^ v37;
            v39 = v38 * 0xff51afd7ed558ccd;
            v40 = ((v39 >> 33) ^ v39) * 0xc4ceb9fe1a85ec53;
            v14 = *(ptr_u *)&g_147661240;
            v41 = (v40 >> 33) ^ v40;
            v42 = (uint8_t)v41 & 0x7f;
            v43 = v41 >> 7;
            for (;;) {
                v44 = v43 & v34;
                v45 = v14 + (uint64_t)v44 * 272;
                v46 = *(uint128_t *)v45;
                v47 = movemask8x16(v_eq8x16(v46, v_shuffle8x16(v42, v42, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v47 != 0) {
                    v48 = v45 + 16;
                    v49 = (uint16_t)v47;
                    for (;;) {
                        v50 = ctz32(v49);
                        if (*(uint64_u *)(v48 + (v50 << 4)) == v38) {
                            v26 = v44;
                            v27 = v50;
                            goto break_b28;
                        }
                        v51 = (v49 - 1) & v49;
                        if (v51 == 0) break;
                        v49 = v51;
                    }
                }
                if (movemask8x16(v_select8x16(v46, v_neg8x16(v46), v46) & v_ne8x16(v46, 0)) != 0) goto L_b10;
                v43 = v44 + 1;
            }
        }
    break_b28:
        v52 = (v26 << 4) | v27;
        if (v52 != -1) {
            v53 = ((v27 & 0xf) << 4) + ((uint64_t)v14 + (uint64_t)(v52 >> 4) * 272);
            if ((*(uint8_t *)(v53 + 29) & 2) != 0) {
                v54 = *(uint32_u *)(v53 + 24);
                if (v54 != 0) {
                    sub_140a96430(v54);
                }
            }
        }
    }
L_b10:
    v55 = v8->f0x74_32;
    if (v55 != 0) {
        sub_140a96430(v55);
    }
    v56 = v8->f0x72_16;
    if (v56 != -1) {
        v57 = *(uint32_u *)(g_1476627ec + ((uint64_t)(uint32_t)v56 << 7));
        if (v57 != 0) {
            sub_140a96430(v57); return;
        }
    }
    return;
}
