#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142bebe50.h"
#include "americas/src/sub_story/game/renderer/renderer_140164010.h"
#include "americas/src/sub_story/game/script/script_14087d240.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142bebe50(struct s_142bebe50_0 *a1)
{
    uint16_t v1, v3, v5, v79;
    uint64_t v2, v7, v8, v9, v10, v11, v12, v15, v17, v25, v26, v29, v30, v33, v36, v39, v42, v45, v48,
        v51, v54, v57, v60, v63, v66, v69, v72, v75, v78, v81, v83, v86, v87, v90;
    struct s_142bebe50_32 *v4;
    void *v6, *v13, *v16, *v18, *v19, *v20, *v21, *v22, *v23, *v27, *v31, *v32, *v34, *v35, *v37, *v38,
        *v40, *v41, *v43, *v44, *v46, *v47, *v49, *v50, *v52, *v53, *v55, *v56, *v58, *v59, *v61, *v62,
        *v64, *v65, *v67, *v68, *v70, *v71, *v73, *v74, *v76, *v77, *v84, *v88, *v89;
    uint32_t v14, v24, v28, v85;
    struct s_142bebe50_33 *v80, *v82;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a1->f0x48_16;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = *(ptr_u *)(a1->f0x40_64 + (v2 << 3));
            if (v4 == NULL) goto continue_b15;
            v5 = v4->f0x72_16;
            if (v5 != 0) {
                v6 = (void *)v4->f0x68_64;
                v7 = (uint32_t)v5 << 7;
                v8 = 0;
                do {
                    sub_140164010(*(uint64_u *)(v6 + v8 + 88));
                    v8 = v8 + 128;
                } while (v7 != v8);
                if (v6 != NULL) {
                    sub_144d9c130(v6);
                }
            }
            if (v4->f0x2a_16 != 0) {
                v9 = v4->f0x20_64;
                if (v9 != 0) {
                    sub_144d9c130(v9);
                }
            }
            if (v4->f0x12_16 != 0) {
                v10 = v4->f0x8_64;
                if (v10 != 0) {
                    sub_144d9c130(v10);
                }
            }
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 160);
            v3 = a1->f0x48_16;
        continue_b15:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    if (a1->f0x4a_16 != 0) {
        v11 = a1->f0x40_64;
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
    }
    sub_14087d240((void *)a1 + 48);
    v12 = a1->f0x38_64;
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    a1->f0x38_64 = 0;
    v13 = (void *)a1->f0x28_64;
    v14 = a1->f0x20_32;
    if (v14 != 0) {
        local_50 = (uint64_t)a1;
        v15 = (uint64_t)v14 * 528 + (uint64_t)v13;
        local_48 = v15;
        do {
            v16 = v13 + 16;
            v17 = 0;
            do {
                v18 = v13 + v17;
                if (sub_overflow_s8(0, *(uint8_t *)v18)) goto continue_b32;
                *(uint8_t *)v18 = 128;
                v19 = v16 + (v17 << 5);
                v20 = v19 + 16;
                v21 = v19 + 24;
                v22 = *(ptr_u *)v21;
                v23 = v19 + 20;
                v24 = *(uint32_u *)v23;
                if (v24 != 0) {
                    v25 = (uint64_t)v24 << 4;
                    v26 = 0;
                    do {
                        sub_140164010(*(uint64_u *)(v22 + v26 + 8));
                        v26 = v26 + 16;
                    } while (v25 != v26);
                    v22 = *(ptr_u *)v21;
                }
                *(uint32_u *)v23 = 0;
                if (v22 != NULL) {
                    sub_144d9c130(v22);
                }
                *(uint32_u *)v20 = 0;
                *(uint64_u *)v21 = 0;
            continue_b32:
                v17 = v17 + 1;
            } while (v17 != 16);
            v13 = v13 + 528;
        } while ((uint64_t)v13 != v15);
        v13 = (void *)a1->f0x28_64;
    }
    a1->f0x24_32 = 0;
    if (v13 != NULL) {
        sub_144d9c130(v13);
    }
    a1->f0x20_32 = 0;
    a1->f0x28_64 = 0;
    v27 = (void *)a1->f0x18_64;
    v28 = a1->f0x10_32;
    if (v28 != 0) {
        v29 = (uint64_t)v28 * 1040;
        v30 = 0;
        do {
            v31 = v27 + v30;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
                *(uint32_u *)(v31 + 28) = 0;
                v32 = v31 + 32;
                v33 = *(uint64_u *)v32;
                if (v33 != 0) {
                    sub_144d9c130(v33);
                }
                *(uint32_u *)(v31 + 24) = 0;
                *(uint64_u *)v32 = 0;
            }
            v34 = v31 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                *(uint8_t *)v34 = 128;
                *(uint32_u *)(v31 + 92) = 0;
                v35 = v31 + 96;
                v36 = *(uint64_u *)v35;
                if (v36 != 0) {
                    sub_144d9c130(v36);
                }
                *(uint32_u *)(v31 + 88) = 0;
                *(uint64_u *)v35 = 0;
            }
            v37 = v31 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                *(uint8_t *)v37 = 128;
                *(uint32_u *)(v31 + 156) = 0;
                v38 = v31 + 160;
                v39 = *(uint64_u *)v38;
                if (v39 != 0) {
                    sub_144d9c130(v39);
                }
                *(uint32_u *)(v31 + 152) = 0;
                *(uint64_u *)v38 = 0;
            }
            v40 = v31 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                *(uint8_t *)v40 = 128;
                *(uint32_u *)(v31 + 220) = 0;
                v41 = v31 + 224;
                v42 = *(uint64_u *)v41;
                if (v42 != 0) {
                    sub_144d9c130(v42);
                }
                *(uint32_u *)(v31 + 216) = 0;
                *(uint64_u *)v41 = 0;
            }
            v43 = v31 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
                *(uint8_t *)v43 = 128;
                *(uint32_u *)(v31 + 284) = 0;
                v44 = v31 + 288;
                v45 = *(uint64_u *)v44;
                if (v45 != 0) {
                    sub_144d9c130(v45);
                }
                *(uint32_u *)(v31 + 280) = 0;
                *(uint64_u *)v44 = 0;
            }
            v46 = v31 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
                *(uint8_t *)v46 = 128;
                *(uint32_u *)(v31 + 348) = 0;
                v47 = v31 + 352;
                v48 = *(uint64_u *)v47;
                if (v48 != 0) {
                    sub_144d9c130(v48);
                }
                *(uint32_u *)(v31 + 344) = 0;
                *(uint64_u *)v47 = 0;
            }
            v49 = v31 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
                *(uint8_t *)v49 = 128;
                *(uint32_u *)(v31 + 412) = 0;
                v50 = v31 + 416;
                v51 = *(uint64_u *)v50;
                if (v51 != 0) {
                    sub_144d9c130(v51);
                }
                *(uint32_u *)(v31 + 408) = 0;
                *(uint64_u *)v50 = 0;
            }
            v52 = v31 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v52)) {
                *(uint8_t *)v52 = 128;
                *(uint32_u *)(v31 + 476) = 0;
                v53 = v31 + 480;
                v54 = *(uint64_u *)v53;
                if (v54 != 0) {
                    sub_144d9c130(v54);
                }
                *(uint32_u *)(v31 + 472) = 0;
                *(uint64_u *)v53 = 0;
            }
            v55 = v31 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v55)) {
                *(uint8_t *)v55 = 128;
                *(uint32_u *)(v31 + 540) = 0;
                v56 = v31 + 544;
                v57 = *(uint64_u *)v56;
                if (v57 != 0) {
                    sub_144d9c130(v57);
                }
                *(uint32_u *)(v31 + 536) = 0;
                *(uint64_u *)v56 = 0;
            }
            v58 = v31 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v58)) {
                *(uint8_t *)v58 = 128;
                *(uint32_u *)(v31 + 604) = 0;
                v59 = v31 + 608;
                v60 = *(uint64_u *)v59;
                if (v60 != 0) {
                    sub_144d9c130(v60);
                }
                *(uint32_u *)(v31 + 600) = 0;
                *(uint64_u *)v59 = 0;
            }
            v61 = v31 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v61)) {
                *(uint8_t *)v61 = 128;
                *(uint32_u *)(v31 + 668) = 0;
                v62 = v31 + 672;
                v63 = *(uint64_u *)v62;
                if (v63 != 0) {
                    sub_144d9c130(v63);
                }
                *(uint32_u *)(v31 + 664) = 0;
                *(uint64_u *)v62 = 0;
            }
            v64 = v31 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v64)) {
                *(uint8_t *)v64 = 128;
                *(uint32_u *)(v31 + 732) = 0;
                v65 = v31 + 736;
                v66 = *(uint64_u *)v65;
                if (v66 != 0) {
                    sub_144d9c130(v66);
                }
                *(uint32_u *)(v31 + 728) = 0;
                *(uint64_u *)v65 = 0;
            }
            v67 = v31 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v67)) {
                *(uint8_t *)v67 = 128;
                *(uint32_u *)(v31 + 796) = 0;
                v68 = v31 + 800;
                v69 = *(uint64_u *)v68;
                if (v69 != 0) {
                    sub_144d9c130(v69);
                }
                *(uint32_u *)(v31 + 792) = 0;
                *(uint64_u *)v68 = 0;
            }
            v70 = v31 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v70)) {
                *(uint8_t *)v70 = 128;
                *(uint32_u *)(v31 + 860) = 0;
                v71 = v31 + 864;
                v72 = *(uint64_u *)v71;
                if (v72 != 0) {
                    sub_144d9c130(v72);
                }
                *(uint32_u *)(v31 + 856) = 0;
                *(uint64_u *)v71 = 0;
            }
            v73 = v31 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v73)) {
                *(uint8_t *)v73 = 128;
                *(uint32_u *)(v31 + 924) = 0;
                v74 = v31 + 928;
                v75 = *(uint64_u *)v74;
                if (v75 != 0) {
                    sub_144d9c130(v75);
                }
                *(uint32_u *)(v31 + 920) = 0;
                *(uint64_u *)v74 = 0;
            }
            v76 = v31 + 15;
            if (sub_overflow_s8(0, *(uint8_t *)v76)) goto continue_b103;
            *(uint8_t *)v76 = 128;
            *(uint32_u *)(v31 + 988) = 0;
            v77 = v31 + 992;
            v78 = *(uint64_u *)v77;
            if (v78 != 0) {
                sub_144d9c130(v78);
            }
            *(uint32_u *)(v31 + 984) = 0;
            *(uint64_u *)v77 = 0;
        continue_b103:
            v30 = v30 + 1040;
        } while (v29 != v30);
        v27 = (void *)a1->f0x18_64;
    }
    a1->f0x14_32 = 0;
    if (v27 != NULL) {
        sub_144d9c130(v27);
    }
    a1->f0x10_32 = 0;
    a1->f0x18_64 = 0;
    v79 = a1->f0xa_16;
    if (v79 == 0) {
        return;
    }
    v80 = (struct s_142bebe50_33 *)a1->f0x0_64;
    v81 = (uint64_t)v79 * 272 + (uint64_t)v80;
    v82 = v80;
    do {
        v82->f0xc0_64 = 4;
        if (v82->f0x2a_16 != 0) {
            v83 = v82->f0x20_64;
            if (v83 != 0) {
                sub_144d9c130(v83);
            }
        }
        v84 = (void *)v82->f0x18_64;
        v85 = v82->f0x14_32;
        if (v85 != 0) {
            v86 = ((uint64_t)v85 << 5) + ((uint64_t)v85 << 6);
            v87 = 0;
            do {
                v88 = v84 + v87;
                *(uint32_u *)(v88 + 4) = 0;
                v89 = v88 + 8;
                v90 = *(uint64_u *)v89;
                if (v90 != 0) {
                    sub_144d9c130(v90);
                }
                *(uint32_u *)v88 = 0;
                *(uint64_u *)v89 = 0;
                v87 = v87 + 96;
            } while (v86 != v87);
            v84 = (void *)v82->f0x18_64;
        }
        v82->f0x14_32 = 0;
        if (v84 != NULL) {
            sub_144d9c130(v84);
        }
        v82->f0x10_32 = 0;
        v82->f0x18_64 = 0;
        v82 = (void *)v82 + 272;
    } while ((uint64_t)v82 != v81);
    if (v80 != NULL) {
        sub_144d9c130(v80); return;
    }
    return;
}
