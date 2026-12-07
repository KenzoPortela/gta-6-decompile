#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140ac5650.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/vfx/vfx_14040ebd0.h"
#include "americas/src/sub_story/game/task/ai_140ac5470.h"
#include "americas/src/sub_story/game/task/ai_145258940.h"

void *sub_140ac5650(void *a1, uint32_t a2)
{
    uint32_t v1, v4, v6, v7, v10, v12, v13, v14, v18, v19, v21, v22, v24, v25, v28, v30, v31, v33, v34,
        v37, v38, v40, v42, v43, v46, v48, v49, v51;
    uint64_t v2;
    void *v3, *v8, *v11, *v20, *v26, *v29, *v39, *v44, *v47;
    uint128_t v5, v9, v23, v27, v41, v45;
    struct s_140ac5650_32 *v15;
    struct s_140ac5650_34 *v16, *v17;
    bool v32, v50;
    struct s_140ac5650_33 *v35, *v36;
    uint64_t local_30;
    uint128_t local_28;

    local_28 = *(uint128_t *)a1;
    sub_145258940(&local_28, &local_30);
    v1 = *(uint32_u *)&g_14a922c08;
    if (v1 != 0) {
        v2 = local_30;
        v3 = *(ptr_u *)&g_14a922c10;
        v4 = v1 - 1;
        v5 = (uint8_t)v2 & 0x7f;
        v6 = (uint32_t)v2 >> 7;
        for (;;) {
            v7 = v6 & v4;
            v8 = v3 + (uint64_t)v7 * 272;
            v9 = *(uint128_t *)v8;
            v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v10 != 0) {
                v11 = v8 + 16;
                v12 = (uint16_t)v10;
                do {
                    v13 = ctz32(v12);
                    if (*(uint64_u *)(v11 + (v13 << 4)) != v2) goto continue_140ac56da;
                    v14 = (v7 << 4) | v13;
                    if (v14 == -1) goto break_b12;
                    v15 = *(ptr_u *)(v3 + (uint64_t)(v14 >> 4) * 272 + ((v13 & 0xf) << 4) + 24);
                    if (v15 == NULL) goto break_b12;
                    if (v15->f0x94_32 != 0) {
                        return (void *)v15 + 144;
                    }
                    v16 = *(ptr_u *)&g_14a922c30;
                    v17 = v16 != NULL ? v16 : (struct s_140ac5650_34 *)&g_14a922cc8;
                    v18 = v17->f0x0_32;
                    if (v18 == 0) {
                        v19 = 0xffffffff;
                        v20 = (void *)v17->f0x8_64;
                    } else {
                        v21 = v15->f0x1c_32;
                        v20 = (void *)v17->f0x8_64;
                        v22 = v18 - 1;
                        v23 = (uint8_t)v21 & 0x7f;
                        v24 = v21 >> 7;
                        for (;;) {
                            v25 = v24 & v22;
                            v26 = v20 + (uint64_t)v25 * 400;
                            v27 = *(uint128_t *)v26;
                            v28 = movemask8x16(v_eq8x16(v27, v_shuffle8x16(v23, v23, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v28 != 0) {
                                v29 = v26 + 16;
                                v30 = (uint16_t)v28;
                                do {
                                    v31 = ctz32(v30);
                                    if (*(uint32_u *)(v29 + (uint64_t)v31 * 24) == v21) {
                                        v19 = v31 | (v25 << 4);
                                        v32 = v19 != -1;
                                        return (void *)(v32 ? (v32 ? (uint64_t)(v19 >> 4) * 400 + (uint64_t)v20 + (uint64_t)(v19 & 0xf) * 24 + 16 : 0) + 8 : (uint64_t)&g_14a922be8);
                                    }
                                    v33 = (v30 - 1) & v30;
                                    v30 = v33;
                                } while (v30 != 0);
                            }
                            if (movemask8x16(v_select8x16(v27, v_neg8x16(v27), v27) & v_ne8x16(v27, 0)) != 0) {
                                v19 = 0xffffffff;
                                break;
                            }
                            v24 = v25 + 1;
                        }
                    }
                    v32 = v19 != -1;
                    return (void *)(v32 ? (v32 ? (uint64_t)(v19 >> 4) * 400 + (uint64_t)v20 + (uint64_t)(v19 & 0xf) * 24 + 16 : 0) + 8 : (uint64_t)&g_14a922be8);
                continue_140ac56da:
                    v34 = (v12 - 1) & v12;
                    v12 = v34;
                } while (v12 != 0);
            }
            if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
            v6 = v7 + 1;
        }
    }
break_b12:
    v35 = *(ptr_u *)&g_14a922c30;
    v36 = v35 != NULL ? v35 : (struct s_140ac5650_33 *)&g_14a922cc8;
    v37 = v36->f0x0_32;
    if (v37 == 0) {
        v38 = 0xffffffff;
        v39 = (void *)v36->f0x8_64;
    } else {
        v39 = (void *)v36->f0x8_64;
        v40 = v37 - 1;
        v41 = (uint8_t)a2 & 0x7f;
        v42 = a2 >> 7;
        for (;;) {
            v43 = v42 & v40;
            v44 = v39 + (uint64_t)v43 * 400;
            v45 = *(uint128_t *)v44;
            v46 = movemask8x16(v_eq8x16(v45, v_shuffle8x16(v41, v41, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v46 != 0) {
                v47 = v44 + 16;
                v48 = (uint16_t)v46;
                do {
                    v49 = ctz32(v48);
                    if (*(uint32_u *)(v47 + (uint64_t)v49 * 24) == a2) {
                        v38 = v49 | (v43 << 4);
                        v50 = v38 != -1;
                        return (void *)(v50 ? (v50 ? (uint64_t)(v38 >> 4) * 400 + (uint64_t)v39 + (uint64_t)(v38 & 0xf) * 24 + 16 : 0) + 8 : (uint64_t)&g_14a922be8);
                    }
                    v51 = (v48 - 1) & v48;
                    v48 = v51;
                } while (v48 != 0);
            }
            if (movemask8x16(v_select8x16(v45, v_neg8x16(v45), v45) & v_ne8x16(v45, 0)) != 0) {
                v38 = 0xffffffff;
                break;
            }
            v42 = v43 + 1;
        }
    }
    v50 = v38 != -1;
    return (void *)(v50 ? (v50 ? (uint64_t)(v38 >> 4) * 400 + (uint64_t)v39 + (uint64_t)(v38 & 0xf) * 24 + 16 : 0) + 8 : (uint64_t)&g_14a922be8);
}
