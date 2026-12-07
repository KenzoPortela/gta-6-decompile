#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141a9ee40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/physics/physics_140057af0.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/system/system_14011cb40.h"
#include "americas/src/sub_story/game/network/network_140300830.h"
#include "americas/src/sub_story/game/peds/peds_140307190.h"
#include "americas/src/sub_story/game/system/system_14030b630.h"
#include "americas/src/sub_story/game/peds/peds_140803420.h"
#include "americas/src/sub_story/game/peds/peds_140a03670.h"
#include "americas/src/sub_story/game/audio/audio_141fd1ee0.h"
#include "americas/src/sub_story/game/task/ai_142cb1410.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"

void sub_141a9ee40(struct s_141a9ee40_0 *a1)
{
    uint16_t v1, v5, v9, v11, v14, v15, v19, v35, v49;
    bool v2;
    uint64_t v3, v6, v7, v16, v17, v27, v30, v33, v44, v46, v47, v56, v58, v64;
    struct s_141a9ee40_32 *v4;
    void *v8, *v13, *v20, *v29, *v50, *v59, *v63;
    struct s_141a9ee40_33 *v10, *v21, *v26, *v39, *v43, *v55, *v57;
    struct s_141aa0010_0 *v12;
    struct s_141a9ee40_36 *v18;
    uint32_t v22, v24, v25, v28, v31, v32, v36, v38, v40, v42, v45, v51, v53, v54, v60, v61, v62, v65;
    struct s_141a9ee40_37 *v23;
    struct s_141a9ee40_38 *v34;
    struct s_141a9ee40_40 *v37;
    struct s_141a9ee40_39 *v41;
    struct s_141a9ee40_34 *v48;
    struct s_141a9ee40_35 *v52;

    v1 = a1->f0x20_16;
    v2 = v1 == 0;
    if (__builtin_expect(!!(!v2), 1)) {
        v3 = 0;
        do {
            v4 = *(ptr_u *)(a1->f0x18_64 + (v3 << 4) + 8);
            v5 = v4->f0x28_16;
            if (v5 == 0) goto continue_b5;
            v6 = (uint64_t)((uint32_t)v5 << 4) * 3;
            v7 = 0;
            do {
                v8 = (void *)(v4->f0x20_64 + v7 + 8);
                sub_141a9f3e0(a1, v8);
                sub_141a9f1c0(a1, v8);
                v7 = v7 + 48;
            } while (v6 != v7);
        continue_b5:
            v3 = v3 + 1;
        } while (v3 != v1);
    }
    if (a1->f0x38_8 == 0) {
        v9 = a1->f0x48_16;
        if (v9 != 0) {
            v10 = (struct s_141a9ee40_33 *)a1->f0x40_64;
            sub_140a03670(v10, (void *)v10 + ((uint32_t)v9 << 4), v9);
        }
        a1->f0x38_8 = 1;
    }
    if (a1->f0x50_8 == 0) {
        v11 = a1->f0x60_16;
        if (v11 != 0) {
            v12 = (struct s_141aa0010_0 *)a1->f0x58_64;
            sub_141aa0010(v12, (void *)v12 + ((uint32_t)v11 << 5), v11);
        }
        a1->f0x50_8 = 1;
    }
    if (v2) {
        return;
    }
    v13 = (void *)a1->f0x18_64;
    v14 = a1->f0x48_16;
    v15 = a1->f0x30_16;
    if (__builtin_expect(!!((a1->f0x38_8 & 1) == 0), 0)) {
        if (v15 != 0) {
            v16 = (uint32_t)v15 << 2;
            v17 = 0;
            for (;;) {
                v18 = *(ptr_u *)(v13 + (v17 << 4) + 8);
                v19 = v18->f0x28_16;
                if (v19 == 0) goto continue_b50;
                v20 = (void *)a1->f0x28_64;
                v21 = (struct s_141a9ee40_33 *)a1->f0x40_64;
                v22 = 0;
                do {
                    v23 = (struct s_141a9ee40_37 *)sub_141a9f1b0(v18->f0x20_64, v18->f0x28_16, v22);
                    if (v14 == 0) {
                        v24 = 0xffffffff;
                    } else {
                        v25 = v23->f0x0_32;
                        v26 = v21;
                        v27 = 0;
                        while (v26->f0x0_32 != v25) {
                            v27 = v27 + 1;
                            if (__builtin_expect(!!(v14 == v27), 1)) {
                                v24 = 0xffffffff;
                                goto L_b44;
                            }
                            v26 = (void *)v26 + 16;
                        }
                        v24 = v27;
                    }
                L_b44:
                    v28 = v23->f0x4_32;
                    v23->f0xc_32 = v24;
                    v29 = v20;
                    v30 = v16;
                    for (;;) {
                        if (__builtin_expect(!!(*(uint32_u *)v29 == v28), 1)) {
                            v31 = ((uint64_t)v29 - (uint64_t)v20) >> 2;
                            break;
                        }
                        if (__builtin_expect(!!(v30 == 4), 1)) {
                            v31 = 0xffffffff;
                            break;
                        }
                        v29 = v29 + 4;
                        v30 = v30 - 4;
                    }
                    v32 = v22 + 1;
                    v23->f0x8_32 = v31;
                    v22 = v32;
                } while (v22 != v19);
            continue_b50:
                v17 = v17 + 1;
                if (v17 == v1) {
                    return;
                }
            }
        }
        v33 = 0;
        do {
            v34 = *(ptr_u *)(v13 + (v33 << 4) + 8);
            v35 = v34->f0x28_16;
            if (v35 == 0) goto continue_b61;
            if (v14 == 0) {
                v36 = 0;
                for (;;) {
                    v37 = (struct s_141a9ee40_40 *)sub_141a9f1b0(v34->f0x20_64, v34->f0x28_16, v36);
                    v38 = v36 + 1;
                    v37->f0x8_64 = 0xffffffffffffffff;
                    if (v35 == v38) break;
                    v36 = v38;
                }
            } else {
                v39 = (struct s_141a9ee40_33 *)a1->f0x40_64;
                v40 = 0;
                do {
                    v41 = (struct s_141a9ee40_39 *)sub_141a9f1b0(v34->f0x20_64, v34->f0x28_16, v40);
                    v42 = v41->f0x0_32;
                    v43 = v39;
                    v44 = 0;
                    while (v43->f0x0_32 != v42) {
                        v44 = v44 + 1;
                        if (v14 == v44) {
                            v44 = 0xffffffff;
                            break;
                        }
                        v43 = (void *)v43 + 16;
                    }
                    v45 = v40 + 1;
                    v41->f0xc_32 = v44;
                    v41->f0x8_32 = 0xffffffff;
                    v40 = v45;
                } while (v40 != v35);
            }
        continue_b61:
            v33 = v33 + 1;
        } while (v33 != v1);
    } else {
        v46 = (uint64_t)v15 << 2;
        v47 = 0;
        do {
            v48 = *(ptr_u *)(v13 + (v47 << 4) + 8);
            v49 = v48->f0x28_16;
            if (v49 == 0) goto continue_b32;
            v50 = (void *)a1->f0x28_64;
            v51 = 0;
            do {
                v52 = (struct s_141a9ee40_35 *)sub_141a9f1b0(v48->f0x20_64, v48->f0x28_16, v51);
                if (v14 == 0) {
                    v53 = 0xffffffff;
                } else {
                    v54 = v52->f0x0_32;
                    v55 = (struct s_141a9ee40_33 *)a1->f0x40_64;
                    v56 = v14;
                    v57 = v55;
                    do {
                        v58 = v56 >> 1;
                        v59 = (void *)v57 + (v58 << 4);
                        v60 = *(uint32_u *)v59;
                        v56 = v60 >= v54 ? v58 : ~v58 + v56;
                        v57 = (struct s_141a9ee40_33 *)(v60 < v54 ? (uint64_t)v59 + 16 : (uint64_t)v57);
                    } while ((int64_t)v56 > 0);
                    if ((uint64_t)v57 == ((uint32_t)v14 << 4) + (uint64_t)v55 || v57->f0x0_32 != v54) {
                        v53 = 0xffffffff;
                    } else {
                        v53 = (uint32_t)(((uint64_t)v57 - (uint64_t)v55) >> 4);
                    }
                }
                v61 = v52->f0x4_32;
                v52->f0xc_32 = v53;
                if (v15 == 0) {
                    v62 = 0xffffffff;
                    goto continue_b31;
                }
                v63 = v50;
                v64 = v46;
                while (*(uint32_u *)v63 != v61) {
                    if (v64 == 4) {
                        v62 = 0xffffffff;
                        goto continue_b31;
                    }
                    v63 = v63 + 4;
                    v64 = v64 - 4;
                }
                v62 = (uint32_t)(((uint64_t)v63 - (uint64_t)v50) >> 2);
            continue_b31:
                v65 = v51 + 1;
                v52->f0x8_32 = v62;
                v51 = v65;
            } while (v51 != v49);
        continue_b32:
            v47 = v47 + 1;
        } while (v47 != v1);
    }
    return;
}

uint64_t sub_141a9f1b0(void *a1, uint16_t a2, uint32_t a3)
{
    return sub_1403010a0(a1, a2, a3);
}

