#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141522df0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/streaming/streaming_1404bf860.h"
#include "americas/src/sub_story/game/scene/scene_1415588a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

int8_t class_1463ea180::vf4(uint64_t x1)
{
    uint32_t v1, v22, v24, v25, v26, v30, v32, v33, v34, v35, v36, v39, v41, v42, v43, v44, v45, v48,
        v49, v50, v51, v52, v53, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v71,
        v85, v86, v87, v88, v92, v94, v95, v100, v106, v107;
    void *v2, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20,
        *v23, *v31, *v40, *v46, *v81, *v84, *v90, *v98, *v99, *v101, *v102, *v103, *v104, *v105;
    uint64_t v3, v4, v27, v28, v29, v54, v55, v70, v72, v73, v74, v75, v76, v77, v78, v79, v80, v82, v83,
        v89, v96, v97;
    struct s_141522df0_32 *v21;
    uint8_t v37, v56;
    struct s_1415235a0_1 *v38;
    uint128_t v47, v91, v93;
    uint32_t local_e0;
    uint32_t local_dc;
    uint64_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint8_t local_c0[8];
    uint64_t local_b8;
    uint64_t local_b0;
    uint8_t local_a8[32];
    uint8_t local_88[32];

    sub_141558920(((char *)((void *)this)) + 40, *(uint32_u *)(this->f0x10_64 + 12));
    v1 = this->f0x30_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (void *)this->f0x38_64;
        v3 = (uint64_t)v1 * 5392;
        v4 = 0;
        for (;;) {
            v5 = ((char *)(v2)) + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
                *(uint64_u *)(((char *)(v5)) + 24) = 40;
            }
            v6 = ((char *)(v5)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
                *(uint64_u *)(((char *)(v5)) + 360) = 40;
            }
            v7 = ((char *)(v5)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
                *(uint64_u *)(((char *)(v5)) + 696) = 40;
            }
            v8 = ((char *)(v5)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
                *(uint64_u *)(((char *)(v5)) + 1032) = 40;
            }
            v9 = ((char *)(v5)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
                *(uint64_u *)(((char *)(v5)) + 1368) = 40;
            }
            v10 = ((char *)(v5)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
                *(uint64_u *)(((char *)(v5)) + 1704) = 40;
            }
            v11 = ((char *)(v5)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
                *(uint64_u *)(((char *)(v5)) + 2040) = 40;
            }
            v12 = ((char *)(v5)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
                *(uint64_u *)(((char *)(v5)) + 2376) = 40;
            }
            v13 = ((char *)(v5)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
                *(uint64_u *)(((char *)(v5)) + 2712) = 40;
            }
            v14 = ((char *)(v5)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
                *(uint64_u *)(((char *)(v5)) + 3048) = 40;
            }
            v15 = ((char *)(v5)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
                *(uint64_u *)(((char *)(v5)) + 3384) = 40;
            }
            v16 = ((char *)(v5)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
                *(uint64_u *)(((char *)(v5)) + 3720) = 40;
            }
            v17 = ((char *)(v5)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
                *(uint64_u *)(((char *)(v5)) + 4056) = 40;
            }
            v18 = ((char *)(v5)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
                *(uint64_u *)(((char *)(v5)) + 4392) = 40;
            }
            v19 = ((char *)(v5)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
                *(uint64_u *)(((char *)(v5)) + 4728) = 40;
            }
            v20 = ((char *)(v5)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
                *(uint64_u *)(((char *)(v5)) + 5064) = 40;
            }
            v4 = v4 + 5392;
            if (v3 == v4) break;
        }
    }
    this->f0x34_32 = 0;
    v21 = (struct s_141522df0_32 *)this->f0x10_64;
    v22 = v21->f0x50_32;
    v23 = (void *)v21->f0x58_64;
    v24 = v22 << 4;
    if (v24 == 0) {
        v25 = 0;
    } else {
        v25 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v23)) + (uint64_t)(v25 >> 4) * 400 + (v25 & 0xf)))) break;
            v26 = v25 + 1;
            if (v24 == v26) {
                v25 = v24;
                break;
            }
            v25 = v26;
        }
    }
    v27 = (uint64_t)(v22 & 0xfffffff) * 400;
    local_b8 = v27;
    v28 = (uint64_t)(v25 >> 4) * 400 + (v25 & 0xf) * 24;
    if (__builtin_expect(!!(v28 == v27), 0)) {
        return 1;
    }
    local_b8 = local_b8 + 16;
    local_e0 = v24;
    local_d8 = (uint64_t)v23;
    v29 = v28 + 16;
    v30 = v24;
    do {
        v31 = ((char *)(v23)) + v29;
        v32 = *(uint16_u *)v31;
        *(v256_u *)local_88 = v256(0, 0, 0, 0);
        *(v256_u *)local_a8 = v256(0, 0, 0, 0);
        local_dc = v32;
        v33 = v32 * 0x85ebca6b;
        v34 = ((v33 >> 13) ^ v33) * 0xc2b2ae35;
        v35 = (v34 >> 16) ^ v34;
        v36 = v35 >> 7;
        v37 = (uint8_t)v35 & 0x7f;
        v38 = ((struct s_1400095e0_32 *)(((char *)(v31)) + 8));
        for (;;) {
            v39 = this->f0x30_32;
            v40 = (void *)this->f0x38_64;
            if (v39 == 0) {
                v41 = 0;
                v42 = 0;
            } else {
                v43 = v39 - 1;
                v44 = v36;
                for (;;) {
                    v45 = v44 & v43;
                    v46 = ((char *)(v40)) + (uint64_t)v45 * 5392;
                    v47 = *(uint128_t *)v46;
                    v48 = movemask8x16(v_eq8x16(v47, v_shuffle8x16((uint128_t)v37, (uint128_t)v37, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (__builtin_expect(!!(v48 != 0), 0)) {
                        local_d0 = (uint64_t)v46 + 16;
                        v49 = (uint16_t)v48;
                        for (;;) {
                            v50 = ctz32(v49);
                            *(uint32_u *)local_c0 = v49;
                            if (__builtin_expect(!!(*(uint16_u *)(local_d0 + (uint64_t)v50 * 336) == (uint16_t)local_dc), 0)) {
                                v51 = v39 << 4;
                                v52 = v50 | (v45 << 4);
                                if (v52 == v51) {
                                    v53 = v51;
                                    v54 = v53 >> 4;
                                    v55 = v53 & 0xf;
                                    v30 = local_e0;
                                    v23 = (void *)local_d8;
                                    v56 = 0;
                                    goto break_b31;
                                }
                                v57 = v52;
                                do {
                                    if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v40)) + (uint64_t)(v57 >> 4) * 5392 + (v57 & 0xf)))) goto continue_1415231f2;
                                    v58 = v57;
                                    v54 = v58 >> 4;
                                    v55 = v58 & 0xf;
                                    v30 = local_e0;
                                    v23 = (void *)local_d8;
                                    v56 = 0;
                                    goto break_b31;
                                continue_1415231f2:
                                    v59 = v57 + 1;
                                    v57 = v59;
                                } while (v51 != v57);
                                v60 = v51;
                                v54 = v60 >> 4;
                                v55 = v60 & 0xf;
                                v30 = local_e0;
                                v23 = (void *)local_d8;
                                v56 = 0;
                                goto break_b31;
                            }
                            v61 = *(uint32_u *)local_c0;
                            v62 = (v61 - 1) & v61;
                            if (__builtin_expect(!!(v62 == 0), 1)) {
                                v23 = (void *)local_d8;
                                break;
                            }
                            v49 = v62;
                        }
                    }
                    v63 = movemask8x16(v_select8x16(v47, v_neg8x16(v47), v47) & v_ne8x16(v47, 0));
                    if (v63 != 0) break;
                    v44 = v45 + 1;
                }
                v64 = this->f0x34_32;
                if (__builtin_expect(!!(v64 != v39 * 1392 / 100), 0)) {
                    v65 = ctz32(v63);
                    *(uint8_t *)(((char *)(v46)) + v65) = v37;
                    this->f0x34_32 = this->f0x34_32 + 1;
                    v40 = (void *)this->f0x38_64;
                    v66 = (v45 << 4) | v65;
                    v67 = this->f0x30_32 << 4;
                    if (v66 == v67) {
                        v68 = v66;
                    } else {
                        v68 = v66;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v40)) + (uint64_t)(v68 >> 4) * 5392 + (v68 & 0xf)))) break;
                            v69 = v68 + 1;
                            if (v67 == v69) {
                                v68 = v67;
                                break;
                            }
                            v68 = v69;
                        }
                    }
                    v54 = v68 >> 4;
                    v55 = v68 & 0xf;
                    v70 = v55 * 336 + (v54 * 5392 + (uint64_t)v40);
                    *(uint16_u *)(v70 + 16) = local_dc;
                    *(uint64_u *)(v70 + 24) = 40;
                    v56 = 0;
                    break;
                }
                v41 = v64;
                v42 = v39;
            }
            v71 = v41 << 1;
            local_c8 = (uint64_t)v38;
            v72 = mulhi_u64((uint64_t)(v71 < 17 ? 16 : v71) * 100 + 86, 0x2f149902f149903) - 1;
            v73 = (v72 >> 1) | v72;
            v74 = (v73 >> 2) | v73;
            v75 = (v74 >> 4) | v74;
            v76 = (v75 >> 8) | v75;
            v77 = ((v76 >> 16) | v76) + 1;
            v78 = (v77 >> 4) * 5392;
            v79 = sub_144d9c140(16, v78);
            this->f0x38_64 = v79;
            this->f0x30_32 = (uint32_t)(v77 >> 4);
            v80 = 0;
            do {
                *(uint64_u *)(v79 + v80) = 0x8080808080808080;
                *(uint64_u *)(((char *)((void *)(v79 + v80))) + 8) = 0x8080808080808080;
                v80 = v80 + 5392;
            } while (v78 != v80);
            v38 = (struct s_1415235a0_1 *)local_c8;
            v30 = local_e0;
            v23 = (void *)local_d8;
            if (v42 != 0) {
                local_b0 = (uint64_t)v42 * 5392 + (uint64_t)v40;
                v81 = v40;
                do {
                    *(ptr_u *)local_c0 = v81;
                    local_d0 = (uint64_t)v81 + 16;
                    v82 = 0;
                    do {
                        if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v81)) + v82))) goto continue_b23;
                        v83 = v82 * 336;
                        v84 = (void *)this->f0x38_64;
                        v85 = this->f0x30_32 - 1;
                        v86 = (uint32_t)*(uint16_u *)(local_d0 + v83) * 0x85ebca6b;
                        v87 = ((v86 >> 13) ^ v86) * 0xc2b2ae35;
                        v88 = (v87 >> 16) ^ v87;
                        v89 = (v88 >> 7) & v85;
                        v90 = ((char *)(v84)) + v89 * 5392;
                        v91 = *(uint128_t *)v90;
                        v92 = movemask8x16(v_select8x16(v91, v_neg8x16(v91), v91) & v_ne8x16(v91, 0));
                        if (v92 == 0) {
                            for (;;) {
                                v89 = ((uint32_t)v89 + 1) & v85;
                                v90 = ((char *)(v84)) + v89 * 5392;
                                v93 = *(uint128_t *)v90;
                                v94 = movemask8x16(v_select8x16(v93, v_neg8x16(v93), v93) & v_ne8x16(v93, 0));
                                if (v94 != 0) {
                                    v95 = v94;
                                    break;
                                }
                            }
                        } else {
                            v95 = v92;
                        }
                        v96 = ctz32(v95);
                        v97 = v83 + local_d0;
                        *(uint8_t *)(((char *)(v90)) + v96) = (uint8_t)v88 & 0x7f;
                        v98 = ((char *)(v90)) + v96 * 336;
                        *(uint16_u *)(((char *)(v98)) + 16) = *(uint16_u *)v97;
                        v99 = ((char *)(v98)) + 24;
                        *(uint64_u *)v99 = 40;
                        v100 = *(uint32_u *)(v97 + 12);
                        if (v100 != 0) {
                            if (*(uint32_u *)(v97 + 8) <= 40) {
                                if (__builtin_expect(!!(v100 > 40), 0)) {
                                    *(uint32_u *)v99 = v100;
                                    v101 = (void *)(v97 + 16);
                                    v102 = ((char *)(v98)) + 32;
                                    memcpy(v102, v101, (uint64_t)v100 << 3);
                                    v38 = (struct s_1415235a0_1 *)local_c8;
                                } else {
                                    v103 = ((char *)(v98)) + 32;
                                    v104 = (void *)(v97 + 16);
                                    if (__builtin_expect(!!(v100 != 1), 0)) {
                                        memcpy(v103, v104, (uint64_t)v100 << 3);
                                        v38 = (struct s_1415235a0_1 *)local_c8;
                                    } else {
                                        *(uint64_u *)v103 = *(uint64_u *)v104;
                                    }
                                }
                            }
                        }
                        v105 = (void *)(v97 + 8);
                        v81 = *(ptr_u *)local_c0;
                        *(uint64_u *)v99 = *(uint64_u *)v105;
                        *(uint8_t *)(((char *)(v81)) + v82) = 128;
                        *(uint64_u *)v105 = 40;
                        v30 = local_e0;
                        v23 = (void *)local_d8;
                    continue_b23:
                        v82 = v82 + 1;
                    } while (v82 != 16);
                    v81 = ((char *)(v81)) + 5392;
                } while ((uint64_t)v81 != local_b0);
            }
            if (v40 != NULL) {
                sub_144d9c130(((uint64_t)(v40)));
                v38 = (struct s_1415235a0_1 *)local_c8;
            }
        }
    break_b31:
        sub_1415235a0(((struct s_140001550_33 *)(((char *)(v40)) + v54 * 5392 + v55 * 336 + 24)), v38, ((struct s_140007b80_0 *)(local_a8)), ((struct s_140007b80_0 *)(local_88)));
        v106 = v30;
        if (v25 == v30) goto continue_b36;
        v107 = v25 + 1;
        for (;;) {
            if (v107 >= v30) {
                if (v107 == v30) break;
            } else if (!sub_overflow_s8(v56, *(uint8_t *)(((char *)(v23)) + (uint64_t)(v107 >> 4) * 400 + (v107 & 0xf)))) {
                v106 = v107;
                break;
            }
            v107 = v107 + 1;
        }
    continue_b36:
        v29 = (uint64_t)(v106 >> 4) * 400 + (v106 & 0xf) * 24 + 16;
        v25 = v106;
    } while (v29 != local_b8);
    return 1;
}

