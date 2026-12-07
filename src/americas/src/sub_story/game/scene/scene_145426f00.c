#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145426f00.h"
#include "americas/src/sub_story/game/streaming/streaming_14093e4a0.h"
#include "americas/src/sub_story/game/system/system_140f698a0.h"

void sub_145426f00(uint32_t a1)
{
    uint32_t v1, v2, v6, v7, v9, v10, v13, v14, v15, v16, v17, v19, v21, v22, v23, v29, v30, v32, v34,
        v35, v38, v40, v41, v42, v43, v45, v47, v48, v49, v55, v56;
    bool v3, v5;
    void *v4, *v11, *v20, *v28, *v31, *v36, *v39, *v46, *v54;
    uint128_t v8, v12, v33, v37;
    uint64_t v18, v24, v25, v26, v27, v44, v50, v51, v52, v53;

    v1 = *(uint32_u *)&g_14a1f22a0;
    v2 = a1 & 0x3fffff;
    v3 = v1 == 0;
    if (v3 || v2 == 0x3fffff) {
        if (v3) {
            return;
        }
        v4 = *(ptr_u *)&g_14a1f22a8;
        v5 = v2 != 0x3fffff;
        v6 = v5 ? v2 : 0xffffffff;
        v7 = v1 - 1;
        v8 = (uint8_t)v6 & 0x7f;
        v9 = v6 >> 7;
        for (;;) {
            v10 = v9 & v7;
            v11 = v4 + (uint64_t)v10 * 784;
            v12 = *(uint128_t *)v11;
            v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v13 != 0) {
                v14 = (uint16_t)v13;
                for (;;) {
                    v15 = ctz32(v14);
                    v16 = *(uint32_u *)(v11 + v15 * 48 + 16) & 0x3fffff;
                    if ((uint8_t)(v16 != 0x3fffff ? (uint32_t)((v2 == v16) & v5) : (uint32_t)(v2 == 0x3fffff)) == 1) {
                        v17 = (v10 << 4) | v15;
                        if (v17 == -1) {
                            return;
                        }
                        v18 = (v15 & 0xf) * 48 + ((uint64_t)v4 + (uint64_t)(v17 >> 4) * 784);
                        ((void (*)(FD_ANYARGS))sub_14093e4a0)(*(uint32_u *)(v18 + 44), *(uint64_u *)(v18 + 48), 255);
                        v19 = *(uint32_u *)(v18 + 24);
                        v20 = *(ptr_u *)(v18 + 32);
                        v21 = v19 << 4;
                        if (v21 == 0) {
                            v22 = 0;
                        } else {
                            v22 = 0;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v20 + (uint64_t)(v22 >> 4) * 400 + (v22 & 0xf)))) break;
                                v23 = v22 + 1;
                                if (v21 == v23) {
                                    v22 = v21;
                                    break;
                                }
                                v22 = v23;
                            }
                        }
                        v24 = (uint64_t)(v19 & 0xfffffff) * 400;
                        v25 = (uint64_t)(v22 >> 4) * 400 + (v22 & 0xf) * 24;
                        if (v25 == v24) {
                            return;
                        }
                        v26 = v24 + 16;
                        v27 = v25 + 16;
                        for (;;) {
                            v28 = v20 + v27;
                            sub_14093e4a0(*(uint32_u *)(v28 + 12), *(uint64_u *)(v28 + 16));
                            if (v22 == v21) {
                                v29 = v21;
                            } else {
                                v29 = v22 + 1;
                                for (;;) {
                                    if (v29 >= v21) {
                                        if (v29 == v21) {
                                            v29 = v21;
                                            break;
                                        }
                                    } else if (!sub_overflow_s8(0, *(uint8_t *)(v20 + (uint64_t)(v29 >> 4) * 400 + (v29 & 0xf)))) break;
                                    v29 = v29 + 1;
                                }
                            }
                            v27 = (uint64_t)(v29 >> 4) * 400 + (v29 & 0xf) * 24 + 16;
                            if (v27 == v26) {
                                return;
                            }
                            v22 = v29;
                        }
                    }
                    v30 = (v14 - 1) & v14;
                    if (v30 == 0) break;
                    v14 = v30;
                }
            }
            if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
            v9 = v10 + 1;
        }
    } else {
        v31 = *(ptr_u *)&g_14a1f22a8;
        v32 = v1 - 1;
        v33 = (uint8_t)a1 & 0x7f;
        v34 = v2 >> 7;
        for (;;) {
            v35 = v34 & v32;
            v36 = v31 + (uint64_t)v35 * 784;
            v37 = *(uint128_t *)v36;
            v38 = movemask8x16(v_eq8x16(v37, v_shuffle8x16(v33, v33, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v38 != 0) {
                v39 = v36 + 16;
                v40 = (uint16_t)v38;
                for (;;) {
                    v41 = ctz32(v40);
                    v42 = *(uint32_u *)(v39 + v41 * 48) & 0x3fffff;
                    if (((v42 != 0x3fffff) & (v2 == v42)) != 0) {
                        v43 = (v35 << 4) | v41;
                        if (v43 == -1) {
                            return;
                        }
                        v44 = (v41 & 0xf) * 48 + ((uint64_t)v31 + (uint64_t)(v43 >> 4) * 784);
                        sub_14093e4a0(*(uint32_u *)(v44 + 44), *(uint64_u *)(v44 + 48));
                        v45 = *(uint32_u *)(v44 + 24);
                        v46 = *(ptr_u *)(v44 + 32);
                        v47 = v45 << 4;
                        if (v47 == 0) {
                            v48 = 0;
                        } else {
                            v48 = 0;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v46 + (uint64_t)(v48 >> 4) * 400 + (v48 & 0xf)))) break;
                                v49 = v48 + 1;
                                if (v47 == v49) {
                                    v48 = v47;
                                    break;
                                }
                                v48 = v49;
                            }
                        }
                        v50 = (uint64_t)(v45 & 0xfffffff) * 400;
                        v51 = (uint64_t)(v48 >> 4) * 400 + (v48 & 0xf) * 24;
                        if (v51 == v50) {
                            return;
                        }
                        v52 = v50 + 16;
                        v53 = v51 + 16;
                        for (;;) {
                            v54 = v46 + v53;
                            sub_14093e4a0(*(uint32_u *)(v54 + 12), *(uint64_u *)(v54 + 16));
                            if (v48 == v47) {
                                v55 = v47;
                            } else {
                                v55 = v48 + 1;
                                for (;;) {
                                    if (v55 >= v47) {
                                        if (v55 == v47) {
                                            v55 = v47;
                                            break;
                                        }
                                    } else if (!sub_overflow_s8(0, *(uint8_t *)(v46 + (uint64_t)(v55 >> 4) * 400 + (v55 & 0xf)))) break;
                                    v55 = v55 + 1;
                                }
                            }
                            v53 = (uint64_t)(v55 >> 4) * 400 + (v55 & 0xf) * 24 + 16;
                            if (v53 == v52) {
                                return;
                            }
                            v48 = v55;
                        }
                    }
                    v56 = (v40 - 1) & v40;
                    if (v56 == 0) break;
                    v40 = v56;
                }
            }
            if (movemask8x16(v_select8x16(v37, v_neg8x16(v37), v37) & v_ne8x16(v37, 0)) != 0) break;
            v34 = v35 + 1;
        }
    }
    return;
}