void sub_141a9f1c0(struct s_141a9f1c0_0 *a1, struct s_141a9f1c0_1 *a2)
{
    uint32_t v1;
    void *v2, *v7, *v10, *v11, *v13, *v14;
    uint16_t v3;
    uint64_t v4, v5, v6, v8, v9;
    uint128_t v12, v19, v20, v21, v22, v26;
    v256_t v15, v16, v17, v18, v23, v24, v25, v27;

    if (a2 == NULL) {
        return;
    }
    v1 = a2->f0x4_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x28_64;
    v3 = a1->f0x30_16;
    if (v3 != 0) {
        v4 = (uint64_t)v3 << 2;
        v5 = 0;
        do {
            if (*(uint32_u *)(v2 + v5) == v1) {
                return;
            }
            v5 = v5 + 4;
        } while (v4 != v5);
    }
    if (v3 != a1->f0x32_16) {
        v6 = v3;
        v7 = v2;
        v8 = v3;
    } else {
        v9 = (uint64_t)v3 << 2;
        v7 = (void *)sub_144d9c140(4, v9 + 64);
        memcpy(v7, v2, v9);
        v10 = v7 + v9;
        v11 = v10 + 28;
        v12 = (uint64_t)v10 + 48;
        v13 = v10 + 52;
        v14 = v10 + 60;
        v15 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v10 + 8), (uint128_t)((uint64_t)v10 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v10, (uint128_t)((uint64_t)v10 + 4), 0, 2)), v256(0, 0, 0, 0));
        v16 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v10 + 24), (uint128_t)(uint64_t)v11, 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v10 + 16), (uint128_t)((uint64_t)v10 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v15));
        v17 = v_eq32x8(v15, v15);
        v18 = xor256(v_shuffle64x4(v16, v16, 0, 2, 1, 3), v17);
        v19 = ((uint128_t)v_truncsats32to16x4(extract128_256(v18, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v18));
        v20 = v_shuffle64x2((uint128_t)((uint64_t)v10 + 40), (uint128_t)((uint64_t)v10 + 44), 0, 2);
        v21 = v_shuffle64x2((uint128_t)((uint64_t)v10 + 32), (uint128_t)((uint64_t)v10 + 36), 0, 2);
        v22 = (uint64_t)v10 + 56;
        v23 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v19, v19, 0, 2, 1, 3)), 31);
        __unknown("unlifted vpmaskmovd mem=rw",   v11,   0.0,   trunc128_256(v23),   0,   extract128_256(v23, 128));
        v24 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2(v22, (uint128_t)(uint64_t)v14, 0, 2), v_shuffle64x2(v12, (uint128_t)(uint64_t)v13, 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v20, v21), v256(0, 0, 0, 0))));
        v25 = xor256(v_shuffle64x4(v24, v24, 0, 2, 1, 3), v17);
        v26 = ((uint128_t)v_truncsats32to16x4(extract128_256(v25, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v25));
        v27 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v26, v26, 0, 2, 1, 3)), 31);
        __unknown("unlifted vpmaskmovd mem=rw",   v14,   0.0,   trunc128_256(v27),   0,   extract128_256(v27, 128));
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
        a1->f0x32_16 = v3 + 16;
        a1->f0x28_64 = (uint64_t)v7;
        v6 = a1->f0x30_16;
        v8 = v6;
    }
    a1->f0x30_16 = (uint32_t)v6 + 1;
    *(uint32_u *)(v7 + (v8 << 2)) = v1;
    return;
}

void sub_141a9f3e0(struct s_141a9f3e0_0 *a1, struct s_141a9f3e0_1 *a2)
{
    uint16_t v1, v73, v95;
    uint64_t v2, v5, v6, v8, v9, v10, v14, v17, v28, v30, v38, v39, v55, v57, v65, v66, v75, v76, v78,
        v79, v80, v84, v87, v88, v94, v96, v97, v99;
    uint32_t v3, v12, v16, v82, v86;
    void *v4, *v7, *v11, *v13, *v15, *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v25, *v45, *v46, *v47,
        *v48, *v49, *v50, *v51, *v52, *v72, *v74, *v77, *v81, *v83, *v85, *v89, *v90, *v91, *v92, *v93,
        *v98;
    uint128_t v26, v27, v29, v31, v33, v37, v41, v44, v53, v54, v56, v58, v60, v64, v68, v71;
    v256_t v32, v34, v35, v36, v40, v42, v43, v59, v61, v62, v63, v67, v69, v70;

    if (a2 == NULL) {
        return;
    }
    v1 = a1->f0x48_16;
    v2 = a2->f0x10_64;
    v3 = a2->f0x0_32;
    if (a1->f0x38_8 == 0) {
        if (v1 != 0) {
            v4 = (void *)a1->f0x40_64;
            v5 = (uint32_t)v1 << 4;
            v6 = 0;
            do {
                if (*(uint32_u *)(v4 + v6) == v3) goto L_b50;
                v6 = v6 + 16;
            } while (v5 != v6);
        }
    } else if (v1 != 0) {
        v7 = (void *)a1->f0x40_64;
        v8 = v1;
        v9 = (uint64_t)v7;
        do {
            v10 = v8 >> 1;
            v11 = (void *)(v9 + (v10 << 4));
            v12 = *(uint32_u *)v11;
            v8 = v12 >= v3 ? v10 : ~v10 + v8;
            v9 = v12 < v3 ? (uint64_t)v11 + 16 : v9;
        } while ((int64_t)v8 > 0);
        if (v9 != (uint64_t)v7 + ((uint32_t)v1 << 4) && *(uint32_u *)v9 == v3) goto L_b50;
    }
    a1->f0x38_8 = 0;
    v13 = (void *)a1->f0x40_64;
    if (__builtin_expect(!!(v1 != a1->f0x4a_16), 0)) {
        v14 = v1;
        v15 = v13;
    } else {
        v16 = (uint64_t)v1 + 16;
        v15 = (void *)sub_144d9c140(8, v16 << 4);
        v17 = (uint32_t)v1 << 4;
        memcpy(v15, v13, v17);
        v18 = v15 + v17;
        v19 = v18 + 32;
        v20 = v18 + 48;
        v21 = v18 + 16;
        v22 = v18 + 64;
        v23 = v18 + 80;
        v24 = v18 + 96;
        v25 = v18 + 112;
        v26 = v_shuffle64x2((uint128_t)(uint64_t)v18, (uint128_t)(uint64_t)v21, 0, 2);
        v27 = v_eq64x2(v26, 0);
        v28 = v_truncsats32to16x4(v27);
        v29 = v_eq32x4(v27, v27);
        v30 = v_truncsats32to16x4((((uint128_t)v28 << 64) | v28) ^ v29);
        if (((uint8_t)v30 & 1) != 0) {
            *(uint32_u *)v18 = 0;
        }
        v31 = v_shuffle64x2((uint128_t)(uint64_t)v22, (uint128_t)(uint64_t)v23, 0, 2);
        if (((uint8_t)(v30 >> 16) & 1) != 0) {
            *(uint32_u *)v21 = 0;
        }
        v32 = concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v19, (uint128_t)(uint64_t)v20, 0, 2), v26);
        v33 = v_truncsats32to16x8(v_eq64x4(v32, v256(0, 0, 0, 0)));
        v34 = concat256_128(v_truncsats32to16x8(v32), v33);
        if (((uint8_t)v_truncsats32to16x4(extract128_256(v_shuffle64x4(v34, v34, 0, 2, 1, 3), 128) ^ v29) & 1) != 0) {
            *(uint32_u *)v19 = 0;
        }
        v35 = concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v24, (uint128_t)(uint64_t)v25, 0, 2), v31);
        v36 = concat256_128(v_truncsats32to16x8(v35), v33);
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v36, v36, 0, 2, 1, 3), 128) ^ v29) >> 16) & 1) != 0) {
            *(uint32_u *)v20 = 0;
        }
        v37 = v_eq64x2(v31, 0);
        v38 = v_truncsats32to16x4(v37);
        v39 = v_truncsats32to16x4((((uint128_t)v38 << 64) | v38) ^ v_eq32x4(v37, v37));
        if (((uint8_t)(v39 >> 32) & 1) != 0) {
            *(uint32_u *)v22 = 0;
        }
        if (((uint8_t)(v39 >> 48) & 1) != 0) {
            *(uint32_u *)v23 = 0;
        }
        v40 = v_eq64x4(v35, v256(0, 0, 0, 0));
        v41 = v_truncsats32to16x8(v40);
        v42 = concat256_128(v41, v41);
        v43 = v_shuffle64x4(v42, v42, 0, 2, 1, 3);
        v44 = v_eq32x4(trunc128_256(v43), trunc128_256(v43));
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v43, 128) ^ v44) >> 32) & 1) != 0) {
            *(uint32_u *)v24 = 0;
        }
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v40, v40, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v44) >> 48) & 1) != 0) {
            *(uint32_u *)v25 = 0;
        }
        v45 = v18 + 160;
        v46 = v18 + 176;
        v47 = v18 + 128;
        v48 = v18 + 144;
        v49 = v18 + 192;
        v50 = v18 + 208;
        v51 = v18 + 224;
        v52 = v18 + 240;
        v53 = v_shuffle64x2((uint128_t)(uint64_t)v47, (uint128_t)(uint64_t)v48, 0, 2);
        v54 = v_eq64x2(v53, 0);
        v55 = v_truncsats32to16x4(v54);
        v56 = v_eq32x4(v54, v54);
        v57 = v_truncsats32to16x4((((uint128_t)v55 << 64) | v55) ^ v56);
        if (((uint8_t)v57 & 1) != 0) {
            *(uint32_u *)v47 = 0;
        }
        v58 = v_shuffle64x2((uint128_t)(uint64_t)v49, (uint128_t)(uint64_t)v50, 0, 2);
        if (((uint8_t)(v57 >> 16) & 1) != 0) {
            *(uint32_u *)v48 = 0;
        }
        v59 = concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v45, (uint128_t)(uint64_t)v46, 0, 2), v53);
        v60 = v_truncsats32to16x8(v_eq64x4(v59, v256(0, 0, 0, 0)));
        v61 = concat256_128(v_truncsats32to16x8(v59), v60);
        if (((uint8_t)v_truncsats32to16x4(extract128_256(v_shuffle64x4(v61, v61, 0, 2, 1, 3), 128) ^ v56) & 1) != 0) {
            *(uint32_u *)v45 = 0;
        }
        v62 = concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v51, (uint128_t)(uint64_t)v52, 0, 2), v58);
        v63 = concat256_128(v_truncsats32to16x8(v62), v60);
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v63, v63, 0, 2, 1, 3), 128) ^ v56) >> 16) & 1) != 0) {
            *(uint32_u *)v46 = 0;
        }
        v64 = v_eq64x2(v58, 0);
        v65 = v_truncsats32to16x4(v64);
        v66 = v_truncsats32to16x4((((uint128_t)v65 << 64) | v65) ^ v_eq32x4(v64, v64));
        if (((uint8_t)(v66 >> 32) & 1) != 0) {
            *(uint32_u *)v49 = 0;
        }
        if (((uint8_t)(v66 >> 48) & 1) != 0) {
            *(uint32_u *)v50 = 0;
        }
        v67 = v_eq64x4(v62, v256(0, 0, 0, 0));
        v68 = v_truncsats32to16x8(v67);
        v69 = concat256_128(v68, v68);
        v70 = v_shuffle64x4(v69, v69, 0, 2, 1, 3);
        v71 = v_eq32x4(trunc128_256(v70), trunc128_256(v70));
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v70, 128) ^ v71) >> 32) & 1) != 0) {
            *(uint32_u *)v51 = 0;
        }
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v67, v67, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v71) >> 48) & 1) != 0) {
            *(uint32_u *)v52 = 0;
        }
        if (v13 != NULL) {
            sub_144d9c130(v13);
        }
        a1->f0x4a_16 = v16;
        a1->f0x40_64 = (uint64_t)v15;
        v14 = a1->f0x48_16;
    }
    a1->f0x48_16 = v14 + 1;
    v72 = v15 + ((uint32_t)(uint16_t)v14 << 4);
    *(uint32_u *)v72 = v3;
    *(uint64_u *)(v72 + 8) = v2;
