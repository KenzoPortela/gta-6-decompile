#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_143177800.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/scene/scene_141dab4b0.h"
#include "americas/src/sub_story/game/scene/scene_141dab550.h"
#include "americas/src/sub_story/game/system/system_145a89bf0.h"

void sub_143177800(uint64_t a1, struct s_143177800_1 *a2)
{
    if (a2->f0x90_32 != 593) {
        return;
    }
    sub_143177820(a2); return;
}

void sub_143177820(struct s_143177820_0 *a1)
{
    uint32_t v1, v3, v6, v7, v10, v12, v13, v14, v19, v22, v24, v25, v28, v30, v31, v32, v33, v34, v35,
        v39, v40, v43, v48, v49, v51, v52;
    void *v2, *v8, *v11, *v17, *v21, *v26, *v29, *v37, *v41;
    uint64_t v4, v15, v16, v18, v20, v36, v42, v44, v45, v46, v50;
    uint128_t v5, v9, v23, v27, v38, v47;
    uint8_t local_70[17];
    uint8_t local_58[24];

    if (a1->f0x90_32 != 593) {
        return;
    }
    v1 = *(uint32_u *)&g_1480086b0;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_1480086b8;
    v3 = v1 - 1;
    v4 = a1->f0xb8_64;
    v5 = (uint8_t)v4 & 0x7f;
    v6 = (uint32_t)v4 >> 7;
    for (;;) {
        v7 = v6 & v3;
        v8 = v2 + (uint64_t)v7 * 4368;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = v8 + 16;
            v12 = (uint16_t)v10;
            do {
                v13 = ctz32(v12);
                if (*(uint64_u *)(v11 + (uint64_t)v13 * 272) != v4) goto continue_1431778b3;
                if ((v13 | (v7 << 4)) == -1) {
                    return;
                }
                sub_145a89bf0(local_58);
                sub_141dab550(local_70, (void *)a1 + 184);
                v14 = *(uint32_u *)&local_70[12];
                if (*(uint8_t *)&local_70[16] == 0) {
                    v15 = v14 >> 4;
                    v16 = v14 & 0xf;
                    v17 = *(ptr_u *)local_70;
                } else {
                    v16 = v14 & 0xf;
                    v17 = *(ptr_u *)local_70;
                    v15 = v14 >> 4;
                    v18 = v16 * 272 + (v15 * 4368 + (uint64_t)v17);
                    *(uint64_u *)(v18 + 16) = a1->f0xb8_64;
                    *(v256_u *)(v18 + 160) = v256(0, 0, 0, 0);
                    *(v256_u *)(v18 + 192) = v256(0, 0, 0, 0);
                    *(v256_u *)(v18 + 224) = v256(0, 0, 0, 0);
                    *(v256_u *)(v18 + 256) = v256(0, 0, 0, 0);
                    *(uint64_u *)(v18 + 40) = 0;
                    *(uint128_u *)(v18 + 24) = 0;
                    *(uint32_u *)(v18 + 152) = 0;
                    *(uint32_u *)(v18 + 155) = 0;
                }
                sub_140107cf0(local_58, v17 + v15 * 4368 + v16 * 272 + 32, 0);
                v19 = *(uint32_u *)&g_1480086b0;
                if (v19 == 0) {
                    return;
                }
                v20 = a1->f0xb8_64;
                v21 = *(ptr_u *)&g_1480086b8;
                v22 = v19 - 1;
                v23 = (uint8_t)v20 & 0x7f;
                v24 = (uint32_t)v20 >> 7;
                for (;;) {
                    v25 = v24 & v22;
                    v26 = v21 + (uint64_t)v25 * 4368;
                    v27 = *(uint128_t *)v26;
                    v28 = movemask8x16(v_eq8x16(v27, v_shuffle8x16(v23, v23, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v28 != 0) {
                        v29 = v26 + 16;
                        v30 = (uint16_t)v28;
                        do {
                            v31 = ctz32(v30);
                            if (*(uint64_u *)(v29 + (uint64_t)v31 * 272) != v20) goto continue_143177a1f;
                            v32 = (v25 << 4) | v31;
                            if (v32 == -1) {
                                return;
                            }
                            v33 = v32 >> 4;
                            v34 = v33;
                            v35 = v31 & 0xf;
                            for (;;) {
                                v36 = v33;
                                v37 = v21 + v36 * 4368;
                                v38 = *(uint128_t *)v37;
                                v39 = movemask8x16(v_select8x16(v38, v_neg8x16(v38), v38) & v_ne8x16(v38, 0));
                                v40 = v39 == 0 ? 16 : ctz32(v39);
                                if (v33 != v34) {
                                    if (v40 == 0) break;
                                    v41 = v37 + 16;
                                    v42 = 0;
                                    while ((v43 = (*(uint32_u *)v41 >> 7) & v22, v34 - v43 + (v34 < v43 ? v19 : 0) > (v33 < v43 ? v19 : 0) + (v33 - v43))) {
                                        v42 = v42 + 1;
                                        if (v40 == v42) {
                                            v44 = v40;
                                            goto L_b34;
                                        }
                                        v41 = v41 + 272;
                                    }
                                    v45 = v35;
                                    v46 = (uint64_t)v34 * 4368 + (uint64_t)v21;
                                    *(uint8_t *)(v45 + v46) = *(uint8_t *)(v37 + v42);
                                    memcpy(v45 * 272 + v46 + 16, v41, 272);
                                    v47 = *(uint128_t *)v37;
                                    v48 = movemask8x16(v_select8x16(v47, v_neg8x16(v47), v47) & v_ne8x16(v47, 0));
                                    v44 = v48 == 0 ? 16 : ctz32(v48);
                                } else {
                                    v44 = v40;
                                    v42 = v35;
                                }
                                v49 = v44 - 1;
                                if (v49 != (uint32_t)v42) {
                                    v50 = (uint32_t)v42;
                                    *(uint8_t *)(v37 + v50) = *(uint8_t *)(v37 + v49);
                                    memcpy(v37 + v50 * 272 + 16, v37 + (uint64_t)v49 * 272 + 16, 272);
                                    v34 = v36;
                                    v35 = v49;
                                } else {
                                    v34 = v36;
                                    v35 = v42;
                                }
                            L_b34:
                                if ((uint32_t)v44 != 16) break;
                                v33 = (v33 + 1) & v22;
                            }
                            *(uint8_t *)(v21 + (uint64_t)v34 * 4368 + v35) = 128;
                            *(uint32_u *)&g_1480086b4 = *(uint32_u *)&g_1480086b4 - 1;
                            return;
                        continue_143177a1f:
                            v51 = (v30 - 1) & v30;
                            v30 = v51;
                        } while (v30 != 0);
                    }
                    if (movemask8x16(v_select8x16(v27, v_neg8x16(v27), v27) & v_ne8x16(v27, 0)) != 0) {
                        return;
                    }
                    v24 = v25 + 1;
                }
            continue_1431778b3:
                v52 = (v12 - 1) & v12;
                v12 = v52;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
        v6 = v7 + 1;
    }
    return;
}
