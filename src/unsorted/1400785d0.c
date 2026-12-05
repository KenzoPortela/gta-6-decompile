#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1400785d0.h"
#include "unsorted/140077f80.h"
#include "unsorted/140078120.h"
#include "unsorted/1443a6b40.h"
#include "unsorted/1455cbc80.h"
#include "unsorted/1455cbd10.h"
#include "unsorted/1455cbd70.h"

void class_1465f4fc0__vf4(struct class_1465f4fc0 *self, struct s_1400785d0_1 *a2)
{
    uint32_t v1, v10, v13, v16, v17, v29, v31, v33, v35, v37, v39, v41, v46, v47, v49, v50, v51, v52,
        v53, v55, v56, v58, v59, v60, v63, v64, v68, v69, v70, v71, v72, v73, v75, v92;
    void *v2, *v4, *v9, *v14, *v15, *v18, *v19, *v20, *v22, *v23, *v24, *v27, *v30, *v34, *v42, *v44,
        *v45, *v48, *v57, *v65, *v74, *v76, *v78, *v79, *v81, *v83, *v85, *v87, *v89;
    int32_t v3;
    uint64_t v5, v6, v7, v8, v12, v21, v25, v26, v28, v36, v38, v40, v43, v54, v61, v62, v77, v82, v84,
        v86, v88, v90, v91;
    uint8_t v11, v66, v67;
    bool v32, v80;
    uint8_t local_48[8];

    if (((uint32_t)a2->f0x0_16 & 0x7ff) != 0) {
        self->f0x2000_32 = 3;
        return;
    }
    v1 = self->f0x201c_32;
    v2 = (void *)self + (int64_t)(int32_t)self->f0x1ffc_32 * 72;
    *(uint32_u *)(v2 + 8100) = v1;
    self->f0x201c_32 = v1 + 1;
    *(uint8_t *)(v2 + 8108) = a2->f0x33_8;
    v3 = (uint32_t)sub_1455cbc80();
    v4 = v2 + 8040;
    *(uint32_u *)v4 = v3;
    if (v3 == -1) {
        self->f0x2000_32 = 3;
        return;
    }
    v5 = (int64_t)v3 << 5;
    v6 = (int64_t)v3 << 6;
    v7 = *(uint64_u *)&g_149ae9908 + v6;
    *(v256_u *)(v7 + 32) = v256(0, 0, 0, 0);
    *(v256_u *)v7 = v256(0, 0, 0, 0);
    v8 = *(uint64_u *)&g_149ae9938 + v5;
    memset(*(uint64_u *)(v8 + 8), 0, 512);
    v9 = *(ptr_u *)&g_149ae9908;
    v10 = self->f0x2004_32;
    v11 = (v10 > 2) | (v9 == NULL);
    if (v11 == 0) {
        v12 = (uint64_t)v9 + v6 + 4;
        *(uint32_u *)v12 = ((*(uint32_u *)v12 & 0xdfffffff) | ((v10 & 1) << 29)) ^ 0x20000000;
        v9 = *(ptr_u *)&g_149ae9908;
    }
    if (v9 != NULL) {
        v13 = self->f0xc_32;
        v14 = v9 + v6;
        if (v13 > 0x5dc0) {
            if (v13 > 0x7d00) {
                v15 = v14 + 4;
                v16 = *(uint32_u *)v15;
                if (v13 > 0xac44) {
                    v17 = v16 | 0x18000000;
                } else {
                    v17 = (v16 & 0xe7ffffff) | 0x10000000;
                }
                *(uint32_u *)v15 = v17;
            } else {
                v18 = v14 + 4;
                *(uint32_u *)v18 = (*(uint32_u *)v18 & 0xe7ffffff) | 0x8000000;
            }
        } else {
            v19 = v14 + 7;
            *(uint8_t *)v19 = *(uint8_t *)v19 & 0xe7;
        }
    }
    v20 = *(ptr_u *)&g_149ae9908;
    if (v20 != NULL) {
        v21 = (uint64_t)v20 + v6 + 4;
        *(uint32_u *)v21 = (*(uint32_u *)v21 & 0xff0fffff) | 0x400000;
        v22 = *(ptr_u *)&g_149ae9908;
        if (v22 != NULL) {
            v23 = v22 + v6;
            *(uint32_u *)v23 = (*(uint32_u *)v23 & 0xf83fffff) | 0x5c00000;
            v24 = *(ptr_u *)&g_149ae9908;
            v25 = *(uint64_u *)v8;
            if (((v25 == 0) | (v24 == NULL)) == 0) {
                if ((uint8_t)ApuIsVirtualAddressValid(v25, 64, v11)   != 0) {
                    *(uint32_u *)(v24 + v6 + 28) = (uint32_t)ApuMapVirtualAddress(v25);
                }
                v24 = *(ptr_u *)&g_149ae9908;
            }
            if (v24 != NULL) {
                v26 = (uint64_t)v24 + v6 + 7;
                *(uint8_t *)v26 = *(uint8_t *)v26 | 0x80;
                v27 = *(ptr_u *)&g_149ae9908;
                v28 = *(uint64_u *)(*(uint64_u *)&g_149ae9938 + v5 + 8);
                if (((v28 == 0) | (v27 == NULL)) == 0) {
                    if ((uint8_t)ApuIsVirtualAddressValid(v28, 128)   != 0) {
                        *(uint32_u *)(v27 + v6 + 32) = (uint32_t)ApuMapVirtualAddress(v28);
                    }
                }
            }
        }
    }
    v29 = a2->f0x10_32;
    v30 = (void *)a2->f0x0_64;
    *(ptr_u *)(v2 + 8048) = v30;
    *(uint32_u *)(v2 + 8096) = v29;
    *(uint32_u *)local_48 = 0;
    v31 = a2->f0x14_32;
    v32 = a2->f0x20_32 == 0;
    if ((v32 & (v31 != 0)) != 1) {
        if (v32) {
            v33 = v29;
            *(uint128_u *)(v2 + 8072) = 0;
        } else {
            sub_1443a7440(a2, v4);
            v34 = *(ptr_u *)&g_149ae9908;
            v35 = *(uint32_u *)(v2 + 8072);
            if (((v35 > 0x3ffffff) | (v34 == NULL)) == 0) {
                v36 = (uint64_t)v34 + v6 + 12;
                *(uint32_u *)v36 = (*(uint32_u *)v36 & 0xfc000000) | v35;
                v34 = *(ptr_u *)&g_149ae9908;
            }
            v37 = *(uint32_u *)(v2 + 8080);
            if (((v37 > 0x3ffffff) | (v34 == NULL)) == 0) {
                v38 = (uint64_t)v34 + v6 + 16;
                *(uint32_u *)v38 = (*(uint32_u *)v38 & 0xfc000000) | v37;
                v34 = *(ptr_u *)&g_149ae9908;
            }
            v39 = *(uint32_u *)(v2 + 8084);
            if (((v39 > 3) | (v34 == NULL)) == 0) {
                v40 = (uint64_t)v34 + v6 + 4;
                *(uint32_u *)v40 = (*(uint32_u *)v40 & 0xffffcfff) | (v39 << 12);
                v34 = *(ptr_u *)&g_149ae9908;
            }
            if (v34 == NULL) {
                v33 = v29;
            } else {
                v41 = *(uint32_u *)(v2 + 8076);
                if (v41 > 4) {
                    v42 = v34 + v6;
                    *(uint32_u *)v42 = *(uint32_u *)v42 | 0xff000;
                    v33 = v29;
                } else {
                    v43 = (uint64_t)v34 + v6 + 4;
                    *(uint32_u *)v43 = (*(uint32_u *)v43 & 0xfff1ffff) | (v41 << 17);
                    v44 = *(ptr_u *)&g_149ae9908;
                    if (v44 == NULL) {
                        v33 = v29;
                    } else {
                        v45 = v44 + v6;
                        *(uint32_u *)v45 = *(uint32_u *)v45 | 0xff000;
                        v33 = v29;
                    }
                }
            }
        }
    } else {
        v46 = (uint32_t)sub_1455cbd10(v30, v29, v31, local_48);
        v30 = v30 + v46;
        v33 = v29 - v46;
        *(uint128_u *)(v2 + 8072) = 0;
    }
    v47 = (uint32_t)sub_1455cbd70(v30, v33);
    v48 = v2 + 8056;
    *(uint32_u *)v48 = v47;
    v49 = *(uint32_u *)local_48;
    v50 = a2->f0x14_32 - v49;
    *(uint32_u *)(v2 + 8060) = v50;
    v51 = v50 < 128 ? v50 : v50 - 128;
    v52 = (v51 >> 7) & 3;
    *(uint32_u *)&local_48[4] = v52;
    v53 = v52 << 7;
    if (v51 > 511) {
        *(uint32_u *)(v2 + 8068) = v53 | (v51 & 0xfffffe00);
        if (v33 < 2048) {
            v54 = v51;
            v55 = 0;
        } else {
            v56 = v51 >> 9;
            v57 = v30;
            v58 = 0;
            for (;;) {
                v59 = *(uint8_t *)v57;
                v60 = (v59 >> 2) + v58;
                if (v60 > v56) break;
                v61 = ((uint32_t)*(uint8_t *)(v57 + 3) << 11) + (uint64_t)v57;
                if (v61 + 4096 > v33 + (uint64_t)v30) {
                    v54 = v56;
                    v55 = 0;
                    goto L_b52;
                }
                v57 = (void *)(v61 + 2048);
                v58 = v60;
            }
            v62 = ((uint32_t)*(uint8_t *)(v57 + 2) >> 3) + (uint64_t)(((uint32_t)*(uint8_t *)(v57 + 1) << 5) | ((v59 & 3) << 13)) + 32;
            if (v56 == v58) {
                v54 = v56;
                v55 = v62 + ((uint64_t)((uint32_t)(uint64_t)v57 - (uint32_t)(uint64_t)v30) << 3);
            } else {
                v63 = v58 - v56;
                do {
                    v64 = (uint32_t)v62 & 7;
                    v65 = v57 + ((uint32_t)v62 >> 3);
                    v66 = *(uint8_t *)v65;
                    v67 = *(uint8_t *)(v65 + 1);
                    if (v64 > 1) {
                        v68 = *(uint8_t *)(v65 + 2);
                        v69 = ((uint32_t)v67 << 8) | ((uint32_t)v66 << 16);
                        v70 = 9;
                    } else {
                        v68 = (uint32_t)v66 << 8;
                        v69 = v67;
                        v70 = 1;
                    }
                    v71 = ((v68 | v69) >> ((uint8_t)(v70 - v64) & 0x1f)) & 0x7fff;
                    v62 = (uint32_t)v62 + v71;
                    v63 = v63 + 1;
                } while (v63 != 0);
                v54 = v71;
                v55 = v62 + ((uint64_t)((uint32_t)(uint64_t)v57 - (uint32_t)(uint64_t)v30) << 3);
            }
        }
    } else {
        *(uint32_u *)(v2 + 8068) = v53;
        v54 = v51;
        v55 = 32;
    }
L_b52:
    v72 = a2->f0x18_32;
    v73 = v72 == 0 ? v47 : v72 - v49;
    v74 = v2 + 8064;
    *(uint32_u *)v74 = v73;
    v75 = ~self->f0x1ffc_32 & 1;
    self->f0x1ffc_32 = v75;
    if (v75 == self->f0x1ff8_32) {
        self->f0x2018_8 = 0;
    }
    v76 = *(ptr_u *)&g_149ae9908;
    if (v76 != NULL) {
        v77 = (uint64_t)v76 + v6 + 19;
        *(uint8_t *)v77 = *(uint8_t *)v77 & 0x7f;
        v78 = *(ptr_u *)&g_149ae9908;
        if ((v33 & 0x7ff) == 0 && v33 <= 0x7ff800 && v78 != NULL) {
            v79 = v78 + v6;
            *(uint32_u *)v79 = (*(uint32_u *)v79 & 0xfffff000) | (v33 >> 11);
            v78 = *(ptr_u *)&g_149ae9908;
        }
        if (v78 != NULL) {
            v80 = v30 == NULL;
            if (!v80) {
                if ((uint8_t)ApuIsVirtualAddressValid(v30, 2048, v73, v54)   == 0) goto L_b63;
            }
            *(uint32_u *)(v78 + v6 + 20) = (uint32_t)ApuMapVirtualAddress(v30);
        L_b63:
            v81 = *(ptr_u *)&g_149ae9908;
            if (v81 != NULL) {
                v82 = (uint64_t)v81 + v6 + 4;
                *(uint32_u *)v82 = *(uint32_u *)v82 & 0xfffff000;
                v83 = *(ptr_u *)&g_149ae9908;
                if (v83 != NULL) {
                    if (!v80) {
                        if ((uint8_t)ApuIsVirtualAddressValid(v30, 2048)   == 0) goto L_140078b57;
                    }
                    *(uint32_u *)(v83 + v6 + 24) = (uint32_t)ApuMapVirtualAddress(v30);
                }
            }
        }
    }
L_140078b57:
    v84 = *(uint64_u *)&g_149ae9908 + v6;
    *(uint32_u *)v84 = *(uint32_u *)v84 | 0x100000;
    v85 = *(ptr_u *)&g_149ae9908;
    if (v85 != NULL) {
        v86 = (uint64_t)v85 + v6 + 2;
        *(uint8_t *)v86 = *(uint8_t *)v86 & 0xdf;
        v87 = *(ptr_u *)&g_149ae9908;
        if (v87 != NULL) {
            v88 = (uint64_t)v87 + v6 + 7;
            *(uint8_t *)v88 = *(uint8_t *)v88 | 0x80;
            v89 = *(ptr_u *)&g_149ae9908;
            if (((v55 > 0x3ffffff) | (v89 == NULL)) == 0) {
                v90 = (uint64_t)v89 + v6 + 8;
                *(uint32_u *)v90 = (*(uint32_u *)v90 & 0xfc000000) | v55;
                v89 = *(ptr_u *)&g_149ae9908;
            }
            if (v89 != NULL) {
                v91 = (uint64_t)v89 + v6 + 4;
                *(uint32_u *)v91 = (*(uint32_u *)v91 & 0xf8ffffff) | (*(uint32_u *)&local_48[4] << 24);
            }
        }
    }
    self->f0x2020_32 = 0;
    self->f0x2010_64 = v_add32x4((uint128_t)self->f0x2010_64, insert128(u128(0x100000001, 0x100000001), a2->f0x10_32, 0, 32));
    self->f0x2000_32 = 1;
    v92 = *(uint32_u *)v48;
    if (*(uint32_u *)v74 > v92) {
        *(uint32_u *)v74 = v92;
    }
    return;
}
