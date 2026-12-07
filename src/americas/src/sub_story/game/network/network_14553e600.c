#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14553e600.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/vfx/vfx_14040ebd0.h"
#include "americas/src/sub_story/game/task/ai_140ac5470.h"
#include "americas/src/sub_story/game/streaming/streaming_141907680.h"
#include "americas/src/sub_story/game/renderer/renderer_145335670.h"

void *sub_14553e600(void)
{
    uint32_t v1, v5, v14, v15, v18, v20, v21, v22, v26, v27, v29, v31, v32, v35, v37, v38, v39, v42, v46,
        v49, v51, v52;
    void *v2, *v4, *v6, *v8, *v11, *v16, *v19, *v28, *v33, *v36, *v40, *v41, *v54;
    uint64_t v3, v7, v9, v12, v23, v44, v45;
    int32_t v10, v43, v47;
    uint128_t v13, v17, v30, v34;
    struct s_14553e600_32 *v24, *v25;
    uint8_t v48;
    bool v50, v53;
    uint8_t local_80[40];
    uint128_t local_58;

    v1 = *(uint32_u *)&g_147bc47b8;
    v2 = *(ptr_u *)&g_147bc47c0;
    if (v1 == 0) {
        v3 = 0;
    } else {
        v4 = v2 + 12;
        v3 = 0;
        while (*(uint32_u *)(v4 - 12) == 0 && *(uint32_u *)(v4 - 8) == 0 && *(uint32_u *)(v4 - 4) == 0 && *(uint32_u *)v4 == 0) {
            v3 = v3 + 1;
            if (v1 == v3) {
                return NULL;
            }
            v4 = v4 + 32;
        }
    }
    if ((uint32_t)v3 >= v1) {
        return NULL;
    }
    v5 = *(uint32_u *)&g_14a922c08;
    v6 = *(ptr_u *)&g_14a922c10;
    *(uint64_u *)&local_80[32] = *(uint64_u *)&g_14a922c30;
    *(uint32_u *)&local_80[28] = v5 - 1;
    v7 = (uint32_t)v3;
    v8 = NULL;
    v9 = v5;
    v10 = 0xffffffff;
    for (;;) {
        v11 = v2 + (v7 << 5);
        local_58 = *(uint128_u *)v11;
        sub_145335670(&local_58, local_80);
        if ((uint32_t)v9 != 0) {
            v12 = *(uint64_u *)local_80;
            v13 = (uint8_t)v12 & 0x7f;
            v14 = (uint32_t)v12 >> 7;
            for (;;) {
                v15 = v14 & *(uint32_u *)&local_80[28];
                v16 = v6 + (uint64_t)v15 * 272;
                v17 = *(uint128_t *)v16;
                v18 = movemask8x16(v_eq8x16(v17, v_shuffle8x16(v13, v13, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v18 != 0) {
                    v19 = v16 + 16;
                    v20 = (uint16_t)v18;
                    do {
                        v21 = ctz32(v20);
                        if (*(uint64_u *)(v19 + (v21 << 4)) != v12) goto continue_14553e905;
                        v22 = (v15 << 4) | v21;
                        if (v22 == -1) goto break_b28;
                        v23 = *(uint64_u *)(v6 + (uint64_t)(v22 >> 4) * 272 + ((v21 & 0xf) << 4) + 24);
                        if (v23 == 0) goto break_b28;
                        v24 = *(ptr_u *)&local_80[32];
                        v25 = v24 == NULL ? (struct s_14553e600_32 *)&g_14a922cc8 : v24;
                        v26 = v25->f0x0_32;
                        if (v26 != 0) {
                            v27 = *(uint32_u *)(v23 + 28);
                            v28 = (void *)v25->f0x8_64;
                            v29 = v26 - 1;
                            *(ptr_u *)&local_80[16] = v6;
                            *(uint64_u *)&local_80[8] = v9;
                            v30 = (uint8_t)v27 & 0x7f;
                            v31 = v27 >> 7;
                            for (;;) {
                                v32 = v31 & v29;
                                v33 = v28 + (uint64_t)v32 * 400;
                                v34 = *(uint128_t *)v33;
                                v35 = movemask8x16(v_eq8x16(v34, v_shuffle8x16(v30, v30, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v35 != 0) {
                                    v36 = v33 + 16;
                                    v37 = (uint16_t)v35;
                                    do {
                                        v38 = ctz32(v37);
                                        if (*(uint32_u *)(v36 + (uint64_t)v38 * 24) != v27) goto continue_14553e7de;
                                        v39 = (v32 << 4) | v38;
                                        if (v39 == -1) goto break_b25;
                                        v9 = *(uint64_u *)&local_80[8];
                                        v6 = *(ptr_u *)&local_80[16];
                                        v40 = v28 + (uint64_t)(v39 >> 4) * 400;
                                        v41 = v40 + (uint64_t)(v38 & 0xf) * 24;
                                        v42 = *(uint32_u *)(v41 + 28);
                                        if (v42 == 0) {
                                            v43 = 0xffffffff;
                                        } else {
                                            v40 = *(ptr_u *)(v41 + 32);
                                            v44 = (uint64_t)v42 << 2;
                                            v45 = 0;
                                            v43 = 0xffffffff;
                                            do {
                                                v46 = *(uint32_u *)(v40 + v45);
                                                if (v46 == 0xa0e27348) {
                                                    v47 = 0;
                                                } else {
                                                    if (v46 != 0x22ccbaab) goto continue_b43;
                                                    v47 = 1;
                                                }
                                                v43 = v47 > v43 ? v47 : v43;
                                            continue_b43:
                                                v45 = v45 + 4;
                                            } while (v44 != v45);
                                        }
                                        v48 = v43 != -1;
                                        goto L_b27;
                                    continue_14553e7de:
                                        v49 = (v37 - 1) & v37;
                                        v37 = v49;
                                    } while (v37 != 0);
                                }
                                if (movemask8x16(v_select8x16(v34, v_neg8x16(v34), v34) & v_ne8x16(v34, 0)) != 0) break;
                                v31 = v32 + 1;
                            }
                        break_b25:
                            v9 = *(uint64_u *)&local_80[8];
                            v6 = *(ptr_u *)&local_80[16];
                        }
                        v43 = 0xffffffff;
                        v48 = 0;
                    L_b27:
                        v50 = (v48 & (v43 > v10)) != 0;
                        v8 = (void *)(v50 ? (uint64_t)v11 + 16 : (uint64_t)v8);
                        v10 = v50 ? v43 : v10;
                        goto break_b28;
                    continue_14553e905:
                        v51 = (v20 - 1) & v20;
                        v20 = v51;
                    } while (v20 != 0);
                }
                if (movemask8x16(v_select8x16(v17, v_neg8x16(v17), v17) & v_ne8x16(v17, 0)) != 0) break;
                v14 = v15 + 1;
            }
        }
    break_b28:
        if ((uint32_t)v3 == v1) {
            return v8;
        }
        for (;;) {
            v52 = (uint32_t)v3 + 1;
            v53 = v52 >= v1;
            if (v53) {
                if (v1 == v52) {
                    return v8;
                }
                v3 = v52;
            } else {
                v54 = v2 + ((uint64_t)v52 << 5);
                if (*(uint32_u *)v54 != 0 || *(uint32_u *)(v54 + 4) != 0 || *(uint32_u *)(v54 + 8) != 0 || *(uint32_u *)(v54 + 12) != 0) break;
                v3 = v52;
            }
        }
        if (v53) {
            return v8;
        }
        v7 = v52;
        v3 = v52;
    }
}
