#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1446a7a20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_14013d760.h"
#include "americas/src/sub_story/game/renderer/renderer_14030c090.h"
#include "americas/src/sub_story/game/animation/animation_140cfeed0.h"
#include "americas/src/sub_story/game/text/text_14101e810.h"
#include "americas/src/sub_story/game/streaming/streaming_1414941d0.h"
#include "americas/src/sub_story/game/network/network_14469e450.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47310.h"
#include "americas/src/sub_story/game/animation/animation_144ff9ee0.h"
#include "americas/src/sub_story/game/animation/animation_144ff9ef0.h"
#include "americas/src/sub_story/game/network/network_1452da260.h"
#include "americas/src/sub_story/game/task/ai_145311e60.h"
#include "americas/src/sub_story/game/task/ai_145311e70.h"
#include "americas/src/sub_story/game/task/ai_145311f50.h"

void sub_1446a7a20(struct class_146660ef0 *a1, struct s_1446a7a20_1 *a2, uint128_t a3)
{
    int32_t v1, v27, v39, v40, v41, v42, v43;
    void *v2, *v8, *v9, *v10;
    int64_t v3, v50, v51, v52, v53, v54, v56, v58;
    uint32_t v4, v6, v7, v28, v33, v49, v62;
    struct s_1446a7a20_32 *v5;
    uint64_t v11, v29, v30, v32, v34, v35, v36, v37, v38, v44, v45, v47, v48, v55, v57, v59, v60;
    struct s_144ff9ef0_0 *v12;
    uint128_t v13, v14, v15, v16, v17, v19, v20, v21, v22, v23, v24, v25, v26;
    float v18, v31, v46;
    struct s_1452da260_0 *v61;
    uint8_t local_448[32];
    uint128_t local_428;
    uint128_t local_418;
    uint128_t local_408;
    uint8_t local_3f0[804];

    ((struct class_146660ef0 *)(a1))->vf7(a2, a3);
    if ((uint8_t)sub_14101e8a0(a1) == 0) {
        return;
    }
    v1 = (uint32_t)sub_14469f390(a2, 22);
    if (v1 > 0) {
        return;
    }
    *(uint32_u *)&local_3f0[800] = 0;
    if ((int32_t)a2->f0x1c98_32 >= 1) {
        v2 = ((char *)((void *)a2)) + 5320;
        v3 = 0;
        do {
            v4 = *(uint32_u *)(((char *)(v2)) + v3 * 40 + 16);
            if (v4 == 0x1ffff) goto continue_b23;
            v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v6 = v4 & 0x1ffff;
            v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
            if ((~v7 & v5->f0x30_32) != 0) goto continue_b23;
            if ((v7 & 0x7fe0000) != (v4 & 0xfffe0000)) goto continue_b23;
            v8 = (void *)v5->f0x0_64;
            if (v8 == NULL) goto continue_b23;
            v9 = ((char *)(v8)) + v6 * v5->f0x8_32;
            v10 = ((char *)(v9)) + 156;
            if ((uint8_t)sub_1410211a0(*(uint32_u *)v10, 22) != 0) goto continue_b23;
            if ((uint8_t)sub_1414941d0(((struct s_1400016d0_33 *)(v9))) != 0) goto continue_b23;
            v11 = ((uint64_t)(sub_145311f50(*(uint32_u *)v10)));
            if (v11 == 0) goto continue_b23;
            v12 = (struct s_144ff9ef0_0 *)sub_145311e70(((void *)(v11)));
            if ((uint8_t)sub_145311e60(v12) == 0) goto continue_b23;
            sub_144ff9ee0(v12, &local_408, 0);
            local_428 = *(uint128_t *)(((char *)(v9)) + 112);
            sub_144dc3790(&local_428, &local_418);
            v13 = *(uint128_t *)(((char *)(v9)) + 80);
            v14 = v_fsub32x4(local_408, local_418);
            v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
            v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
            v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
            if ((uint8_t)sub_144f47310(*(uint32_u *)v10, 1) != 0) {
                v18 = -400.0f - as_f32((uint32_t)v17);
            } else {
                v18 = as_f32((uint32_t)(v17 ^ u128(0x8000000080000000, 0x8000000080000000)));
            }
            v19 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
            v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
            v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
            v22 = rsqrtps(v21);
            v23 = rsqrtps(v17);
            v24 = v_fmul32x4(v13, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22));
            v25 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v17), v_fmul32x4(v14, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v17, v_fmul32x4(v23, v23)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23)), v24), v24), 0, 0, 1, 2, 7);
            v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7)), 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v18 = -400.0f + v18;
            }
            v27 = *(uint32_u *)&local_3f0[800];
            v28 = v27 + 1;
            *(uint32_u *)&local_3f0[800] = v28;
            v29 = (uint64_t)local_448 + ((int64_t)v27 << 4);
            *(ptr_u *)(v29 + 88) = v9;
            *(float_u *)(v29 + 96) = v18;
            if (v27 < 1) goto continue_b23;
            v30 = (uint64_t)local_448 + ((uint64_t)v28 << 4);
            v31 = *(float_u *)(v30 + 80);
            v32 = *(uint64_u *)(v30 + 72);
            v33 = *(uint32_u *)(v30 + 84);
            v34 = (uint64_t)v28 - 2;
            v35 = (uint64_t)v28 - 1;
            for (;;) {
                v36 = v34 >> 1;
                v37 = (uint64_t)local_448 + (v36 << 4);
                if (!(v31 > *(float_u *)(v37 + 96))) break;
                *(uint128_u *)(local_448 + (v35 << 4) + 88) = *(uint128_u *)(v37 + 88);
                if (v34 <= 1) {
                    v35 = 0;
                    break;
                }
                v34 = v36 - 1;
                v35 = v36;
            }
            v38 = (uint64_t)local_448 + (v35 << 4);
            *(uint64_u *)(v38 + 88) = v32;
            *(float_u *)(v38 + 96) = v31;
            *(uint32_u *)(v38 + 100) = v33;
        continue_b23:
            v3 = v3 + 1;
        } while (v3 < (int32_t)a2->f0x1c98_32);
    }
    v39 = 1 - v1;
    v40 = v39 < 2 ? 1 : v39;
    v41 = 0;
    do {
        v42 = *(uint32_u *)&local_3f0[800];
        if (v41 >= v42) break;
        if (v42 < 2) {
            v43 = v42;
            goto continue_b42;
        }
        v44 = (uint64_t)(uint32_t)v42 << 4;
        v45 = (uint64_t)local_448 + v44;
        v46 = *(float_u *)(v45 + 80);
        v47 = v45 + 72;
        v48 = *(uint64_u *)v47;
        v49 = *(uint32_u *)(v45 + 84);
        *(uint128_u *)v47 = *(uint128_u *)local_3f0;
        v50 = v44 - 16;
        v51 = (v50 >> 4) - 1;
        v52 = v51 >> 1;
        if (v52 < 1) {
            v53 = 0;
        } else {
            v54 = 0;
            do {
                v55 = v54 << 1;
                v53 = v55 + 1;
                v56 = v55 + 2;
                if (!(*(float_u *)(local_448 + (v53 << 4) + 96) > *(float_u *)(local_448 + (v56 << 4) + 96))) {
                    v53 = v56;
                }
                *(uint128_u *)(local_448 + (v54 << 4) + 88) = *(uint128_u *)(local_448 + (v53 << 4) + 88);
                v54 = v53;
            } while (v54 < v52);
        }
        if (((uint8_t)v50 & 0x10) == 0 && v53 == v52) {
            *(uint128_u *)(local_448 + (v52 << 4) + 88) = *(uint128_u *)(local_448 + (v51 << 4) + 88);
            v53 = v51;
        }
        if (v53 >= 1) {
            for (;;) {
                v57 = v53 - 1;
                v58 = v57 >> 1;
                v59 = (uint64_t)local_448 + (v58 << 4);
                if (!(v46 > *(float_u *)(v59 + 96))) break;
                *(uint128_u *)(local_448 + (v53 << 4) + 88) = *(uint128_u *)(v59 + 88);
                if (v57 <= 1) {
                    v53 = 0;
                    break;
                }
                v53 = v58;
            }
        }
        v60 = (uint64_t)local_448 + (v53 << 4);
        *(uint64_u *)(v60 + 88) = v48;
        *(float_u *)(v60 + 96) = v46;
        *(uint32_u *)(v60 + 100) = v49;
        v43 = *(uint32_u *)&local_3f0[800];
    continue_b42:
        v61 = ((struct s_1400016d0_33 *)(*(ptr_u *)(local_3f0 + ((int64_t)v43 << 4) - 16)));
        *(uint32_u *)&local_3f0[800] = v43 - 1;
        sub_140d00480(v61, 22);
        v62 = v41 + 1;
        v41 = v62;
    } while (v41 != v40);
    return;
}
