#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1451a3bf0.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/peds/peds_1402e3f20.h"
#include "americas/src/sub_story/game/camera/camera_1402e4480.h"
#include "americas/src/sub_story/game/camera/camera_1402e4850.h"
#include "americas/src/sub_story/game/camera/camera_1402e4dc0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"
#include "americas/src/sub_story/game/audio/audio_1451a42b0.h"
#include "americas/src/sub_story/game/audio/audio_145376d50.h"

void sub_1451a3bf0(struct s_1451a3c80_0 *a1, struct s_144e6e530_1 *a2, struct s_1451a3bf0_2 *a3)
{
    uint16_t v1, v5;
    struct s_1451a3e30_1 *v2;
    uint64_t v3, v4, v6, v7;

    if (__builtin_expect(!!((uint8_t)sub_1451a3c80(a1, a2, a3->f0x8_64, a3->f0x10_16) == 0), 1)) {
        return;
    }
    v1 = a3->f0x20_16;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (struct s_1451a3e30_1 *)a3->f0x18_64;
        v3 = (uint32_t)v1 << 4;
        for (;;) {
            sub_1451a3e30(a1, v2, __noarg, __noarg);
            v2 = (void *)v2 + 16;
            v4 = v3 - 16;
            if (v3 == 16) break;
            v3 = v4;
        }
    }
    v5 = a3->f0x30_16;
    if (v5 != 0) {
        v6 = a3->f0x28_64;
        v7 = (uint64_t)v5 * 56;
        do {
            sub_1451a3bf0(a1, a2, v6);
            v6 = v6 + 56;
            v7 = v7 - 56;
        } while (v7 != 0);
    }
    return;
}

uint64_t sub_1451a3c80(struct s_1451a3c80_0 *a1, struct s_144e6e530_1 *a2, void *a3, uint16_t a4)
{
    uint64_t rax;
    uint64_t v1, v2, v3;

    if (__builtin_expect(!!((a1->f0x28d_8 & 1) != 0), 0)) {
        v1 = 0;
    } else {
        if (__builtin_expect(!!(a4 != 0), 1)) {
            v2 = ((uint64_t)a4 << 3) - 8;
            v3 = 0;
            for (;;) {
                v1 = sub_1451a3cf0(a1->f0xc0_32, a1->f0xd0_64, a2, *(uint64_u *)(a3 + v3));
                if ((uint8_t)v1 == 0) {
                    return v1;
                }
                if (v2 == v3) {
                    return v1;
                }
                v3 = v3 + 8;
            }
        }
        v1 = (rax & 0xffffffffffffff00) | 1;
    }
    return v1;
}

uint64_t sub_1451a3cf0(uint32_t a1, void *a2, struct s_144e6e530_1 *a3, struct class_146600350 *a4)
{
    uint64_t v1, v2;
    uint8_t local_11;

    if (__builtin_expect(!!(a4 == NULL), 0)) {
        v1 = 0;
    } else {
        local_11 = 0;
        v2 = sub_1451a3d40(a1, a2, a4, &local_11);
        if (__builtin_expect(!!((uint8_t)v2 != 0), 0)) {
            v1 = (v2 & 0xffffffffffffff00) | local_11;
        } else {
            v1 = sub_14519fae0(a4, a3);
        }
    }
    return v1;
}

int8_t sub_1451a3d40(uint32_t a1, void *a2, uint64_t a3, void *a4)
{
    uint32_t v1, v4, v6, v7, v10, v12, v13, v14, v16;
    uint64_t v2, v3, v15;
    uint128_t v5, v9;
    void *v8, *v11;

    if (a1 == 0) {
        return 0;
    }
    v1 = a1 - 1;
    v2 = ((a3 >> 33) ^ a3) * 0xff51afd7ed558ccd;
    v3 = ((v2 >> 33) ^ v2) * 0xc4ceb9fe1a85ec53;
    v4 = (v3 >> 33) ^ v3;
    v5 = (uint8_t)v4 & 0x7f;
    v6 = v4 >> 7;
    for (;;) {
        v7 = v6 & v1;
        v8 = a2 + (uint64_t)v7 * 272;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = v8 + 16;
            v12 = (uint16_t)v10;
            for (;;) {
                v13 = ctz32(v12);
                if (*(uint64_u *)(v11 + (v13 << 4)) == a3) {
                    v14 = (v7 << 4) | v13;
                    if (__builtin_expect(!!(v14 == -1), 1)) {
                        return 0;
                    }
                    v15 = (uint64_t)(v14 >> 4) * 272;
                    *(uint8_t *)a4 = *(uint8_t *)(a2 + v15 + ((v13 & 0xf) << 4) + 24);
                    return 1;
                }
                v16 = (v12 - 1) & v12;
                if (v16 == 0) break;
                v12 = v16;
            }
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
        v6 = v7 + 1;
    }
    return 0;
}

