#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd5c40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_1400f68b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401035c0.h"
#include "americas/src/sub_story/game/peds/peds_1401eb240.h"
#include "americas/src/sub_story/game/stats/stats_1404e2f40.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/streaming/streaming_140b44d50.h"
#include "americas/src/sub_story/game/streaming/streaming_140c16380.h"
#include "americas/src/sub_story/game/audio/audio_1411c4d30.h"
#include "americas/src/sub_story/game/audio/audio_14181bc40.h"
#include "americas/src/sub_story/game/streaming/streaming_14270b020.h"
#include "americas/src/sub_story/game/streaming/streaming_142ad0500.h"
#include "americas/src/sub_story/game/streaming/streaming_144dd1900.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/streaming/streaming_145416470.h"

void class_146325c30::vf3(struct s_140001140_32 *a2)
{
    uint32_t v1, v5, v7, v8, v11, v14, v15, v16, v17, v18, v19, v20, v21, v24, v25, v34, v36, v43, v48,
        v50, v55, v57, v69, v71;
    void *v2, *v4, *v9, *v13, *v26, *v32, *v37, *v47, *v51, *v56, *v60, *v67, *v72;
    uint64_t v3, v22, v23, v29, v31, v38, v39, v44, v46, v52, v53, v58, v59, v61, v64, v66, v73, v74;
    uint128_t v6, v10, v12;
    uint16_t v27, v41, v62;
    struct s_141bd5c40_34 *v28, *v30, *v33;
    struct class_1462b03e0 *v35;
    struct class_1462b03e0 *v40;
    struct s_141bd5c40_32 *v42, *v45;
    struct class_1462b03e0 *v49;
    struct class_1462b03e0 *v54;
    struct s_141bd5c40_33 *v63, *v65, *v68;
    struct class_1462b03e0 *v70;
    struct class_1462b03e0 *v75;
    uint32_t local_194;
    uint64_t local_190;
    uint8_t local_188[17];
    uint8_t local_d8[168];

    v1 = this->f0x70_32;
    v2 = (void *)(a2->f0x8_64 + 32);
    if (v1 != 0) {
        *(uint128_t *)local_188 = *(uint128_u *)v2;
        v3 = sub_144dd1900(local_188, 16, 0);
        v4 = (void *)this->f0x78_64;
        v5 = v1 - 1;
        v6 = (uint8_t)v3 & 0x7f;
        v7 = (uint32_t)v3 >> 7;
        for (;;) {
            v8 = v7 & v5;
            v9 = ((char *)(v4)) + (uint64_t)v8 * 400;
            v10 = *(uint128_t *)v9;
            v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v11 != 0) {
                v12 = *(uint128_u *)v2;
                v13 = ((char *)(v9)) + 16;
                v14 = (uint16_t)v11;
                do {
                    v15 = ctz32(v14);
                    if (v12 != *(uint128_u *)(((char *)(v13)) + (uint64_t)v15 * 24)) goto continue_141bd5d68;
                    v16 = v15 | (v8 << 4);
                    if (v16 == -1) goto break_b12;
                    v17 = v1 << 4;
                    if (v16 != v17) {
                        v18 = v16;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v18 >> 4) * 400 + (v18 & 0xf)))) {
                                v19 = v17;
                                break;
                            }
                            v20 = v18 + 1;
                            if (v17 == v20) {
                                v18 = v17;
                                v19 = v17;
                                break;
                            }
                            v18 = v20;
                        }
                    } else {
                        v18 = v16;
                        v19 = v16;
                    }
                    goto L_b3;
                continue_141bd5d68:
                    v21 = (v14 - 1) & v14;
                    v14 = v21;
                } while (v14 != 0);
            }
            if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
            v7 = v8 + 1;
        }
    break_b12:;
    } else {
        v4 = (void *)this->f0x78_64;
    }
    v18 = v1 << 4;
    v19 = v18;
