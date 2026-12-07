#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1454b5560.h"
#include "americas/src/sub_story/game/audio/audio_140047c00.h"
#include "americas/src/sub_story/game/renderer/renderer_140095a70.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/audio/audio_144e929d0.h"

void sub_1454b5560(struct s_1454b5560_0 *a1)
{
    uint64_t v1, v16, v20, v22, v25, v40, v44, v46;
    uint32_t v2, v3, v4, v6, v8, v9, v12, v13, v14, v15, v17, v19, v26, v27, v28, v30, v32, v33, v36,
        v37, v38, v39, v41, v43;
    void *v5, *v10, *v21, *v29, *v34, *v45;
    uint128_t v7, v11, v31, v35;
    uint16_t v18, v42;
    struct s_1454b5560_32 *v23;
    bool v24;
    struct s_1454b5560_33 *v47;
    uint32_t local_50;
    uint32_t local_4c;
    uint8_t local_48[17];

    if (a1->f0xcf_8 != 0) {
        return;
    }
    if ((~a1->f0x0_32 & 0x3fffff) != 0) {
        return;
    }
    v1 = a1->f0x10_64;
    local_4c = 0x3fffff;
    sub_1400bf810(v1, &local_4c, 0);
    v2 = local_4c;
    v3 = v2 & 0x3fffff;
    if (v3 == 0x3fffff) {
        return;
    }
    a1->f0x0_32 = v2;
    v4 = *(uint32_u *)&g_1476765b0;
    if (v4 != 0) {
        v5 = *(ptr_u *)&g_1476765b8;
        v6 = v4 - 1;
        v7 = (uint8_t)v2 & 0x7f;
        v8 = v3 >> 7;
        for (;;) {
            v9 = v8 & v6;
            v10 = v5 + (uint64_t)v9 * 144;
            v11 = *(uint128_t *)v10;
            v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v12 != 0) {
                v13 = (uint16_t)v12;
                for (;;) {
                    v14 = ctz32(v13);
                    v15 = *(uint32_u *)(v10 + ((uint64_t)v14 << 3) + 16) & 0x3fffff;
                    if (((v15 != 0x3fffff) & (v3 == v15)) != 0) {
                        if ((v14 | (v9 << 4)) == -1) goto break_b14;
                        v16 = v2;
                        goto L_b17;
                    }
                    v17 = (v13 - 1) & v13;
                    if (v17 == 0) break;
                    v13 = v17;
                }
            }
            if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
            v8 = v9 + 1;
        }
    }
break_b14:
    v18 = a1->f0x2a_16;
    sub_140cba9d0(local_48, a1);
    v19 = *(uint32_u *)&local_48[12];
    if (*(uint8_t *)&local_48[16] == 0) {
        v20 = v19 >> 4;
        v21 = *(ptr_u *)local_48;
        v22 = v19 & 0xf;
    } else {
        v21 = *(ptr_u *)local_48;
        v22 = v19 & 0xf;
        v20 = v19 >> 4;
        *(uint32_u *)(v21 + v20 * 144 + (v22 << 3) + 16) = a1->f0x0_32;
    }
    *(uint32_u *)(v21 + v20 * 144 + (v22 << 3) + 20) = v18;
    v16 = local_4c;
L_b17:
    v23 = (struct s_1454b5560_32 *)sub_144e929d0(v16);
    v24 = v23 == NULL;
    if (!v24) {
        v23->f0xa4_32 = a1->f0x20_32;
    }
    v25 = a1->f0x18_64;
    local_50 = 0x3fffff;
    sub_1400bf810(v25, &local_50, 0);
    v26 = local_50;
    v27 = v26 & 0x3fffff;
    if (v27 != 0x3fffff) {
        v28 = *(uint32_u *)&g_1476765b0;
        if (v28 != 0) {
            v29 = *(ptr_u *)&g_1476765b8;
            v30 = v28 - 1;
            v31 = (uint8_t)v26 & 0x7f;
            v32 = v27 >> 7;
            for (;;) {
                v33 = v32 & v30;
                v34 = v29 + (uint64_t)v33 * 144;
                v35 = *(uint128_t *)v34;
                v36 = movemask8x16(v_eq8x16(v35, v_shuffle8x16(v31, v31, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v36 != 0) {
                    v37 = (uint16_t)v36;
                    for (;;) {
                        v38 = ctz32(v37);
                        v39 = *(uint32_u *)(v34 + ((uint64_t)v38 << 3) + 16) & 0x3fffff;
                        if (((v39 != 0x3fffff) & (v27 == v39)) != 0) {
                            if ((v38 | (v33 << 4)) == -1) goto break_b32;
                            v40 = v26;
                            goto L_b35;
                        }
                        v41 = (v37 - 1) & v37;
                        if (v41 == 0) break;
                        v37 = v41;
                    }
                }
                if (movemask8x16(v_select8x16(v35, v_neg8x16(v35), v35) & v_ne8x16(v35, 0)) != 0) break;
                v32 = v33 + 1;
            }
        }
    break_b32:
        v42 = a1->f0x2a_16;
        sub_140cba9d0(local_48, &local_50);
        v43 = *(uint32_u *)&local_48[12];
        if (*(uint8_t *)&local_48[16] == 0) {
            v44 = v43 >> 4;
            v45 = *(ptr_u *)local_48;
            v46 = v43 & 0xf;
        } else {
            v45 = *(ptr_u *)local_48;
            v46 = v43 & 0xf;
            v44 = v43 >> 4;
            *(uint32_u *)(v45 + v44 * 144 + (v46 << 3) + 16) = local_50;
        }
        *(uint32_u *)(v45 + v44 * 144 + (v46 << 3) + 20) = v42;
        v40 = local_50;
    L_b35:
        v47 = (struct s_1454b5560_33 *)sub_144e929d0(v40);
        if (v47 != NULL) {
            v47->f0x99_8 = v47->f0x99_8 | 8;
        }
    }
    a1->f0xcf_8 = 1;
    if (!v24) {
        sub_140095b10(a1);
    }
    return;
}