void sub_1451a3e30(struct s_1451a3e30_0 *a1, struct s_1451a3e30_1 *a2, uint64_t a3, void *a4)
{
    uint32_t v1, v2, v5, v7, v8, v11, v12, v13, v14, v18, v19, v20, v26, v29, v34, v40, v41, v45, v47,
        v48, v51, v53, v54, v55, v57;
    uint64_t v3, v15, v16, v17, v21, v22, v24, v25, v27, v28, v30, v31, v33, v35, v36, v38, v42, v44,
        v58;
    void *v4, *v9, *v23, *v32, *v37, *v43, *v49, *v52, *v56;
    uint128_t v6, v10, v46, v50;
    struct s_1402e4850_1 *v39;
    uint8_t local_48[17];
    uint8_t local_30[8];

    v1 = a1->f0x1f0_32;
    v2 = a2->f0x4_32;
    if (v1 == 0) {
        v3 = v2;
    } else {
        v4 = (void *)a1->f0x1f8_64;
        v5 = v1 - 1;
        v6 = (uint8_t)v2 & 0x7f;
        v7 = v2 >> 7;
        for (;;) {
            v8 = v7 & v5;
            v9 = v4 + (uint64_t)v8 * 208;
            v10 = *(uint128_t *)v9;
            v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (__builtin_expect(!!(v11 != 0), 0)) {
                a4 = v9 + 16;
                v12 = (uint16_t)v11;
                do {
                    v13 = ctz32(v12);
                    if (*(uint32_u *)(a4 + (uint64_t)v13 * 12) != v2) goto continue_1451a3eb2;
                    if ((v13 | (v8 << 4)) == -1) {
                        v3 = v2;
                        goto break_b7;
                    }
                    sub_1402e4030((void *)a1 + 496, local_48, (void *)a2 + 4);
                    v14 = *(uint32_u *)&local_48[12];
                    v15 = v14 & 0xf;
                    v16 = v14 >> 4;
                    if (*(uint8_t *)&local_48[16] == 0) {
                        if (*(uint32_u *)(v16 * 208 + *(uint64_u *)local_48 + v15 * 12 + 20) != 0) goto L_b11;
                    } else {
                        v17 = v16 * 208 + *(uint64_u *)local_48 + v15 * 12;
                        *(uint32_u *)(v17 + 16) = a2->f0x4_32;
                        *(uint32_u *)(v17 + 20) = 0;
                        *(uint8_t *)(v17 + 24) = 0;
                    }
                    a4 = (void *)__clobbered_r9;
                    v3 = a2->f0x4_32;
                    goto break_b7;
                continue_1451a3eb2:
                    v18 = (v12 - 1) & v12;
                    v12 = v18;
                } while (v12 != 0);
            }
            v19 = movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0));
            if (v19 != 0) {
                a4 = (void *)(uint64_t)v19;
                v3 = v2;
                break;
            }
            v7 = v8 + 1;
        }
    }
break_b7:
    *(uint32_u *)local_30 = 0;
    *(uint8_t *)&local_30[4] = 0;
    sub_1402e3f60(local_30, v3, 1, ((uint64_t)a4 & 0xffffffffffff0000) | 0xffff);
    sub_1402e4030((void *)a1 + 496, local_48, (void *)a2 + 4);
    v20 = *(uint32_u *)&local_48[12];
    v22 = v20 >> 4;
    v21 = v20 & 0xf;
    if (__builtin_expect(!!(*(uint8_t *)&local_48[16] == 0), 1)) {
        v23 = *(ptr_u *)local_48;
        v24 = __clobbered_r9;
    } else {
        v23 = *(ptr_u *)local_48;
        v25 = v22 * 208 + (uint64_t)v23 + v21 * 12;
        *(uint32_u *)(v25 + 16) = a2->f0x4_32;
        *(uint32_u *)(v25 + 20) = 0;
        *(uint8_t *)(v25 + 24) = 0;
        v24 = v21 * 3;
    }
    sub_1402e3f30(v23 + v22 * 208 + v21 * 12 + 20, *(uint32_u *)local_30, __noarg, v24);
    sub_145376d50(local_30);
