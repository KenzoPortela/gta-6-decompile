#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1454bc9f0.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/script/script_1402ad250.h"
#include "americas/src/sub_story/game/frontend/frontend_140613e80.h"
#include "americas/src/sub_story/game/network/network_140d572f0.h"
#include "americas/src/sub_story/game/stats/stats_141ca8c00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/stats/stats_145ecc830.h"

void class_146384d40::sub_1454bc9f0()
{
    struct s_140d579b0_1 *v1;
    uint32_t v2, v4, v5, v6, v9, v13, v18, v20, v22, v23, v24, v27, v29, v30, v33, v34, v35, v36, v41,
        v42, v43, v46, v47, v48, v49, v53, v55, v57, v65, v71, v72, v73, v74;
    void *v3, *v16, *v17, *v26, *v39, *v44, *v51, *v59, *v60, *v61, *v62, *v63, *v64, *v69, *v70;
    uint64_t v7, v11, v12, v14, v15, v21, v25, v28, v31, v37, v38, v45, v50, v52, v56, v58, v66, v67,
        v68, v75;
    struct s_1454bc9f0_32 *v8;
    int32_t v10;
    struct s_1454bc9f0_33 *v19;
    struct s_1454bc9f0_34 *v32;
    uint128_t v40, v54;
    uint32_t local_54;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (struct s_140d579b0_1 *)sub_140613f30(((struct s_140613f30_0 *)(this->f0x18_64)));
    if (v1 == NULL) {
        return;
    }
    this->sub_140d57c10(v1);
    this->sub_140d579b0(v1);
    this->sub_140d58270(v1);
    this->sub_140d57ea0(v1);
    v2 = this->f0xe28_32;
    v3 = (void *)this->f0xe30_64;
    v4 = v2 << 4;
    if (v4 == 0) {
        v5 = 0;
    } else {
        v5 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v5 >> 4) * 0xb190 + (v5 & 0xf)))) break;
            v6 = v5 + 1;
            if (v4 == v6) {
                v5 = v4;
                break;
            }
            v5 = v6;
        }
    }
    v7 = (uint64_t)(v5 >> 4) * 0xb190 + (v5 & 0xf) * 2840;
    if (v7 != (uint64_t)(v2 & 0xfffffff) * 0xb190) {
        v8 = ((struct s_1402ad380_34 *)(((char *)(v3)) + (v7 + 16)));
        do {
            v9 = v8->f0xc_32;
            v10 = v9 - 1;
            if (v10 >= 0) {
                v11 = (uint64_t)(uint32_t)v10 * 44;
                v12 = v11 + 44;
                v13 = v9;
                v14 = 0xffffffffffffffa8 - v11;
                v15 = v9;
                do {
                    v16 = (void *)(v8->f0x10_64 + v12);
                    v17 = ((char *)(v16)) - 44;
                    v18 = *(uint32_u *)v17;
                    if (v18 != 0x1ffff) {
                        v19 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe8c8));
                        v20 = *(uint32_u *)(v19->f0x28_64 + ((uint64_t)(v18 & 0x1ffff) << 2));
                        if ((~v20 & v19->f0x30_32) == 0 && (v20 & 0x7fe0000) == (v18 & 0xfffe0000) && v19->f0x0_64 != 0) goto continue_b22;
                    }
                    v21 = (uint64_t)v13 * 44;
                    if (v12 != v21) {
                        memmove(v17, v16, (v21 + v14) / 44 * 44 + 44);
                        v13 = v8->f0xc_32;
                    }
                    v22 = v13 - 1;
                    v8->f0xc_32 = v22;
                    v13 = v22;
                continue_b22:
                    v12 = v12 - 44;
                    v14 = v14 + 44;
                    v15 = v15 - 1;
                } while (v15 != 0);
            }
            if (v5 == v4) {
                v23 = v4;
                goto continue_b28;
            }
            v23 = v5 + 1;
            for (;;) {
                if (v23 >= v4) {
                    if (v23 == v4) {
                        v23 = v4;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v23 >> 4) * 0xb190 + (v23 & 0xf)))) break;
                v23 = v23 + 1;
            }
        continue_b28:
            v24 = this->f0xe28_32;
            v25 = (uint64_t)(v23 & 0xf) * 2840 + ((uint64_t)(v23 >> 4) * 0xb190 + (uint64_t)v3);
            v26 = (void *)this->f0xe30_64;
            v8 = (struct s_1454bc9f0_32 *)(v25 + 16);
            v5 = v23;
        } while (v25 != (uint64_t)(v24 & 0xfffffff) * 0xb190 + (uint64_t)v26);
        v27 = v24 << 4;
        v3 = v26;
        v28 = v24;
    } else {
        v27 = v4;
        v28 = v2;
    }
    if (v27 == 0) {
        v29 = 0;
    } else {
        v29 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v29 >> 4) * 0xb190 + (v29 & 0xf)))) break;
            v30 = v29 + 1;
            if (v27 == v30) {
                v29 = v27;
                break;
            }
            v29 = v30;
        }
    }
    v31 = (uint64_t)(v29 >> 4) * 0xb190 + (v29 & 0xf) * 2840;
    if (v31 == (uint64_t)((uint32_t)v28 & 0xfffffff) * 0xb190) {
        return;
    }
    v32 = ((struct s_140006c10_32 *)(((char *)(v3)) + (v31 + 16)));
    for (;;) {
        if (v32->f0xc_32 == 0) {
            if (v29 != v27) {
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v29 >> 4) * 0xb190 + (v29 & 0xf)))) break;
                    v33 = v29 + 1;
                    if (v27 == v33) {
                        v29 = v27;
                        break;
                    }
                    v29 = v33;
                }
            }
            v34 = v29 >> 4;
            v35 = v34;
            v36 = v29 & 0xf;
            for (;;) {
                v37 = v34;
                v38 = v37 * 0xb190;
                v39 = ((char *)(v3)) + v38;
                v40 = *(uint128_t *)v39;
                v41 = movemask8x16(v_select8x16(v40, v_neg8x16(v40), v40) & v_ne8x16(v40, 0));
                v42 = v41 == 0 ? 16 : ctz32(v41);
                if (v34 != v35) {
                    local_54 = v34;
                    local_50 = v42;
                    if (v42 == 0) break;
                    v43 = v28 - 1;
                    local_48 = v42;
                    v44 = ((char *)(v39)) + 16;
                    v45 = 0;
                    do {
                        v46 = *(uint32_u *)v44;
                        v47 = ((v46 >> 16) ^ v46) * 0x85ebca6b;
                        v48 = ((v47 >> 13) ^ v47) * 0xc2b2ae35;
                        v49 = ((v48 >> 7) ^ (v48 >> 23)) & v43;
                        if (v35 - v49 + (v35 < v49 ? (uint32_t)v28 : 0) <= (v34 < v49 ? (uint32_t)v28 : 0) + (v34 - v49)) {
                            v50 = v36;
                            v51 = ((char *)(v3)) + (uint64_t)v35 * 0xb190;
                            *(uint8_t *)(((char *)(v51)) + v50) = *(uint8_t *)(((char *)(v39)) + v45);
                            v52 = v50 * 2840 + (uint64_t)v51;
                            v53 = *(uint32_u *)v44;
                            *(uint32_u *)(v52 + 16) = v53;
                            ((struct s_145ecc830_0 * (*)(FD_ANYARGS))sub_145ecc830)(v52 + 24, ((char *)(v44)) + 8, v53);
                            v3 = (void *)this->f0xe30_64;
                            v39 = ((char *)(v3)) + v38;
                            v54 = *(uint128_t *)v39;
                            v55 = movemask8x16(v_select8x16(v54, v_neg8x16(v54), v54) & v_ne8x16(v54, 0));
                            v56 = v55 != 0 ? ctz32(v55) : 16;
                            v34 = v37;
                            goto L_b48;
                        }
                        v45 = v45 + 1;
                        v44 = ((char *)(v44)) + 2840;
                    } while (v42 != v45);
                    v56 = v42;
                    v34 = v37;
                    goto L_b52;
                }
                v56 = v42;
                v45 = v36;
            L_b48:
                v57 = v56 - 1;
                if (v57 == (uint32_t)v45) {
                    v35 = v34;
                    v36 = v45;
                } else {
                    local_50 = v56;
                    v58 = (uint32_t)v45;
                    local_54 = v34;
                    *(uint8_t *)(((char *)(v39)) + v58) = *(uint8_t *)(((char *)(v39)) + v57);
                    v59 = ((char *)(v39)) + v58 * 2840;
                    v60 = ((char *)(v59)) + 40;
                    v61 = ((char *)(v39)) + (uint64_t)v57 * 2840;
                    *(uint32_u *)(((char *)(v59)) + 16) = *(uint32_u *)(((char *)(v61)) + 16);
                    *(uint32_u *)(((char *)(v59)) + 28) = 0;
                    v62 = ((char *)(v59)) + 32;
                    v63 = *(ptr_u *)v62;
                    if (v60 != v63 && v63 != NULL) {
                        sub_144d9c130(((uint64_t)(v63)));
                    }
                    v64 = ((char *)(v59)) + 24;
                    *(ptr_u *)v62 = v60;
                    *(uint32_u *)v64 = 64;
                    sub_141ca8c00(((struct s_141ca8c00_0 *)(v64)), ((struct s_141ca8c00_0 *)(((char *)(v61)) + 24)));
                    v34 = v34;
                    v3 = (void *)this->f0xe30_64;
                    v35 = v34;
                    v36 = v57;
                }
            L_b52:
                if ((uint32_t)v56 != 16) break;
                v65 = this->f0xe28_32;
                v34 = (v34 + 1) & (v65 - 1);
                v28 = v65;
            }
            v66 = (uint64_t)v35 * 0xb190 + (uint64_t)v3;
            v67 = v36;
            *(uint8_t *)(v67 + v66) = 128;
            v68 = v67 * 2840 + v66;
            *(uint32_u *)(v68 + 28) = 0;
            v69 = (void *)(v68 + 32);
            v70 = *(ptr_u *)v69;
            if (v68 + 40 != (uint64_t)v70 && v70 != NULL) {
                sub_144d9c130(((uint64_t)(v70)));
            }
            *(uint32_u *)(v68 + 24) = 64;
            *(uint64_u *)v69 = 0;
            this->f0xe2c_32 = this->f0xe2c_32 - 1;
            v71 = this->f0xe28_32;
            v3 = (void *)this->f0xe30_64;
            v72 = v71 << 4;
            if (v29 == v72) {
                v28 = v71;
                v27 = v29;
            } else {
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v29 >> 4) * 0xb190 + (v29 & 0xf)))) {
                        v28 = v71;
                        v27 = v72;
                        break;
                    }
                    v73 = v29 + 1;
                    if (v72 == v73) {
                        v27 = v72;
                        v28 = v71;
                        v29 = v27;
                        break;
                    }
                    v29 = v73;
                }
            }
        } else if (v29 == v27) {
            v27 = v29;
        } else {
            for (;;) {
                v74 = v29 + 1;
                if (v74 >= v27) {
                    if (v74 == v27) {
                        v29 = v27;
                        break;
                    }
                    v29 = v74;
                } else {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v74 >> 4) * 0xb190 + (v74 & 0xf)))) {
                        v29 = v74;
                        break;
                    }
                    v29 = v74;
                }
            }
        }
        v75 = (v29 & 0xf) * 2840 + (uint64_t)(v29 >> 4) * 0xb190;
        v32 = ((struct s_140006c10_32 *)(((char *)(v3)) + v75 + 16));
        if (v75 == (uint64_t)((uint32_t)v28 & 0xfffffff) * 0xb190) break;
    }
    return;
}
