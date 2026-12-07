#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14186a0c0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/vfx/vfx_14040ebd0.h"
#include "americas/src/sub_story/game/vfx/vfx_14053dc50.h"
#include "americas/src/sub_story/game/network/network_140a54dc0.h"
#include "americas/src/sub_story/game/peds/peds_140e1f6a0.h"
#include "americas/src/sub_story/game/script/script_14266bc20.h"
#include "americas/src/sub_story/game/script/script_144f61e80.h"
#include "americas/src/sub_story/game/script/script_145741b00.h"
#include "americas/src/sub_story/game/renderer/renderer_145c3dce0.h"

void sub_14186a0c0(uint8_t a1, uint8_t a2)
{
    uint32_t v1;
    uint32_t local_1c;

    sub_144f61e80(&local_1c);
    v1 = local_1c;
    if (v1 != 0) {
        sub_14186a160(*(uint64_u *)&g_14a922f78, a1, v1);
    }
    sub_14186a110(*(uint64_u *)&g_14a4bbff8, a1, a2); return;
}

void sub_14186a110(void *a1, uint8_t a2, uint8_t a3)
{
    struct s_14186a110_32 *v1;

    if (a2 != 0) {
        v1 = (struct s_14186a110_32 *)sub_140e1f6a0(a1, a2);
        if (v1 != NULL && (v1->f0xf8_8 & 1) != 0) {
            sub_14266ca90(a1, a2, a3); return;
        }
    }
    return;
}

