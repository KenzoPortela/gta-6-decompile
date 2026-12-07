#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140423c20.h"
#include "americas/src/sub_story/game/streaming/streaming_1401cdab0.h"
#include "americas/src/sub_story/game/peds/peds_140423a80.h"
#include "americas/src/sub_story/game/renderer/renderer_1425d7320.h"
#include "americas/src/sub_story/game/renderer/renderer_142608700.h"
#include "americas/src/sub_story/game/system/system_144e3af50.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"

uint64_t sub_140423c20(uint64_t a1, struct s_140423c20_1 *a2)
{
    uint64_t rax;
    uint8_t v1, v8, v30, v60;
    uint64_t v2, v7, v12, v13, v25, v27, v28, v31, v32, v51, v52, v55, v56, v63, v65, v66;
    uint16_t v3;
    int32_t v4, v6;
    uint32_t v5, v10, v11, v14, v16, v17, v20, v22, v23, v24, v33, v34, v35, v36, v37, v38, v41, v42,
        v45, v47, v48, v49, v50, v53, v54, v57, v58, v61, v62, v64;
    int16_t v9;
    uint128_t v15, v19, v40, v44;
    void *v18, *v21, *v29, *v39, *v43, *v46;
    bool v26;
    int8_t v59;
    uint32_t local_44;
    uint8_t local_40[16];

    if (a2->f0x6c_8 != 0) {
        a1 = a2->f0x0_64;
    }
    v1 = a2->f0x6d_8;
    v2 = (rax & 0xffffffffffffff00) | v1;
    if ((v1 & 0x40) == 0) {
        return v2;
    }
    a2->f0x40_64 = 0;
    a2->f0x50_64 = 0;
    if ((v1 & 0xa) != 2) {
        if ((v1 & 7) != 0) {
            return v2;
        }
        if (a2->f0x72_16 == 0xffff) {
            return v2;
        }
        v3 = a2->f0x6a_16;
        if (v3 != 0xffff) {
            v4 = *(uint32_u *)&g_14765f9d4;
            if (v4 <= 399) {
                v5 = *(uint32_u *)&g_14765f9cc;
                v6 = v5 != 399 ? v5 + 1 : 0;
                *(uint16_u *)(g_14765f6ac + ((int64_t)v6 << 1)) = v3;
                *(uint32_u *)&g_14765f9cc = v6;
                *(uint32_u *)&g_14765f9d4 = v4 + 1;
            }
        }
        a2->f0x72_16 = 0xffff;
        a2->f0x74_32 = 0;
        a2->f0x0_64 = 0;
        *(v256_u *)((void *)a2 + 56) = v256(0, 0, 0, 0);
        a2->f0x6f_8 = a2->f0x6f_8 & 0x7f;
        *(uint128_u *)((void *)a2 + 40) = 0;
        a2->f0x6a_32 = 0xffff;
        a2->f0x58_32 = 0x80000000;
        a2->f0x71_8 = 0;
        a2->f0x8_32 = 0;
        a2->f0x6e_8 = a2->f0x6e_8 & 0xc8;
        a2->f0x10_64 = 0;
        a2->f0x20_64 = 0;
        sub_144e3af50((void *)a2 + 28);
        v7 = sub_144fefc30((void *)a2 + 24);
        a2->f0x72_16 = 0xffff;
        a2->f0x74_32 = 0;
        a2->f0x6e_8 = a2->f0x6e_8 & 0x3f;
        a2->f0x78_16 = 0xffff;
        v8 = (a2->f0x6f_8 & 0x80) + 1;
        a2->f0x6f_8 = v8;
        a2->f0x60_64 = 0;
        v2 = (v7 & 0xffffffffffffff00) | v8;
    } else {
        v9 = a2->f0x72_16;
        if (v9 == -1) {
            v10 = *(uint32_u *)&g_147661238;
            if (v10 == 0) {
                return v9;
            }
            v11 = v10 - 1;
            v12 = ((a1 >> 33) ^ a1) * 0xff51afd7ed558ccd;
            v2 = *(uint64_u *)&g_147661240;
            v13 = ((v12 >> 33) ^ v12) * 0xc4ceb9fe1a85ec53;
            v14 = (v13 >> 33) ^ v13;
            v15 = (uint8_t)v14 & 0x7f;
            v16 = v14 >> 7;
            for (;;) {
                v17 = v16 & v11;
                v18 = (void *)(v2 + (uint64_t)v17 * 272);
                v19 = *(uint128_t *)v18;
                v20 = movemask8x16(v_eq8x16(v19, v_shuffle8x16(v15, v15, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v20 != 0) {
                    v21 = v18 + 16;
                    v22 = (uint16_t)v20;
                    for (;;) {
                        v23 = ctz32(v22);
                        if (*(uint64_u *)(v21 + (v23 << 4)) == a1) {
                            v24 = (v17 << 4) | v23;
                            v2 = v2 + (uint64_t)(v24 >> 4) * 272;
                            v25 = ((v23 & 0xf) << 4) + v2;
                            v26 = v24 == -1;
                            v27 = (v26 ? 0 : v25 + 16) + 8;
                            v28 = v24 != -1 ? v27 : 0;
                            if (v26) {
                                return v2;
                            }
                            v29 = (void *)(v25 + 29);
                            v30 = *(uint8_t *)v29;
                            if ((v30 & 2) == 0) {
                                v2 = (v2 & 0xffffffffffffff00) | v30;
                            } else {
                                v31 = sub_1425d76d0(*(uint32_u *)v27);
                                a2->f0x40_64 = v31;
                                v32 = sub_14260c980(*(uint32_u *)v27);
                                a2->f0x50_64 = v32;
                                if (v31 != 0) {
                                    a2->f0x6f_8 = a2->f0x6f_8 & 0xc0;
                                }
                                v2 = (v32 & 0xffffffffffffff00) | *(uint8_t *)v29;
                            }
                            if ((uint8_t)v2 < 4) {
                                return v2;
                            }
                            v33 = *(uint32_u *)v27;
                            if (v33 == -1) {
                                return v33;
                            }
                            v34 = *(uint32_u *)&g_147661208;
                            if (v34 != 0) {
                                v35 = v34 - 1;
                                v36 = ((v33 >> 16) ^ v33) * 0x85ebca6b;
                                v37 = ((v36 >> 13) ^ v36) * 0xc2b2ae35;
                                v38 = (v37 >> 16) ^ v37;
                                v39 = *(ptr_u *)&g_147661210;
                                v40 = (uint8_t)v38 & 0x7f;
                                v41 = v38 >> 7;
                                for (;;) {
                                    v42 = v41 & v35;
                                    v43 = v39 + (uint64_t)v42 * 2192;
                                    v44 = *(uint128_t *)v43;
                                    v45 = movemask8x16(v_eq8x16(v44, v_shuffle8x16(v40, v40, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                    if (v45 != 0) {
                                        v46 = v43 + 16;
                                        v47 = (uint16_t)v45;
                                        do {
                                            v48 = ctz32(v47);
                                            if (*(uint32_u *)(v46 + ((v48 << 7) + ((uint64_t)v48 << 3))) != v33) goto continue_140423f69;
                                            if ((v48 | (v42 << 4)) == -1) goto break_b41;
                                            local_44 = v33;
                                            sub_14260f1a0(local_40, &local_44);
                                            v49 = *(uint32_u *)&local_40[12];
                                            v50 = v49 & 0xf;
                                            v51 = (v50 << 7) + ((uint64_t)v50 << 3) + ((uint64_t)(v49 >> 4) * 2192 + *(uint64_u *)local_40);
                                            if ((*(uint8_t *)(v51 + 133) & 0xc) != 0) {
                                                v52 = 0;
                                            } else {
                                                v52 = *(uint64_u *)(v51 + 88);
                                            }
                                            if (v52 == 0 && *(int8_t *)(v51 + 135) <= -1) {
                                                v52 = sub_1401cdab0(*(uint8_t *)(v51 + 136));
                                            }
                                            a2->f0x40_64 = v52;
                                            local_44 = *(uint32_u *)v28;
                                            sub_14260f1a0(local_40, &local_44);
                                            v53 = *(uint32_u *)&local_40[12];
                                            v54 = v53 & 0xf;
                                            v55 = (v54 << 7) + ((uint64_t)v54 << 3) + ((uint64_t)(v53 >> 4) * 2192 + *(uint64_u *)local_40);
                                            if ((*(uint8_t *)(v55 + 133) & 0xc) == 0) {
                                                v56 = *(uint64_u *)(v55 + 104);
                                            } else {
                                                v56 = 0;
                                            }
                                            a2->f0x50_64 = v56;
                                            local_44 = *(uint32_u *)v28;
                                            sub_14260f1a0(local_40, &local_44);
                                            v57 = *(uint32_u *)&local_40[12];
                                            v58 = v57 & 0xf;
                                            v2 = (v58 << 7) + ((uint64_t)v58 << 3);
                                            if (*(uint64_u *)(v2 + ((uint64_t)(v57 >> 4) * 2192 + *(uint64_u *)local_40) + 88) == 0) {
                                                return v2;
                                            }
                                            v59 = a2->f0x6f_8;
                                            if (v59 > -1) {
                                                return (v2 & 0xffffffffffffff00) | (uint8_t)v59;
                                            }
                                            v60 = v59 & 0x7f;
                                            a2->f0x6f_8 = v60;
                                            a2->f0x70_8 = 255;
                                            return (v2 & 0xffffffffffffff00) | v60;
                                        continue_140423f69:
                                            v61 = (v47 - 1) & v47;
                                            v47 = v61;
                                        } while (v47 != 0);
                                    }
                                    if (movemask8x16(v_select8x16(v44, v_neg8x16(v44), v44) & v_ne8x16(v44, 0)) != 0) break;
                                    v41 = v42 + 1;
                                }
                            }
                        break_b41:
                            a2->f0x40_64 = 0;
                            a2->f0x50_64 = 0;
                            return 0;
                        }
                        v62 = (v22 - 1) & v22;
                        if (v62 == 0) break;
                        v22 = v62;
                    }
                }
                if (movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0)) != 0) break;
                v16 = v17 + 1;
            }
        } else {
            v63 = (uint64_t)(uint32_t)v9 << 7;
            v64 = *(uint32_u *)(g_1476627ec + v63);
            v65 = sub_1425d76d0(v64);
            a2->f0x40_64 = v65;
            v2 = sub_14260c980(v64);
            a2->f0x50_64 = v2;
            if (v65 != 0) {
                a2->f0x6f_8 = a2->f0x6f_8 & 0xc0;
                v66 = v63 + (uint64_t)g_1476627e7;
                *(uint8_t *)v66 = *(uint8_t *)v66 & 0xc0;
            }
        }
    }
    return v2;
}
