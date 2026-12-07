#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1423fe810.h"
#include "americas/src/sub_story/game/script/script_14018ad80.h"
#include "americas/src/sub_story/game/streaming/streaming_1410f2c50.h"
#include "americas/src/sub_story/game/text/text_142236690.h"
#include "americas/src/sub_story/game/streaming/streaming_1423fe7c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1428cd220.h"
#include "americas/src/sub_story/game/audio/audio_1443b0230.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144dac8f0.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"

int8_t class_1461ddcb0::vf1(void *a2)
{
    uint64_t v1, v2, v39, v49, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v63, v72, v76;
    uint32_t v3, v4, v5, v6, v7, v8, v12, v13, v14, v17, v19, v20, v21, v22, v23, v25, v26, v27, v28,
        v29, v32, v34, v35, v36, v37, v38, v40, v41, v42, v43, v44, v46, v47, v48, v50, v66, v67, v68,
        v69, v70, v75;
    uint8_t v9;
    uint128_t v10, v16, v31, v74;
    void *v11, *v15, *v18, *v24, *v30, *v33, *v45, *v61, *v62, *v64, *v65, *v71, *v73, *v77, *v78;
    uint32_t local_274;
    uint32_t local_270;
    uint32_t local_26c;
    uint8_t local_268[256];
    uint8_t local_168[256];

    if (*(uint8_t *)&g_14aa31c52 != 1) {
        return 1;
    }
    sub_1423ff050(a2, local_168, 256);
    v1 = strlen(local_168);
    if (v1 >= 5) {
        v2 = v1 + (uint64_t)local_168 - 4;
        if ((uint32_t)_stricmp(((void *)(v2)), ((void *)(".rpf"))) == 0) {
            *(uint8_t *)v2 = 0;
            v3 = (uint32_t)sub_144fc21d0(local_168, 0);
            v4 = this->f0x8_32;
            v5 = ((v3 >> 16) ^ v3) * 0x85ebca6b;
            v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
            v7 = (v6 >> 16) ^ v6;
            v8 = v7 >> 7;
            v9 = (uint8_t)v7 & 0x7f;
            local_270 = v8;
            local_274 = ((uint64_t)v7 & 0xffffffffffffff00) | v9;
            if (v4 == 0) {
                v10 = v_shuffle8x16((uint128_t)v9, (uint128_t)v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
            } else {
                v11 = (void *)this->f0x10_64;
                v12 = v4 - 1;
                v10 = v_shuffle8x16((uint128_t)v9, (uint128_t)v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                v13 = v8;
                for (;;) {
                    v14 = v13 & v12;
                    v15 = ((char *)(v11)) + (uint64_t)v14 * 400;
                    v16 = *(uint128_t *)v15;
                    v17 = movemask8x16(v_eq8x16(v16, v10));
                    if (v17 != 0) {
                        v18 = ((char *)(v15)) + 16;
                        v19 = (uint16_t)v17;
                        do {
                            v20 = ctz32(v19);
                            if (*(uint32_u *)(((char *)(v18)) + (uint64_t)v20 * 24) == v3) {
                                if ((v20 | (v14 << 4)) == -1) goto break_b15;
                                return 1;
                            }
                            v21 = (v19 - 1) & v19;
                            v19 = v21;
                        } while (v19 != 0);
                    }
                    if (movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0)) != 0) break;
                    v13 = v14 + 1;
                }
            }
        break_b15:
            sub_1410f2d90(((struct s_140fc20d0_0 *)(local_268)), a2, ((uint64_t)(local_168)), 0);
            local_26c = v3;
            v22 = v3;
            for (;;) {
                v23 = this->f0x8_32;
                v24 = (void *)this->f0x10_64;
                if (v23 == 0) {
                    v25 = 0;
                    v26 = 0;
                } else {
                    v27 = v23 - 1;
                    v28 = local_270;
                    for (;;) {
                        v29 = v28 & v27;
                        v30 = ((char *)(v24)) + (uint64_t)v29 * 400;
                        v31 = *(uint128_t *)v30;
                        v32 = movemask8x16(v_eq8x16(v31, v10));
                        if (v32 != 0) {
                            v33 = ((char *)(v30)) + 16;
                            v34 = (uint16_t)v32;
                            do {
                                v35 = ctz32(v34);
                                if (*(uint32_u *)(((char *)(v33)) + (uint64_t)v35 * 24) != v22) goto continue_1423fea29;
                                v36 = v23 << 4;
                                v37 = v35 | (v29 << 4);
                                if (v37 == v36) {
                                    sub_1410f2cb0(((struct s_140fc20d0_0 *)(local_268)));
                                    return 1;
                                }
                                v38 = v36 - 1;
                                v39 = v37;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v24)) + (uint64_t)((uint32_t)v39 >> 4) * 400 + ((uint32_t)v39 & 0xf)))) {
                                        sub_1410f2cb0(((struct s_140fc20d0_0 *)(local_268)));
                                        return 1;
                                    }
                                    if (v38 != (uint32_t)v39) {
                                        v39 = (uint32_t)(v39 + 1);
                                    } else {
                                        break;
                                    }
                                }
                                sub_1410f2cb0(((struct s_140fc20d0_0 *)(local_268)));
                                return 1;
                            continue_1423fea29:
                                v40 = (v34 - 1) & v34;
                                v34 = v40;
                            } while (v34 != 0);
                        }
                        v41 = movemask8x16(v_select8x16(v31, v_neg8x16(v31), v31) & v_ne8x16(v31, 0));
                        if (v41 != 0) break;
                        v28 = v29 + 1;
                    }
                    v42 = this->f0xc_32;
                    if (v42 != v23 * 1392 / 100) {
                        v43 = ctz32(v41);
                        v44 = (v29 << 4) | v43;
                        *(uint8_t *)(((char *)(v30)) + v43) = local_274;
                        this->f0xc_32 = this->f0xc_32 + 1;
                        v45 = (void *)this->f0x10_64;
                        v46 = this->f0x8_32 << 4;
                        if (v44 == v46) {
                            v47 = v44;
                        } else {
                            v47 = v44;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v45)) + (uint64_t)(v47 >> 4) * 400 + (v47 & 0xf)))) break;
                                v48 = v47 + 1;
                                if (v46 == v48) {
                                    v47 = v46;
                                    break;
                                }
                                v47 = v48;
                            }
                        }
                        v49 = (uint64_t)v45 + (uint64_t)(v47 >> 4) * 400 + (uint64_t)(v47 & 0xf) * 24;
                        *(uint32_u *)(v49 + 16) = v22;
                        sub_1410f2c90(((void *)(v49 + 24)), local_268);
                        break;
                    }
                    v25 = v42;
                    v26 = v23;
                }
                v50 = v25 << 1;
                v51 = mulhi_u64((uint64_t)(v50 < 17 ? 16 : v50) * 100 + 86, 0x2f149902f149903) - 1;
                v52 = (v51 >> 1) | v51;
                v53 = (v52 >> 2) | v52;
                v54 = (v53 >> 4) | v53;
                v55 = (v54 >> 8) | v54;
                v56 = ((v55 >> 16) | v55) + 1;
                v57 = (v56 >> 4) * 400;
                v58 = sub_144d9c140(16, v57);
                this->f0x10_64 = v58;
                this->f0x8_32 = (uint32_t)(v56 >> 4);
                v59 = 0;
                do {
                    *(uint64_u *)(v58 + v59) = 0x8080808080808080;
                    *(uint64_u *)(((char *)((void *)(v58 + v59))) + 8) = 0x8080808080808080;
                    v59 = v59 + 400;
                } while (v57 != v59);
                if (v26 != 0) {
                    v60 = (uint64_t)v26 * 400 + (uint64_t)v24;
                    v61 = v24;
                    do {
                        v62 = ((char *)(v61)) + 16;
                        v63 = 0;
                        do {
                            v64 = ((char *)(v61)) + v63;
                            if (sub_overflow_s8(0, *(uint8_t *)v64)) goto continue_b35;
                            v65 = ((char *)(v62)) + v63 * 24;
                            v66 = *(uint32_u *)v65;
                            v67 = this->f0x8_32 - 1;
                            v68 = ((v66 >> 16) ^ v66) * 0x85ebca6b;
                            v69 = ((v68 >> 13) ^ v68) * 0xc2b2ae35;
                            v70 = (v69 >> 16) ^ v69;
                            v71 = (void *)this->f0x10_64;
                            v72 = (v70 >> 7) & v67;
                            for (;;) {
                                v73 = ((char *)(v71)) + v72 * 400;
                                v74 = *(uint128_t *)v73;
                                v75 = movemask8x16(v_select8x16(v74, v_neg8x16(v74), v74) & v_ne8x16(v74, 0));
                                if (v75 != 0) break;
                                v72 = ((uint32_t)v72 + 1) & v67;
                            }
                            v76 = ctz32(v75);
                            *(uint8_t *)(((char *)(v73)) + v76) = (uint8_t)v70 & 0x7f;
                            v77 = ((char *)(v65)) + 8;
                            v78 = ((char *)(v73)) + v76 * 24;
                            *(uint32_u *)(((char *)(v78)) + 16) = *(uint32_u *)v65;
                            sub_1410f2c90(((char *)(v78)) + 24, v77);
                            *(uint8_t *)v64 = 128;
                            sub_1410f2cb0(((struct s_140fc20d0_0 *)(v77)));
                        continue_b35:
                            v63 = v63 + 1;
                        } while (v63 != 16);
                        v61 = ((char *)(v61)) + 400;
                    } while ((uint64_t)v61 != v60);
                }
                v22 = local_26c;
                if (v24 != NULL) {
                    sub_144d9c130(((uint64_t)(v24)));
                }
            }
            sub_1410f2cb0(((struct s_140fc20d0_0 *)(local_268)));
            return 1;
        }
    }
    sub_1423ff0a0(a2, local_168, local_268);
    sub_1443b1560(local_168, local_268);
    return 1;
}