L_b3:
    local_194 = 0;
    local_190 = 0;
    v22 = sub_141bd6180(this, ((struct s_1401eb240_34 *)(v2)), &local_194, &local_190);
    v23 = (uint64_t)(v18 >> 4) * 400 + (uint64_t)v4 + (uint64_t)(v18 & 0xf) * 24;
    if (v23 != (uint64_t)(this->f0x70_32 & 0xfffffff) * 400 + this->f0x78_64) {
        if ((uint8_t)v22 == 0) {
            local_194 = *(uint32_u *)(v23 + 32);
            while (v19 != v18) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v18 >> 4) * 400 + (v18 & 0xf)))) {
                    v19 = v18;
                    goto L_b19;
                }
                v24 = v18 + 1;
                v18 = v24;
            }
        L_b19:
            sub_142ad1d30(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 112)), v19);
        } else {
            v25 = local_194;
            v26 = (void *)(v23 + 32);
            if (*(uint32_u *)v26 != v25) {
                v27 = *(uint16_u *)&g_147bd5a48;
                if (v27 == 0) {
                    return;
                }
                v28 = ((struct s_141bd5c40_32 *)(*(ptr_u *)&g_147bd5a40));
                v29 = v27;
                v30 = v28;
                do {
                    v31 = v29 >> 1;
                    v32 = ((char *)((void *)v30)) + (v31 << 6);
                    v33 = ((struct s_141bd5c40_32 *)(((char *)(v32)) + 64));
                    v34 = *(uint32_u *)v32;
                    v29 = v34 >= v25 ? v31 : ~v31 + v29;
                    v30 = v34 < v25 ? v33 : v30;
                } while ((int64_t)v29 > 0);
                if ((uint64_t)v30 == (uint64_t)v28 + ((uint32_t)v27 << 6) || v30->f0x0_32 != v25) {
                    return;
                }
                ((struct class_146257020 *)((struct class_146257020 *)local_188))->ctor(v30->f0x28_32);
                v35 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
                v35->vt->vf1(v35, local_188, 0, v33);
                v36 = v30->f0x1c_32;
                if (v36 != 0) {
                    v37 = (void *)v30->f0x20_64;
                    v38 = ((uint64_t)v36 << 2) + ((uint64_t)v36 << 4);
                    v39 = 0;
                    do {
                        ((struct class_146257020 *)((struct class_146257020 *)local_d8))->ctor(*(uint32_u *)(((char *)(v37)) + v39));
                        v40 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
                        v40->vt->vf1(v40, local_d8, 0);
                        ((struct class_146209880 *)((struct class_146209880 *)local_d8))->dtor();
                        v39 = v39 + 20;
                    } while (v38 != v39);
                }
                ((struct class_146209880 *)((struct class_146209880 *)local_188))->dtor();
            }
            *(uint32_u *)v26 = v25;
        }
        v41 = *(uint16_u *)&g_147bd5a48;
        if (v41 == 0) {
            return;
        }
        v42 = ((struct s_141bd5c40_32 *)(*(ptr_u *)&g_147bd5a40));
        v43 = local_194;
        v44 = v41;
        v45 = v42;
        do {
            v46 = v44 >> 1;
            v47 = ((char *)((void *)v45)) + (v46 << 6);
            v48 = *(uint32_u *)v47;
            v44 = v48 >= v43 ? v46 : ~v46 + v44;
            v45 = (struct s_141bd5c40_32 *)(v48 < v43 ? (uint64_t)v47 + 64 : (uint64_t)v45);
        } while ((int64_t)v44 > 0);
        if ((uint64_t)v45 == (uint64_t)v42 + ((uint32_t)v41 << 6) || v45->f0x0_32 != v43) {
            return;
        }
        ((struct class_146257020 *)((struct class_146257020 *)local_188))->ctor(v45->f0x28_32);
        v49 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
        v49->vt->vf1(v49, local_188, 0, v46);
        v50 = v45->f0x1c_32;
        if (v50 != 0) {
            v51 = (void *)v45->f0x20_64;
            v52 = ((uint64_t)v50 << 2) + ((uint64_t)v50 << 4);
            v53 = 0;
            do {
                ((struct class_146257020 *)((struct class_146257020 *)local_d8))->ctor(*(uint32_u *)(((char *)(v51)) + v53));
                v54 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
                v54->vt->vf1(v54, local_d8, 0);
                ((struct class_146209880 *)((struct class_146209880 *)local_d8))->dtor();
                v53 = v53 + 20;
            } while (v52 != v53);
        }
    } else {
        if ((uint8_t)v22 == 0) {
            return;
        }
        v55 = local_194;
        v56 = (void *)(a2->f0x8_64 + 32);
        sub_142ad1f10(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 112)), ((uint64_t)(local_188)), v56);
        v57 = *(uint32_u *)&local_188[12];
        v58 = v57 & 0xf;
        v59 = v57 >> 4;
        if (*(uint8_t *)&local_188[16] == 0) {
            v60 = *(ptr_u *)local_188;
        } else {
            v60 = *(ptr_u *)local_188;
            v61 = v59 * 400 + (uint64_t)v60 + v58 * 24;
            *(uint128_u *)(v61 + 16) = *(uint128_u *)v56;
            *(uint32_u *)(v61 + 32) = 0;
        }
        *(uint32_u *)(((char *)(v60)) + v59 * 400 + v58 * 24 + 32) = v55;
        v62 = *(uint16_u *)&g_147bd5a48;
        if (v62 == 0) {
            return;
        }
        v63 = ((struct s_141bd5c40_32 *)(*(ptr_u *)&g_147bd5a40));
        v64 = v62;
        v65 = v63;
        do {
            v66 = v64 >> 1;
            v67 = ((char *)((void *)v65)) + (v66 << 6);
            v68 = ((struct s_141bd5c40_32 *)(((char *)(v67)) + 64));
            v69 = *(uint32_u *)v67;
            v64 = v69 >= v55 ? v66 : ~v66 + v64;
            v65 = v69 < v55 ? v68 : v65;
        } while ((int64_t)v64 > 0);
        if ((uint64_t)v65 == (uint64_t)v63 + ((uint32_t)v62 << 6) || v65->f0x0_32 != v55) {
            return;
        }
        ((struct class_146257020 *)((struct class_146257020 *)local_188))->ctor(v65->f0x28_32);
        v70 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
        v70->vt->vf1(v70, local_188, 0, v68);
        v71 = v65->f0x1c_32;
        if (v71 != 0) {
            v72 = (void *)v65->f0x20_64;
            v73 = ((uint64_t)v71 << 2) + ((uint64_t)v71 << 4);
            v74 = 0;
            do {
                ((struct class_146257020 *)((struct class_146257020 *)local_d8))->ctor(*(uint32_u *)(((char *)(v72)) + v74));
                v75 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
                v75->vt->vf1(v75, local_d8, 0);
                ((struct class_146209880 *)((struct class_146209880 *)local_d8))->dtor();
                v74 = v74 + 20;
            } while (v73 != v74);
        }
    }
    ((struct class_146209880 *)((struct class_146209880 *)local_188))->dtor();
    return;
}

