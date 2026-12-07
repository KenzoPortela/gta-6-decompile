#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14550c0d0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1060.h"
#include "americas/src/sub_story/game/network/network_1401808c0.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/network/network_1403731f0.h"
#include "americas/src/sub_story/game/network/network_1412e2910.h"
#include "americas/src/sub_story/game/network/network_1412e2930.h"
#include "americas/src/sub_story/game/network/network_1412e2960.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_14550c740.h"

void sub_14550c0d0(struct s_14550c0d0_0 *a1)
{
    uint32_t v1, v22, v24, v26, v27, v29, v31, v32, v33, v34, v35, v38, v40, v41, v43, v44, v45, v46,
        v47, v50, v51, v52, v53, v54, v56, v57, v58, v61, v71, v81, v82, v86;
    void *v2, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20,
        *v25, *v30, *v36, *v39, *v42, *v55, *v75, *v76, *v78, *v79, *v80, *v84, *v89;
    uint64_t v3, v4, v49, v59, v60, v62, v63, v64, v65, v66, v67, v68, v69, v70, v72, v73, v74, v77, v83,
        v87;
    struct s_14550c0d0_32 *v21;
    struct s_14550c0d0_33 *v23;
    uint8_t v28;
    uint128_t v37, v85, v88;
    struct s_14550c0d0_34 *v48;
    uint64_t local_d0;
    uint32_t local_c8;
    uint32_t local_c4;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint128_t local_98;
    uint8_t local_88[16];

    v1 = a1->f0x790_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x7a0_64;
        v3 = (uint64_t)v1 * 464;
        v4 = 0;
        do {
            v5 = ((char *)(v2)) + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = ((char *)(v5)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = ((char *)(v5)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = ((char *)(v5)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v5)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v5)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v5)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v5)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v5)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v5)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v5)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v5)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v5)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v5)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v5)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v5)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v4 = v4 + 464;
        } while (v3 != v4);
    }
    a1->f0x794_32 = 0;
    sub_1412e2960(((struct s_1400056a0_0 *)(((char *)((void *)a1)) + 2432)));
    ((struct class_146300e48 *)((struct class_146300e48 *)local_88))->ctor_16();
    if ((uint8_t)sub_14550c740(((struct s_1400b3550_1 *)(a1)), ((struct s_140050480_35 *)(local_88))) == 0) {
        return;
    }
    local_b8 = (uint64_t)a1 + 1968;
    do {
        v21 = (struct s_14550c0d0_32 *)sub_1403744e0(((void *)(*(uint64_u *)&local_88[8])));
        v22 = v21->f0x4_32;
        if (v22 == 0) continue;
        v23 = (struct s_14550c0d0_33 *)v21->f0x8_64;
        local_a8 = (uint64_t)v23 + (uint64_t)v22 * 24;
        do {
            v24 = v23->f0xc_32;
            if (v24 == 0) goto continue_b66;
            v25 = (void *)v23->f0x10_64;
            local_c0 = (uint64_t)v23;
            local_a0 = (uint64_t)v25 + (uint64_t)v24 * 20;
            do {
                v26 = *(uint32_u *)v25;
                v27 = v23->f0x0_32;
                local_d0 = (uint64_t)v25;
                local_b0 = v26;
                v28 = (uint8_t)v26 & 0x7f;
                local_c4 = v26 >> 7;
                local_c8 = ((uint64_t)v26 & 0xffffffffffffff00) | v28;
                for (;;) {
                    v29 = a1->f0x790_32;
                    v30 = (void *)a1->f0x7a0_64;
                    if (v29 == 0) {
                        v31 = 0;
                        v32 = 0;
                    } else {
                        v33 = v29 - 1;
                        v34 = local_c4;
                        for (;;) {
                            v35 = v34 & v33;
                            v36 = ((char *)(v30)) + (uint64_t)v35 * 464;
                            v37 = *(uint128_t *)v36;
                            v38 = movemask8x16(v_eq8x16(v37, v_shuffle8x16((uint128_t)v28, (uint128_t)v28, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v38 != 0) {
                                v39 = ((char *)(v36)) + 16;
                                v40 = (uint16_t)v38;
                                do {
                                    v41 = ctz32(v40);
                                    v42 = ((char *)(v39)) + ((uint64_t)v41 * 9 + (uint64_t)v41 * 18 + v41);
                                    if (*(uint32_u *)v42 != v27 || *(uint32_u *)(((char *)(v42)) + 4) != (uint32_t)local_b0) goto continue_14550c306;
                                    v43 = v29 << 4;
                                    v44 = v41 | (v35 << 4);
                                    if (v44 != v43) {
                                        v45 = v44;
                                        do {
                                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v30)) + (uint64_t)(v45 >> 4) * 464 + (v45 & 0xf)))) {
                                                v46 = v45;
                                                goto L_b52;
                                            }
                                            v47 = v45 + 1;
                                            v45 = v47;
                                        } while (v43 != v45);
                                        v46 = v43;
                                    } else {
                                        v46 = v43;
                                    }
                                L_b52:
                                    v48 = (struct s_14550c0d0_34 *)local_d0;
                                    v49 = v46 & 0xf;
                                    local_98 = *(uint128_u *)(((char *)((void *)v48)) + 4);
                                    sub_1412e2910(((char *)(v30)) + (uint64_t)(v46 >> 4) * 464 + (v49 * 9 + v49 * 18 + v49) + 24, &local_98);
                                    goto break_b53;
                                continue_14550c306:
                                    v50 = (v40 - 1) & v40;
                                    v40 = v50;
                                } while (v40 != 0);
                            }
                            v51 = movemask8x16(v_select8x16(v37, v_neg8x16(v37), v37) & v_ne8x16(v37, 0));
                            if (v51 != 0) break;
                            v34 = v35 + 1;
                        }
                        v52 = a1->f0x794_32;
                        if (v52 != v29 * 1392 / 100) {
                            v53 = ctz32(v51);
                            v54 = (v35 << 4) | v53;
                            *(uint8_t *)(((char *)(v36)) + v53) = local_c8;
                            a1->f0x794_32 = a1->f0x794_32 + 1;
                            v55 = (void *)a1->f0x7a0_64;
                            v56 = a1->f0x790_32 << 4;
                            if (v54 == v56) {
                                v57 = v54;
                                v48 = (struct s_14550c0d0_34 *)local_d0;
                            } else {
                                v48 = (struct s_14550c0d0_34 *)local_d0;
                                v57 = v54;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v55)) + (uint64_t)(v57 >> 4) * 464 + (v57 & 0xf)))) break;
                                    v58 = v57 + 1;
                                    if (v56 == v58) {
                                        v57 = v56;
                                        break;
                                    }
                                    v57 = v58;
                                }
                            }
                            v59 = v57 & 0xf;
                            v60 = (uint64_t)v55 + (uint64_t)(v57 >> 4) * 464 + (v59 * 9 + v59 * 18 + v59);
                            *(uint64_u *)(v60 + 16) = (local_b0 << 32) | v27;
                            *(uint128_u *)(v60 + 24) = *(uint128_u *)v48;
                            *(uint32_u *)(v60 + 40) = v48->f0x10_32;
                            break;
                        }
                        v31 = v52;
                        v32 = v29;
                    }
                    v61 = v31 << 1;
                    v62 = mulhi_u64((uint64_t)(v61 < 17 ? 16 : v61) * 100 + 86, 0x2f149902f149903) - 1;
                    v63 = (v62 >> 1) | v62;
                    v64 = (v63 >> 2) | v63;
                    v65 = (v64 >> 4) | v64;
                    v66 = (v65 >> 8) | v65;
                    v67 = (v66 >> 16) | v66;
                    v68 = v67 + 1;
                    v69 = v68 >> 4;
                    if (v67 < 31) {
                        v70 = local_b8;
                        v71 = 1;
                    } else {
                        v70 = sub_144d9c140(16, v69 * 464);
                        v71 = (uint32_t)(v68 >> 4);
                    }
                    a1->f0x7a0_64 = v70;
                    a1->f0x790_32 = v71;
                    v72 = v69 * 464;
                    v73 = (uint64_t)v32 * 464 + (uint64_t)v30;
                    v74 = 0;
                    do {
                        *(uint64_u *)(v70 + v74) = 0x8080808080808080;
                        *(uint64_u *)(((char *)((void *)(v70 + v74))) + 8) = 0x8080808080808080;
                        v74 = v74 + 464;
                    } while (v72 != v74);
                    if (v32 != 0) {
                        v75 = v30;
                        do {
                            v76 = ((char *)(v75)) + 16;
                            v77 = 0;
                            do {
                                v78 = ((char *)(v75)) + v77;
                                if (sub_overflow_s8(0, *(uint8_t *)v78)) goto continue_b42;
                                v79 = (void *)a1->f0x7a0_64;
                                v80 = ((char *)(v76)) + (v77 * 9 + v77 * 18 + v77);
                                v81 = *(uint32_u *)(((char *)(v80)) + 4);
                                v82 = a1->f0x790_32 - 1;
                                v83 = (v81 >> 7) & v82;
                                for (;;) {
                                    v84 = ((char *)(v79)) + v83 * 464;
                                    v85 = *(uint128_t *)v84;
                                    v86 = movemask8x16(v_select8x16(v85, v_neg8x16(v85), v85) & v_ne8x16(v85, 0));
                                    if (v86 != 0) break;
                                    v83 = ((uint32_t)v83 + 1) & v82;
                                }
                                v87 = ctz32(v86);
                                *(uint8_t *)(((char *)(v84)) + v87) = (uint8_t)v81 & 0x7f;
                                v88 = *(uint128_u *)v80;
                                v89 = ((char *)(v84)) + (v87 * 9 + v87 * 18 + v87);
                                *(uint128_u *)(((char *)(v89)) + 28) = *(uint128_u *)(((char *)(v80)) + 12);
                                *(uint128_u *)(((char *)(v89)) + 16) = v88;
                                *(uint8_t *)v78 = 128;
                            continue_b42:
                                v77 = v77 + 1;
                            } while (v77 != 16);
                            v75 = ((char *)(v75)) + 464;
                        } while ((uint64_t)v75 != v73);
                    }
                    if (((v30 == NULL) | (local_b8 == (uint64_t)v30)) == 0) {
                        sub_144d9c130(((uint64_t)(v30)));
                    }
                }
            break_b53:
                v23 = (struct s_14550c0d0_33 *)local_c0;
                v25 = ((char *)((void *)v48)) + 20;
            } while ((uint64_t)v25 != local_a0);
        continue_b66:
            v23 = ((struct s_1401808c0_33 *)(((char *)((void *)v23)) + 24));
        } while ((uint64_t)v23 != local_a8);
    } while ((uint8_t)sub_14550c740(((struct s_1400b3550_1 *)(a1)), ((struct s_140050480_35 *)(local_88))) != 0);
    return;
}