L_b50:
    v73 = a1->f0x60_16;
    if (a1->f0x50_8 == 0) {
        if (v73 != 0) {
            v74 = (void *)a1->f0x58_64;
            v75 = (uint32_t)v73 << 5;
            v76 = 0;
            do {
                if (*(uint32_u *)(v74 + v76) == v3) {
                    return;
                }
                v76 = v76 + 32;
            } while (v75 != v76);
        }
    } else if (v73 != 0) {
        v77 = (void *)a1->f0x58_64;
        v78 = v73;
        v79 = (uint64_t)v77;
        do {
            v80 = v78 >> 1;
            v81 = (void *)(v79 + (v80 << 5));
            v82 = *(uint32_u *)v81;
            v78 = v82 >= v3 ? v80 : ~v80 + v78;
            v79 = v82 < v3 ? (uint64_t)v81 + 32 : v79;
        } while ((int64_t)v78 > 0);
        if (v79 != (uint64_t)v77 + ((uint32_t)v73 << 5) && *(uint32_u *)v79 == v3) {
            return;
        }
    }
    a1->f0x50_8 = 0;
    v83 = (void *)a1->f0x58_64;
    if (__builtin_expect(!!(v73 != a1->f0x62_16), 0)) {
        v84 = v73;
        v85 = v83;
    } else {
        v86 = (uint64_t)v73 + 16;
        v85 = (void *)sub_144d9c140(8, v86 << 5);
        if (v73 != 0) {
            v87 = (uint32_t)v73 << 5;
            v88 = 0;
            do {
                v89 = v85 + v88;
                if (__builtin_expect(!!(v89 != NULL), 0)) {
                    v90 = v83 + v88;
                    *(uint32_u *)v89 = *(uint32_u *)v90;
                    v91 = v90 + 8;
                    *(uint8_t *)(v89 + 8) = *(uint8_t *)v91;
                    v92 = v90 + 16;
                    *(uint64_u *)(v89 + 16) = *(uint64_u *)v92;
                    v93 = v90 + 24;
                    *(uint32_u *)(v89 + 24) = *(uint32_u *)v93;
                    *(uint64_u *)v92 = 0;
                    *(uint32_u *)v93 = 0;
                    *(uint8_t *)v91 = 1;
                }
                v88 = v88 + 32;
            } while (v87 != v88);
        }
        v94 = ((uint32_t)v73 << 5) + (uint64_t)v85;
        if (v85 != NULL) {
            *(uint32_u *)v94 = 0;
            *(uint64_u *)(v94 + 16) = 0;
            *(uint32_u *)(v94 + 24) = 0;
            *(uint8_t *)(v94 + 8) = 1;
        }
        *(uint32_u *)(v94 + 32) = 0;
        *(uint64_u *)(v94 + 48) = 0;
        *(uint32_u *)(v94 + 56) = 0;
        *(uint8_t *)(v94 + 40) = 1;
        *(uint32_u *)(v94 + 64) = 0;
        *(uint64_u *)(v94 + 80) = 0;
        *(uint32_u *)(v94 + 88) = 0;
        *(uint8_t *)(v94 + 72) = 1;
        *(uint32_u *)(v94 + 96) = 0;
        *(uint64_u *)(v94 + 112) = 0;
        *(uint32_u *)(v94 + 120) = 0;
        *(uint8_t *)(v94 + 104) = 1;
        *(uint32_u *)(v94 + 128) = 0;
        *(uint64_u *)(v94 + 144) = 0;
        *(uint32_u *)(v94 + 152) = 0;
        *(uint8_t *)(v94 + 136) = 1;
        *(uint32_u *)(v94 + 160) = 0;
        *(uint64_u *)(v94 + 176) = 0;
        *(uint32_u *)(v94 + 184) = 0;
        *(uint8_t *)(v94 + 168) = 1;
        *(uint32_u *)(v94 + 192) = 0;
        *(uint64_u *)(v94 + 208) = 0;
        *(uint32_u *)(v94 + 216) = 0;
        *(uint8_t *)(v94 + 200) = 1;
        *(uint32_u *)(v94 + 224) = 0;
        *(uint64_u *)(v94 + 240) = 0;
        *(uint32_u *)(v94 + 248) = 0;
        *(uint8_t *)(v94 + 232) = 1;
        *(uint32_u *)(v94 + 256) = 0;
        *(uint64_u *)(v94 + 272) = 0;
        *(uint32_u *)(v94 + 280) = 0;
        *(uint8_t *)(v94 + 264) = 1;
        *(uint32_u *)(v94 + 288) = 0;
        *(uint64_u *)(v94 + 304) = 0;
        *(uint32_u *)(v94 + 312) = 0;
        *(uint8_t *)(v94 + 296) = 1;
        *(uint32_u *)(v94 + 320) = 0;
        *(uint64_u *)(v94 + 336) = 0;
        *(uint32_u *)(v94 + 344) = 0;
        *(uint8_t *)(v94 + 328) = 1;
        *(uint32_u *)(v94 + 352) = 0;
        *(uint64_u *)(v94 + 368) = 0;
        *(uint32_u *)(v94 + 376) = 0;
        *(uint8_t *)(v94 + 360) = 1;
        *(uint32_u *)(v94 + 384) = 0;
        *(uint64_u *)(v94 + 400) = 0;
        *(uint32_u *)(v94 + 408) = 0;
        *(uint8_t *)(v94 + 392) = 1;
        *(uint32_u *)(v94 + 416) = 0;
        *(uint64_u *)(v94 + 432) = 0;
        *(uint32_u *)(v94 + 440) = 0;
        *(uint8_t *)(v94 + 424) = 1;
        *(uint32_u *)(v94 + 448) = 0;
        *(uint64_u *)(v94 + 464) = 0;
        *(uint32_u *)(v94 + 472) = 0;
        *(uint8_t *)(v94 + 456) = 1;
        *(uint32_u *)(v94 + 480) = 0;
        *(uint64_u *)(v94 + 496) = 0;
        *(uint32_u *)(v94 + 504) = 0;
        *(uint8_t *)(v94 + 488) = 1;
        v95 = a1->f0x62_16;
        if (v95 != 0) {
            v96 = (uint32_t)v95 << 5;
            v97 = 0;
            do {
                v98 = v83 + v97;
                if (*(uint16_u *)(v98 + 26) == 0) goto continue_b74;
                v99 = *(uint64_u *)(v98 + 16);
                if (v99 != 0) {
                    sub_144d9c130(v99);
                }
            continue_b74:
                v97 = v97 + 32;
            } while (v96 != v97);
        }
        if (v83 != NULL) {
            sub_144d9c130(v83);
        }
        a1->f0x62_16 = v86;
        a1->f0x58_64 = (uint64_t)v85;
        v84 = a1->f0x60_16;
    }
    a1->f0x60_16 = v84 + 1;
    *(uint32_u *)(v85 + ((uint32_t)(uint16_t)v84 << 5)) = v3;
    return;
}