int8_t sub_141bd6180(struct class_146325c30 *a1, struct s_145416470_1 *a2, void *a3, void *a4)
{
    struct class_146395130 *v1;
    uint64_t v2;
    struct s_141bd6180_32 *v3;
    uint8_t v4;
    struct s_141bd6180_33 *v5;
    struct s_141bd6180_34 *v6;
    uint32_t v7, v12;
    struct s_141bd6180_35 *v8;
    struct s_141bd6180_36 *v9;
    struct s_141bd6180_37 *v10;
    void *v11;

    v1 = ((struct class_146395130 *)(*(ptr_u *)&g_14a922bd8));
    v2 = sub_14181c570(a1);
    v3 = (struct s_141bd6180_32 *)sub_140b44d50(v1, (uint32_t)v2);
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v5 = (struct s_141bd6180_33 *)sub_145416470(((struct s_1404dd080_0 *)(v3->f0x10_64)), a2);
        if (v5 == NULL) {
            v4 = 0;
        } else {
            v6 = (struct s_141bd6180_34 *)VCALL(v5, 7)(v5);
            if (v6 == NULL) {
                v4 = 0;
            } else if (((uint32_t (*)(FD_ANYARGS))VCALL(v6, 2))(v6)   != 0xdd245b9c) {
                v4 = 0;
            } else {
                v7 = v6->f0x28_32;
                if (v7 == 0) {
                    v8 = (struct s_141bd6180_35 *)v5->f0x30_64;
                    if (v8 == NULL) {
                        return 0;
                    }
                    if (v8->f0x40_32 != 0x48c26615) {
                        return 0;
                    }
                    v9 = (struct s_141bd6180_36 *)v8->f0x30_64;
                    if (v9->f0x40_32 != 0x8d67a626) {
                        return 0;
                    }
                    v10 = (struct s_141bd6180_37 *)v9->f0x30_64;
                    if (v10->f0x40_32 != 0xe99f1e83) {
                        return 0;
                    }
                    *(ptr_u *)a4 = v6;
                    v11 = (void *)v10->f0x38_64;
                    v12 = *(uint32_u *)(v11 != NULL ? (uint64_t)v11 + 8 : (uint64_t)&g_14671a1d0);
                } else {
                    *(ptr_u *)a4 = v6;
                    v12 = v7;
                }
                *(uint32_u *)a3 = v12;
                v4 = 1;
            }
        }
    }
    return v4;
}
