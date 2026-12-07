#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1400785d0.h"
#include "americas/src/sub_story/game/audio/audio_140077f80.h"
#include "americas/src/sub_story/game/audio/audio_140078120.h"
#include "americas/src/sub_story/game/audio/audio_1443a6b40.h"
#include "americas/src/sub_story/game/audio/audio_1455cbc80.h"
#include "americas/src/sub_story/game/audio/audio_1455cbd10.h"
#include "americas/src/sub_story/game/audio/audio_1455cbd70.h"

int32_t class_1465f4fc0__vf4(struct class_1465f4fc0 *self, struct s_1400785d0_1 *a2)
{
    uint16_t v1;
    uint64_t v2, v6, v7, v8, v9, v10, v14, v23, v27, v28, v30, v38, v40, v42, v45, v56, v59, v64, v65,
        v80, v85, v87, v89, v91, v93, v94;
    uint32_t v3, v12, v15, v18, v19, v31, v33, v35, v37, v39, v41, v43, v48, v49, v51, v52, v53, v54,
        v55, v57, v58, v61, v62, v63, v66, v67, v71, v72, v73, v74, v75, v76, v78, v95;
    void *v4, *v5, *v11, *v16, *v17, *v20, *v21, *v22, *v24, *v25, *v26, *v29, *v32, *v36, *v44, *v46,
        *v47, *v50, *v60, *v68, *v77, *v79, *v81, *v82, *v84, *v86, *v88, *v90, *v92;
    uint8_t v13, v69, v70;
    bool v34, v83;
    uint8_t local_48[8];

    v1 = a2->f0x0_16;
    if (__builtin_expect(!!(((uint32_t)v1 & 0x7ff) != 0), 0)) {
        v2 = v1;
        self->f0x2000_32 = 3;
        return v2;
    }
    v3 = self->f0x201c_32;
    v4 = (void *)self + (int64_t)(int32_t)self->f0x1ffc_32 * 72;
    *(uint32_u *)(v4 + 8100) = v3;
    self->f0x201c_32 = v3 + 1;
    *(uint8_t *)(v4 + 8108) = a2->f0x33_8;
    v2 = sub_1455cbc80();
    v5 = v4 + 8040;
    *(uint32_u *)v5 = v2;
    if ((uint32_t)v2 == -1) {
        self->f0x2000_32 = 3;
        return v2;
    }
    v6 = (int32_t)v2;
    v7 = v6 << 5;
    v8 = v6 << 6;
    v9 = *(uint64_u *)&g_149ae9908 + v8;
    *(v256_u *)(v9 + 32) = v256(0, 0, 0, 0);
    *(v256_u *)v9 = v256(0, 0, 0, 0);
    v10 = *(uint64_u *)&g_149ae9938 + v7;
    memset(*(uint64_u *)(v10 + 8), 0, 512);
    v11 = *(ptr_u *)&g_149ae9908;
    v12 = self->f0x2004_32;
    v13 = (v12 > 2) | (v11 == NULL);
    if (v13 == 0) {
        v14 = (uint64_t)v11 + v8 + 4;
        *(uint32_u *)v14 = ((*(uint32_u *)v14 & 0xdfffffff) | ((v12 & 1) << 29)) ^ 0x20000000;
        v11 = *(ptr_u *)&g_149ae9908;
    }
    if (v11 != NULL) {
        v15 = self->f0xc_32;
        v16 = v11 + v8;
        if (v15 > 0x5dc0) {
            if (v15 > 0x7d00) {
                v17 = v16 + 4;
                v18 = *(uint32_u *)v17;
                if (v15 > 0xac44) {
                    v19 = v18 | 0x18000000;
                } else {
                    v19 = (v18 & 0xe7ffffff) | 0x10000000;
                }
                *(uint32_u *)v17 = v19;
            } else {
                v20 = v16 + 4;
                *(uint32_u *)v20 = (*(uint32_u *)v20 & 0xe7ffffff) | 0x8000000;
            }
        } else {
            v21 = v16 + 7;
            *(uint8_t *)v21 = *(uint8_t *)v21 & 0xe7;
        }
    }
    v22 = *(ptr_u *)&g_149ae9908;
    if (v22 != NULL) {
        v23 = (uint64_t)v22 + v8 + 4;
        v24 = *(ptr_u *)&g_149ae9908;
        *(uint32_u *)v23 = (*(uint32_u *)v23 & 0xff0fffff) | 0x400000;
        if (v24 != NULL) {
            v25 = v24 + v8;
            *(uint32_u *)v25 = (*(uint32_u *)v25 & 0xf83fffff) | 0x5c00000;
            v27 = *(uint64_u *)v10;
            v26 = *(ptr_u *)&g_149ae9908;
            if (((v27 == 0) | (v26 == NULL)) == 0) {
                if ((uint8_t)ApuIsVirtualAddressValid(v27, 64, v13)   != 0) {
                    *(uint32_u *)(v26 + v8 + 28) = (uint32_t)ApuMapVirtualAddress(v27);
                }
                v26 = *(ptr_u *)&g_149ae9908;
            }
            if (v26 != NULL) {
                v28 = (uint64_t)v26 + v8 + 7;
                v29 = *(ptr_u *)&g_149ae9908;
                *(uint8_t *)v28 = *(uint8_t *)v28 | 0x80;
                v30 = *(uint64_u *)(*(uint64_u *)&g_149ae9938 + v7 + 8);
                if (((v30 == 0) | (v29 == NULL)) == 0) {
                    if ((uint8_t)ApuIsVirtualAddressValid(v30, 128)   != 0) {
                        *(uint32_u *)(v29 + v8 + 32) = (uint32_t)ApuMapVirtualAddress(v30);
                    }
                }
            }
        }
    }
    v31 = a2->f0x10_32;
    v32 = (void *)a2->f0x0_64;
    *(ptr_u *)(v4 + 8048) = v32;
    *(uint32_u *)(v4 + 8096) = v31;
    v33 = a2->f0x14_32;
    *(uint32_u *)local_48 = 0;
    v34 = a2->f0x20_32 == 0;
    if (!((v34 & (v33 != 0)) != 1)) {
        v48 = (uint32_t)sub_1455cbd10(v32, v31, v33, local_48);
        v32 = v32 + v48;
        v35 = v31 - v48;
        *(uint128_u *)(v4 + 8072) = 0;
    } else {
        if (v34) {
            v35 = v31;
            *(uint128_u *)(v4 + 8072) = 0;
        } else {
            sub_1443a7440(a2, v5);
            v36 = *(ptr_u *)&g_149ae9908;
            v37 = *(uint32_u *)(v4 + 8072);
            if (((v37 > 0x3ffffff) | (v36 == NULL)) == 0) {
                v38 = (uint64_t)v36 + v8 + 12;
                *(uint32_u *)v38 = (*(uint32_u *)v38 & 0xfc000000) | v37;
                v36 = *(ptr_u *)&g_149ae9908;
            }
            v39 = *(uint32_u *)(v4 + 8080);
            if (((v39 > 0x3ffffff) | (v36 == NULL)) == 0) {
                v40 = (uint64_t)v36 + v8 + 16;
                *(uint32_u *)v40 = (*(uint32_u *)v40 & 0xfc000000) | v39;
                v36 = *(ptr_u *)&g_149ae9908;
            }
            v41 = *(uint32_u *)(v4 + 8084);
            if (((v41 > 3) | (v36 == NULL)) == 0) {
                v42 = (uint64_t)v36 + v8 + 4;
                *(uint32_u *)v42 = (*(uint32_u *)v42 & 0xffffcfff) | (v41 << 12);
                v36 = *(ptr_u *)&g_149ae9908;
            }
            if (v36 == NULL) {
                v35 = v31;
            } else {
                v43 = *(uint32_u *)(v4 + 8076);
                if (!(v43 > 4)) {
                    v45 = (uint64_t)v36 + v8 + 4;
                    *(uint32_u *)v45 = (*(uint32_u *)v45 & 0xfff1ffff) | (v43 << 17);
                    v46 = *(ptr_u *)&g_149ae9908;
                    if (v46 == NULL) {
                        v35 = v31;
                    } else {
                        v47 = v46 + v8;
                        *(uint32_u *)v47 = *(uint32_u *)v47 | 0xff000;
                        v35 = v31;
                    }
                } else {
                    v44 = v36 + v8;
                    *(uint32_u *)v44 = *(uint32_u *)v44 | 0xff000;
                    v35 = v31;
                }
            }
        }
    }
    v49 = (uint32_t)sub_1455cbd70(v32, v35);
    v50 = v4 + 8056;
    *(uint32_u *)v50 = v49;
    v51 = *(uint32_u *)local_48;
    v52 = a2->f0x14_32 - v51;
    *(uint32_u *)(v4 + 8060) = v52;
    v53 = v52 < 128 ? v52 : v52 - 128;
    v54 = (v53 >> 7) & 3;
    *(uint32_u *)&local_48[4] = v54;
    v55 = v54 << 7;
    if (v53 > 511) {
        *(uint32_u *)(v4 + 8068) = v55 | (v53 & 0xfffffe00);
        if (v35 < 2048) {
            v56 = v53;
            v57 = 0;
        } else {
            v58 = v53 >> 9;
            v59 = v35 + (uint64_t)v32;
            v60 = v32;
            v61 = 0;
            for (;;) {
                v62 = *(uint8_t *)v60;
                v63 = (v62 >> 2) + v61;
                if (v63 > v58) break;
                v64 = ((uint32_t)*(uint8_t *)(v60 + 3) << 11) + (uint64_t)v60;
                if (v64 + 4096 > v59) {
                    v56 = v58;
                    v57 = 0;
                    goto L_b52;
                }
                v60 = (void *)(v64 + 2048);
                v61 = v63;
            }
            v65 = ((uint32_t)*(uint8_t *)(v60 + 2) >> 3) + (uint64_t)(((uint32_t)*(uint8_t *)(v60 + 1) << 5) | ((v62 & 3) << 13)) + 32;
            if (v58 == v61) {
                v56 = v58;
                v57 = v65 + ((uint64_t)((uint32_t)(uint64_t)v60 - (uint32_t)(uint64_t)v32) << 3);
            } else {
                v66 = v61 - v58;
                do {
                    v67 = (uint32_t)v65 & 7;
                    v68 = v60 + ((uint32_t)v65 >> 3);
                    v69 = *(uint8_t *)v68;
                    v70 = *(uint8_t *)(v68 + 1);
                    if (v67 > 1) {
                        v71 = *(uint8_t *)(v68 + 2);
                        v72 = ((uint32_t)v70 << 8) | ((uint32_t)v69 << 16);
                        v73 = 9;
                    } else {
                        v71 = (uint32_t)v69 << 8;
                        v72 = v70;
                        v73 = 1;
                    }
                    v74 = ((v71 | v72) >> ((uint8_t)(v73 - v67) & 0x1f)) & 0x7fff;
                    v65 = (uint32_t)v65 + v74;
                    v66 = v66 + 1;
                } while (v66 != 0);
                v56 = v74;
                v57 = v65 + ((uint64_t)((uint32_t)(uint64_t)v60 - (uint32_t)(uint64_t)v32) << 3);
            }
        }
    } else {
        *(uint32_u *)(v4 + 8068) = v55;
        v56 = v53;
        v57 = 32;
    }
L_b52:
    v75 = a2->f0x18_32;
    v76 = v75 == 0 ? v49 : v75 - v51;
    v77 = v4 + 8064;
    *(uint32_u *)v77 = v76;
    v78 = ~self->f0x1ffc_32 & 1;
    self->f0x1ffc_32 = v78;
    if (v78 == self->f0x1ff8_32) {
        self->f0x2018_8 = 0;
    }
    v79 = *(ptr_u *)&g_149ae9908;
    if (v79 != NULL) {
        v80 = (uint64_t)v79 + v8 + 19;
        *(uint8_t *)v80 = *(uint8_t *)v80 & 0x7f;
        v81 = *(ptr_u *)&g_149ae9908;
        if (__builtin_expect(!!((v35 & 0x7ff) == 0 && v35 <= 0x7ff800 && v81 != NULL), 1)) {
            v82 = v81 + v8;
            *(uint32_u *)v82 = (*(uint32_u *)v82 & 0xfffff000) | (v35 >> 11);
            v81 = *(ptr_u *)&g_149ae9908;
        }
        if (v81 != NULL) {
            v83 = v32 == NULL;
            if (!v83) {
                if ((uint8_t)ApuIsVirtualAddressValid(v32, 2048, v76, v56)   == 0) goto L_b63;
            }
            *(uint32_u *)(v81 + v8 + 20) = (uint32_t)ApuMapVirtualAddress(v32);
        L_b63:
            v84 = *(ptr_u *)&g_149ae9908;
            if (v84 != NULL) {
                v85 = (uint64_t)v84 + v8 + 4;
                *(uint32_u *)v85 = *(uint32_u *)v85 & 0xfffff000;
                v86 = *(ptr_u *)&g_149ae9908;
                if (v86 != NULL) {
                    if (!v83) {
                        if ((uint8_t)ApuIsVirtualAddressValid(v32, 2048)   == 0) goto L_140078b57;
                    }
                    *(uint32_u *)(v86 + v8 + 24) = (uint32_t)ApuMapVirtualAddress(v32);
                }
            }
        }
    }
L_140078b57:
    v87 = *(uint64_u *)&g_149ae9908 + v8;
    *(uint32_u *)v87 = *(uint32_u *)v87 | 0x100000;
    v88 = *(ptr_u *)&g_149ae9908;
    if (v88 != NULL) {
        v89 = (uint64_t)v88 + v8 + 2;
        *(uint8_t *)v89 = *(uint8_t *)v89 & 0xdf;
        v90 = *(ptr_u *)&g_149ae9908;
        if (v90 != NULL) {
            v91 = (uint64_t)v90 + v8 + 7;
            *(uint8_t *)v91 = *(uint8_t *)v91 | 0x80;
            v92 = *(ptr_u *)&g_149ae9908;
            if (((v57 > 0x3ffffff) | (v92 == NULL)) == 0) {
                v93 = (uint64_t)v92 + v8 + 8;
                *(uint32_u *)v93 = (*(uint32_u *)v93 & 0xfc000000) | v57;
                v92 = *(ptr_u *)&g_149ae9908;
            }
            if (v92 != NULL) {
                v94 = (uint64_t)v92 + v8 + 4;
                *(uint32_u *)v94 = (*(uint32_u *)v94 & 0xf8ffffff) | (*(uint32_u *)&local_48[4] << 24);
            }
        }
    }
    self->f0x2020_32 = 0;
    self->f0x2010_64 = v_add32x4((uint128_t)self->f0x2010_64, insert128(u128(0x100000001, 0x100000001), a2->f0x10_32, 0, 32));
    self->f0x2000_32 = 1;
    v95 = *(uint32_u *)v50;
    if (*(uint32_u *)v77 > v95) {
        *(uint32_u *)v77 = v95;
        v2 = v95;
    } else {
        v2 = v95;
    }
    return v2;
}