void sub_1415235a0(struct s_1415235a0_0 *a1, struct s_1415235a0_1 *a2, struct s_1415235a0_2 *a3, struct s_1415235a0_3 *a4)
{
    uint32_t v1, v5, v6, v11, v15, v16, v17, v24;
    void *v2, *v3, *v7, *v8;
    struct s_1415235a0_32 *v4;
    uint64_t v9, v10, v14, v18, v19, v20, v21, v22, v23;
    struct s_1415235a0_33 *v12;
    uint32_t v13;
    uint64_t local_48;

    a1->f0x4_32 = 0;
    v1 = a2->f0x4_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a2->f0x8_64;
    v3 = ((char *)(v2)) + ((uint64_t)v1 << 2);
    do {
        v4 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14a922f88));
        v5 = *(uint32_u *)v2;
        if (((v5 == 0) | (v4 == NULL)) != 0) goto continue_b31;
        if (v4->f0x20_8 != 1 || v4->f0x21_8 == 1) {
            v6 = v4->f0x14_32;
            if (v6 == 0) goto continue_b31;
            v7 = (void *)v4->f0x18_64;
            v8 = *(ptr_u *)&g_14ab83ec0;
            v9 = (uint64_t)v6 << 2;
            v10 = 0;
            for (;;) {
                v11 = *(uint32_u *)(((char *)(v7)) + v10);
                v12 = ((struct s_140049890_34 *)(((char *)(v8)) + v11));
                if (*(uint32_u *)((v11 != 0 ? (uint64_t)v12 : (uint64_t)v11) + 32) == v5) break;
                v10 = v10 + 4;
                if (v9 == v10) goto continue_b31;
            }
        } else {
            v13 = v4->f0x14_32 - 1;
            if (v13 < 0) goto continue_b31;
            v7 = (void *)v4->f0x18_64;
            v8 = *(ptr_u *)&g_14ab83ec0;
            v10 = 0;
            v14 = (uint32_t)v13;
            for (;;) {
                v15 = (uint32_t)(v10 + v14) >> 1;
                v16 = *(uint32_u *)(((char *)(v7)) + ((uint64_t)v15 << 2));
                v12 = ((struct s_140049890_34 *)(((char *)(v8)) + v16));
                v17 = *(uint32_u *)((v16 != 0 ? (uint64_t)v12 : (uint64_t)v16) + 32);
                if (v17 == v5) break;
                if (v17 > v5) {
                    v14 = v15 - 1;
                } else {
                    v10 = v15 + 1;
                }
                if ((int32_t)v10 > (int32_t)v14) goto continue_b31;
            }
        }
        if (v12 == NULL || v12->f0x19_8 != 1) goto continue_b31;
        local_48 = (uint64_t)v12;
        v18 = a3->f0x8_64;
        if (v18 != 0) {
            v19 = a3->f0x0_64;
            if (v19 == 0) {
                v20 = ((fn_t)v18)(&local_48, v7, v8, v10);
            } else {
                v20 = ((fn_t)v18)(v19, &local_48, v8, v10);
            }
            if ((uint8_t)v20 == 0) goto continue_b31;
        }
        v21 = a4->f0x8_64;
        if (v21 != 0) {
            v22 = a4->f0x0_64;
            if (v22 == 0) {
                v23 = ((fn_t)v21)(&local_48);
            } else {
                v23 = ((fn_t)v21)(v22, &local_48);
            }
            if ((uint8_t)v23 == 0) goto continue_b31;
        }
        v24 = a1->f0x4_32;
        a1->f0x4_32 = v24 + 1;
        *(uint64_u *)(((char *)((void *)a1)) + ((uint64_t)v24 << 3) + 8) = local_48;
    continue_b31:
        v2 = ((char *)(v2)) + 4;
    } while (v2 != v3);
    return;
}
