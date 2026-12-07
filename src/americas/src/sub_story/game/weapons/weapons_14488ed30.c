#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_14488ed30.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/renderer/renderer_141421f80.h"
#include "americas/src/sub_story/game/scene/scene_141670470.h"
#include "americas/src/sub_story/game/camera/camera_142440f40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14488ed30(struct s_14488ed30_0 *a1, struct s_14488ed30_1 *a2)
{
    uint32_t v1, v3, v4, v6, v7, v8, v9, v10, v13, v15, v16, v17, v18, v19, v20, v22, v23, v24, v25, v26,
        v28, v29, v30, v33, v34, v40, v56, v57, v61, v66, v68;
    uint8_t v2;
    void *v5, *v11, *v14, *v27, *v32, *v36, *v37, *v38, *v50, *v51, *v53, *v54, *v55, *v59, *v63, *v64,
        *v65, *v67, *v69, *v70, *v72;
    uint128_t v12, v60;
    uint64_t v21, v31, v35, v39, v41, v42, v43, v44, v45, v46, v47, v48, v49, v52, v58, v62, v71, v73;
    uint32_t local_a4;
    uint32_t local_a0;
    uint32_t local_9c;
    uint8_t local_98[32];

    if ((uint8_t)sub_141422250(a1->f0x110_32, a1->f0x118_64, a2->f0xf0_32) != 0) {
        return;
    }
    sub_142442220(a2, local_98);
    v1 = a2->f0xf0_32;
    local_9c = v1;
    v2 = (uint8_t)v1 & 0x7f;
    local_a0 = v1 >> 7;
    local_a4 = ((uint64_t)v1 & 0xffffffffffffff00) | v2;
    v3 = v1;
    for (;;) {
        v4 = a1->f0x110_32;
        v5 = (void *)a1->f0x118_64;
        if (v4 == 0) {
            v6 = 0;
            v7 = 0;
        } else {
            v8 = v4 - 1;
            v9 = local_a0;
            for (;;) {
                v10 = v9 & v8;
                v11 = v5 + (uint64_t)v10 * 400;
                v12 = *(uint128_t *)v11;
                v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16((uint128_t)v2, (uint128_t)v2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v13 != 0) {
                    v14 = v11 + 16;
                    v15 = (uint16_t)v13;
                    do {
                        v16 = ctz32(v15);
                        if (*(uint32_u *)(v14 + (uint64_t)v16 * 24) != v3) goto continue_14488ee25;
                        v17 = v4 << 4;
                        v18 = v16 | (v10 << 4);
                        v19 = v18;
                        while (v17 != v19) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v19 >> 4) * 400 + (v19 & 0xf)))) break;
                            v20 = v19 + 1;
                            v19 = v20;
                        }
                        v21 = *(uint64_u *)&local_98[8];
                        if (v21 == 0) {
                            return;
                        }
                        sub_144d9c130(v21);
                        return;
                    continue_14488ee25:
                        v22 = (v15 - 1) & v15;
                        v15 = v22;
                    } while (v15 != 0);
                }
                v23 = movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0));
                if (v23 != 0) break;
                v9 = v10 + 1;
            }
            v24 = a1->f0x114_32;
            if (v24 != v4 * 1392 / 100) {
                v25 = ctz32(v23);
                v26 = (v10 << 4) | v25;
                *(uint8_t *)(v11 + v25) = local_a4;
                a1->f0x114_32 = a1->f0x114_32 + 1;
                v27 = (void *)a1->f0x118_64;
                v28 = a1->f0x110_32 << 4;
                if (v26 == v28) {
                    v29 = v26;
                } else {
                    v29 = v26;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v27 + (uint64_t)(v29 >> 4) * 400 + (v29 & 0xf)))) break;
                        v30 = v29 + 1;
                        if (v28 == v30) {
                            v29 = v28;
                            break;
                        }
                        v29 = v30;
                    }
                }
                v31 = (uint64_t)v27 + (uint64_t)(v29 >> 4) * 400 + (uint64_t)(v29 & 0xf) * 24;
                v32 = (void *)(v31 + 24);
                *(uint32_u *)(v31 + 16) = v3;
                *(uint128_u *)v32 = 0;
                v33 = *(uint32_u *)&local_98[4];
                v34 = *(uint32_u *)local_98;
                if (((v34 != 0) | (v33 == 0)) != 1) {
                    v35 = (uint64_t)v33 << 3;
                    v36 = (void *)sub_144d9c140(4, v35);
                    v37 = (void *)(v31 + 32);
                    *(ptr_u *)v37 = v36;
                    if (v36 == NULL) {
                        __trap("bp");
                    }
                    *(uint32_u *)v32 = v33;
                    v38 = *(ptr_u *)&local_98[8];
                    memcpy(v36, v38, v35);
                    v39 = *(uint64_u *)v37;
                    *(uint64_u *)v32 = *(uint64_u *)local_98;
                    if (v39 != 0) {
                        sub_144d9c130(v39);
                    }
                } else {
                    *(uint32_u *)v32 = v34;
                    *(uint32_u *)(v31 + 28) = v33;
                    v38 = *(ptr_u *)&local_98[8];
                }
                *(ptr_u *)(v31 + 32) = v38;
                return;
            }
            v6 = v24;
            v7 = v4;
        }
        v40 = v6 << 1;
        *(ptr_u *)&local_98[16] = v5;
        v41 = mulhi_u64((uint64_t)(v40 < 17 ? 16 : v40) * 100 + 86, 0x2f149902f149903) - 1;
        v42 = (v41 >> 1) | v41;
        v43 = (v42 >> 2) | v42;
        v44 = (v43 >> 4) | v43;
        v45 = (v44 >> 8) | v44;
        v46 = ((v45 >> 16) | v45) + 1;
        v47 = (v46 >> 4) * 400;
        v48 = sub_144d9c140(16, v47);
        a1->f0x118_64 = v48;
        a1->f0x110_32 = (uint32_t)(v46 >> 4);
        v49 = 0;
        do {
            *(uint64_u *)(v48 + v49) = 0x8080808080808080;
            *(uint64_u *)((void *)(v48 + v49) + 8) = 0x8080808080808080;
            v49 = v49 + 400;
        } while (v47 != v49);
        if (v7 != 0) {
            v50 = *(ptr_u *)&local_98[16];
            *(ptr_u *)&local_98[24] = v50 + (uint64_t)v7 * 400;
            do {
                v51 = v50 + 16;
                v52 = 0;
                do {
                    v53 = v50 + v52;
                    if (sub_overflow_s8(0, *(uint8_t *)v53)) goto continue_b26;
                    v54 = (void *)a1->f0x118_64;
                    v55 = v51 + v52 * 24;
                    v56 = *(uint32_u *)v55;
                    v57 = a1->f0x110_32 - 1;
                    v58 = (v56 >> 7) & v57;
                    for (;;) {
                        v59 = v54 + v58 * 400;
                        v60 = *(uint128_t *)v59;
                        v61 = movemask8x16(v_select8x16(v60, v_neg8x16(v60), v60) & v_ne8x16(v60, 0));
                        if (v61 != 0) break;
                        v58 = ((uint32_t)v58 + 1) & v57;
                    }
                    v62 = ctz32(v61);
                    *(uint8_t *)(v59 + v62) = (uint8_t)v56 & 0x7f;
                    v63 = v59 + v62 * 24;
                    *(uint32_u *)(v63 + 16) = *(uint32_u *)v55;
                    v64 = v63 + 24;
                    *(uint128_u *)v64 = 0;
                    v65 = v55 + 12;
                    v66 = *(uint32_u *)v65;
                    v67 = v55 + 8;
                    v68 = *(uint32_u *)v67;
                    if (((v68 != 0) | (v66 == 0)) != 1) {
                        v69 = (void *)sub_144d9c140(4, (uint64_t)v66 << 3);
                        v70 = v63 + 32;
                        *(ptr_u *)v70 = v69;
                        if (v69 == NULL) {
                            __trap("bp");
                        }
                        *(uint32_u *)v64 = v66;
                        memcpy(v69, *(uint64_u *)(v55 + 16), (uint64_t)*(uint32_u *)v65 << 3);
                        v71 = *(uint64_u *)v70;
                        *(uint64_u *)v64 = *(uint64_u *)v67;
                        *(uint64_u *)v67 = 0;
                        if (v71 != 0) {
                            sub_144d9c130(v71);
                        }
                    } else {
                        *(uint32_u *)v64 = v68;
                        *(uint32_u *)(v63 + 28) = v66;
                        *(uint32_u *)v65 = 0;
                    }
                    v72 = v63 + 32;
                    *(uint64_u *)v72 = 0;
                    *(uint64_u *)v72 = *(uint64_u *)(v55 + 16);
                    *(uint8_t *)v53 = 128;
                    *(uint128_u *)v67 = 0;
                continue_b26:
                    v52 = v52 + 1;
                } while (v52 != 16);
                v50 = v50 + 400;
            } while ((uint64_t)v50 != *(uint64_u *)&local_98[24]);
        }
        v73 = *(uint64_u *)&local_98[16];
        v3 = local_9c;
        if (v73 != 0) {
            sub_144d9c130(v73);
        }
    }
}