void sub_14186a160(struct s_14186a160_0 *a1, uint8_t a2, uint32_t a3)
{
    uint32_t v1, v2, v3, v4, v5, v8, v9, v12, v14, v15, v16, v21, v22, v23, v24, v25, v28, v29, v32, v33,
        v34, v35, v36, v37, v38, v45, v46, v47, v48, v52, v53, v54, v58, v59, v63, v65, v66;
    void *v6, *v10, *v13, *v26, *v30, *v39, *v40, *v43, *v50, *v51, *v60, *v61, *v62;
    uint128_t v7, v11, v27, v31, v44, v57;
    uint64_t v17, v19, v20, v41, v42, v49, v55, v56, v64;
    bool v18;
    uint8_t local_60[8];
    uint32_t local_58;
    uint32_t local_54;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a1->f0x10_32;
    if (v1 == 0) {
        return;
    }
    v2 = v1 - 1;
    v3 = ((a3 >> 16) ^ a3) * 0x85ebca6b;
    v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
    v5 = (v4 >> 16) ^ v4;
    v6 = (void *)a1->f0x18_64;
    v7 = (uint8_t)v5 & 0x7f;
    v8 = v5 >> 7;
    for (;;) {
        v9 = v8 & v2;
        v10 = v6 + (uint64_t)v9 * 400;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = v10 + 16;
            v14 = (uint16_t)v12;
            do {
                v15 = ctz32(v14);
                if (*(uint32_u *)(v13 + (uint64_t)v15 * 24) != a3) goto continue_14186a399;
                v16 = (v9 << 4) | v15;
                v17 = (uint64_t)v6 + (uint64_t)(v16 >> 4) * 400 + (uint64_t)(v15 & 0xf) * 24;
                v18 = v16 == -1;
                v19 = (v18 ? 0 : v17 + 16) + 8;
                v20 = v16 != -1 ? v19 : 0;
                if (v18) {
                    return;
                }
                v21 = *(uint32_u *)v19;
                if (v21 == 0) {
                    return;
                }
                v22 = v21 - 1;
                v23 = (uint32_t)a2 * 0x85ebca6b;
                v24 = ((v23 >> 13) ^ v23) * 0xc2b2ae35;
                v25 = (v24 >> 16) ^ v24;
                v26 = *(ptr_u *)(v17 + 32);
                v27 = (uint8_t)v25 & 0x7f;
                v28 = v25 >> 7;
                for (;;) {
                    v29 = v28 & v22;
                    v30 = v26 + ((uint64_t)v29 << 5);
                    v31 = *(uint128_t *)v30;
                    v32 = movemask8x16(v_eq8x16(v31, v_shuffle8x16(v27, v27, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v32 != 0) {
                        v33 = (uint16_t)v32;
                        do {
                            v34 = ctz32(v33);
                            if (*(uint8_t *)(v30 + v34 + 16) != a2) goto continue_14186a378;
                            v35 = (v29 << 4) | v34;
                            if (v35 == -1) {
                                return;
                            }
                            v36 = v35 >> 4;
                            v37 = v36;
                            v38 = v34 & 0xf;
                            for (;;) {
                                v39 = (void *)(v20 + 8);
                                v40 = *(ptr_u *)v39;
                                v41 = v36;
                                v42 = v41 << 5;
                                v43 = v40 + v42;
                                v44 = *(uint128_t *)v43;
                                v45 = movemask8x16(v_select8x16(v44, v_neg8x16(v44), v44) & v_ne8x16(v44, 0));
                                v46 = v45 == 0 ? 16 : ctz32(v45);
                                if (v36 != v37) {
                                    if (v46 == 0) break;
                                    v47 = *(uint32_u *)v20;
                                    local_50 = v47;
                                    v48 = v47 - 1;
                                    local_58 = v48;
                                    local_48 = v46;
                                    v49 = 0;
                                    for (;;) {
                                        v50 = v43 + v49;
                                        v51 = v50 + 16;
                                        v52 = (uint32_t)*(uint8_t *)v51 * 0x85ebca6b;
                                        v53 = ((v52 >> 13) ^ v52) * 0xc2b2ae35;
                                        v54 = ((v53 >> 7) ^ (v53 >> 23)) & v48;
                                        local_54 = v54;
                                        *(uint64_u *)local_60 = v37 - v54;
                                        *(uint32_u *)local_60 = (v37 < v54 ? v47 : 0) + (uint32_t)*(uint64_u *)local_60;
                                        if (*(uint32_u *)local_60 <= (v36 < v54 ? v47 : 0) + (v36 - v54)) break;
                                        v49 = v49 + 1;
                                        if (v46 == v49) {
                                            v55 = v46;
                                            goto L_b17;
                                        }
                                    }
                                    v56 = v38 + ((uint64_t)v40 + ((uint64_t)v37 << 5));
                                    *(uint8_t *)v56 = *(uint8_t *)v50;
                                    *(uint8_t *)(v56 + 16) = *(uint8_t *)v51;
                                    v43 = (void *)(*(uint64_u *)v39 + v42);
                                    v57 = *(uint128_t *)v43;
                                    v58 = movemask8x16(v_select8x16(v57, v_neg8x16(v57), v57) & v_ne8x16(v57, 0));
                                    v55 = v58 != 0 ? ctz32(v58) : 16;
                                } else {
                                    v55 = v46;
                                    v49 = v38;
                                }
                                v59 = v55 - 1;
                                if (v59 != (uint32_t)v49) {
                                    v60 = v43 + v59;
                                    v61 = v43 + (uint32_t)v49;
                                    *(uint8_t *)v61 = *(uint8_t *)v60;
                                    *(uint8_t *)(v61 + 16) = *(uint8_t *)(v60 + 16);
                                    v37 = v41;
                                    v38 = v59;
                                } else {
                                    v37 = v41;
                                    v38 = v49;
                                }
                            L_b17:
                                if ((uint32_t)v55 != 16) {
                                    v40 = *(ptr_u *)v39;
                                    break;
                                }
                                v36 = (v36 + 1) & (*(uint32_u *)v20 - 1);
                            }
                            *(uint8_t *)(v40 + ((uint64_t)v37 << 5) + v38) = 128;
                            v62 = (void *)(v20 + 4);
                            v63 = *(uint32_u *)v62;
                            *(uint32_u *)v62 = v63 - 1;
                            if (v63 != 1) {
                                return;
                            }
                            v64 = sub_145741b00(a1->f0x10_32, a1->f0x18_64, a3);
                            if ((uint32_t)v64 == -1) {
                                return;
                            }
                            sub_145c3dce0((void *)a1 + 16, (uint32_t)v64); return;
                        continue_14186a378:
                            v65 = (v33 - 1) & v33;
                            v33 = v65;
                        } while (v33 != 0);
                    }
                    if (movemask8x16(v_select8x16(v31, v_neg8x16(v31), v31) & v_ne8x16(v31, 0)) != 0) {
                        return;
                    }
                    v28 = v29 + 1;
                }
            continue_14186a399:
                v66 = (v14 - 1) & v14;
                v14 = v66;
            } while (v14 != 0);
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
        v8 = v9 + 1;
    }
    return;
}