void sub_141a9fbb0(struct s_141a9fbb0_0 *a1)
{
    struct s_141a9fbb0_32 *v1;
    uint32_t v2, v7, v12, v13, v17, v18, v25;
    uint64_t v3, v8, v10, v14, v21, v23, v26, v27, v28, v29, v31, v32, v33, v34, v35, v36, v37, v38, v39,
        v40, v41, v42, v43, v44, v45, v46, v47, v48;
    struct s_141a9fbb0_33 *v4;
    uint16_t v5, v19, v50;
    struct s_141a9fbb0_34 *v6, *v9;
    void *v11, *v24, *v49;
    struct s_141a9fbb0_35 *v15;
    struct s_141a9fbb0_36 *v16;
    struct s_141a9fbb0_37 *v20, *v22, *v30, *v51;
    int32_t v52, v54;
    bool v53;
    uint64_t local_80;

    if (a1->f0x48_16 == 0) {
        return;
    }
    v1 = (void *)a1 + 56;
    v2 = 0;
    do {
        v3 = v1->f0x8_64 + ((uint64_t)v2 << 4);
        v4 = *(ptr_u *)(v3 + 8);
        local_80 = (uint64_t)v4;
        if (v4 == NULL) goto continue_b37;
        v5 = a1->f0x60_16;
        if (v5 == 0) goto continue_b37;
        v7 = *(uint32_u *)v3;
        v6 = (struct s_141a9fbb0_34 *)a1->f0x58_64;
        v8 = v5;
        v9 = v6;
        do {
            v10 = v8 >> 1;
            v11 = (void *)v9 + (v10 << 5);
            v12 = *(uint32_u *)v11;
            v8 = v12 >= v7 ? v10 : ~v10 + v8;
            v9 = (struct s_141a9fbb0_34 *)(v12 < v7 ? (uint64_t)v11 + 32 : (uint64_t)v9);
        } while ((int64_t)v8 > 0);
        if ((uint64_t)v9 == (uint64_t)v6 + ((uint32_t)v5 << 5) || v9->f0x0_32 != v7) goto continue_b37;
        v13 = v4->f0xbc_32;
        if (__builtin_expect(!!(v13 != 0), 1)) {
            v14 = 0;
            do {
                v15 = *(ptr_u *)(v4->f0xc0_64 + (v14 << 3));
                if (v15 == NULL) goto continue_b25;
                v16 = (struct s_141a9fbb0_36 *)sub_141fd1ee0(v15->f0x3c_32, v15->f0x40_64);
                if (v16 == NULL) goto continue_b25;
                v17 = (v16->f0x18_32 >> 20) & 1;
                v18 = v16->f0x8_32;
                v19 = v9->f0x18_16;
                v20 = (struct s_141a9fbb0_37 *)v9->f0x10_64;
                if (v9->f0x8_8 != 0) {
                    if (v19 != 0) {
                        v21 = v19;
                        v22 = v20;
                        do {
                            v23 = v21 >> 1;
                            v24 = (void *)v22 + ((v23 + (v21 & 0xfffffffffffffffe)) << 2);
                            v25 = *(uint32_u *)v24;
                            v21 = v25 >= v18 ? v23 : ~v23 + v21;
                            v22 = (struct s_141a9fbb0_37 *)(v25 < v18 ? (uint64_t)v24 + 12 : (uint64_t)v22);
                        } while ((int64_t)v21 > 0);
                        if ((uint64_t)v22 != (uint64_t)v20 + (uint64_t)v19 * 12 && v22->f0x0_32 == v18) goto continue_b25;
                    }
                } else if (v19 != 0) {
                    v26 = ((uint64_t)v19 << 2) + ((uint64_t)v19 << 3);
                    v27 = 0;
                    do {
                        if (*(uint32_u *)((void *)v20 + v27) == v18) goto continue_b25;
                        v27 = v27 + 12;
                    } while (v26 != v27);
                }
                v9->f0x8_8 = 0;
                if (__builtin_expect(!!(v19 != v9->f0x1a_16), 0)) {
                    v28 = v19;
                } else {
                    v29 = (uint64_t)v19 << 2;
                    v30 = (struct s_141a9fbb0_37 *)sub_144d9c140(4, (v29 + 64) * 3);
                    v31 = v29 + ((uint64_t)v19 << 3);
                    memcpy(v30, v20, v31);
                    v32 = v31 + (uint64_t)v30;
                    if (v30 != NULL) {
                        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, &g_14678d1bb,   &v33);
                        *(uint32_u *)(v32 + 4) = v33;
                        *(uint8_t *)(v32 + 8) = 0;
                    }
                    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, &g_14678d1bb,   &v34);
                    *(uint32_u *)(v32 + 16) = v34;
                    *(uint8_t *)(v32 + 20) = 0;
                    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, &g_14678d1bb,   &v35);
                    *(uint32_u *)(v32 + 28) = v35;
                    *(uint8_t *)(v32 + 32) = 0;
                    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, &g_14678d1bb,   &v36);
                    *(uint32_u *)(v32 + 40) = v36;
                    *(uint8_t *)(v32 + 44) = 0;
                    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, &g_14678d1bb,   &v37);
                    *(uint32_u *)(v32 + 52) = v37;
                    *(uint8_t *)(v32 + 56) = 0;
                    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, &g_14678d1bb,   &v38);
                    *(uint32_u *)(v32 + 64) = v38;
                    *(uint8_t *)(v32 + 68) = 0;
                    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, &g_14678d1bb,   &v39);
                    *(uint32_u *)(v32 + 76) = v39;
                    *(uint8_t *)(v32 + 80) = 0;
                    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, &g_14678d1bb,   &v40);
                    *(uint32_u *)(v32 + 88) = v40;
                    *(uint8_t *)(v32 + 92) = 0;
                    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, &g_14678d1bb,   &v41);
                    *(uint32_u *)(v32 + 100) = v41;
                    *(uint8_t *)(v32 + 104) = 0;
                    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, &g_14678d1bb,   &v42);
                    *(uint32_u *)(v32 + 112) = v42;
                    *(uint8_t *)(v32 + 116) = 0;
                    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, &g_14678d1bb,   &v43);
                    *(uint32_u *)(v32 + 124) = v43;
                    *(uint8_t *)(v32 + 128) = 0;
                    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, &g_14678d1bb,   &v44);
                    *(uint32_u *)(v32 + 136) = v44;
                    *(uint8_t *)(v32 + 140) = 0;
                    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, &g_14678d1bb,   &v45);
                    *(uint32_u *)(v32 + 148) = v45;
                    *(uint8_t *)(v32 + 152) = 0;
                    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, &g_14678d1bb,   &v46);
                    *(uint32_u *)(v32 + 160) = v46;
                    *(uint8_t *)(v32 + 164) = 0;
                    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, &g_14678d1bb,   &v47);
                    *(uint32_u *)(v32 + 172) = v47;
                    *(uint8_t *)(v32 + 176) = 0;
                    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, &g_14678d1bb,   &v48);
                    *(uint32_u *)(v32 + 184) = v48;
                    *(uint8_t *)(v32 + 188) = 0;
                    if (__builtin_expect(!!(v20 != NULL), 0)) {
                        sub_144d9c130(v20);
                    }
                    v9->f0x1a_16 = v19 + 16;
                    v9->f0x10_64 = (uint64_t)v30;
                    v28 = v9->f0x18_16;
                    v20 = v30;
                }
                v9->f0x18_16 = v28 + 1;
                v49 = (void *)v20 + (uint64_t)(uint16_t)v28 * 12;
                *(uint32_u *)v49 = v18;
                *(uint32_u *)(v49 + 4) = v18;
                *(uint32_u *)(v49 + 8) = v17;
            continue_b25:
                v14 = v14 + 1;
            } while (v14 != v13);
        }
        if (v9->f0x8_8 != 0) goto continue_b37;
        v50 = v9->f0x18_16;
        if (v50 != 0) {
            v51 = (struct s_141a9fbb0_37 *)v9->f0x10_64;
            sub_142cb3710(v51, (void *)v51 + (uint64_t)v50 * 12, v50);
        }
        v9->f0x8_8 = 1;
    continue_b37:
        v52 = v2 + 1;
        v53 = v52 >= v1->f0x10_16;
        v54 = v53 ? 0 : v52;
        v1 = v53 ? NULL : v1;
        v2 = v54;
    } while (((v1 != NULL) | (v2 != 0)) != 0);
    return;
}

