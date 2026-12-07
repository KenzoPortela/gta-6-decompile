#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141b36290.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/task/ai_1408a0f70.h"
#include "americas/src/sub_story/game/animation/animation_141375c80.h"
#include "americas/src/sub_story/game/vfx/vfx_141984d50.h"
#include "americas/src/sub_story/game/peds/peds_141a7c910.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"

void *sub_141b36290(struct s_141b36290_0 *a1, void *a2)
{
    uint32_t v1, v3, v4, v5, v6, v7, v8, v10, v13, v14, v17, v19, v20, v21, v24, v26, v27, v28, v29, v31,
        v33, v37, v38, v40;
    struct s_141b36290_32 *v2;
    void *v9, *v15, *v18, *v22, *v25;
    uint128_t v11, v12, v16, v23;
    bool v30;
    struct s_141b36290_33 *v32;
    struct s_141b36290_35 *v34;
    struct s_141b36290_36 *v35;
    uint64_t v36, v42;
    uint8_t v39, v41;

    v1 = *(uint32_u *)a2;
    v2 = (struct s_141b36290_32 *)a1->f0x2a2c0_64;
    if (((v2 == NULL) | (a1->f0x2a2b8_32 != v1)) != 1) {
        return (void *)(uint64_t)v1;
    }
    a1->f0x2a2b8_32 = v1;
    v3 = *(uint32_u *)&g_14a01e540;
    if (v3 != 0) {
        v4 = *(uint32_u *)a2;
        v5 = v3 - 1;
        v6 = ((v4 >> 16) ^ v4) * 0x85ebca6b;
        v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
        v8 = (v7 >> 16) ^ v7;
        v9 = *(ptr_u *)&g_14a01e548;
        v10 = v8 >> 7;
        v11 = (uint8_t)v8 & 0x7f;
        v12 = v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
        v13 = v10;
        for (;;) {
            v14 = v13 & v5;
            v15 = v9 + (uint64_t)v14 * 9936;
            v16 = *(uint128_t *)v15;
            v17 = movemask8x16(v_eq8x16(v16, v12));
            if (v17 != 0) {
                v18 = v15 + 16;
                v19 = (uint16_t)v17;
                do {
                    v20 = ctz32(v19);
                    if (*(uint32_u *)(v18 + (uint64_t)v20 * 620) != v4) goto continue_141b364e4;
                    if ((v20 | (v14 << 4)) == -1) goto break_b12;
                    for (;;) {
                        v21 = v10 & v5;
                        v22 = v9 + (uint64_t)v21 * 9936;
                        v23 = *(uint128_t *)v22;
                        v24 = movemask8x16(v_eq8x16(v23, v12));
                        if (v24 != 0) {
                            v25 = v22 + 16;
                            v26 = (uint16_t)v24;
                            do {
                                v27 = ctz32(v26);
                                if (*(uint32_u *)(v25 + (uint64_t)v27 * 620) == v4) {
                                    v28 = v27 | (v21 << 4);
                                    goto break_b11;
                                }
                                v29 = (v26 - 1) & v26;
                                v26 = v29;
                            } while (v26 != 0);
                        }
                        if (movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0)) != 0) {
                            v28 = 0xffffffff;
                            break;
                        }
                        v10 = v21 + 1;
                    }
                break_b11:
                    v30 = v28 == -1;
                    v2 = (struct s_141b36290_32 *)(v30 ? 0 : (v30 ? 0 : (uint64_t)(v28 & 0xf) * 620 + ((uint64_t)v9 + (uint64_t)(v28 >> 4) * 9936) + 16) + 4);
                    a1->f0x2a2c0_64 = (uint64_t)v2;
                    goto break_b12;
                continue_141b364e4:
                    v31 = (v19 - 1) & v19;
                    v19 = v31;
                } while (v19 != 0);
            }
            if (movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0)) != 0) break;
            v13 = v14 + 1;
        }
    }
break_b12:
    v32 = (struct s_141b36290_33 *)a1->f0x2a2a0_64;
    if (v32 == NULL) {
        return (void *)v32;
    }
    v33 = v32->f0x9c_32;
    v32 = (struct s_141b36290_33 *)sub_144e24670(v33);
    if (v32 == NULL) {
        return (void *)v32;
    }
    v34 = (struct s_141b36290_35 *)sub_144fe39f0(v33);
    if (v34 != NULL) {
        v35 = (struct s_141b36290_36 *)sub_144eb7510(v34->f0x78_64, 497);
        if (v35 != NULL) {
            v36 = sub_141a7e530(v35->f0x8cc_32, v35->f0x918_32);
            if ((uint32_t)v36 != 33) goto L_b18;
        }
    }
    v37 = v2->f0x0_32;
    if (v37 != 33) {
        v36 = v37;
    L_b18:
        sub_1408a3bd0((void *)v32 + 3272, (uint32_t)v36, 0);
        v2 = (struct s_141b36290_32 *)a1->f0x2a2c0_64;
    }
    v38 = *(uint32_u *)((void *)v32 + 16);
    v39 = v2->f0xa_8;
    if ((uint8_t)(((uint8_t)v38 & 0x10) == 0) != v39) {
        *(uint32_u *)((void *)v32 + 16) = (v38 & 0xffffffef) | ((uint32_t)(v39 ^ 1) << 4);
        if ((*(uint64_u *)((void *)v32 + 48) | *(uint64_u *)((void *)v32 + 32)) != 0) {
            ((fn_t)*(uint64_u *)((void *)v32 + 56))((void *)v32 + 32, 4);
            v2 = (struct s_141b36290_32 *)a1->f0x2a2c0_64;
        }
    }
    v40 = *(uint32_u *)((void *)v32 + 20);
    v41 = v2->f0x251_8;
    if ((uint8_t)!((v40 >> 30) & 1) == v41) {
        v32 = (struct s_141b36290_33 *)(uint64_t)v40;
    } else {
        *(uint32_u *)((void *)v32 + 20) = (v40 & 0xbfffffff) | ((uint32_t)(v41 ^ 1) << 30);
        v42 = *(uint64_u *)((void *)v32 + 48) | *(uint64_u *)((void *)v32 + 32);
        if (v42 != 0) {
            return ((fn_t)*(uint64_u *)((void *)v32 + 56))((void *)v32 + 32, 62);
        }
        v32 = (struct s_141b36290_33 *)v42;
    }
    return (void *)v32;
}
