#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145551200.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/renderer/renderer_141dc09e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"

void sub_145551200(struct s_145551200_0 *a1, struct s_145551200_1 *a2)
{
    uint32_t v1, v3, v4, v5, v8, v11, v13, v14, v15, v16, v17, v20, v22, v23, v24, v25, v26, v27, v29,
        v30, v31, v32, v33, v35, v38, v39, v41, v58, v59, v63, v64, v66, v68, v69;
    void *v2, *v12, *v18, *v21, *v34, *v52, *v53, *v55, *v56, *v57, *v61, *v65, *v67;
    uint64_t v6, v9, v28, v37, v40, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v54, v60, v71;
    struct s_145551200_32 *v7;
    uint8_t v10;
    uint128_t v19, v62;
    struct s_145551200_33 *v36;
    struct s_145551200_34 *v70;
    uint32_t local_a4;
    uint8_t local_a0[56];

    v1 = a2->f0x0_32;
    v2 = (void *)a2->f0x8_64;
    *(ptr_u *)&local_a0[40] = a2;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
    if (v6 == (uint64_t)(v1 & 0xfffffff) * 272) {
        sub_141dc09e0(*(uint64_u *)&local_a0[40]);
        return;
    }
    local_a4 = v3;
    *(ptr_u *)&local_a0[48] = v2;
    v7 = v2 + (v6 + 16);
    do {
        v8 = v7->f0x0_32;
        v9 = v7->f0x8_64;
        *(uint32_u *)&local_a0[16] = v4;
        *(ptr_u *)&local_a0[32] = v7;
        *(uint64_u *)&local_a0[24] = v9;
        v10 = (uint8_t)v8 & 0x7f;
        *(uint32_u *)&local_a0[20] = v8 >> 7;
        *(uint32_u *)&local_a0[12] = ((uint64_t)v8 & 0xffffffffffffff00) | v10;
        for (;;) {
            v11 = a1->f0x0_32;
            v12 = (void *)a1->f0x8_64;
            if (v11 == 0) {
                v13 = 0;
                v14 = 0;
            } else {
                v15 = v11 - 1;
                v16 = *(uint32_u *)&local_a0[20];
                for (;;) {
                    v17 = v16 & v15;
                    v18 = v12 + (uint64_t)v17 * 272;
                    v19 = *(uint128_t *)v18;
                    v20 = movemask8x16(v_eq8x16(v19, v_shuffle8x16((uint128_t)v10, (uint128_t)v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v20 != 0) {
                        v21 = v18 + 16;
                        v22 = (uint16_t)v20;
                        do {
                            v23 = ctz32(v22);
                            if (*(uint32_u *)(v21 + (v23 << 4)) != v8) goto continue_145551334;
                            v24 = local_a4;
                            v25 = v11 << 4;
                            v26 = v23 | (v17 << 4);
                            if (v26 == v25) goto break_b38;
                            v27 = v25 - 1;
                            v28 = v26;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v12 + (uint64_t)((uint32_t)v28 >> 4) * 272 + ((uint32_t)v28 & 0xf)))) goto break_b38;
                                if (v27 == (uint32_t)v28) goto break_b38;
                                v28 = (uint32_t)(v28 + 1);
                            }
                        continue_145551334:
                            v29 = (v22 - 1) & v22;
                            v22 = v29;
                        } while (v22 != 0);
                    }
                    v30 = movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0));
                    if (v30 != 0) break;
                    v16 = v17 + 1;
                }
                v31 = a1->f0x4_32;
                if (v31 != v11 * 1392 / 100) {
                    v32 = ctz32(v30);
                    v33 = (v17 << 4) | v32;
                    *(uint8_t *)(v18 + v32) = *(uint32_u *)&local_a0[12];
                    a1->f0x4_32 = a1->f0x4_32 + 1;
                    v34 = (void *)a1->f0x8_64;
                    v35 = a1->f0x0_32 << 4;
                    if (v33 != v35) {
                        v24 = local_a4;
                        v36 = *(ptr_u *)&local_a0[32];
                        v37 = *(uint64_u *)&local_a0[24];
                        v38 = v33;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v34 + (uint64_t)(v38 >> 4) * 272 + (v38 & 0xf)))) break;
                            v39 = v38 + 1;
                            if (v35 == v39) {
                                v38 = v35;
                                break;
                            }
                            v38 = v39;
                        }
                    } else {
                        v38 = v33;
                        v37 = *(uint64_u *)&local_a0[24];
                        v36 = *(ptr_u *)&local_a0[32];
                        v24 = local_a4;
                    }
                    v40 = ((v38 & 0xf) << 4) + ((uint64_t)v34 + (uint64_t)(v38 >> 4) * 272);
                    *(uint32_u *)(v40 + 16) = v8;
                    *(uint64_u *)(v40 + 24) = v37;
                    v36->f0x8_64 = 0;
                    break;
                }
                v13 = v31;
                v14 = v11;
            }
            v41 = v13 << 1;
            v42 = mulhi_u64((uint64_t)(v41 < 17 ? 16 : v41) * 100 + 86, 0x2f149902f149903) - 1;
            v43 = (v42 >> 1) | v42;
            v44 = (v43 >> 2) | v43;
            v45 = (v44 >> 4) | v44;
            v46 = (v45 >> 8) | v45;
            v47 = ((v46 >> 16) | v46) + 1;
            v48 = (v47 >> 4) * 272;
            sub_144fc9930(local_a0, 0);
            v49 = sub_144d9c140(16, v48);
            sub_144fd9d80(*(uint64_u *)local_a0);
            a1->f0x8_64 = v49;
            a1->f0x0_32 = (uint32_t)(v47 >> 4);
            v50 = 0;
            do {
                *(uint64_u *)(v49 + v50) = 0x8080808080808080;
                *(uint64_u *)((void *)(v49 + v50) + 8) = 0x8080808080808080;
                v50 = v50 + 272;
            } while (v48 != v50);
            if (v14 != 0) {
                v51 = (uint64_t)v14 * 272 + (uint64_t)v12;
                v52 = v12;
                do {
                    v53 = v52 + 16;
                    v54 = 0;
                    do {
                        v55 = v52 + v54;
                        if (sub_overflow_s8(0, *(uint8_t *)v55)) goto continue_b24;
                        v56 = (void *)a1->f0x8_64;
                        v57 = v53 + (v54 << 4);
                        v58 = *(uint32_u *)v57;
                        v59 = a1->f0x0_32 - 1;
                        v60 = (v58 >> 7) & v59;
                        for (;;) {
                            v61 = v56 + v60 * 272;
                            v62 = *(uint128_t *)v61;
                            v63 = movemask8x16(v_select8x16(v62, v_neg8x16(v62), v62) & v_ne8x16(v62, 0));
                            if (v63 != 0) break;
                            v60 = ((uint32_t)v60 + 1) & v59;
                        }
                        v64 = ctz32(v63);
                        *(uint8_t *)(v61 + v64) = (uint8_t)v58 & 0x7f;
                        v65 = v61 + (v64 << 4);
                        *(uint32_u *)(v65 + 16) = *(uint32_u *)v57;
                        *(uint64_u *)(v65 + 24) = *(uint64_u *)(v57 + 8);
                        *(uint8_t *)v55 = 128;
                    continue_b24:
                        v54 = v54 + 1;
                    } while (v54 != 16);
                    v52 = v52 + 272;
                } while ((uint64_t)v52 != v51);
            }
            sub_144fc9930(local_a0, 0);
            if (v12 != NULL) {
                sub_144d9c130(v12);
            }
            sub_144fd9d80(*(uint64_u *)local_a0);
        }
    break_b38:
        v66 = *(uint32_u *)&local_a0[16];
        v67 = *(ptr_u *)&local_a0[48];
        v68 = v24;
        if (v66 == v24) goto continue_b43;
        v69 = v66 + 1;
        for (;;) {
            if (v69 >= v24) {
                if (v69 == v24) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v67 + (uint64_t)(v69 >> 4) * 272 + (v69 & 0xf)))) {
                v68 = v69;
                break;
            }
            v69 = v69 + 1;
        }
    continue_b43:
        v70 = *(ptr_u *)&local_a0[40];
        v71 = ((v68 & 0xf) << 4) + ((uint64_t)(v68 >> 4) * 272 + (uint64_t)v67);
        v7 = (struct s_145551200_32 *)(v71 + 16);
        v4 = v68;
    } while (v71 != (uint64_t)(v70->f0x0_32 & 0xfffffff) * 272 + v70->f0x8_64);
    sub_141dc09e0(*(uint64_u *)&local_a0[40]);
    return;
}
