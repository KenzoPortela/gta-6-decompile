#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140634180.h"
#include "unsorted/140006180.h"
#include "unsorted/1400065c0.h"
#include "unsorted/140031d50.h"
#include "unsorted/140040120.h"
#include "unsorted/14004ca20.h"
#include "unsorted/14018d860.h"
#include "unsorted/140323580.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e3af50.h"
#include "unsorted/144e8b4f0.h"
#include "unsorted/144e9e0a0.h"
#include "unsorted/14547fd00.h"
#include "unsorted/145647140.h"

int32_t sub_140634180(void *a1)
{
    uint32_t v1, v2, v4, v5, v7, v9, v11, v16, v68, v70, v72;
    bool v3, v69, v74, v78;
    struct s_140634180_32 *v6;
    uint64_t v8, v12, v19, v28, v33, v38, v43, v48, v53, v58, v63, v65, v66, v67;
    void *v10, *v27, *v31, *v32, *v34, *v37, *v41, *v42, *v44, *v47, *v51, *v52, *v54, *v57, *v61, *v62,
        *v64;
    v256_t v13, v14;
    uint128_t v15, v17, v18, v23;
    struct s_140634180_33 *v20;
    struct s_144e91330_0 *v21;
    struct s_140634180_34 *v22;
    struct s_140634180_35 *v24;
    struct s_140634180_36 *v25;
    uint16_t v26, v30, v36, v40, v46, v50, v56, v60;
    struct s_140634180_37 *v29;
    struct s_140634180_39 *v35;
    struct s_140634180_40 *v39;
    struct s_140634180_42 *v45;
    struct s_140634180_43 *v49;
    struct s_140634180_45 *v55;
    struct s_140634180_46 *v59;
    int64_t v71, v73, v75, v76, v77;
    uint8_t local_186c8[32];
    uint128_t local_186a8;
    uint8_t local_18698[32];
    uint8_t local_16c78[8];
    uint8_t local_16c68[80];
    uint8_t local_16c18[93104];

    __chkstk();
    v1 = *(uint32_u *)&g_147bb4860;
    for (;;) {
    continue_b1:
        if ((v1 & 0x1ff0000) == 0) {
            v2 = *(uint32_u *)&g_147bb4860;
            v3 = v1 == v2;
            *(uint32_u *)&g_147bb4860 = v3 ? v1 + 1 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_147b9a854;
            *(uint32_u *)&local_18698[24] = 832;
            *(uint64_u *)local_16c78 = 832;
            if (v4 == 0) {
                v5 = 0;
                sub_140323580(&g_147bb4860);
                return v5;
            }
            v6 = (struct s_140634180_32 *)&g_147b9a8c0;
            v7 = 0;
            v8 = 0;
            v9 = v4;
            do {
                if ((int32_t)v6->f0x14_32 >= 2) goto continue_b19;
                v10 = (void *)v6 - 80;
                if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(*(uint128_t *)a1, *(uint128_u *)((void *)v6 - 64)) & v_fcmp_ole32x4(*(uint128_t *)v10, *(uint128_u *)(a1 + 16))) & 3) == 0) {
                    v11 = *(uint32_u *)&local_16c78[4];
                    *(uint32_u *)&local_16c78[4] = v11 + 1;
                    v12 = (uint64_t)local_16c68 + (uint64_t)v11 * 112;
                    sub_14547fd00(v12);
                    v13 = *(v256_u *)v10;
                    v14 = *(v256_u *)((void *)v6 - 32);
                    *(v256_u *)(v12 + 32) = *(v256_u *)((void *)v6 - 48);
                    *(v256_u *)v12 = v13;
                    *(v256_u *)(v12 + 48) = v14;
                    sub_144e9e0a0(v12 + 80, v6);
                    v15 = *(uint128_u *)((void *)v6 + 8);
                    *(uint64_u *)(local_186c8 + ((uint64_t)v7 << 3) + 80) = *(uint64_u *)((void *)v6 - 96);
                    v9 = *(uint32_u *)&g_147b9a854;
                    *(uint128_u *)(v12 + 88) = v15;
                    v7 = v7 + 1;
                }
            continue_b19:
                v8 = v8 + 1;
                v6 = (void *)v6 + 128;
            } while (v8 < v9);
            v16 = *(uint32_u *)&local_16c78[4];
            *(uint32_u *)&local_18698[28] = v7;
            if (v16 == 0) {
                v5 = 0;
            } else {
                v17 = *(uint128_t *)a1;
                v18 = *(uint128_t *)(a1 + 16);
                v19 = 0;
                for (;;) {
                    v20 = *(ptr_u *)(local_186c8 + (v19 << 3) + 80);
                    v21 = (struct s_144e91330_0 *)v20->f0x20_64;
                    local_186a8 = *(uint128_t *)((void *)v20 + 112);
                    sub_144dc3790(&local_186a8, local_18698);
                    v22 = (struct s_140634180_34 *)sub_144e91330(v21);
                    if (v22 == NULL) goto continue_b65;
                    v23 = *(uint128_t *)local_18698;
                    v24 = (struct s_140634180_35 *)v22->f0x10_64;
                    v25 = (struct s_140634180_36 *)v22->f0x50_64;
                    if (v25 != NULL) {
                        v26 = v25->f0x8_16;
                        if (v26 != 0) {
                            v27 = (void *)v25->f0x0_64;
                            v28 = 0;
                            do {
                                v29 = *(ptr_u *)(v27 + (v28 << 3));
                                if ((v29->f0x34_8 & 1) == 0) goto continue_14063449c;
                                v30 = v29->f0x36_16;
                                if (v30 == 0) goto continue_14063449c;
                                v31 = (void *)v29->f0x20_64;
                                v32 = (void *)v24->f0x10_64;
                                v33 = 0;
                                v34 = (void *)(v29->f0x18_64 + ((uint32_t)(v30 > 1) << 5) + 16);
                                do {
                                    if ((~*(uint32_u *)(*(uint64_u *)(v32 + ((uint64_t)*(uint16_u *)(v31 + (v33 << 1)) << 3)) + 60) & 0x140) == 0 && (~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v23, *(uint128_u *)(v34 - 16)), v18) & v_fcmp_ole32x4(v17, v_fadd32x4(v23, *(uint128_u *)v34))) & 3) == 0) {
                                        v5 = ((uint64_t)local_18698 & 0xffffffffffffff00) | 1;
                                        goto break_b68;
                                    }
                                    v33 = v33 + 1;
                                    v34 = v34 + 32;
                                } while (v30 != v33);
                            continue_14063449c:
                                v28 = v28 + 1;
                            } while (v28 != v26);
                        }
                    }
                    v35 = (struct s_140634180_39 *)v22->f0x58_64;
                    if (v35 != NULL) {
                        v36 = v35->f0x8_16;
                        if (v36 != 0) {
                            v37 = (void *)v35->f0x0_64;
                            v38 = 0;
                            do {
                                v39 = *(ptr_u *)(v37 + (v38 << 3));
                                if ((v39->f0x34_8 & 1) == 0) goto continue_140634551;
                                v40 = v39->f0x36_16;
                                if (v40 == 0) goto continue_140634551;
                                v41 = (void *)v39->f0x20_64;
                                v42 = (void *)v24->f0x10_64;
                                v43 = 0;
                                v44 = (void *)(v39->f0x18_64 + ((uint32_t)(v40 > 1) << 5) + 16);
                                do {
                                    if ((~*(uint32_u *)(*(uint64_u *)(v42 + ((uint64_t)*(uint16_u *)(v41 + (v43 << 1)) << 3)) + 60) & 0x140) == 0 && (~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v23, *(uint128_u *)(v44 - 16)), v18) & v_fcmp_ole32x4(v17, v_fadd32x4(v23, *(uint128_u *)v44))) & 3) == 0) {
                                        v5 = ((uint64_t)local_18698 & 0xffffffffffffff00) | 1;
                                        goto break_b68;
                                    }
                                    v43 = v43 + 1;
                                    v44 = v44 + 32;
                                } while (v40 != v43);
                            continue_140634551:
                                v38 = v38 + 1;
                            } while (v38 != v36);
                        }
                    }
                    v45 = (struct s_140634180_42 *)v22->f0x60_64;
                    if (v45 != NULL) {
                        v46 = v45->f0x8_16;
                        if (v46 != 0) {
                            v47 = (void *)v45->f0x0_64;
                            v48 = 0;
                            do {
                                v49 = *(ptr_u *)(v47 + (v48 << 3));
                                if ((v49->f0x34_8 & 1) == 0) goto continue_140634606;
                                v50 = v49->f0x36_16;
                                if (v50 == 0) goto continue_140634606;
                                v51 = (void *)v49->f0x20_64;
                                v52 = (void *)v24->f0x10_64;
                                v53 = 0;
                                v54 = (void *)(v49->f0x18_64 + ((uint32_t)(v50 > 1) << 5) + 16);
                                do {
                                    if ((~*(uint32_u *)(*(uint64_u *)(v52 + ((uint64_t)*(uint16_u *)(v51 + (v53 << 1)) << 3)) + 60) & 0x140) == 0 && (~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v23, *(uint128_u *)(v54 - 16)), v18) & v_fcmp_ole32x4(v17, v_fadd32x4(v23, *(uint128_u *)v54))) & 3) == 0) {
                                        v5 = ((uint64_t)local_18698 & 0xffffffffffffff00) | 1;
                                        goto break_b68;
                                    }
                                    v53 = v53 + 1;
                                    v54 = v54 + 32;
                                } while (v50 != v53);
                            continue_140634606:
                                v48 = v48 + 1;
                            } while (v48 != v46);
                        }
                    }
                    v55 = (struct s_140634180_45 *)v22->f0x68_64;
                    if (v55 == NULL) goto continue_b65;
                    v56 = v55->f0x8_16;
                    if (v56 == 0) goto continue_b65;
                    v57 = (void *)v55->f0x0_64;
                    v58 = 0;
                    do {
                        v59 = *(ptr_u *)(v57 + (v58 << 3));
                        if ((v59->f0x34_8 & 1) == 0) goto continue_1406346b2;
                        v60 = v59->f0x36_16;
                        if (v60 == 0) goto continue_1406346b2;
                        v61 = (void *)v59->f0x20_64;
                        v62 = (void *)v24->f0x10_64;
                        v63 = 0;
                        v64 = (void *)(v59->f0x18_64 + ((uint32_t)(v60 > 1) << 5) + 16);
                        do {
                            if ((~*(uint32_u *)(*(uint64_u *)(v62 + ((uint64_t)*(uint16_u *)(v61 + (v63 << 1)) << 3)) + 60) & 0x140) == 0 && (~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v23, *(uint128_u *)(v64 - 16)), v18) & v_fcmp_ole32x4(v17, v_fadd32x4(v23, *(uint128_u *)v64))) & 3) == 0) {
                                v5 = ((uint64_t)local_18698 & 0xffffffffffffff00) | 1;
                                goto break_b68;
                            }
                            v63 = v63 + 1;
                            v64 = v64 + 32;
                        } while (v60 != v63);
                    continue_1406346b2:
                        v58 = v58 + 1;
                    } while (v58 != v56);
                continue_b65:
                    v19 = v19 + 1;
                    if (v19 == v16) {
                        v5 = 0;
                        break;
                    }
                }
            break_b68:
                v65 = (uint64_t)local_16c18;
                v66 = (uint64_t)v16 * 112;
                do {
                    sub_144e3af50(v65);
                    v65 = v65 + 112;
                    v66 = v66 - 112;
                } while (v66 != 0);
            }
            sub_140323580(&g_147bb4860);
            return v5;
        }
        v67 = v1;
        v68 = *(uint32_u *)&g_147bb4860;
        v69 = v1 == v68;
        *(uint32_u *)&g_147bb4860 = v69 ? v1 + 256 : v68;
        if (v1 != v68) {
            v1 = v69 ? v67 : (uint64_t)v68;
            continue;
        }
        v70 = ((uint32_t)*(uint64_u *)&g_147bb4868 >> 7) & 0xffffff;
        v71 = *(uint64_u *)&g_147bb4868;
        v72 = v70;
        while (v72 != 0) {
            if (v71 < 4294967296) {
                pause();
                v71 = *(uint64_u *)&g_147bb4868;
            } else {
                v73 = *(uint64_u *)&g_147bb4868;
                v74 = v71 == v73;
                *(uint64_u *)&g_147bb4868 = v74 ? v71 + -4294967296 : v73;
                v75 = v74 ? v71 : v73;
                if (v71 == v75) {
                    v1 = v67;
                    goto continue_b1;
                }
                v71 = v75;
            }
            v72 = v72 - 1;
        }
        v76 = *(uint64_u *)&g_147bb4868;
        do {
            *(uint64_u *)local_16c78 = v76;
            for (; v76 <= 4294967295; v76 = *(uint64_u *)local_16c78) {
                if ((uint8_t)sub_140006180(&g_147bb4868, 1, local_16c78) != 0) {
                    v1 = v67;
                    goto continue_b1;
                }
            }
            v77 = *(uint64_u *)&g_147bb4868;
            v78 = v76 == v77;
            *(uint64_u *)&g_147bb4868 = v78 ? v76 + -4294967296 : v77;
            v76 = v78 ? v76 : v77;
        } while (*(uint64_u *)local_16c78 != (uint64_t)v76);
        v1 = v67;
    }
}