void class_1461ddcb0::vf2(void *a2)
{
    uint64_t v1, v2, v3, v22, v23, v37, v38, v45, v50, v51, v52, v57, v61, v62;
    uint32_t v4, v5, v6, v7, v8, v10, v13, v14, v17, v19, v20, v21, v25, v26, v29, v31, v32, v33, v34,
        v35, v36, v41, v42, v43, v46, v47, v48, v49, v55, v56, v60, v63, v64;
    void *v9, *v15, *v18, *v24, *v27, *v30, *v39, *v44, *v53, *v58, *v59;
    uint128_t v11, v12, v16, v28, v40, v54;
    uint64_t local_88;
    uint64_t local_80;
    uint8_t local_78[32];

    if (*(uint8_t *)&g_14aa31c52 != 1) {
        return;
    }
    sub_1423ff050(a2, local_78, 32);
    v1 = strlen(local_78);
    if (v1 < 5) {
        sub_1443b18d0(local_78);
        return;
    }
    v2 = v1 + (uint64_t)local_78 - 4;
    if ((uint32_t)_stricmp(((void *)(v2)), ((void *)(".rpf"))) != 0) {
        sub_1443b18d0(local_78);
        return;
    }
    *(uint8_t *)v2 = 0;
    v3 = sub_144fc21d0(local_78, 0);
    v4 = this->f0x8_32;
    if (v4 == 0) {
        return;
    }
    v5 = v4 - 1;
    v6 = (((uint32_t)v3 >> 16) ^ (uint32_t)v3) * 0x85ebca6b;
    v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
    v8 = (v7 >> 16) ^ v7;
    v9 = (void *)this->f0x10_64;
    v10 = v8 >> 7;
    v11 = (uint8_t)v8 & 0x7f;
    v12 = v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v13 = v10;
    for (;;) {
        v14 = v13 & v5;
        v15 = ((char *)(v9)) + (uint64_t)v14 * 400;
        v16 = *(uint128_t *)v15;
        v17 = movemask8x16(v_eq8x16(v16, v12));
        if (v17 != 0) {
            v18 = ((char *)(v15)) + 16;
            v19 = (uint16_t)v17;
            do {
                v20 = ctz32(v19);
                if (*(uint32_u *)(((char *)(v18)) + (uint64_t)v20 * 24) != (uint32_t)v3) goto continue_1423fedcb;
                v21 = (v14 << 4) | v20;
                if (v21 == -1) {
                    return;
                }
                v22 = *(uint64_u *)(((char *)(v9)) + (uint64_t)(v21 >> 4) * 400 + (uint64_t)(v20 & 0xf) * 24 + 32);
                if (v22 == 0) {
                    v23 = v4;
                } else {
                    sub_142236c80(v22);
                    v23 = this->f0x8_32;
                    v3 = (uint32_t)v3;
                }
                if ((uint32_t)v23 == 0) {
                    return;
                }
                v24 = (void *)this->f0x10_64;
                v25 = v23 - 1;
                for (;;) {
                    v26 = v10 & v25;
                    v27 = ((char *)(v24)) + (uint64_t)v26 * 400;
                    v28 = *(uint128_t *)v27;
                    v29 = movemask8x16(v_eq8x16(v28, v12));
                    if (v29 != 0) {
                        v30 = ((char *)(v27)) + 16;
                        v31 = (uint16_t)v29;
                        do {
                            v32 = ctz32(v31);
                            if (*(uint32_u *)(((char *)(v30)) + (uint64_t)v32 * 24) != (uint32_t)v3) goto continue_1423fee6b;
                            v33 = (v26 << 4) | v32;
                            if (v33 == -1) {
                                return;
                            }
                            v34 = v33 >> 4;
                            v35 = v34;
                            v36 = v32 & 0xf;
                            for (;;) {
                                v37 = v34;
                                v38 = v37 * 400;
                                v39 = ((char *)(v24)) + v38;
                                v40 = *(uint128_t *)v39;
                                v41 = movemask8x16(v_select8x16(v40, v_neg8x16(v40), v40) & v_ne8x16(v40, 0));
                                v42 = v41 == 0 ? 16 : ctz32(v41);
                                if (v34 != v35) {
                                    if (v42 == 0) break;
                                    v43 = v23 - 1;
                                    local_88 = (uint64_t)v24;
                                    local_80 = (uint64_t)v39;
                                    v44 = ((char *)(v39)) + 16;
                                    v45 = 0;
                                    while ((v46 = *(uint32_u *)v44, v47 = ((v46 >> 16) ^ v46) * 0x85ebca6b, v48 = ((v47 >> 13) ^ v47) * 0xc2b2ae35, v49 = ((v48 >> 7) ^ (v48 >> 23)) & v43, (v35 < v49 ? (uint32_t)v23 : 0) + (v35 - v49) > (v34 < v49 ? (uint32_t)v23 : 0) + (v34 - v49))) {
                                        v45 = v45 + 1;
                                        if (v42 == v45) {
                                            v50 = v42;
                                            v24 = (void *)local_88;
                                            goto L_b37;
                                        }
                                        v44 = ((char *)(v44)) + 24;
                                    }
                                    v51 = v36;
                                    v52 = local_88 + (uint64_t)v35 * 400;
                                    *(uint8_t *)(v51 + v52) = *(uint8_t *)(local_80 + v45);
                                    v53 = (void *)(v52 + v51 * 24);
                                    *(uint32_u *)(((char *)(v53)) + 16) = *(uint32_u *)v44;
                                    sub_1428cfbe0(((struct s_140095400_0 *)(((char *)(v53)) + 24)), ((struct s_140095400_0 *)(((char *)(v44)) + 8)));
                                    v24 = (void *)this->f0x10_64;
                                    v39 = ((char *)(v24)) + v38;
                                    v54 = *(uint128_t *)v39;
                                    v55 = movemask8x16(v_select8x16(v54, v_neg8x16(v54), v54) & v_ne8x16(v54, 0));
                                    v50 = v55 == 0 ? 16 : ctz32(v55);
                                } else {
                                    v50 = v42;
                                    v45 = v36;
                                }
                                v56 = v50 - 1;
                                if (v56 != (uint32_t)v45) {
                                    v57 = (uint32_t)v45;
                                    *(uint8_t *)(((char *)(v39)) + v57) = *(uint8_t *)(((char *)(v39)) + v56);
                                    v58 = ((char *)(v39)) + (uint64_t)v56 * 24;
                                    v59 = ((char *)(v39)) + v57 * 24;
                                    *(uint32_u *)(((char *)(v59)) + 16) = *(uint32_u *)(((char *)(v58)) + 16);
                                    sub_1428cfbe0(((struct s_140095400_0 *)(((char *)(v59)) + 24)), ((struct s_140095400_0 *)(((char *)(v58)) + 24)));
                                    v24 = (void *)this->f0x10_64;
                                    v35 = v37;
                                    v36 = v56;
                                } else {
                                    v35 = v37;
                                    v36 = v45;
                                }
                            L_b37:
                                if ((uint32_t)v50 != 16) break;
                                v60 = this->f0x8_32;
                                v34 = (v34 + 1) & (v60 - 1);
                                v23 = v60;
                            }
                            v61 = (uint64_t)v35 * 400 + (uint64_t)v24;
                            v62 = v36;
                            *(uint8_t *)(v62 + v61) = 128;
                            sub_1410f2cb0(((struct s_140fc20d0_0 *)(v61 + v62 * 24 + 24)));
                            this->f0xc_32 = this->f0xc_32 - 1;
                            return;
                        continue_1423fee6b:
                            v63 = (v31 - 1) & v31;
                            v31 = v63;
                        } while (v31 != 0);
                    }
                    if (movemask8x16(v_select8x16(v28, v_neg8x16(v28), v28) & v_ne8x16(v28, 0)) != 0) {
                        return;
                    }
                    v10 = v26 + 1;
                }
            continue_1423fedcb:
                v64 = (v19 - 1) & v19;
                v19 = v64;
            } while (v19 != 0);
        }
        if (movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0)) != 0) {
            return;
        }
        v13 = v14 + 1;
    }
}

void sub_1423ff050(void *a1, void *a2, uint64_t a3)
{
    void *v1;
    uint64_t v2;
    uint64_t local_20;

    v1 = (void *)(((char *)(strrchr(a1, 47))) + 1);
    local_20 = (uint64_t)v1;
    v2 = strlen(v1) + 1;
    sub_144dac8f0(a2, &local_20, a3 < v2 ? a3 : v2);
    return;
}

void sub_1423ff0a0(void *a1, void *a2, void *a3)
{
    uint64_t v1;
    uint64_t local_20;

    local_20 = (uint64_t)a1;
    sub_144dac8f0(a3, &local_20, 256);
    v1 = strlen(a3);
    *(uint8_t *)(((char *)(a3)) + (v1 - strlen(a2))) = 0;
    return;
}