void sub_141aa0010(struct s_141aa0010_0 *a1, struct s_141aa0010_0 *a2, uint64_t a3)
{
    void *r11;
    struct s_141aa0010_0 *v1, *v40, *v80, *v188, *v189, *v190, *v191, *v197, *v200, *v230, *v240, *v241,
        *v248;
    uint64_t v2, v4, v6, v7, v8, v16, v19, v20, v27, v35, v39, v45, v53, v63, v66, v72, v77, v78, v91,
        v96, v97, v104, v107, v108, v113, v125, v130, v135, v149, v159, v173, v213, v216, v220, v242,
        v246, v250, v253, v255, v258, v261;
    int64_t v3, v5, v17, v18, v30, v48, v49, v50, v51, v52, v54, v67, v81;
    void *v9, *v10, *v13, *v15, *v21, *v22, *v23, *v24, *v25, *v26, *v28, *v29, *v31, *v33, *v34, *v36,
        *v37, *v38, *v42, *v44, *v46, *v55, *v56, *v57, *v58, *v59, *v60, *v61, *v62, *v64, *v65, *v68,
        *v70, *v71, *v73, *v74, *v76, *v79, *v88, *v90, *v92, *v98, *v101, *v103, *v105, *v110, *v112,
        *v114, *v116, *v117, *v118, *v121, *v127, *v128, *v129, *v132, *v134, *v136, *v139, *v140, *v141,
        *v142, *v146, *v148, *v150, *v152, *v153, *v154, *v156, *v158, *v160, *v162, *v163, *v164, *v166,
        *v167, *v168, *v175, *v176, *v177, *v179, *v181, *v182, *v185, *v186, *v187, *v202, *v204, *v205,
        *v207, *v208, *v209, *v223, *v224, *v225, *v226, *v227, *v228, *v229, *v231, *v232, *v233, *v237,
        *v238, *v239, *v249, *v251, *v252, *v254, *v256, *v257, *v259, *v260;
    uint32_t v11, v12, v32, v41, v47, v69, v82, v83, v84, v86, v87, v93, v94, v95, v99, v100, v106, v109,
        v115, v119, v120, v122, v123, v126, v131, v137, v138, v143, v144, v145, v151, v155, v161, v165,
        v169, v170, v171, v174, v178, v183, v184, v192, v193, v194, v196, v198, v199, v201, v206, v210,
        v211, v214, v217, v218, v219, v221, v222, v234, v236, v243, v244, v247;
    uint8_t v14, v43, v75, v85, v89, v102, v111, v124, v133, v147, v157, v172, v180, v195, v203, v212,
        v215, v235, v245;
    uint8_t local_89;
    uint8_t local_88[8];
    uint32_t local_7c;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;

    if (__builtin_expect(!!((int64_t)((uint64_t)a2 - (uint64_t)a1) >= 1025), 0)) {
        v1 = a2;
        do {
            v2 = (uint64_t)a2 - (uint64_t)a1;
            v3 = (int64_t)v2 >> 6;
            if ((int64_t)a3 < 1) {
                if (v3 >= 1) {
                    v4 = (v2 >> 5) - 1;
                    local_68 = v4;
                    v5 = v4 >> 1;
                    v6 = (v4 << 5) + (uint64_t)a1;
                    local_70 = v6;
                    v7 = (v5 << 5) + (uint64_t)a1;
                    local_78 = v7;
                    for (;;) {
                        v8 = v3 - 1;
                        v9 = (void *)a1 + (v8 << 5);
                        v10 = v9 + 24;
                        v11 = *(uint64_u *)v10;
                        v12 = *(uint32_u *)v9;
                        v13 = v9 + 8;
                        v14 = *(uint8_t *)v13;
                        v15 = v9 + 16;
                        v16 = *(uint64_u *)v15;
                        *(uint64_u *)v15 = 0;
                        *(uint32_u *)v10 = 0;
                        *(uint8_t *)v13 = 1;
                        local_7c = v12;
                        local_89 = v14;
                        local_60 = v16;
                        if (v3 > v5) {
                            v17 = v8;
                        } else {
                            v18 = v8;
                            do {
                                v19 = v18 << 1;
                                v20 = v19 + 2;
                                v17 = v19 + 1;
                                if (*(uint32_u *)((void *)a1 + (v20 << 5)) >= *(uint32_u *)((void *)a1 + (v17 << 5))) {
                                    v17 = v20;
                                }
                                v21 = (void *)a1 + (v17 << 5);
                                v22 = (void *)a1 + (v18 << 5);
                                *(uint32_u *)v22 = *(uint32_u *)v21;
                                v23 = v21 + 8;
                                *(uint8_t *)(v22 + 8) = *(uint8_t *)v23;
                                v24 = v21 + 16;
                                *(uint64_u *)(v22 + 16) = *(uint64_u *)v24;
                                v25 = v21 + 24;
                                *(uint32_u *)(v22 + 24) = *(uint32_u *)v25;
                                *(uint64_u *)v24 = 0;
                                *(uint32_u *)v25 = 0;
                                *(uint8_t *)v23 = 1;
                                v18 = v17;
                            } while (v18 < v5);
                        }
                        if (((uint8_t)v2 & 0x20) == 0 && v17 == v5) {
                            *(uint32_u *)v7 = *(uint32_u *)v6;
                            v26 = (void *)(v6 + 8);
                            *(uint8_t *)(v7 + 8) = *(uint8_t *)v26;
                            if (__builtin_expect(!!(*(uint16_u *)(v7 + 26) != 0), 0)) {
                                v27 = *(uint64_u *)(v7 + 16);
                                if (v27 != 0) {
                                    sub_144d9c130(v27);
                                }
                            }
                            v28 = (void *)(v6 + 16);
                            *(uint64_u *)(v7 + 16) = *(uint64_u *)v28;
                            v29 = (void *)(v6 + 24);
                            *(uint32_u *)(v7 + 24) = *(uint32_u *)v29;
                            *(uint64_u *)v28 = 0;
                            *(uint32_u *)v29 = 0;
                            *(uint8_t *)v26 = 1;
                            v17 = v4;
                        }
                        if (v17 >= v3) {
                            for (;;) {
                                v30 = (v17 - 1) >> 1;
                                v31 = (void *)a1 + (v30 << 5);
                                v32 = *(uint32_u *)v31;
                                if (v32 >= v12) break;
                                v33 = (void *)a1 + (v17 << 5);
                                *(uint32_u *)v33 = v32;
                                v34 = v31 + 8;
                                *(uint8_t *)(v33 + 8) = *(uint8_t *)v34;
                                if (*(uint16_u *)(v33 + 26) == 0) goto continue_b108;
                                v35 = *(uint64_u *)(v33 + 16);
                                if (__builtin_expect(!!(v35 != 0), 0)) {
                                    *(uint64_u *)local_88 = v8;
                                    sub_144d9c130(v35);
                                    v8 = *(uint64_u *)local_88;
                                }
                            continue_b108:
                                v36 = v31 + 16;
                                *(uint64_u *)(v33 + 16) = *(uint64_u *)v36;
                                v37 = v31 + 24;
                                *(uint32_u *)(v33 + 24) = *(uint32_u *)v37;
                                *(uint64_u *)v36 = 0;
                                *(uint32_u *)v37 = 0;
                                *(uint8_t *)v34 = 1;
                                if (v30 < v3) {
                                    v17 = v30;
                                    goto L_b113;
                                }
                                v17 = v30;
                            }
                        }
                    L_b113:
                        v38 = (void *)a1 + (v17 << 5);
                        *(uint32_u *)v38 = v12;
                        *(uint8_t *)(v38 + 8) = v14;
                        if (*(uint16_u *)(v38 + 26) == 0) goto continue_b116;
                        v39 = *(uint64_u *)(v38 + 16);
                        if (v39 != 0) {
                            sub_144d9c130(v39);
                        }
                    continue_b116:
                        *(uint64_u *)(v38 + 16) = v16;
                        *(uint32_u *)(v38 + 24) = v11;
                        if (v3 > 1) {
                            v3 = v8;
                        } else {
                            break;
                        }
                    }
                }
                if ((int64_t)v2 < 33) {
                    return;
                }
                do {
                    v40 = (void *)a2 - 32;
                    v41 = v40->f0x0_32;
                    v42 = (void *)a2 - 24;
                    v43 = *(uint8_t *)v42;
                    v44 = (void *)a2 - 16;
                    v45 = *(uint64_u *)v44;
                    v46 = (void *)a2 - 8;
                    v47 = *(uint64_u *)v46;
                    *(uint64_u *)v44 = 0;
                    *(uint32_u *)v46 = 0;
                    *(uint8_t *)v42 = 1;
                    v40->f0x0_32 = a1->f0x0_32;
                    *(uint8_t *)v42 = a1->f0x8_8;
                    *(uint64_u *)v44 = a1->f0x10_64;
                    *(uint32_u *)v46 = a1->f0x18_32;
                    a1->f0x10_64 = 0;
                    a1->f0x18_32 = 0;
                    a1->f0x8_8 = 1;
                    v48 = (uint64_t)v40 - (uint64_t)a1;
                    v49 = (v48 >> 5) - 1;
                    v50 = v49 >> 1;
                    if (v50 < 1) {
                        v51 = 0;
                    } else {
                        v52 = 0;
                        do {
                            v53 = v52 << 1;
                            v54 = v53 + 2;
                            v51 = v53 + 1;
                            if (*(uint32_u *)((void *)a1 + (v54 << 5)) >= *(uint32_u *)((void *)a1 + (v51 << 5))) {
                                v51 = v54;
                            }
                            v55 = (void *)a1 + (v51 << 5);
                            v56 = (void *)a1 + (v52 << 5);
                            *(uint32_u *)v56 = *(uint32_u *)v55;
                            v57 = v55 + 8;
                            *(uint8_t *)(v56 + 8) = *(uint8_t *)v57;
                            v58 = v55 + 16;
                            *(uint64_u *)(v56 + 16) = *(uint64_u *)v58;
                            v59 = v55 + 24;
                            *(uint32_u *)(v56 + 24) = *(uint32_u *)v59;
                            *(uint64_u *)v58 = 0;
                            *(uint32_u *)v59 = 0;
                            *(uint8_t *)v57 = 1;
                            v52 = v51;
                        } while (v52 < v50);
                    }
                    *(uint8_t *)local_88 = v43;
                    if (((uint8_t)v48 & 0x20) == 0 && v51 == v50) {
                        v60 = (void *)a1 + (v50 << 5);
                        v61 = (void *)a1 + (v49 << 5);
                        *(uint32_u *)v60 = *(uint32_u *)v61;
                        v62 = v61 + 8;
                        *(uint8_t *)(v60 + 8) = *(uint8_t *)v62;
                        if (*(uint16_u *)(v60 + 26) != 0) {
                            v63 = *(uint64_u *)(v60 + 16);
                            if (v63 != 0) {
                                sub_144d9c130(v63);
                            }
                        }
                        v64 = v61 + 16;
                        *(uint64_u *)(v60 + 16) = *(uint64_u *)v64;
                        v65 = v61 + 24;
                        *(uint32_u *)(v60 + 24) = *(uint32_u *)v65;
                        *(uint64_u *)v64 = 0;
                        *(uint32_u *)v65 = 0;
                        *(uint8_t *)v62 = 1;
                        v51 = v49;
                    }
                    if (__builtin_expect(!!(v51 >= 1), 1)) {
                        for (;;) {
                            v66 = v51 - 1;
                            v67 = v66 >> 1;
                            v68 = (void *)a1 + (v67 << 5);
                            v69 = *(uint32_u *)v68;
                            if (v69 >= v41) break;
                            v70 = (void *)a1 + (v51 << 5);
                            *(uint32_u *)v70 = v69;
                            v71 = v68 + 8;
                            *(uint8_t *)(v70 + 8) = *(uint8_t *)v71;
                            if (*(uint16_u *)(v70 + 26) == 0) goto continue_b134;
                            v72 = *(uint64_u *)(v70 + 16);
                            if (v72 != 0) {
                                sub_144d9c130(v72);
                            }
                        continue_b134:
                            v73 = v68 + 16;
                            *(uint64_u *)(v70 + 16) = *(uint64_u *)v73;
                            v74 = v68 + 24;
                            *(uint32_u *)(v70 + 24) = *(uint32_u *)v74;
                            *(uint64_u *)v73 = 0;
                            *(uint32_u *)v74 = 0;
                            *(uint8_t *)v71 = 1;
                            if (v66 <= 1) {
                                v51 = 0;
                                goto L_b139;
                            }
                            v51 = v67;
                        }
                    }
                L_b139:
                    v75 = *(uint8_t *)local_88;
                    v76 = (void *)a1 + (v51 << 5);
                    *(uint32_u *)v76 = v41;
                    *(uint8_t *)(v76 + 8) = v75;
                    if (*(uint16_u *)(v76 + 26) == 0) goto continue_b140;
                    v77 = *(uint64_u *)(v76 + 16);
                    if (v77 != 0) {
                        sub_144d9c130(v77);
                    }
                continue_b140:
                    *(uint64_u *)(v76 + 16) = v45;
                    *(uint32_u *)(v76 + 24) = v47;
                    a2 = v40;
                } while (v48 > 32);
                return;
            }
            v78 = v3 << 5;
            v79 = (void *)a2 - 32;
            *(uint64_u *)local_88 = v78;
            v80 = (void *)a1 + v78;
            v81 = (int64_t)((uint64_t)v79 - (uint64_t)a1) >> 5;
            if (v81 < 41) {
                v83 = a1->f0x0_32;
                v82 = v80->f0x0_32;
                if (v82 >= v83) {
                    v84 = v82;
                } else {
                    v85 = v80->f0x8_8;
                    r11 = (void *)v80->f0x10_64;
                    v80->f0x10_64 = 0;
                    v80->f0x8_8 = 1;
                    v86 = v80->f0x18_32;
                    v80->f0x18_32 = 0;
                    v80->f0x0_32 = v83;
                    v80->f0x8_8 = a1->f0x8_8;
                    v80->f0x10_64 = a1->f0x10_64;
                    v80->f0x18_32 = a1->f0x18_32;
                    a1->f0x0_32 = v82;
                    a1->f0x8_8 = v85;
                    a1->f0x10_64 = (uint64_t)r11;
                    a1->f0x18_32 = v86;
                    v84 = v80->f0x0_32;
                }
                v87 = *(uint32_u *)v79;
                if (v87 < v84) {
                    v88 = (void *)a2 - 24;
                    v89 = *(uint8_t *)v88;
                    v90 = (void *)a2 - 16;
                    *(uint64_u *)v90 = 0;
                    v91 = *(uint64_u *)v90;
                    *(uint8_t *)v88 = 1;
                    v92 = (void *)a2 - 8;
                    *(uint32_u *)v92 = 0;
                    v93 = *(uint64_u *)v92;
                    *(uint32_u *)v79 = v80->f0x0_32;
                    *(uint8_t *)v88 = v80->f0x8_8;
                    *(uint64_u *)v90 = v80->f0x10_64;
                    *(uint32_u *)v92 = v80->f0x18_32;
                    v80->f0x0_32 = v87;
                    v80->f0x8_8 = v89;
                    v80->f0x10_64 = v91;
                    v80->f0x18_32 = v93;
                    v94 = a1->f0x0_32;
                    if (v87 >= v94) {
                        r11 = (void *)(uint64_t)v94;
                    } else {
                        v80->f0x10_64 = 0;
                        v80->f0x8_8 = 1;
                        v80->f0x18_32 = 0;
                        v80->f0x0_32 = v94;
                        v80->f0x8_8 = a1->f0x8_8;
                        v80->f0x10_64 = a1->f0x10_64;
                        v80->f0x18_32 = a1->f0x18_32;
                        a1->f0x0_32 = v87;
                        a1->f0x8_8 = v89;
                        a1->f0x10_64 = v91;
                        a1->f0x18_32 = v93;
                        r11 = (void *)(uint64_t)v94;
                    }
                }
            } else {
                v95 = a1->f0x0_32;
                v96 = (uint64_t)(v81 + 1) >> 3;
                v97 = v96 << 5;
                v98 = (void *)a1 + v97;
                v99 = *(uint32_u *)v98;
                if (v99 >= v95) {
                    v100 = v99;
                } else {
                    v101 = v98 + 8;
                    v102 = *(uint8_t *)v101;
                    v103 = v98 + 16;
                    v104 = *(uint64_u *)v103;
                    *(uint64_u *)v103 = 0;
                    *(uint8_t *)v101 = 1;
                    v105 = v98 + 24;
                    v106 = *(uint32_u *)v105;
                    *(uint32_u *)v105 = 0;
                    *(uint32_u *)v98 = v95;
                    *(uint8_t *)v101 = a1->f0x8_8;
                    *(uint64_u *)v103 = a1->f0x10_64;
                    *(uint32_u *)v105 = a1->f0x18_32;
                    a1->f0x0_32 = v99;
                    a1->f0x8_8 = v102;
                    a1->f0x10_64 = v104;
                    a1->f0x18_32 = v106;
                    v100 = *(uint32_u *)v98;
                }
                v107 = v96 << 6;
                v108 = v107 + (uint64_t)a1;
                v109 = *(uint32_u *)v108;
                if (v109 < v100) {
                    v110 = (void *)(v108 + 8);
                    v111 = *(uint8_t *)v110;
                    v112 = (void *)(v108 + 16);
                    *(uint64_u *)v112 = 0;
                    v113 = *(uint64_u *)v112;
                    *(uint8_t *)v110 = 1;
                    v114 = (void *)(v108 + 24);
                    v115 = *(uint64_u *)v114;
                    *(uint32_u *)v114 = 0;
                    *(uint32_u *)v108 = v100;
                    v116 = v98 + 8;
                    *(uint8_t *)v110 = *(uint8_t *)v116;
                    v117 = v98 + 16;
                    *(uint64_u *)v112 = *(uint64_u *)v117;
                    v118 = v98 + 24;
                    *(uint32_u *)v114 = *(uint32_u *)v118;
                    *(uint32_u *)v98 = v109;
                    *(uint8_t *)v116 = v111;
                    *(uint64_u *)v117 = v113;
                    *(uint32_u *)v118 = v115;
                    v119 = a1->f0x0_32;
                    if (v109 < v119) {
                        *(uint64_u *)v117 = 0;
                        *(uint8_t *)v116 = 1;
                        *(uint32_u *)v118 = 0;
                        *(uint32_u *)v98 = v119;
                        *(uint8_t *)v116 = a1->f0x8_8;
                        *(uint64_u *)v117 = a1->f0x10_64;
                        *(uint32_u *)v118 = a1->f0x18_32;
                        a1->f0x0_32 = v109;
                        a1->f0x8_8 = v111;
                        a1->f0x10_64 = v113;
                        a1->f0x18_32 = v115;
                    }
                }
                v120 = v80->f0x0_32;
                v121 = (void *)v80 - v97;
                v122 = *(uint32_u *)v121;
                if (v120 >= v122) {
                    v123 = v120;
                } else {
                    v124 = v80->f0x8_8;
                    v125 = v80->f0x10_64;
                    v80->f0x10_64 = 0;
                    v80->f0x8_8 = 1;
                    v126 = v80->f0x18_32;
                    v80->f0x18_32 = 0;
                    v80->f0x0_32 = v122;
                    v127 = v121 + 8;
                    v80->f0x8_8 = *(uint8_t *)v127;
                    v128 = v121 + 16;
                    v80->f0x10_64 = *(uint64_u *)v128;
                    v129 = v121 + 24;
                    v80->f0x18_32 = *(uint32_u *)v129;
                    *(uint32_u *)v121 = v120;
                    *(uint8_t *)v127 = v124;
                    *(uint64_u *)v128 = v125;
                    *(uint32_u *)v129 = v126;
                    v123 = v80->f0x0_32;
                }
                v130 = v97 + (uint64_t)v80;
                v131 = *(uint32_u *)v130;
                if (v131 < v123) {
                    v132 = (void *)(v130 + 8);
                    v133 = *(uint8_t *)v132;
                    v134 = (void *)(v130 + 16);
                    v135 = *(uint64_u *)v134;
                    *(uint64_u *)v134 = 0;
                    *(uint8_t *)v132 = 1;
                    v136 = (void *)(v130 + 24);
                    *(uint32_u *)v136 = 0;
                    v137 = *(uint64_u *)v136;
                    *(uint8_t *)v132 = v80->f0x8_8;
                    *(uint32_u *)v130 = v123;
                    *(uint64_u *)v134 = v80->f0x10_64;
                    *(uint32_u *)v136 = v80->f0x18_32;
                    v80->f0x0_32 = v131;
                    v80->f0x8_8 = v133;
                    v80->f0x10_64 = v135;
                    v80->f0x18_32 = v137;
                    v138 = *(uint32_u *)v121;
                    if (v131 < v138) {
                        v80->f0x10_64 = 0;
                        v80->f0x8_8 = 1;
                        v80->f0x18_32 = 0;
                        v80->f0x0_32 = v138;
                        v139 = v121 + 8;
                        v80->f0x8_8 = *(uint8_t *)v139;
                        v140 = v121 + 16;
                        v80->f0x10_64 = *(uint64_u *)v140;
                        v141 = v121 + 24;
                        v80->f0x18_32 = *(uint32_u *)v141;
                        *(uint32_u *)v121 = v131;
                        *(uint8_t *)v139 = v133;
                        *(uint64_u *)v140 = v135;
                        *(uint32_u *)v141 = v137;
                    }
                }
                r11 = v79 - v107;
                v142 = v79 + (-v96 << 5);
                v143 = *(uint32_u *)v142;
                v144 = *(uint32_u *)r11;
                if (v143 >= v144) {
                    v145 = v143;
                } else {
                    v146 = v142 + 8;
                    v147 = *(uint8_t *)v146;
                    v148 = v142 + 16;
                    v149 = *(uint64_u *)v148;
                    *(uint64_u *)v148 = 0;
                    *(uint8_t *)v146 = 1;
                    v150 = v142 + 24;
                    v151 = *(uint32_u *)v150;
                    *(uint32_u *)v150 = 0;
                    *(uint32_u *)v142 = v144;
                    v152 = r11 + 8;
                    *(uint8_t *)v146 = *(uint8_t *)v152;
                    v153 = r11 + 16;
                    *(uint64_u *)v148 = *(uint64_u *)v153;
                    v154 = r11 + 24;
                    *(uint32_u *)v150 = *(uint32_u *)v154;
                    *(uint32_u *)r11 = v143;
                    *(uint8_t *)v152 = v147;
                    *(uint64_u *)v153 = v149;
                    *(uint32_u *)v154 = v151;
                    v145 = *(uint32_u *)v142;
                }
                v155 = *(uint32_u *)v79;
                if (v155 < v145) {
                    v156 = (void *)a2 - 24;
                    v157 = *(uint8_t *)v156;
                    v158 = (void *)a2 - 16;
                    v159 = *(uint64_u *)v158;
                    *(uint64_u *)v158 = 0;
                    *(uint8_t *)v156 = 1;
                    v160 = (void *)a2 - 8;
                    v161 = *(uint64_u *)v160;
                    *(uint32_u *)v160 = 0;
                    *(uint32_u *)v79 = v145;
                    v162 = v142 + 8;
                    *(uint8_t *)v156 = *(uint8_t *)v162;
                    v163 = v142 + 16;
                    *(uint64_u *)v158 = *(uint64_u *)v163;
                    v164 = v142 + 24;
                    *(uint32_u *)v160 = *(uint32_u *)v164;
                    *(uint32_u *)v142 = v155;
                    *(uint8_t *)v162 = v157;
                    *(uint64_u *)v163 = v159;
                    *(uint32_u *)v164 = v161;
                    v165 = *(uint32_u *)r11;
                    if (v155 < v165) {
                        *(uint64_u *)v163 = 0;
                        *(uint8_t *)v162 = 1;
                        *(uint32_u *)v164 = 0;
                        *(uint32_u *)v142 = v165;
                        v166 = r11 + 8;
                        *(uint8_t *)v162 = *(uint8_t *)v166;
                        v167 = r11 + 16;
                        *(uint64_u *)v163 = *(uint64_u *)v167;
                        v168 = r11 + 24;
                        *(uint32_u *)v164 = *(uint32_u *)v168;
                        *(uint32_u *)r11 = v155;
                        *(uint8_t *)v166 = v157;
                        *(uint64_u *)v167 = v159;
                        *(uint32_u *)v168 = v161;
                    }
                }
                v169 = v80->f0x0_32;
                v170 = *(uint32_u *)v98;
                if (v169 >= v170) {
                    v171 = v169;
                } else {
                    v172 = v80->f0x8_8;
                    v173 = v80->f0x10_64;
                    v80->f0x10_64 = 0;
                    v80->f0x8_8 = 1;
                    v174 = v80->f0x18_32;
                    v80->f0x18_32 = 0;
                    v80->f0x0_32 = v170;
                    v175 = v98 + 8;
                    v80->f0x8_8 = *(uint8_t *)v175;
                    v176 = v98 + 16;
                    v80->f0x10_64 = *(uint64_u *)v176;
                    v177 = v98 + 24;
                    v80->f0x18_32 = *(uint32_u *)v177;
                    *(uint32_u *)v98 = v169;
                    *(uint8_t *)v175 = v172;
                    *(uint64_u *)v176 = v173;
                    *(uint32_u *)v177 = v174;
                    v171 = v80->f0x0_32;
                    r11 = (void *)(((uint64_t)r11 & 0xffffffffffffff00) | v172);
                }
                v178 = *(uint32_u *)v142;
                if (v178 < v171) {
                    v179 = v142 + 8;
                    v180 = *(uint8_t *)v179;
                    v181 = v142 + 16;
                    r11 = *(ptr_u *)v181;
                    *(uint64_u *)v181 = 0;
                    *(uint8_t *)v179 = 1;
                    v182 = v142 + 24;
                    v183 = *(uint64_u *)v182;
                    *(uint32_u *)v182 = 0;
                    *(uint32_u *)v142 = v80->f0x0_32;
                    *(uint8_t *)v179 = v80->f0x8_8;
                    *(uint64_u *)v181 = v80->f0x10_64;
                    *(uint32_u *)v182 = v80->f0x18_32;
                    v80->f0x0_32 = v178;
                    v80->f0x8_8 = v180;
                    v80->f0x10_64 = (uint64_t)r11;
                    v80->f0x18_32 = v183;
                    v184 = *(uint32_u *)v98;
                    if (v178 < v184) {
                        v80->f0x10_64 = 0;
                        v80->f0x8_8 = 1;
                        v80->f0x18_32 = 0;
                        v80->f0x0_32 = v184;
                        v185 = v98 + 8;
                        v80->f0x8_8 = *(uint8_t *)v185;
                        v186 = v98 + 16;
                        v80->f0x10_64 = *(uint64_u *)v186;
                        v187 = v98 + 24;
                        v80->f0x18_32 = *(uint32_u *)v187;
                        *(uint32_u *)v98 = v178;
                        *(uint8_t *)v185 = v180;
                        *(ptr_u *)v186 = r11;
                        *(uint32_u *)v187 = v183;
                    }
                }
            }
            while ((uint64_t)v80 > (uint64_t)a1) {
                v188 = (void *)v80 - 32;
                if (v80->f0x0_32 != v188->f0x0_32) break;
                v80 = v188;
            }
            v189 = (void *)a1 + *(uint64_u *)local_88 + 32;
            while ((uint64_t)v189 < (uint64_t)a2) {
                if (v80->f0x0_32 != v189->f0x0_32) break;
                v189 = (void *)v189 + 32;
            }
            v190 = v189;
            v191 = v80;
            for (;;) {
                if ((uint64_t)v189 < (uint64_t)a2) {
                    v192 = v80->f0x0_32;
                    v193 = v189->f0x0_32;
                    if (v192 >= v193) {
                        if (v192 > v193) goto L_141aa0657;
                        if (v189 != v190) {
                            v194 = v190->f0x0_32;
                            v195 = v190->f0x8_8;
                            r11 = (void *)v190->f0x10_64;
                            v190->f0x10_64 = 0;
                            v190->f0x8_8 = 1;
                            v196 = v190->f0x18_32;
                            v190->f0x18_32 = 0;
                            v190->f0x0_32 = v189->f0x0_32;
                            v190->f0x8_8 = v189->f0x8_8;
                            v190->f0x10_64 = v189->f0x10_64;
                            v190->f0x18_32 = v189->f0x18_32;
                            v189->f0x0_32 = v194;
                            v189->f0x8_8 = v195;
                            v189->f0x10_64 = (uint64_t)r11;
                            v189->f0x18_32 = v196;
                        }
                        v190 = (void *)v190 + 32;
                    }
                    v189 = (void *)v189 + 32;
                    continue;
                }
            L_141aa0657:
                if ((uint64_t)v191 <= (uint64_t)a1) {
                    v197 = v191;
                } else {
                    do {
                        v197 = (void *)v191 - 32;
                        v198 = v197->f0x0_32;
                        v199 = v80->f0x0_32;
                        if (v198 >= v199) {
                            if (v198 > v199) {
                                v197 = v191;
                                goto L_b53;
                            }
                            v200 = (void *)v80 - 32;
                            if (v191 == v80) {
                                v80 = v200;
                            } else {
                                v201 = v200->f0x0_32;
                                v202 = (void *)v80 - 24;
                                v203 = *(uint8_t *)v202;
                                v204 = (void *)v80 - 16;
                                r11 = *(ptr_u *)v204;
                                *(uint64_u *)v204 = 0;
                                *(uint8_t *)v202 = 1;
                                v205 = (void *)v80 - 8;
                                v206 = *(uint32_u *)v205;
                                *(uint32_u *)v205 = 0;
                                v200->f0x0_32 = v197->f0x0_32;
                                v207 = (void *)v191 - 24;
                                *(uint8_t *)v202 = *(uint8_t *)v207;
                                v208 = (void *)v191 - 16;
                                *(uint64_u *)v204 = *(uint64_u *)v208;
                                v209 = (void *)v191 - 8;
                                *(uint32_u *)v205 = *(uint32_u *)v209;
                                v197->f0x0_32 = v201;
                                *(uint8_t *)v207 = v203;
                                *(ptr_u *)v208 = r11;
                                *(uint32_u *)v209 = v206;
                                v80 = v200;
                            }
                        }
                        v191 = v197;
                    } while ((uint64_t)v191 > (uint64_t)a1);
                }
            L_b53:
                if (v189 == a2 && v197 == a1) break;
                if (v197 == a1) {
                    v210 = v80->f0x0_32;
                    if (v190 == v189) {
                        v211 = v210;
                    } else {
                        v212 = v80->f0x8_8;
                        v213 = v80->f0x10_64;
                        v80->f0x10_64 = 0;
                        v80->f0x8_8 = 1;
                        v214 = v80->f0x18_32;
                        v80->f0x18_32 = 0;
                        v80->f0x0_32 = v190->f0x0_32;
                        v80->f0x8_8 = v190->f0x8_8;
                        v80->f0x10_64 = v190->f0x10_64;
                        v80->f0x18_32 = v190->f0x18_32;
                        v190->f0x0_32 = v210;
                        v190->f0x8_8 = v212;
                        v190->f0x10_64 = v213;
                        v190->f0x18_32 = v214;
                        v211 = v80->f0x0_32;
                    }
                    v215 = v80->f0x8_8;
                    v216 = v80->f0x10_64;
                    v80->f0x10_64 = 0;
                    v80->f0x8_8 = 1;
                    v217 = v80->f0x18_32;
                    v80->f0x18_32 = 0;
                    v80->f0x0_32 = v189->f0x0_32;
                    v80->f0x8_8 = v189->f0x8_8;
                    v80->f0x10_64 = v189->f0x10_64;
                    v218 = v189->f0x18_32;
                    v80->f0x18_32 = v218;
                    v189->f0x0_32 = v211;
                    v189->f0x8_8 = v215;
                    v189->f0x10_64 = v216;
                    v189->f0x18_32 = v217;
                    v189 = (void *)v189 + 32;
                    v80 = (void *)v80 + 32;
                    v190 = (void *)v190 + 32;
                    v191 = a1;
                    r11 = (void *)(uint64_t)v218;
                } else {
                    v191 = (void *)v197 - 32;
                    if (v189 == a2) {
                        if (v197 == v80) {
                            v219 = *(uint32_u *)((void *)v80 - 32);
                            r11 = (void *)(((uint64_t)r11 & 0xffffffffffffff00) | *(uint8_t *)((void *)v80 - 24));
                            v220 = *(uint64_u *)((void *)v80 - 16);
                            v221 = *(uint64_u *)((void *)v80 - 8);
                        } else {
                            v222 = v191->f0x0_32;
                            v223 = (void *)v197 - 24;
                            r11 = (void *)(((uint64_t)r11 & 0xffffffffffffff00) | *(uint8_t *)v223);
                            v224 = (void *)v197 - 16;
                            v220 = *(uint64_u *)v224;
                            v225 = (void *)v197 - 8;
                            v221 = *(uint64_u *)v225;
                            *(uint64_u *)v224 = 0;
                            *(uint32_u *)v225 = 0;
                            *(uint8_t *)v223 = 1;
                            v226 = (void *)v80 - 32;
                            v191->f0x0_32 = *(uint32_u *)v226;
                            *(uint8_t *)v223 = *(uint8_t *)((void *)v80 - 24);
                            *(uint64_u *)v224 = *(uint64_u *)((void *)v80 - 16);
                            *(uint32_u *)v225 = *(uint32_u *)((void *)v80 - 8);
                            *(uint32_u *)v226 = v222;
                            v219 = v222;
                        }
                        v227 = (void *)v80 - 16;
                        *(uint64_u *)v227 = 0;
                        v228 = (void *)v80 - 8;
                        *(uint32_u *)v228 = 0;
                        v229 = (void *)v80 - 24;
                        *(uint8_t *)v229 = 1;
                        v80 = (void *)v80 - 32;
                        v230 = (void *)v190 - 32;
                        v80->f0x0_32 = v230->f0x0_32;
                        v231 = (void *)v190 - 24;
                        *(uint8_t *)v229 = *(uint8_t *)v231;
                        v232 = (void *)v190 - 16;
                        *(uint64_u *)v227 = *(uint64_u *)v232;
                        v233 = (void *)v190 - 8;
                        *(uint32_u *)v228 = *(uint32_u *)v233;
                        v230->f0x0_32 = v219;
                        *(uint8_t *)v231 = (uint8_t)(uint64_t)r11;
                        *(uint64_u *)v232 = v220;
                        *(uint32_u *)v233 = v221;
                        v190 = v230;
                    } else {
                        v234 = v189->f0x0_32;
                        v235 = v189->f0x8_8;
                        r11 = (void *)v189->f0x10_64;
                        v189->f0x10_64 = 0;
                        v189->f0x8_8 = 1;
                        v236 = v189->f0x18_32;
                        v189->f0x18_32 = 0;
                        v189->f0x0_32 = v191->f0x0_32;
                        v237 = (void *)v197 - 24;
                        v189->f0x8_8 = *(uint8_t *)v237;
                        v238 = (void *)v197 - 16;
                        v189->f0x10_64 = *(uint64_u *)v238;
                        v239 = (void *)v197 - 8;
                        v189->f0x18_32 = *(uint32_u *)v239;
                        v191->f0x0_32 = v234;
                        *(uint8_t *)v237 = v235;
                        *(ptr_u *)v238 = r11;
                        *(uint32_u *)v239 = v236;
                        v189 = (void *)v189 + 32;
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if ((int64_t)((uint64_t)v80 - (uint64_t)a1) >= (int64_t)((uint64_t)v1 - (uint64_t)v190)) {
                sub_141aa0010(v190, a2, a3);
                v1 = v80;
                a2 = v80;
                v190 = a1;
            } else {
                sub_141aa0010(a1, v80, a3);
                v1 = a2;
                a1 = v190;
            }
            r11 = (void *)__clobbered_r11;
        } while ((int64_t)((uint64_t)v1 - (uint64_t)a1) > 1024);
        a1 = v190;
    }
    if (__builtin_expect(!!(a1 == a2), 1)) {
        return;
    }
    if ((void *)&a1->f0x20_32 == a2) {
        return;
    }
    *(ptr_u *)local_88 = (void *)a1 + 26;
    v240 = a1;
    v241 = (void *)a1 + 32;
    v242 = 32;
    for (;;) {
        v243 = v240->f0x38_64;
        v244 = v240->f0x20_32;
        v245 = v240->f0x28_8;
        v246 = v240->f0x30_64;
        v240->f0x30_64 = 0;
        v240->f0x38_32 = 0;
        v240->f0x28_8 = 1;
        if (v244 >= a1->f0x0_32) {
            v247 = *(uint32_u *)((void *)v241 - 32);
            v248 = v241;
            for (;;) {
                if (v244 >= v247) break;
                v248->f0x0_32 = v247;
                v249 = (void *)v248 - 24;
                v248->f0x8_8 = *(uint8_t *)v249;
                if (v248->f0x1a_16 == 0) goto continue_b82;
                v250 = v248->f0x10_64;
                if (v250 != 0) {
                    sub_144d9c130(v250);
                }
            continue_b82:
                v251 = (void *)v248 - 16;
                v248->f0x10_64 = *(uint64_u *)v251;
                v252 = (void *)v248 - 8;
                v248->f0x18_32 = *(uint32_u *)v252;
                *(uint64_u *)v251 = 0;
                *(uint32_u *)v252 = 0;
                *(uint8_t *)v249 = 1;
                v247 = *(uint32_u *)((void *)v248 - 64);
                v248 = (void *)v248 - 32;
            }
            v248->f0x0_32 = v244;
            v248->f0x8_8 = v245;
            if (v248->f0x1a_16 != 0) {
                v253 = v248->f0x10_64;
                if (v253 != 0) {
                    sub_144d9c130(v253);
                }
            }
            v248->f0x10_64 = v246;
            v248->f0x18_16 = v243;
            v254 = (void *)v248 + 26;
        } else {
            v255 = v242;
            do {
                v256 = (void *)a1 + v255;
                *(uint32_u *)v256 = *(uint32_u *)(v256 - 32);
                v257 = v256 - 24;
                *(uint8_t *)(v256 + 8) = *(uint8_t *)v257;
                if (*(uint16_u *)(v256 + 26) == 0) goto continue_b75;
                v258 = *(uint64_u *)(v256 + 16);
                if (v258 != 0) {
                    sub_144d9c130(v258);
                }
            continue_b75:
                v259 = v256 - 16;
                *(uint64_u *)(v256 + 16) = *(uint64_u *)v259;
                v260 = v256 - 8;
                *(uint32_u *)(v256 + 24) = *(uint32_u *)v260;
                *(uint64_u *)v259 = 0;
                *(uint32_u *)v260 = 0;
                *(uint8_t *)v257 = 1;
                v255 = v255 - 32;
            } while (v255 != 0);
            a1->f0x0_32 = v244;
            a1->f0x8_8 = v245;
            if (a1->f0x1a_16 != 0) {
                v261 = a1->f0x10_64;
                if (v261 != 0) {
                    sub_144d9c130(v261);
                }
            }
            v254 = *(ptr_u *)local_88;
            a1->f0x10_64 = v246;
            a1->f0x18_16 = v243;
        }
        *(uint16_u *)v254 = (uint16_t)(v243 >> 16);
        if ((void *)&v241->f0x20_32 != a2) {
            v240 = v241;
            v241 = (void *)v241 + 32;
            v242 = v242 + 32;
        } else {
            break;
        }
    }
    return;
}
