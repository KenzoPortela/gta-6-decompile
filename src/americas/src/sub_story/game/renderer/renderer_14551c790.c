#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14551c790.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/physics/physics_14016a500.h"
#include "americas/src/sub_story/game/streaming/streaming_14148f720.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"

int32_t sub_14551c790(struct s_14551c790_0 *a1, void *a2)
{
    struct s_14551c790_32 *v1;
    uint32_t v2, v4, v5, v7, v8, v9, v10, v11, v14, v16, v17, v18, v19, v20, v23, v24, v25, v26, v27,
        v28, v29, v30, v31, v32, v34, v49, v50, v54;
    uint8_t v3;
    void *v6, *v12, *v15, *v44, *v45, *v47, *v48, *v52, *v56, *v57, *v58, *v60, *v62, *v65, *v66;
    uint128_t v13, v53;
    uint64_t v21, v22, v33, v35, v36, v37, v38, v39, v40, v41, v42, v43, v46, v51, v55, v59, v61, v63,
        v64, v67;
    uint8_t local_c0[72];

    v1 = *(ptr_u *)a2;
    *(ptr_u *)&local_c0[24] = a2;
    *(ptr_u *)&local_c0[56] = a1;
    v2 = v1->f0x138_32;
    *(uint32_u *)&local_c0[20] = v2;
    v3 = (uint8_t)v2 & 0x7f;
    *(uint32_u *)&local_c0[16] = v2 >> 7;
    *(uint32_u *)&local_c0[12] = ((uint64_t)v2 & 0xffffffffffffff00) | v3;
    v4 = v2;
    for (;;) {
        v5 = a1->f0x0_32;
        v6 = (void *)a1->f0x8_64;
        if (v5 == 0) {
            v7 = 0;
            v8 = 0;
        } else {
            v9 = v5 - 1;
            v10 = *(uint32_u *)&local_c0[16];
            for (;;) {
                v11 = v10 & v9;
                v12 = v6 + (uint64_t)v11 * 400;
                v13 = *(uint128_t *)v12;
                v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16((uint128_t)v3, (uint128_t)v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v14 != 0) {
                    v15 = v12 + 16;
                    v16 = (uint16_t)v14;
                    do {
                        v17 = ctz32(v16);
                        if (*(uint32_u *)(v15 + (uint64_t)v17 * 24) != v4) goto continue_14551c861;
                        v18 = v5 << 4;
                        v19 = v17 | (v11 << 4);
                        if (v19 == v18) {
                            v20 = v18;
                            v21 = v20 >> 4;
                            v22 = v20 & 0xf;
                            return sub_14148ff20(v6 + v21 * 400 + v22 * 24 + 24, *(uint64_u *)&local_c0[24]);
                        }
                        v23 = v19;
                        do {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v6 + (uint64_t)(v23 >> 4) * 400 + (v23 & 0xf)))) {
                                v20 = v23;
                                v21 = v20 >> 4;
                                v22 = v20 & 0xf;
                                return sub_14148ff20(v6 + v21 * 400 + v22 * 24 + 24, *(uint64_u *)&local_c0[24]);
                            }
                            v24 = v23 + 1;
                            v23 = v24;
                        } while (v18 != v23);
                        v20 = v18;
                        v21 = v20 >> 4;
                        v22 = v20 & 0xf;
                        return sub_14148ff20(v6 + v21 * 400 + v22 * 24 + 24, *(uint64_u *)&local_c0[24]);
                    continue_14551c861:
                        v25 = (v16 - 1) & v16;
                        v16 = v25;
                    } while (v16 != 0);
                }
                v26 = movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0));
                if (v26 != 0) break;
                v10 = v11 + 1;
            }
            v27 = a1->f0x4_32;
            if (v27 != v5 * 1392 / 100) {
                v28 = ctz32(v26);
                *(uint8_t *)(v12 + v28) = *(uint32_u *)&local_c0[12];
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v6 = (void *)a1->f0x8_64;
                v29 = (v11 << 4) | v28;
                v30 = a1->f0x0_32 << 4;
                if (v29 != v30) {
                    v31 = v29;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v6 + (uint64_t)(v31 >> 4) * 400 + (v31 & 0xf)))) break;
                        v32 = v31 + 1;
                        if (v30 == v32) {
                            v31 = v30;
                            break;
                        }
                        v31 = v32;
                    }
                } else {
                    v31 = v29;
                }
                v22 = v31 & 0xf;
                v21 = v31 >> 4;
                v33 = v21 * 400 + (uint64_t)v6 + v22 * 24;
                *(uint32_u *)(v33 + 16) = v4;
                *(uint128_u *)(v33 + 24) = 0;
                break;
            }
            v7 = v27;
            v8 = v5;
        }
        v34 = v7 << 1;
        *(ptr_u *)&local_c0[32] = v6;
        v35 = mulhi_u64((uint64_t)(v34 < 17 ? 16 : v34) * 100 + 86, 0x2f149902f149903) - 1;
        v36 = (v35 >> 1) | v35;
        v37 = (v36 >> 2) | v36;
        v38 = (v37 >> 4) | v37;
        v39 = (v38 >> 8) | v38;
        v40 = ((v39 >> 16) | v39) + 1;
        v41 = (v40 >> 4) * 400;
        sub_144fc9930(local_c0, 0);
        v42 = sub_144d9c140(16, v41);
        sub_144fd9d80(*(uint64_u *)local_c0);
        a1->f0x8_64 = v42;
        a1->f0x0_32 = (uint32_t)(v40 >> 4);
        v43 = 0;
        do {
            *(uint64_u *)(v42 + v43) = 0x8080808080808080;
            *(uint64_u *)((void *)(v42 + v43) + 8) = 0x8080808080808080;
            v43 = v43 + 400;
        } while (v41 != v43);
        if (v8 != 0) {
            v44 = *(ptr_u *)&local_c0[32];
            *(ptr_u *)&local_c0[40] = v44 + (uint64_t)v8 * 400;
            do {
                v45 = v44 + 16;
                *(ptr_u *)&local_c0[48] = v44;
                *(ptr_u *)&local_c0[64] = v45;
                v46 = 0;
                do {
                    if (sub_overflow_s8(0, *(uint8_t *)(v44 + v46))) goto continue_b24;
                    v47 = (void *)a1->f0x8_64;
                    v48 = v45 + v46 * 24;
                    v49 = *(uint32_u *)v48;
                    v50 = a1->f0x0_32 - 1;
                    v51 = (v49 >> 7) & v50;
                    for (;;) {
                        v52 = v47 + v51 * 400;
                        v53 = *(uint128_t *)v52;
                        v54 = movemask8x16(v_select8x16(v53, v_neg8x16(v53), v53) & v_ne8x16(v53, 0));
                        if (v54 != 0) break;
                        v51 = ((uint32_t)v51 + 1) & v50;
                    }
                    v55 = ctz32(v54);
                    *(uint8_t *)(v52 + v55) = (uint8_t)v49 & 0x7f;
                    v56 = v52 + v55 * 24;
                    *(uint32_u *)(v56 + 16) = *(uint32_u *)v48;
                    v57 = v56 + 24;
                    *(uint128_u *)v57 = 0;
                    v58 = v48 + 8;
                    v59 = *(uint64_u *)v58;
                    if ((((uint32_t)v59 != 0) | ((uint32_t)(v59 >> 32) == 0)) == 0) {
                        sub_144fc9930(local_c0, 0);
                        sub_144fd9d80(*(uint64_u *)local_c0);
                        v60 = v56 + 32;
                        *(uint64_u *)v60 = 0;
                        *(uint32_u *)v57 = 0;
                        v61 = (uint64_t)(uint32_t)(v59 >> 32) << 3;
                        sub_144fc9930(local_c0, 0);
                        v62 = (void *)sub_144d9c140(8, v61);
                        sub_144fd9d80(*(uint64_u *)local_c0);
                        *(ptr_u *)v60 = v62;
                        if (v62 == NULL) {
                            __trap("bp");
                        }
                        *(uint32_u *)v57 = (uint32_t)(v59 >> 32);
                        memcpy(v62, *(uint64_u *)(v48 + 16), (uint64_t)*(uint32_u *)(v48 + 12) << 3);
                        v63 = *(uint64_u *)v58;
                        v64 = *(uint64_u *)v60;
                        v44 = *(ptr_u *)&local_c0[48];
                    } else {
                        v63 = v59;
                        v64 = 0;
                    }
                    *(uint64_u *)v57 = v63;
                    *(uint64_u *)v58 = 0;
                    sub_144fc9930(local_c0, 0);
                    if (v64 != 0) {
                        sub_144d9c130(v64);
                    }
                    sub_144fd9d80(*(uint64_u *)local_c0);
                    v65 = v56 + 32;
                    *(uint64_u *)v65 = 0;
                    v66 = v48 + 16;
                    *(uint64_u *)v65 = *(uint64_u *)v66;
                    *(uint64_u *)v66 = 0;
                    *(uint32_u *)v58 = 0;
                    *(uint8_t *)(v44 + v46) = 128;
                    sub_14148feb0(v58);
                    a1 = *(ptr_u *)&local_c0[56];
                    v45 = *(ptr_u *)&local_c0[64];
                continue_b24:
                    v46 = v46 + 1;
                } while (v46 != 16);
                v44 = v44 + 400;
            } while ((uint64_t)v44 != *(uint64_u *)&local_c0[40]);
        }
        sub_144fc9930(local_c0, 0);
        v67 = *(uint64_u *)&local_c0[32];
        if (v67 != 0) {
            sub_144d9c130(v67);
        }
        sub_144fd9d80(*(uint64_u *)local_c0);
        v4 = *(uint32_u *)&local_c0[20];
    }
    return sub_14148ff20(v6 + v21 * 400 + v22 * 24 + 24, *(uint64_u *)&local_c0[24]);
}
