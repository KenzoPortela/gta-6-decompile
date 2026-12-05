#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14030ae90.h"
#include "unsorted/140004380.h"
#include "unsorted/1403099a0.h"
#include "unsorted/14030a740.h"
#include "unsorted/14030ab70.h"
#include "unsorted/141521d00.h"
#include "unsorted/141a59bb0.h"
#include "unsorted/141b7b630.h"
#include "unsorted/141cff6f0.h"
#include "unsorted/144237070.h"
#include "unsorted/144d9a260.h"

void class_1465be110::vf5()
{
    this->vt->vf11(this);
    if (this->f0x58_64 != 0) {
        if (this->f0x30_32 == 2) {
            this->f0x45_8 = 1;
        }
        sub_14030aed0(this);
        this->f0x44_8 = 1;
    }
    return;
}

void sub_14030aed0(struct class_1465be110 *a1)
{
    uint32_t v1, v2;
    struct class_146647b80 *v3;
    uint64_t v4, v5;
    uint64_t local_58;
    uint64_t local_50;
    uint8_t local_48[24];
    uint8_t local_30[32];

    v1 = a1->f0x30_32;
    if (v1 != 2) {
        v2 = v1;
    } else {
        sub_14030af80(a1);
        v2 = a1->f0x30_32;
    }
    v3 = (struct class_146647b80 *)a1->f0x48_64;
    if (v2 == 1) {
        v4 = sub_140309bc0(v3);
    } else {
        v4 = 0;
    }
    a1->f0x88_8 = v4;
    v5 = v3->f0x10_64;
    if (v5 == 0) {
        v5 = a1->f0x60_64;
    }
    *(ptr_u *)local_48 = &local_50;
    local_50 = v5;
    *(ptr_u *)&local_48[8] = a1;
    local_58 = 0;
    *(ptr_u *)&local_48[16] = &local_58;
    *(ptr_u *)local_30 = local_48;
    *(ptr_u *)&local_30[8] = (void *)sub_14030a740;
    *(ptr_u *)&local_30[16] = (void *)sub_141b7b630;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_14030a040(a1, ((struct s_140007b80_0 *)(local_30)));
    return;
}

