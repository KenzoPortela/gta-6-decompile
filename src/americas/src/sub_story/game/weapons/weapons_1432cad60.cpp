#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1432cad60.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/camera/camera_141b36d50.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141b43b70.h"
#include "americas/src/sub_story/game/stats/stats_141c862a0.h"
#include "americas/src/sub_story/game/weapons/weapons_1432cacf0.h"

void class_1463e9640::vf3()
{
    uint32_t v1, v6;
    void *v2, *v3, *v7, *v8;
    uint64_t v4, v5;

    if (this->f0x24_8 != 1) {
        this->f0x24_8 = 0;
        return;
    }
    v1 = this->f0x14_32;
    if (v1 == 0) {
        this->f0x24_8 = 0;
        return;
    }
    v3 = *(ptr_u *)&g_14ab83ec0;
    v2 = (void *)this->f0x18_64;
    v4 = (uint64_t)v1 << 2;
    v5 = 0;
    do {
        v6 = *(uint32_u *)(((char *)(v2)) + v5);
        v7 = (void *)(v6 == 0 ? (uint64_t)v6 : (uint64_t)v3 + v6);
        v8 = ((char *)(v7)) + 26;
        if (*(uint8_t *)v8 == 1) {
            ((struct class_1463e9600 *)((struct class_1463e9600 *)v7))->vf4((uint64_t)(0));
            *(uint8_t *)v8 = 0;
        }
        v5 = v5 + 4;
    } while (v4 != v5);
    this->f0x24_8 = 0;
    return;
}

int8_t class_1463e9600::vf4(uint64_t x1)
{
    void *v1, *v4, *v12, *v19, *v26, *v34, *v41;
    struct s_1432cade0_32 *v2, *v46;
    uint32_t v3, v5, v6, v7, v8, v9, v15, v16, v17, v22, v23, v25, v29, v30, v31, v32, v37, v38, v40,
        v44, v45;
    uint64_t v10, v20, v21, v27, v28, v35, v36, v42, v43, v47;
    struct s_1432cade0_33 *v11;
    struct s_1432cade0_35 *v13;
    struct s_1432cade0_34 *v14;
    int32_t v18, v33;
    struct s_1432cade0_36 *v24;
    struct s_1432cade0_37 *v39;

    *(v256_u *)(((char *)((void *)this)) + 56) = v256(0, 0, 0, 0);
    v1 = ((char *)((void *)this)) + 40;
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    v2 = (struct s_1432cade0_32 *)this->f0x10_64;
    v3 = v2->f0x10_32;
    v5 = v3 << 4;
    v4 = (void *)v2->f0x18_64;
    if (v5 == 0) {
        v6 = 0;
    } else {
        v6 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v6 >> 4) * 208 + (v6 & 0xf)))) break;
            v7 = v6 + 1;
            if (v5 == v7) {
                v8 = v5;
                goto L_b9;
            }
            v6 = v7;
        }
    }
    if (v6 == v5) {
        v8 = v5;
    } else {
        do {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v6 >> 4) * 208 + (v6 & 0xf)))) {
                v8 = v6;
                goto L_b9;
            }
            v9 = v6 + 1;
            v6 = v9;
        } while (v5 != v6);
        v8 = v5;
    }
