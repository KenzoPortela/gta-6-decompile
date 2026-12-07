#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1454e3c60.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/audio/audio_140086590.h"
#include "americas/src/sub_story/game/task/ai_140fde510.h"

void sub_1454e3c60(struct s_1454e3c60_0 *a1, struct class_1463d2470 *a2)
{
    uint32_t v1, v4, v6, v7, v8, v10, v12, v13, v16, v18, v19, v20, v21, v22, v23, v29, v30, v31, v34,
        v39, v40, v42, v43;
    void *v2, *v3, *v5, *v9, *v14, *v17, *v27, *v32, *v37;
    uint128_t v11, v15, v28, v38;
    uint64_t v24, v25, v26, v33, v35, v36, v41;
    uint32_t local_58;
    uint8_t local_54[12];
    uint32_t local_44;

    if ((uint8_t)sub_140fde510(a1, local_54, &local_58, a2) != 0) {
        v1 = local_58;
        v2 = (void *)a1 + ((int64_t)*(int32_u *)local_54 << 4);
        v3 = v2 + 4;
        v4 = *(uint32_u *)v3 - 1;
        if (v4 != v1) {
            v5 = *(ptr_u *)(v2 + 8);
            *(uint64_u *)(v5 + ((uint64_t)v1 << 3)) = *(uint64_u *)(v5 + ((uint64_t)v4 << 3));
            v6 = *(uint32_u *)v3 - 1;
        } else {
            v6 = v1;
        }
        *(uint32_u *)v3 = v6;
    }
    sub_140019da0(a2->f0x6b0_32, &local_44);
    v7 = local_44;
    if (v7 == 0) {
        return;
    }
    v8 = a1->f0x50_32;
    if (v8 == 0) {
        return;
    }
    v9 = (void *)a1->f0x58_64;
    v10 = v8 - 1;
    v11 = (uint8_t)v7 & 0x7f;
    v12 = v7 >> 7;
    for (;;) {
        v13 = v12 & v10;
        v14 = v9 + (uint64_t)v13 * 272;
        v15 = *(uint128_t *)v14;
        v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v16 != 0) {
            v17 = v14 + 16;
            v18 = (uint16_t)v16;
            do {
                v19 = ctz32(v18);
                if (*(uint32_u *)(v17 + (v19 << 4)) != v7) goto continue_1454e3d06;
                v20 = (v13 << 4) | v19;
                if (v20 == -1) {
                    return;
                }
                v21 = v20 >> 4;
                *(ptr_u *)&local_54[4] = a1;
                v22 = v21;
                v23 = v19 & 0xf;
                v24 = v8;
                for (;;) {
                    v25 = v21;
                    v26 = v25 * 272;
                    v27 = v9 + v26;
                    v28 = *(uint128_t *)v27;
                    v29 = movemask8x16(v_select8x16(v28, v_neg8x16(v28), v28) & v_ne8x16(v28, 0));
                    v30 = v29 == 0 ? 16 : ctz32(v29);
                    if (v21 != v22) {
                        if (v30 == 0) break;
                        v31 = v24 + 0x1ffffff;
                        v32 = v27 + 16;
                        v33 = 0;
                        while ((v34 = (*(uint32_u *)v32 >> 7) & v31, v22 - v34 + (v22 < v34 ? (uint32_t)v24 : 0) > v21 - v34 + (v21 < v34 ? (uint32_t)v24 : 0))) {
                            v33 = v33 + 1;
                            if (v30 == v33) {
                                v35 = v30;
                                a1 = *(ptr_u *)&local_54[4];
                                goto L_b24;
                            }
                            v32 = v32 + 16;
                        }
                        v36 = v23;
                        a1 = *(ptr_u *)&local_54[4];
                        v37 = v9 + (uint64_t)v22 * 272;
                        *(uint8_t *)(v37 + v36) = *(uint8_t *)(v27 + v33);
                        *(uint128_u *)(v37 + (v36 << 4) + 16) = *(uint128_u *)v32;
                        v9 = (void *)a1->f0x58_64;
                        v27 = v9 + v26;
                        v38 = *(uint128_t *)v27;
                        v39 = movemask8x16(v_select8x16(v38, v_neg8x16(v38), v38) & v_ne8x16(v38, 0));
                        v35 = v39 == 0 ? 16 : ctz32(v39);
                    } else {
                        v35 = v30;
                        v33 = v23;
                    }
                    v40 = v35 - 1;
                    if (v40 != (uint32_t)v33) {
                        v41 = (uint32_t)v33;
                        *(uint8_t *)(v27 + v41) = *(uint8_t *)(v27 + v40);
                        *(uint128_u *)(v27 + (v41 << 4) + 16) = *(uint128_u *)(v27 + ((uint64_t)v40 << 4) + 16);
                        v9 = (void *)a1->f0x58_64;
                        v22 = v25;
                        v23 = v40;
                    } else {
                        v22 = v25;
                        v23 = v33;
                    }
                L_b24:
                    if ((uint32_t)v35 != 16) break;
                    v42 = a1->f0x50_32;
                    v21 = (v21 + 1) & (v42 - 1);
                    v24 = v42;
                }
                *(uint8_t *)(v9 + (uint64_t)v22 * 272 + v23) = 128;
                a1->f0x54_32 = a1->f0x54_32 - 1;
                return;
            continue_1454e3d06:
                v43 = (v18 - 1) & v18;
                v18 = v43;
            } while (v18 != 0);
        }
        if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) break;
        v12 = v13 + 1;
    }
    return;
}