void sub_14030af80(struct class_1465be110 *a1)
{
    struct class_146647b80 *v1, *v33;
    uint16_t v2;
    void *v3, *v4, *v12, *v16, *v24, *v29, *v32, *v34, *v45, *v53, *v74, *v75, *v77, *v82, *v86, *v93;
    struct s_14030af80_32 *v5;
    struct s_144237200_0 *v6;
    uint64_t v7, v9, v10, v22, v26, v27, v31, v38, v40, v41, v52, v56, v65, v66, v67, v68, v69, v70, v71,
        v72, v73, v76, v78, v79, v81, v83, v85, v90, v98, v100;
    uint32_t v8, v11, v14, v15, v18, v19, v20, v21, v23, v25, v28, v30, v35, v36, v37, v39, v42, v44,
        v47, v48, v49, v50, v51, v54, v55, v57, v58, v59, v60, v61, v62, v63, v64, v80, v84, v88, v89,
        v91, v92, v94, v95, v96, v97, v99;
    uint128_t v13, v17, v46, v87;
    uint8_t v43;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint8_t local_80[40];

    v1 = (struct class_146647b80 *)a1->f0x48_64;
    v2 = v1->f0x20_16;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)v1->f0x18_64;
    local_90 = (uint64_t)a1 + 104;
    v4 = ((char *)(v3)) + ((uint64_t)v2 << 3);
    *(ptr_u *)&local_80[24] = v4;
    do {
        v5 = ((struct s_14030af80_32 *)(*(ptr_u *)v3));
        if (v5 == NULL) goto continue_b52;
        v6 = (struct s_144237200_0 *)v5->f0x8_64;
        if (v6 == NULL) goto continue_b52;
        *(ptr_u *)&local_80[32] = v3;
        v7 = sub_14030a120(((char *)((void *)v5)) + 8);
        local_88 = v7;
        v8 = *(uint32_u *)local_90;
        if (v8 != 0) {
            v9 = ((v7 >> 33) ^ v7) * 0xff51afd7ed558ccd;
            v10 = ((v9 >> 33) ^ v9) * 0xc4ceb9fe1a85ec53;
            v11 = (v10 >> 33) ^ v10;
            v12 = (void *)a1->f0x70_64;
            v13 = (uint8_t)v11 & 0x7f;
            v14 = v11 >> 7;
            for (;;) {
                v15 = v14 & (v8 - 1);
                v16 = ((char *)(v12)) + (uint64_t)v15 * 272;
                v17 = *(uint128_t *)v16;
                v18 = movemask8x16(v_eq8x16(v17, v_shuffle8x16(v13, v13, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v18 != 0) {
                    v19 = (uint16_t)v18;
                    do {
                        v20 = ctz32(v19);
                        if (*(uint64_u *)(((char *)(v16)) + 16 + (v20 << 4)) != v7) goto continue_14030b4c0;
                        if ((v20 | (v15 << 4)) != -1) {
                            v3 = *(ptr_u *)&local_80[32];
                            v4 = *(ptr_u *)&local_80[24];
                            goto continue_b52;
                        }
                        goto break_b5;
                    continue_14030b4c0:
                        v21 = (v19 - 1) & v19;
                        v19 = v21;
                    } while (v19 != 0);
                }
                if (movemask8x16(v_select8x16(v17, v_neg8x16(v17), v17) & v_ne8x16(v17, 0)) != 0) break;
                v14 = v15 + 1;
            }
        }
    break_b5:
        if ((uint8_t)sub_140309bc0(((struct class_146647b80 *)(a1->f0x48_64))) == 0) {
            v22 = sub_141521d00(v6);
            if (v22 == 0 && *(uint8_t *)(a1->f0x48_64 + 48) != 0) {
                v22 = sub_141a59bb0(((struct s_144237200_0 *)(v5->f0x8_64)));
            }
            if (v22 != 0) {
                sub_141cff6f0(((struct s_140003fc0_0 *)(local_90)), ((struct s_1400155c0_1 *)(local_80)), &local_88);
                v23 = *(uint32_u *)&local_80[12];
                v24 = *(ptr_u *)local_80;
                v25 = v23 & 0xf;
                v26 = v23 >> 4;
                if (*(uint8_t *)&local_80[16] != 1) {
                    *(uint64_u *)(((char *)(v24)) + v26 * 272 + (v25 << 4) + 24) = v22;
                    v3 = *(ptr_u *)&local_80[32];
                    v4 = *(ptr_u *)&local_80[24];
                    goto continue_b52;
                }
                *(uint64_u *)(((char *)(v24)) + v26 * 272 + (v25 << 4) + 16) = v7;
                *(uint64_u *)(((char *)(v24)) + v26 * 272 + (v25 << 4) + 24) = v22;
            }
        } else {
            v27 = sub_144237070(v6);
            if (v27 == 0) {
                sub_14030ab70(a1);
                return;
            }
            sub_141cff6f0(((struct s_140003fc0_0 *)(local_90)), ((struct s_1400155c0_1 *)(local_80)), &local_88);
            v28 = *(uint32_u *)&local_80[12];
            v29 = *(ptr_u *)local_80;
            v30 = v28 & 0xf;
            v31 = v28 >> 4;
            if (*(uint8_t *)&local_80[16] == 1) {
                *(uint64_u *)(((char *)(v29)) + v31 * 272 + (v30 << 4) + 16) = v7;
            }
            *(uint64_u *)(((char *)(v29)) + v31 * 272 + (v30 << 4) + 24) = v27;
            v32 = (void *)sub_1442370f0(((void *)(v5->f0x8_64)));
            VCALL(v32, 2)(v32, *(uint32_u *)(*(uint64_u *)(a1->f0x48_64 + 40) + 12));
            v33 = (struct class_146647b80 *)a1->f0x48_64;
            local_98 = (uint64_t)v32;
            VCALL(v32, 3)(v32, *(uint32_u *)(v33->f0x28_64 + 16));
            for (;;) {
                v34 = (void *)a1->f0x80_64;
                v35 = a1->f0x78_32;
                local_a0 = (uint64_t)v34;
                if (v35 == 0) {
                    v36 = 0;
                    v37 = 0;
                } else {
                    v38 = local_88;
                    v39 = v35 - 1;
                    v40 = ((v38 >> 33) ^ v38) * 0xff51afd7ed558ccd;
                    v41 = ((v40 >> 33) ^ v40) * 0xc4ceb9fe1a85ec53;
                    v42 = (v41 >> 33) ^ v41;
                    v43 = (uint8_t)v42 & 0x7f;
                    v44 = (v42 >> 7) & v39;
                    for (;;) {
                        v45 = ((char *)(v34)) + (uint64_t)v44 * 272;
                        v46 = *(uint128_t *)v45;
                        v47 = movemask8x16(v_eq8x16(v46, v_shuffle8x16((uint128_t)v43, (uint128_t)v43, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v47 != 0) {
                            v48 = (uint16_t)v47;
                            do {
                                v49 = ctz32(v48);
                                if (*(uint64_u *)(((char *)(v45)) + 16 + (v49 << 4)) != v38) goto continue_14030b175;
                                v50 = v35 << 4;
                                v51 = v49 | (v44 << 4);
                                if (v51 != v50) {
                                    v52 = local_98;
                                    v53 = (void *)local_a0;
                                    v54 = v51;
                                    do {
                                        if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v53)) + (uint64_t)(v54 >> 4) * 272 + (v54 & 0xf)))) goto continue_14030b404;
                                        v55 = v54;
                                        v56 = v55 >> 4;
                                        v57 = v55 & 0xf;
                                        goto L_b50;
                                    continue_14030b404:
                                        v58 = v54 + 1;
                                        v54 = v58;
                                    } while (v50 != v54);
                                    v59 = v50;
                                    v56 = v59 >> 4;
                                    v57 = v59 & 0xf;
                                } else {
                                    v60 = v50;
                                    v53 = (void *)local_a0;
                                    v52 = local_98;
                                    v56 = v60 >> 4;
                                    v57 = v60 & 0xf;
                                }
                            L_b50:
                                *(uint64_u *)(((char *)(v53)) + v56 * 272 + (v57 << 4) + 24) = v52;
                                v3 = *(ptr_u *)&local_80[32];
                                v4 = *(ptr_u *)&local_80[24];
                                goto continue_b52;
                            continue_14030b175:
                                v61 = (v48 - 1) & v48;
                                v48 = v61;
                            } while (v48 != 0);
                        }
                        v62 = movemask8x16(v_select8x16(v46, v_neg8x16(v46), v46) & v_ne8x16(v46, 0));
                        if (v62 != 0) break;
                        v44 = (v44 + 1) & v39;
                        v34 = (void *)local_a0;
                    }
                    v63 = a1->f0x7c_32;
                    if (v63 != v35 * 1392 / 100) break;
                    v36 = v63;
                    v37 = v35;
                }
                v64 = v36 << 1;
                v65 = mulhi_u64((uint64_t)(v64 < 17 ? 16 : v64) * 100 + 86, 0x2f149902f149903) - 1;
                v66 = (v65 >> 1) | v65;
                v67 = (v66 >> 2) | v66;
                v68 = (v67 >> 4) | v67;
                v69 = (v68 >> 8) | v68;
                v70 = ((v69 >> 16) | v69) + 1;
                v71 = (v70 >> 4) * 272;
                v72 = sub_144d9c140(16, v71);
                a1->f0x80_64 = v72;
                a1->f0x78_32 = (uint32_t)(v70 >> 4);
                v73 = 0;
                do {
                    *(uint64_u *)(v72 + v73) = 0x8080808080808080;
                    *(uint64_u *)(((char *)((void *)(v72 + v73))) + 8) = 0x8080808080808080;
                    v73 = v73 + 272;
                } while (v71 != v73);
                if (v37 != 0) {
                    v74 = (void *)local_a0;
                    v75 = v74;
                    do {
                        v76 = 0;
                        do {
                            v77 = ((char *)(v75)) + v76;
                            if (sub_overflow_s8(0, *(uint8_t *)v77)) goto continue_b31;
                            v78 = (uint64_t)v75 + 16 + (v76 << 4);
                            v79 = *(uint64_u *)v78;
                            v80 = a1->f0x78_32 - 1;
                            v81 = ((v79 >> 33) ^ v79) * 0xff51afd7ed558ccd;
                            v82 = (void *)a1->f0x80_64;
                            v83 = ((v81 >> 33) ^ v81) * 0xc4ceb9fe1a85ec53;
                            v84 = (v83 >> 33) ^ v83;
                            v85 = (v84 >> 7) & v80;
                            for (;;) {
                                v86 = ((char *)(v82)) + v85 * 272;
                                v87 = *(uint128_t *)v86;
                                v88 = movemask8x16(v_select8x16(v87, v_neg8x16(v87), v87) & v_ne8x16(v87, 0));
                                if (v88 != 0) break;
                                v85 = ((uint32_t)v85 + 1) & v80;
                            }
                            v89 = ctz32(v88);
                            *(uint8_t *)(((char *)(v86)) + v89) = (uint8_t)v84 & 0x7f;
                            *(uint128_u *)(((char *)(v86)) + (v89 << 4) + 16) = *(uint128_u *)v78;
                            *(uint8_t *)v77 = 128;
                        continue_b31:
                            v76 = v76 + 1;
                        } while (v76 != 16);
                        v75 = ((char *)(v75)) + 272;
                    } while ((uint64_t)v75 != (uint64_t)v37 * 272 + (uint64_t)v74);
                }
                v90 = local_a0;
                if (v90 != 0) {
                    sub_144d9c130(v90);
                }
            }
            v91 = ctz32(v62);
            *(uint8_t *)(((char *)(v45)) + v91) = v43;
            a1->f0x7c_32 = a1->f0x7c_32 + 1;
            v92 = (v44 << 4) | v91;
            v93 = (void *)a1->f0x80_64;
            v94 = a1->f0x78_32 << 4;
            if (v92 == v94) {
                v95 = v92;
            } else {
                v95 = v92;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v93)) + (uint64_t)(v95 >> 4) * 272 + (v95 & 0xf)))) break;
                    v96 = v95 + 1;
                    if (v94 == v96) {
                        v95 = v94;
                        break;
                    }
                    v95 = v96;
                }
            }
            v97 = v95 & 0xf;
            v98 = v95 >> 4;
            *(uint64_u *)(((char *)(v93)) + v98 * 272 + (v97 << 4) + 16) = v38;
            v99 = v97;
            v100 = local_98;
            *(uint64_u *)(((char *)(v93)) + v98 * 272 + (v99 << 4) + 24) = v100;
        }
        v3 = *(ptr_u *)&local_80[32];
        v4 = *(ptr_u *)&local_80[24];
    continue_b52:
        v3 = ((char *)(v3)) + 8;
    } while (v3 != v4);
    return;
}