L_b9:
    v10 = (uint64_t)(v8 >> 4) * 208 + (v8 & 0xf) * 12;
    if (v10 == (uint64_t)(v3 & 0xfffffff) * 208) {
        return 1;
    }
    v11 = ((struct s_140049890_33 *)(*(ptr_u *)&g_148568378));
    v12 = *(ptr_u *)&g_14ab83ec0;
    v13 = ((struct s_140049890_33 *)(*(ptr_u *)&g_148568368));
    v14 = ((struct s_140005a50_0 *)(((char *)(v4)) + (v10 + 16)));
    do {
        if (v13 != NULL) {
            v15 = v14->f0x4_32;
            if (v15 != 0) {
                if (v13->f0x20_8 == 0) {
                    v16 = v13->f0x14_32;
                } else {
                    v17 = v13->f0x14_32;
                    if (__builtin_expect(!!(v13->f0x21_8 == 1), 0)) {
                        v16 = v17;
                    } else {
                        v18 = v17 - 1;
                        if (v18 < 0) goto L_1432caf98;
                        v19 = (void *)v13->f0x18_64;
                        v20 = 0;
                        v21 = (uint32_t)v18;
                        for (;;) {
                            v22 = (uint32_t)(v20 + v21) >> 1;
                            v23 = *(uint32_u *)(((char *)(v19)) + ((uint64_t)v22 << 2));
                            v24 = ((struct s_140049890_34 *)(((char *)(v12)) + v23));
                            v25 = *(uint32_u *)((v23 != 0 ? (uint64_t)v24 : (uint64_t)v23) + 32);
                            if (v25 == v15) goto L_b29;
                            if (v25 > v15) {
                                v21 = v22 - 1;
                            } else {
                                v20 = v22 + 1;
                            }
                            if ((int32_t)v20 > (int32_t)v21) goto L_1432caf98;
                        }
                    }
                }
                if (v16 == 0) goto L_1432caf98;
                v26 = (void *)v13->f0x18_64;
                v27 = (uint64_t)v16 << 2;
                v28 = 0;
                for (;;) {
                    v29 = *(uint32_u *)(((char *)(v26)) + v28);
                    v24 = ((struct s_140049890_34 *)(((char *)(v12)) + v29));
                    if (*(uint32_u *)((v29 != 0 ? (uint64_t)v24 : (uint64_t)v29) + 32) == v15) break;
                    v28 = v28 + 4;
                    if (v27 == v28) goto L_1432caf98;
                }
            L_b29:
                if (v24 != NULL && v24->f0x19_8 == 1) {
                    *(ptr_u *)(((char *)(v1)) + ((int64_t)(int32_t)v14->f0x0_32 << 3)) = v24;
                }
            }
        }
    L_1432caf98:
        if (__builtin_expect(!!(v11 != NULL), 1)) {
            v30 = v14->f0x8_32;
            if (v30 != 0) {
                if (v11->f0x20_8 == 0) {
                    v31 = v11->f0x14_32;
                } else {
                    v32 = v11->f0x14_32;
                    if (__builtin_expect(!!(v11->f0x21_8 == 1), 0)) {
                        v31 = v32;
                    } else {
                        v33 = v32 - 1;
                        if (v33 < 0) goto L_1432cb052;
                        v34 = (void *)v11->f0x18_64;
                        v35 = 0;
                        v36 = (uint32_t)v33;
                        for (;;) {
                            v37 = (uint32_t)(v35 + v36) >> 1;
                            v38 = *(uint32_u *)(((char *)(v34)) + ((uint64_t)v37 << 2));
                            v39 = ((struct s_140049890_34 *)(((char *)(v12)) + v38));
                            v40 = *(uint32_u *)((v38 != 0 ? (uint64_t)v39 : (uint64_t)v38) + 32);
                            if (v40 == v30) goto L_b50;
                            if (v40 > v30) {
                                v36 = v37 - 1;
                            } else {
                                v35 = v37 + 1;
                            }
                            if ((int32_t)v35 > (int32_t)v36) goto L_1432cb052;
                        }
                    }
                }
                if (v31 == 0) goto L_1432cb052;
                v41 = (void *)v11->f0x18_64;
                v42 = (uint64_t)v31 << 2;
                v43 = 0;
                for (;;) {
                    v44 = *(uint32_u *)(((char *)(v41)) + v43);
                    v39 = ((struct s_140049890_34 *)(((char *)(v12)) + v44));
                    if (*(uint32_u *)((v44 != 0 ? (uint64_t)v39 : (uint64_t)v44) + 32) == v30) break;
                    v43 = v43 + 4;
                    if (v42 == v43) goto L_1432cb052;
                }
            L_b50:
                if (v39 != NULL && v39->f0x19_8 == 1) {
                    *(ptr_u *)(((char *)((void *)this)) + ((int64_t)(int32_t)v14->f0x0_32 << 3) + 64) = v39;
                }
            }
        }
    L_1432cb052:
        if (v8 == v5) {
            v45 = v5;
            goto continue_b60;
        }
        v45 = v8 + 1;
        for (;;) {
            if (__builtin_expect(!!(v45 >= v5), 1)) {
                if (__builtin_expect(!!(v45 == v5), 1)) {
                    v45 = v5;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v45 >> 4) * 208 + (v45 & 0xf)))) break;
            v45 = v45 + 1;
        }
    continue_b60:
        v46 = (struct s_1432cade0_32 *)this->f0x10_64;
        v47 = (uint64_t)(v45 >> 4) * 208 + (uint64_t)v4 + (uint64_t)(v45 & 0xf) * 12;
        v14 = (struct s_1432cade0_34 *)(v47 + 16);
        v8 = v45;
    } while (v47 != (uint64_t)(v46->f0x10_32 & 0xfffffff) * 208 + v46->f0x18_64);
    return 1;
}