L_b11:
    sub_1402e4030((void *)a1 + 496, local_48, (void *)a2 + 4);
    v26 = *(uint32_u *)&local_48[12];
    v27 = v26 & 0xf;
    v28 = v26 >> 4;
    if (__builtin_expect(!!(*(uint8_t *)&local_48[16] == 0), 1)) {
        if (*(uint32_u *)(v28 * 208 + *(uint64_u *)local_48 + v27 * 12 + 20) == 0) {
            return;
        }
        sub_1402e4030((void *)a1 + 496, local_48, (void *)a2 + 4);
        v29 = *(uint32_u *)&local_48[12];
        v30 = v29 & 0xf;
        v31 = v29 >> 4;
        if (*(uint8_t *)&local_48[16] == 0) {
            v32 = *(ptr_u *)local_48;
        } else {
            v32 = *(ptr_u *)local_48;
            v33 = v31 * 208 + (uint64_t)v32 + v30 * 12;
            *(uint32_u *)(v33 + 16) = a2->f0x4_32;
            *(uint32_u *)(v33 + 20) = 0;
            *(uint8_t *)(v33 + 24) = 0;
        }
        if ((uint8_t)sub_1451a42b0(v32 + v31 * 208 + v30 * 12 + 20) == 0) {
            return;
        }
        sub_1402e4030((void *)a1 + 496, local_48, (void *)a2 + 4);
        v34 = *(uint32_u *)&local_48[12];
        v35 = v34 & 0xf;
        v36 = v34 >> 4;
        if (*(uint8_t *)&local_48[16] == 0) {
            v37 = *(ptr_u *)local_48;
        } else {
            v37 = *(ptr_u *)local_48;
            v38 = v36 * 208 + (uint64_t)v37 + v35 * 12;
            *(uint32_u *)(v38 + 16) = a2->f0x4_32;
            *(uint32_u *)(v38 + 20) = 0;
            *(uint8_t *)(v38 + 24) = 0;
        }
        v39 = (struct s_1402e4850_1 *)sub_140385180(v37 + v36 * 208 + v35 * 12 + 20, a2->f0x0_32);
        *(ptr_u *)local_30 = v39;
        if (v39 == NULL) {
            return;
        }
        v40 = a1->f0x200_32;
        if (v40 == 0) {
            sub_1402e4dc0(a1, v39, a2->f0x8_64);
        } else {
            v41 = v40 - 1;
            v42 = (((uint64_t)v39 >> 33) ^ (uint64_t)v39) * 0xff51afd7ed558ccd;
            v44 = ((v42 >> 33) ^ v42) * 0xc4ceb9fe1a85ec53;
            v45 = (v44 >> 33) ^ v44;
            v43 = (void *)a1->f0x208_64;
            v46 = (uint8_t)v45 & 0x7f;
            v47 = v45 >> 7;
            for (;;) {
                v48 = v47 & v41;
                v49 = v43 + (uint64_t)v48 * 272;
                v50 = *(uint128_t *)v49;
                v51 = movemask8x16(v_eq8x16(v50, v_shuffle8x16(v46, v46, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v51 != 0) {
                    v52 = v49 + 16;
                    v53 = (uint16_t)v51;
                    do {
                        v54 = ctz32(v53);
                        if (*(uint64_u *)(v52 + (v54 << 4)) != (uint64_t)v39) goto continue_1451a4278;
                        if ((v54 | (v48 << 4)) == -1) {
                            sub_1402e4dc0(a1, v39, a2->f0x8_64);
                            sub_1402e4850(a1, v39);
                            return;
                        }
                        sub_1402e4480((void *)a1 + 512, local_48, local_30);
                        v55 = *(uint32_u *)&local_48[12];
                        v56 = *(ptr_u *)(((v55 & 0xf) << 4) + ((uint64_t)(v55 >> 4) * 272 + *(uint64_u *)local_48) + 24);
                        VCALL(v56, 2)(v56, a1->f0x288_32, 1);
                        sub_1402e4850(a1, v39);
                        return;
                    continue_1451a4278:
                        v57 = (v53 - 1) & v53;
                        v53 = v57;
                    } while (v53 != 0);
                }
                if (movemask8x16(v_select8x16(v50, v_neg8x16(v50), v50) & v_ne8x16(v50, 0)) != 0) {
                    sub_1402e4dc0(a1, v39, a2->f0x8_64);
                    break;
                }
                v47 = v48 + 1;
            }
        }
        sub_1402e4850(a1, v39);
    } else {
        v58 = v28 * 208 + *(uint64_u *)local_48 + v27 * 12;
        *(uint32_u *)(v58 + 16) = a2->f0x4_32;
        *(uint32_u *)(v58 + 20) = 0;
        *(uint8_t *)(v58 + 24) = 0;
    }
    return;
}
