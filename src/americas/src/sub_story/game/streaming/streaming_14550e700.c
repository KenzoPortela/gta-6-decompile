#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14550e700.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_14133c2f0.h"
#include "americas/src/sub_story/game/scene/scene_14133c350.h"
#include "americas/src/sub_story/game/network/network_144034c40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"

int32_t sub_14550e700(struct s_14550e700_0 *a1, struct s_14550e700_1 *a2)
{
    uint32_t v1, v3, v5, v6, v7, v8, v9, v12, v14, v15, v16, v17, v18, v20, v21, v22, v23, v24, v26, v27,
        v28, v39, v41, v44, v64, v65, v69, v70;
    uint8_t v2, v40;
    void *v4, *v10, *v13, *v25, *v30, *v32, *v34, *v36, *v38, *v58, *v59, *v61, *v62, *v63, *v67;
    uint128_t v11, v68;
    uint64_t v19, v29, v35, v37, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v60,
        v66;
    struct s_14550e700_32 *v31;
    struct s_14550e700_33 *v33;
    bool v42, v43;
    uint8_t local_88[32];

    v1 = a2->f0x18_32;
    *(ptr_u *)&local_88[24] = a2;
    v2 = (uint8_t)v1 & 0x7f;
    *(uint32_u *)&local_88[8] = ((uint64_t)v1 & 0xffffffffffffff00) | v2;
    *(uint32_u *)&local_88[12] = v1 >> 7;
    *(ptr_u *)&local_88[16] = (void *)a1 + 48;
    for (;;) {
        v3 = a1->f0x10_32;
        v4 = (void *)a1->f0x20_64;
        if (v3 == 0) {
            v5 = 0;
            v6 = 0;
        } else {
            v7 = v3 - 1;
            v8 = *(uint32_u *)&local_88[12];
            for (;;) {
                v9 = v8 & v7;
                v10 = v4 + (uint64_t)v9 * 272;
                v11 = *(uint128_t *)v10;
                v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16((uint128_t)v2, (uint128_t)v2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v12 != 0) {
                    v13 = v10 + 16;
                    v14 = (uint16_t)v12;
                    do {
                        v15 = ctz32(v14);
                        if (*(uint32_u *)(v13 + (v15 << 4)) != v1) goto continue_14550e7b8;
                        v16 = v3 << 4;
                        v17 = v15 | (v9 << 4);
                        if (v17 == v16) {
                            return 0;
                        }
                        v18 = v16 - 1;
                        v19 = v17;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)((uint32_t)v19 >> 4) * 272 + ((uint32_t)v19 & 0xf)))) {
                                return 0;
                            }
                            if (v18 != (uint32_t)v19) {
                                v19 = (uint32_t)(v19 + 1);
                            } else {
                                break;
                            }
                        }
                        return 0;
                    continue_14550e7b8:
                        v20 = (v14 - 1) & v14;
                        v14 = v20;
                    } while (v14 != 0);
                }
                v21 = movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0));
                if (v21 != 0) break;
                v8 = v9 + 1;
            }
            v22 = a1->f0x14_32;
            if (v22 != v3 * 1392 / 100) {
                v23 = ctz32(v21);
                v24 = (v9 << 4) | v23;
                *(uint8_t *)(v10 + v23) = *(uint32_u *)&local_88[8];
                a1->f0x14_32 = a1->f0x14_32 + 1;
                v25 = (void *)a1->f0x20_64;
                v26 = a1->f0x10_32 << 4;
                if (v24 == v26) {
                    v27 = v24;
                } else {
                    v27 = v24;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v25 + (uint64_t)(v27 >> 4) * 272 + (v27 & 0xf)))) break;
                        v28 = v27 + 1;
                        if (v26 == v28) {
                            v27 = v26;
                            break;
                        }
                        v27 = v28;
                    }
                }
                v29 = ((v27 & 0xf) << 4) + ((uint64_t)v25 + (uint64_t)(v27 >> 4) * 272);
                v30 = (void *)(v29 + 24);
                *(uint32_u *)(v29 + 16) = v1;
                v31 = (struct s_14550e700_32 *)sub_144f97130(592);
                if (v31 != NULL) {
                    v32 = (void *)v31 + 32;
                    v31->f0x10_64 = (uint64_t)v32;
                    v31->f0x0_64 = 1;
                    *(uint64_u *)v32 = 0x8080808080808080;
                    *(uint64_u *)(v32 + 8) = 0x8080808080808080;
                    v31->f0x230_32 = 0;
                    v31->f0x238_8 = 1;
                    v31->f0x240_8 = 0;
                }
                v33 = *(ptr_u *)&local_88[24];
                *(ptr_u *)v30 = v31;
                sub_14133c350(v31, v33->f0x20_64, a1->f0x10_32, a1->f0x20_64);
                v34 = (void *)a1->f0x1138_64;
                if (a1->f0x1134_32 == 0) {
                    v35 = 0;
                    v36 = v34;
                } else {
                    do {
                        v37 = sub_14133c2f0(*(uint64_u *)v34, v1, *(uint64_u *)v30);
                        v35 = a1->f0x1134_32;
                        if ((uint8_t)v37 != 0) {
                            v38 = v34 + 8;
                            memmove(v34, v38, (v35 << 3) + a1->f0x1138_64 - (uint64_t)v38);
                            v39 = a1->f0x1134_32 - 1;
                            a1->f0x1134_32 = v39;
                            v35 = v39;
                        } else {
                            v34 = v34 + 8;
                        }
                        v36 = (void *)a1->f0x1138_64;
                    } while ((uint64_t)v34 != (uint64_t)v36 + ((uint64_t)(uint32_t)v35 << 3));
                    v31 = *(ptr_u *)v30;
                }
                v40 = v31->f0x238_8;
                v41 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
                v42 = v40 == 1;
                v43 = v31->f0x230_32 == 0x6c25483;
                if (v40 == 0 || (v42 & v43) != 0) break;
                if ((uint32_t)v35 == a1->f0x1130_32) {
                    sub_1440369a0((void *)a1 + 4400, ((uint32_t)v35 > 1 ? (uint32_t)v35 >> 1 : 1) + (uint32_t)v35);
                    v35 = a1->f0x1134_32;
                    v36 = (void *)a1->f0x1138_64;
                }
                a1->f0x1134_32 = v35 + 1;
                *(uint64_u *)(v36 + ((uint64_t)(uint32_t)v35 << 3)) = *(uint64_u *)v30;
                break;
            }
            v5 = v22;
            v6 = v3;
        }
        v44 = v5 << 1;
        v45 = mulhi_u64((uint64_t)(v44 < 17 ? 16 : v44) * 100 + 86, 0x2f149902f149903) - 1;
        v46 = (v45 >> 1) | v45;
        v47 = (v46 >> 2) | v46;
        v48 = (v47 >> 4) | v47;
        v49 = (v48 >> 8) | v48;
        v50 = (v49 >> 16) | v49;
        v51 = v50 + 1;
        v52 = v51 >> 4;
        if (v50 < 271) {
            v53 = *(uint64_u *)&local_88[16];
        } else {
            v54 = v52 * 272;
            sub_144fc9930(local_88, 0);
            v53 = sub_144d9c140(16, v54);
            sub_144fd9d80(*(uint64_u *)local_88);
        }
        v55 = v52 * 272;
        a1->f0x20_64 = v53;
        a1->f0x10_32 = (uint32_t)(v51 >> 4);
        v56 = (uint64_t)v6 * 272 + (uint64_t)v4;
        v57 = 0;
        do {
            *(uint64_u *)(v53 + v57) = 0x8080808080808080;
            *(uint64_u *)((void *)(v53 + v57) + 8) = 0x8080808080808080;
            v57 = v57 + 272;
        } while (v55 != v57);
        if (v6 != 0) {
            v58 = v4;
            do {
                v59 = v58 + 16;
                v60 = 0;
                do {
                    v61 = v58 + v60;
                    if (sub_overflow_s8(0, *(uint8_t *)v61)) goto continue_b16;
                    v62 = (void *)a1->f0x20_64;
                    v63 = v59 + (v60 << 4);
                    v64 = *(uint32_u *)v63;
                    v65 = a1->f0x10_32 - 1;
                    v66 = (v64 >> 7) & v65;
                    for (;;) {
                        v67 = v62 + v66 * 272;
                        v68 = *(uint128_t *)v67;
                        v69 = movemask8x16(v_select8x16(v68, v_neg8x16(v68), v68) & v_ne8x16(v68, 0));
                        if (v69 != 0) break;
                        v66 = ((uint32_t)v66 + 1) & v65;
                    }
                    v70 = ctz32(v69);
                    *(uint8_t *)(v67 + v70) = (uint8_t)v64 & 0x7f;
                    *(uint128_u *)(v67 + (v70 << 4) + 16) = *(uint128_u *)v63;
                    *(uint8_t *)v61 = 128;
                continue_b16:
                    v60 = v60 + 1;
                } while (v60 != 16);
                v58 = v58 + 272;
            } while ((uint64_t)v58 != v56);
        }
        if (*(uint64_u *)&local_88[16] == (uint64_t)v4) continue;
        sub_144fc9930(local_88, 0);
        if (v4 != NULL) {
            sub_144d9c130(v4);
        }
        sub_144fd9d80(*(uint64_u *)local_88);
    }
    return v41;
}
