#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1454a6040.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a905a0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c5ed00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1454a6040(uint64_t a1)
{
    uint32_t v1, v3, v5, v10, v11, v14, v18, v24, v26, v27, v28, v30, v32, v36, v37, v38, v39, v40, v41,
        v42, v46, v47, v48, v51, v60, v61, v68, v69, v70;
    int32_t v2;
    void *v4, *v7, *v12, *v15, *v19, *v22, *v23, *v25, *v44, *v49, *v63, *v67;
    uint8_t v6;
    uint64_t v8, v16, v17, v20, v21, v29, v31, v34, v35, v43, v50, v52, v53, v54, v58, v62;
    int64_t v9;
    v256_t v13, v55, v56, v57, v64, v65, v66;
    bool v33;
    uint128_t v45, v59;
    uint8_t local_78[4];

    v1 = *(uint32_u *)&g_147c1cc04;
    v2 = v1 - 1;
    if (v2 < 0) {
        v3 = v1;
    } else {
        v4 = *(ptr_u *)&g_147c1cc08;
        v5 = (uint32_t)a1 & 0x3fffff;
        v6 = v5 != 0x3fffff;
        v7 = v4 + (uint64_t)(uint32_t)v2 * 48;
        v8 = v1;
        v9 = (uint64_t)(uint32_t)v2 + 1;
        for (;;) {
            v10 = *(uint32_u *)(v7 + 28) & 0x3fffff;
            if ((uint8_t)(v10 == 0x3fffff ? (uint32_t)(v5 == 0x3fffff) : (uint32_t)((v5 == v10) & v6)) == 1) {
                v11 = v8 - 1;
                if ((uint32_t)v9 != (uint32_t)v8) {
                    v12 = v4 + (uint64_t)v11 * 48;
                    v13 = *(v256_u *)v12;
                    *(v256_u *)(v7 + 16) = *(v256_u *)(v12 + 16);
                    *(v256_u *)v7 = v13;
                }
                *(uint32_u *)&g_147c1cc04 = v11;
                v3 = v11;
                v8 = v11;
            } else {
                v3 = v8;
            }
            if (v9 > 1) {
                v7 = v7 - 48;
                v9 = v9 - 1;
            } else {
                break;
            }
        }
    }
    v14 = *(uint32_u *)&g_147c1cc00;
    if (((v14 > v3) & (v14 != 0)) == 1) {
        if (v3 == 0) {
            v15 = *(ptr_u *)&g_147c1cc08;
            v16 = 0;
        } else {
            v17 = v3;
            v16 = sub_144d9c140(8, (v17 << 4) + (v17 << 5));
            v15 = *(ptr_u *)&g_147c1cc08;
            v18 = *(uint32_u *)&g_147c1cc04;
            if (v18 != 0) {
                v19 = v15 + 24;
                v20 = ((uint64_t)v18 << 4) + ((uint64_t)v18 << 5);
                v21 = 0;
                do {
                    v22 = (void *)(v16 + v21);
                    if (v22 != NULL) {
                        v23 = v19 + v21;
                        *(uint128_u *)v22 = *(uint128_u *)(v23 - 24);
                        *(uint32_u *)(v22 + 16) = *(uint32_u *)(v23 - 8);
                        *(uint32_u *)(v22 + 20) = *(uint32_u *)(v23 - 4);
                        *(uint128_u *)(v22 + 24) = *(uint128_u *)v23;
                        *(uint64_u *)(v22 + 37) = *(uint64_u *)(v23 + 13);
                    }
                    v21 = v21 + 48;
                } while (v20 != v21);
            }
        }
        if (v15 != NULL) {
            sub_144d9c130(v15);
        }
        *(uint64_u *)&g_147c1cc08 = v16;
        *(uint32_u *)&g_147c1cc00 = v3;
        a1 = (uint32_t)a1;
    }
    v24 = *(uint32_u *)&g_147c1cc10;
    v25 = *(ptr_u *)&g_147c1cc18;
    v26 = v24 << 4;
    if (v26 == 0) {
        v27 = 0;
    } else {
        v27 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v25 + (uint64_t)(v27 >> 4) * 1808 + (v27 & 0xf)))) break;
            v28 = v27 + 1;
            if (v26 == v28) {
                v27 = v26;
                break;
            }
            v27 = v28;
        }
    }
    v29 = (uint64_t)(v24 & 0xfffffff) * 1808;
    v30 = *(uint32_u *)&g_147c1cc14;
    v31 = (uint64_t)(v27 >> 4) * 1808 + (v27 & 0xf) * 112;
    if (v31 == v29) {
        if (v30 != 0) {
            return;
        }
        sub_140c626d0(); return;
    }
    v32 = (uint32_t)a1 & 0x3fffff;
    v33 = v32 != 0x3fffff;
    v34 = v29 + 16;
    v35 = v31 + 16;
    v36 = v32;
    v37 = v26;
    do {
        v38 = *(uint32_u *)(v25 + v35 + 100) & 0x3fffff;
        if ((uint8_t)(v38 != 0x3fffff ? (uint32_t)((v36 == v38) & v33) : (uint32_t)(v36 == 0x3fffff)) != 0) {
            if (v27 != v37) {
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v25 + (uint64_t)(v27 >> 4) * 1808 + (v27 & 0xf)))) break;
                    v39 = v27 + 1;
                    if (v37 == v39) {
                        v27 = v37;
                        break;
                    }
                    v27 = v39;
                }
            }
            v40 = v27 >> 4;
            v41 = v40;
            v42 = v27 & 0xf;
            for (;;) {
                v43 = v40;
                v44 = v25 + v43 * 1808;
                v45 = *(uint128_t *)v44;
                v46 = movemask8x16(v_select8x16(v45, v_neg8x16(v45), v45) & v_ne8x16(v45, 0));
                v47 = v46 == 0 ? 16 : ctz32(v46);
                if (v40 != v41) {
                    if (v47 == 0) {
                        v41 = v41;
                        v36 = v36;
                        break;
                    }
                    v48 = v24 - 1;
                    v49 = v44 + 16;
                    v50 = 0;
                    for (;;) {
                        v51 = (*(uint32_u *)v49 >> 7) & v48;
                        *(uint32_u *)local_78 = (v41 < v51 ? v24 : 0) + (v41 - v51);
                        if (*(uint32_u *)local_78 <= v40 - v51 + (v40 >= v51 ? 0 : v24)) break;
                        v50 = v50 + 1;
                        if (v47 == v50) {
                            v52 = v47;
                            v40 = v43;
                            v41 = v41;
                            v36 = v36;
                            goto L_b44;
                        }
                        v49 = v49 + 112;
                    }
                    v53 = v42;
                    *(uint8_t *)local_78 = *(uint8_t *)(v44 + v50);
                    v54 = (uint64_t)v41 * 1808 + (uint64_t)v25;
                    *(uint8_t *)(v53 + v54) = *(uint8_t *)local_78;
                    v55 = *(v256_u *)v49;
                    v56 = *(v256_u *)(v49 + 32);
                    v57 = *(v256_u *)(v49 + 64);
                    v58 = v53 * 112 + v54;
                    *(v256_u *)(v58 + 96) = *(v256_u *)(v49 + 80);
                    *(v256_u *)(v58 + 80) = v57;
                    *(v256_u *)(v58 + 48) = v56;
                    *(v256_u *)(v58 + 16) = v55;
                    v59 = *(uint128_t *)v44;
                    v60 = movemask8x16(v_select8x16(v59, v_neg8x16(v59), v59) & v_ne8x16(v59, 0));
                    v52 = v60 != 0 ? ctz32(v60) : 16;
                    v40 = v43;
                    v36 = v36;
                } else {
                    v52 = v47;
                    v50 = v42;
                }
                v61 = v52 - 1;
                if (v61 != (uint32_t)v50) {
                    *(uint8_t *)local_78 = *(uint8_t *)(v44 + v61);
                    v62 = (uint32_t)v50;
                    *(uint8_t *)(v44 + v62) = *(uint8_t *)local_78;
                    v63 = v44 + (uint64_t)v61 * 112;
                    v64 = *(v256_u *)(v63 + 16);
                    v65 = *(v256_u *)(v63 + 48);
                    v66 = *(v256_u *)(v63 + 80);
                    v67 = v44 + v62 * 112;
                    *(v256_u *)(v67 + 96) = *(v256_u *)(v63 + 96);
                    *(v256_u *)(v67 + 80) = v66;
                    *(v256_u *)(v67 + 48) = v65;
                    *(v256_u *)(v67 + 16) = v64;
                    v40 = v40;
                    v41 = v40;
                    v42 = v61;
                } else {
                    v41 = v40;
                    v42 = v50;
                }
            L_b44:
                if ((uint32_t)v52 != 16) break;
                v40 = (v40 + 1) & (v24 - 1);
            }
            v68 = v30 - 1;
            *(uint8_t *)(v25 + (uint64_t)v41 * 1808 + v42) = 128;
            *(uint32_u *)&g_147c1cc14 = v68;
            while (v26 != v27) {
                if (!sub_overflow_s8(0, *(uint8_t *)(v25 + (uint64_t)(v27 >> 4) * 1808 + (v27 & 0xf)))) {
                    v37 = v26;
                    v30 = v68;
                    goto continue_b20;
                }
                v69 = v27 + 1;
                v27 = v69;
            }
            v27 = v26;
            v37 = v26;
            v30 = v68;
        } else if (v27 == v37) {
            v37 = v27;
        } else {
            for (;;) {
                v70 = v27 + 1;
                if (v70 >= v37) {
                    if (v70 == v37) break;
                    v27 = v70;
                } else {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v25 + (uint64_t)(v70 >> 4) * 1808 + (v70 & 0xf)))) {
                        v27 = v70;
                        goto continue_b20;
                    }
                    v27 = v70;
                }
            }
            v27 = v37;
        }
    continue_b20:
        v35 = (uint64_t)(v27 >> 4) * 1808 + (v27 & 0xf) * 112 + 16;
    } while (v35 != v34);
    if (v30 != 0) {
        return;
    }
    sub_140c626d0(); return;
}
