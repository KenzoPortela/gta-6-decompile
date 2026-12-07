#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144e53470.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140032130.h"
#include "americas/src/sub_story/game/audio/audio_14003f3f0.h"
#include "americas/src/sub_story/game/audio/audio_14003f470.h"
#include "americas/src/sub_story/game/audio/audio_14003f890.h"
#include "americas/src/sub_story/game/physics/physics_1400560b0.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/audio/audio_140063cd0.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144e546d0.h"
#include "americas/src/sub_story/game/audio/audio_144e547d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"

void sub_144e53470(struct s_144e53470_0 *a1, struct s_144e53470_1 *a2, uint64_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1, v9, v11, v17, v18, v23;
    struct s_144e53470_32 *v2;
    struct s_144e53470_33 *v3;
    uint8_t v4, v7, v14;
    int64_t v5;
    struct s_144e53470_34 *v6;
    uint64_t v8, v10, v15, v16, v20, v24;
    struct s_144e53470_35 *v12;
    int16_t v13;
    void *v19, *v21, *v22, *v25, *v26;
    uint64_t local_48;

    v1 = a5;
    v2 = (struct s_144e53470_32 *)a1->f0xa88_64;
    v3 = (struct s_144e53470_33 *)a1->f0xa90_64;
    v4 = v2 != NULL;
    if (v2 != NULL) {
        sub_144e53ad0(v3, v2->f0xce_16);
        a1->f0xa88_64 = 0;
    }
    if ((int32_t)a1->f0x4_32 >= 1) {
        v5 = 0;
        do {
            v6 = *(ptr_u *)(a1->f0x8_64 + (v5 << 3));
            v7 = *(uint8_t *)(a1->f0x3d8_64 + v5);
            if (v7 != 0) {
                if (v7 == 2) {
                    v8 = sub_144e53880(a1, v6, 0);
                    goto continue_b8;
                }
                if (v6->f0xe0_8 == 3) {
                    local_48 = (uint64_t)v6;
                    sub_14003f3f0(v6);
                    sub_144e53a50(v6->f0x80_64);
                }
            }
            v8 = sub_144e53760(a1, v6, v7);
        continue_b8:
            v4 = v4 | (uint8_t)v8;
            v5 = v5 + 1;
        } while (v5 < (int32_t)a1->f0x4_32);
    }
    a1->f0x4_32 = 0;
    a1->f0x3d4_32 = 0;
    v9 = a1->f0x87c_32;
    if (__builtin_expect(!!(v9 != 0), 0)) {
        v10 = 0;
        v11 = v9;
        do {
            v12 = *(ptr_u *)(a1->f0x880_64 + (v10 << 3));
            v13 = v12->f0xce_16;
            v14 = ~(uint8_t)v13;
            v15 = (uint64_t)v3 + ((uint64_t)((uint32_t)v13 >> 6) << 3) + 6256;
            v16 = *(uint64_u *)v15;
            if (!((v16 >> ((uint64_t)v14 & 0x3f)) & 1)) {
                *(uint64_u *)v15 = ((uint64_t)1 << (v14 & 0x3f)) | v16;
                v17 = v3->f0x1a94_32;
                v3->f0x1a94_16 = v17 + 1;
                if ((uint16_t)v17 == 0) {
                    v3->f0x1a90_16 = v13;
                    v3->f0x1a92_16 = v13;
                } else if (v3->f0x1a90_16 > (int32_t)v13) {
                    v3->f0x1a90_16 = v13;
                } else if (v3->f0x1a92_16 < (uint32_t)v13) {
                    v3->f0x1a92_16 = v13;
                }
            }
            if (v12->f0xf4_8 == 0 && v12->f0xf8_8 == 0) {
                sub_14003f470(v3, v12);
                sub_144e546d0(v3, v12);
                v11 = a1->f0x87c_32;
            }
            v10 = v10 + 1;
        } while (v10 < v11);
        a1->f0x87c_32 = 0;
        a1->f0xa98_8 = 0;
        v4 = v4 | a1->f0xa98_8;
    }
    v18 = a1->f0x45c_32;
    v19 = (void *)a2 + 8;
    if (__builtin_expect(!!(v18 != 0), 0)) {
        v20 = a2->f0x4_32;
        v21 = (void *)a1->f0x460_64;
        v22 = v19 + (v20 << 3);
        if (__builtin_expect(!!(v18 != 1), 0)) {
            memcpy(v22, v21, (uint64_t)v18 << 3);
            v20 = a2->f0x4_32;
        } else {
            *(uint64_u *)v22 = *(uint64_u *)v21;
        }
        a2->f0x4_32 = v18 + (uint32_t)v20;
        a1->f0x45c_32 = 0;
    }
    v23 = a1->f0x66c_32;
    if (__builtin_expect(!!(v23 != 0), 0)) {
        v24 = a2->f0x4_32;
        v25 = (void *)a1->f0x670_64;
        v26 = v19 + (v24 << 3);
        if (__builtin_expect(!!(v23 != 1), 0)) {
            memcpy(v26, v25, (uint64_t)v23 << 3);
            v24 = a2->f0x4_32;
        } else {
            *(uint64_u *)v26 = *(uint64_u *)v25;
        }
        a2->f0x4_32 = v23 + (uint32_t)v24;
        a1->f0x66c_32 = 0;
    }
    if ((v4 & 1) != 0) {
        sub_144e53ef0(v3, a2, a3, a4, v1);
    }
    a1->f0xa90_64 = 0;
    return;
}

int32_t sub_144e53760(struct s_144e53760_0 *a1, struct s_144e53760_1 *a2, uint8_t a3)
{
    uint16_t v1;
    uint8_t v2;
    uint64_t v3, v4, v5, v6, v8, v9, v10;
    struct s_144e53880_1 *v7;
    struct s_144e53880_1 *v11;

    v1 = a2->f0x98_16;
    v2 = a2->f0xf4_8;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v3 = 0;
    } else if (a3 == 0) {
        v4 = 0;
        v3 = 0;
        do {
            v5 = (uint64_t)a2 + ((uint64_t)((uint32_t)v4 >> 6) << 3) + 160;
            v6 = *(uint64_u *)v5;
            if (__builtin_expect(!!(!((v6 >> (v4 & 0x3f)) & 1) && *(uint8_t *)(a2->f0xc0_64 + v4) == 0), 0)) {
                v7 = *(ptr_u *)(a2->f0x90_64 + (v4 << 3));
                *(uint64_u *)v5 = v6 | ((uint64_t)1 << ((uint8_t)v4 & 0x3f));
                v3 = (v3 & 0xffffffffffffff00) | ((uint8_t)v3 | (uint8_t)sub_144e53880(a1, v7, v2 == 0));
            }
            v4 = v4 + 1;
        } while (v1 != v4);
    } else {
        v8 = 0;
        v3 = 0;
        do {
            v9 = (uint64_t)a2 + ((uint64_t)((uint32_t)v8 >> 6) << 3) + 160;
            v10 = *(uint64_u *)v9;
            if (!((v10 >> (v8 & 0x3f)) & 1)) {
                v11 = *(ptr_u *)(a2->f0x90_64 + (v8 << 3));
                *(uint64_u *)v9 = v10 | ((uint64_t)1 << ((uint8_t)v8 & 0x3f));
                v3 = (v3 & 0xffffffffffffff00) | ((uint8_t)v3 | (uint8_t)sub_144e53880(a1, v11, v2 == 0));
            }
            v8 = v8 + 1;
        } while (v1 != v8);
    }
    if (__builtin_expect(!!(v2 == 0), 0)) {
        sub_144e546d0(a1->f0xa90_64, a2);
    }
    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
}

int32_t sub_144e53880(struct s_144e53880_0 *a1, struct s_144e53880_1 *a2, uint8_t a3)
{
    uint8_t v1, v7;
    struct s_144e53880_32 *v2;
    uint16_t v3;
    struct s_144e53880_33 *v4;
    int16_t v5;
    struct s_144e53880_34 *v6;
    uint64_t v8, v9;
    uint32_t v10, v11;

    v1 = a2->f0xcb_8;
    a2->f0xcb_8 = v1 - 1;
    if (a3 == 0) {
        a2->f0xcc_8 = a2->f0xcc_8 - 1;
    }
    if (__builtin_expect(!!(v1 != 1), 1)) {
        return 0;
    }
    v2 = (struct s_144e53880_32 *)a2->f0x80_64;
    if (a2->f0xe0_8 != 1) {
        v3 = a2->f0xe4_16;
        if ((v3 == 0 || (v3 & v2->f0x5e_16) != 0) && (a2->f0xe1_8 & v2->f0x70_8) == a2->f0xe2_8) {
            v4 = (struct s_144e53880_33 *)a2->f0xe8_64;
            if (v4 != NULL) {
                a2->f0xf7_8 = 1;
                if (((uint8_t (*)(FD_ANYARGS))((fn_t)v4->f0x50_64))(((uint64_t)v4 + 15) & 0xfffffffffffffff0)   == 0) goto L_b11;
            }
            v5 = a2->f0xce_16;
            v6 = (struct s_144e53880_34 *)a1->f0xa90_64;
            v7 = ~(uint8_t)v5;
            v8 = (uint64_t)v6 + ((uint64_t)((uint32_t)v5 >> 6) << 3) + 6256;
            v9 = *(uint64_u *)v8;
            if (!((v9 >> ((uint64_t)v7 & 0x3f)) & 1)) {
                *(uint64_u *)v8 = ((uint64_t)1 << (v7 & 0x3f)) | v9;
                v10 = v6->f0x1a94_32;
                v6->f0x1a94_16 = v10 + 1;
                if (__builtin_expect(!!((uint16_t)v10 == 0), 0)) {
                    v6->f0x1a90_16 = v5;
                    v6->f0x1a92_16 = v5;
                } else if (v6->f0x1a90_16 > (int32_t)v5) {
                    v6->f0x1a90_16 = v5;
                } else if (v6->f0x1a92_16 < (uint32_t)v5) {
                    v6->f0x1a92_16 = v5;
                }
            }
            v11 = ((uint64_t)v2 & 0xffffffffffffff00) | 1;
            if (a2->f0xf4_8 != 0 || a2->f0xf8_8 != 0) {
                return v11;
            }
            sub_14003f470(v6, a2);
            sub_144e546d0(v6, a2);
            return v11;
        }
    }
L_b11:
    if (a2->f0xf8_8 == 1) {
        sub_14003f890(a1->f0xa90_64, a2);
    }
    sub_144e53a10(v2, a2, a1);
    return 0;
}

void sub_144e53a10(struct s_144e53a50_0 *a1, struct s_144e53a10_1 *a2, struct s_144e53c30_1 *a3)
{
    sub_144e53c30(a2, a3, 1);
    if (__builtin_expect(!!(a2->f0xe0_8 == 3), 0)) {
        return;
    }
    sub_144e53a50(a1); return;
}

void sub_144e53a50(struct s_144e53a50_0 *a1)
{
    uint32_t v1, v6;
    uint64_t v2, v4;
    int32_t v3;
    struct s_144e53a50_32 *v5;

    v1 = atomic_add32((uint64_t)&a1->f0xb0_32, 0xffffffff);
    if (__builtin_expect(!!(v1 != 1), 1)) {
        return;
    }
    v2 = *(uint64_u *)(a1->f0x0_64 + 72);
    if (__builtin_expect(!!(v2 != (uint64_t)sub_144e89130), 0)) {
        ((fn_t)v2)(a1, sub_144e89130);
    }
    v3 = a1->f0xa8_32;
    if (v3 < 1) {
        return;
    }
    v4 = 0;
    for (;;) {
        v5 = *(ptr_u *)((void *)a1 + (v4 << 3) + 152);
        v6 = atomic_add32((uint64_t)v5, 0xffffffff);
        if (v6 == 0x80000001) {
            SetEvent(v5->f0x8_64);
        }
        v4 = v4 + 1;
        if ((uint64_t)v3 == v4) break;
    }
    return;
}

void sub_144e53ad0(struct s_144e53ad0_0 *a1, int16_t a2)
{
    uint64_t v1, v2;
    uint128_t v3, v6, v7, v8, v10, v11, v12, v13, v15, v16, v17, v18, v20, v21, v22, v23, v25, v26, v27,
        v28, v30, v31, v32, v34;
    void *v4, *v5, *v9, *v14, *v19, *v24, *v29, *v33;

    v1 = (uint64_t)(uint32_t)a2 * 544 + a1->f0x1aa0_64;
    v2 = 0xfffffffffffffde0;
    do {
        v3 = *(uint128_t *)(v1 + v2 + 544);
        v4 = (void *)a1 + v2;
        v5 = v4 + 1328;
        v6 = *(uint128_t *)v5;
        v7 = v6 ^ v3;
        v8 = v6 & v3;
        *(uint128_t *)v5 = v7;
        v9 = v4 + 1872;
        v10 = *(uint128_t *)v9;
        v11 = v10 ^ v3;
        v12 = v11 ^ v8;
        *(uint128_t *)v9 = v12;
        v13 = (v11 & v8) | (v10 & v3);
        v14 = v4 + 2416;
        v15 = *(uint128_t *)v14;
        v16 = v15 ^ v3;
        v17 = v16 ^ v13;
        *(uint128_t *)v14 = v17;
        v18 = (v16 & v13) | (v15 & v3);
        v19 = v4 + 2960;
        v20 = *(uint128_t *)v19;
        v21 = v20 ^ v3;
        v22 = v21 ^ v18;
        *(uint128_t *)v19 = v22;
        v23 = (v21 & v18) | (v20 & v3);
        v24 = v4 + 3504;
        v25 = *(uint128_t *)v24;
        v26 = v25 ^ v3;
        v27 = v26 ^ v23;
        *(uint128_t *)v24 = v27;
        v28 = (v26 & v23) | (v25 & v3);
        v29 = v4 + 4048;
        v30 = *(uint128_t *)v29;
        v31 = v30 ^ v3;
        v32 = v31 ^ v28;
        *(uint128_t *)v29 = v32;
        v33 = v4 + 4592;
        v34 = ((v31 & v28) | (v30 & v3)) ^ *(uint128_u *)v33 ^ v3;
        *(uint128_t *)v33 = v34;
        *(uint128_t *)(v4 + 5136) = v34 | (v32 | (v27 | (v22 | (v17 | (v12 | v7)))));
        v2 = v2 + 16;
    } while (v2 != 0);
    a1->f0x1850_8 = 1;
    return;
}

int8_t sub_144e53c20(void)
{
    return *(uint8_t *)&g_149a62df8;
}

void sub_144e53c30(struct s_144e53c30_0 *a1, struct s_144e53c30_1 *a2, uint8_t a3)
{
    uint32_t v1, v2, v3, v7, v8, v9, v23, v24, v25;
    void *v4, *v5, *v10, *v11, *v18, *v21, *v22, *v26, *v27, *v28;
    uint64_t v6, v12, v14, v29;
    uint8_t v13;
    int32_t v15;
    struct s_144e53c30_32 *v16;
    uint16_t v17;
    int64_t v19;
    struct s_144e53c30_33 *v20;
    uint8_t local_168[300];

    if (a1->f0xe0_8 != 3) {
        sub_14003f3f0(a1);
    }
    v1 = a2->f0x4_32;
    if (v1 == a2->f0x0_32) {
        v2 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        if (v2 < 121) {
            v3 = v1;
            v4 = (void *)a2 + 16;
        } else {
            v4 = (void *)sub_144d9c140(8, (uint64_t)v2 << 3);
            v3 = a2->f0x4_32;
        }
        if (v3 != 0) {
            memcpy(v4, a2->f0x8_64, (uint64_t)v3 << 3);
        }
        v5 = (void *)a2->f0x8_64;
        if (__builtin_expect(!!(((v5 == NULL) | ((uint64_t)a2 + 16 == (uint64_t)v5)) == 0), 0)) {
            sub_144d9c130(v5);
        }
        a2->f0x8_64 = (uint64_t)v4;
        a2->f0x0_32 = v2;
        v6 = a2->f0x4_32;
    } else {
        v6 = v1;
        v4 = (void *)a2->f0x8_64;
    }
    a2->f0x4_32 = v6 + 1;
    *(ptr_u *)(v4 + ((uint64_t)(uint32_t)v6 << 3)) = a1;
    v7 = a2->f0x3d4_32;
    if (v7 == a2->f0x3d0_32) {
        v8 = (v7 > 1 ? v7 >> 1 : 1) + v7;
        if (__builtin_expect(!!(v8 < 121), 0)) {
            v9 = v7;
            v10 = (void *)a2 + 992;
        } else {
            v10 = (void *)sub_144d9c140(1, v8);
            v9 = a2->f0x3d4_32;
        }
        if (v9 != 0) {
            memcpy(v10, a2->f0x3d8_64, v9);
        }
        v11 = (void *)a2->f0x3d8_64;
        if (__builtin_expect(!!(((v11 == NULL) | ((uint64_t)a2 + 992 == (uint64_t)v11)) == 0), 0)) {
            sub_144d9c130(v11);
        }
        a2->f0x3d8_64 = (uint64_t)v10;
        a2->f0x3d0_32 = v8;
        v12 = a2->f0x3d4_32;
    } else {
        v12 = v7;
        v10 = (void *)a2->f0x3d8_64;
    }
    a2->f0x3d4_32 = v12 + 1;
    *(uint8_t *)(v10 + (uint32_t)v12) = 1;
    if (a3 == 0) {
        a1->f0x72_8 = 0;
        return;
    }
    v13 = a1->f0x72_8;
    if (v13 == 0) {
        a1->f0x72_8 = 0;
        return;
    }
    v14 = 0;
    v15 = 0;
    do {
        v16 = *(ptr_u *)((void *)a1 + (v14 << 3) + 120);
        v17 = atomic_add16((uint64_t)&v16->f0x8_16, 0xffff);
        if (v17 == 1) {
            *(ptr_u *)(local_168 + ((int64_t)v15 << 3) + 40) = v16;
            v15 = v15 + 1;
        }
        v14 = v14 + 1;
    } while (v13 != v14);
    *(uint32_u *)&local_168[296] = v15;
    if (v15 < 1) {
        a1->f0x72_8 = 0;
        return;
    }
    v18 = (void *)a2 + 1112;
    v19 = 0;
    for (;;) {
        v20 = *(ptr_u *)(local_168 + (v19 << 3) + 40);
        v21 = v18 + (uint64_t)v20->f0xb_8 * 528;
        v22 = v21 + 4;
        v23 = *(uint32_u *)v22;
        if (__builtin_expect(!!(v23 == *(uint32_u *)v21), 0)) {
            v24 = (v23 > 1 ? v23 >> 1 : 1) + v23;
            if (v24 < 65) {
                v25 = v23;
                v26 = v21 + 16;
            } else {
                v26 = (void *)sub_144d9c140(8, (uint64_t)v24 << 3);
                v25 = *(uint32_u *)v22;
            }
            if (v25 != 0) {
                memcpy(v26, *(uint64_u *)(v21 + 8), (uint64_t)v25 << 3);
            }
            v27 = v21 + 8;
            v28 = *(ptr_u *)v27;
            if (__builtin_expect(!!(((v28 == NULL) | ((uint64_t)v21 + 16 == (uint64_t)v28)) == 0), 0)) {
                sub_144d9c130(v28);
            }
            *(ptr_u *)v27 = v26;
            *(uint32_u *)v21 = v24;
            v29 = *(uint32_u *)v22;
        } else {
            v29 = v23;
            v26 = *(ptr_u *)(v21 + 8);
        }
        v19 = v19 + 1;
        *(uint32_u *)v22 = v29 + 1;
        *(ptr_u *)(v26 + ((uint64_t)(uint32_t)v29 << 3)) = v20;
        if (v19 >= *(int32_u *)&local_168[296]) break;
    }
    a1->f0x72_8 = 0;
    return;
}

void sub_144e53ef0(struct s_144e53ef0_0 *a1, struct s_144e53ef0_1 *a2, void *a3, uint64_t a4, uint32_t a5)
{
    bool v1;
    uint32_t v2, v46, v59;
    void *v3, *v4, *v5, *v6, *v7, *v9, *v11, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22,
        *v23, *v24, *v25, *v26, *v27, *v28, *v29, *v30, *v31, *v32, *v33, *v34, *v35, *v36, *v37, *v38,
        *v39, *v40, *v41, *v42, *v63, *v64, *v68, *v72, *v76, *v80, *v84, *v87;
    uint128_t v8, v10, v12, v62, v65, v66, v67, v69, v70, v71, v73, v74, v75, v77, v78, v79, v81, v82,
        v83, v85, v86, v88;
    uint16_t v43, v44, v45, v47, v48, v49, v50;
    uint64_t v51, v52, v53, v54, v55, v60, v61, v89, v90;
    struct s_144e53ef0_32 *v56;
    uint8_t v57;
    uint8_t v58, v91;
    uint64_t local_ae8;
    uint8_t local_ae0[16];
    uint8_t local_ad0[976];
    uint8_t local_700[136];
    uint8_t local_678[528];
    uint8_t local_468[528];
    uint8_t local_258[529];

    v1 = a3 == NULL;
    if (!v1) {
        *(uint64_u *)a3 = 0;
    }
    v2 = a5;
    v3 = (void *)a1 + 4592;
    v4 = (void *)a1 + 5136;
    for (;;) {
        if (a1->f0x1851_8 == 1) {
            if (a1->f0x1850_8 != 1) {
                v5 = v4;
            } else {
                memcpy(v4, v3, 544);
                v6 = (void *)a1 + 5136;
                v7 = (void *)a1 + 5152;
                v8 = *(uint128_t *)v7;
                v9 = (void *)a1 + 5168;
                v10 = *(uint128_t *)v9;
                v11 = (void *)a1 + 5184;
                v12 = *(uint128_t *)v11;
                *(uint128_t *)v6 = *(uint128_t *)v6 | *(uint128_u *)((void *)a1 + 5680);
                *(uint128_t *)v7 = v8 | *(uint128_u *)((void *)a1 + 5696);
                *(uint128_t *)v9 = v10 | *(uint128_u *)((void *)a1 + 5712);
                *(uint128_t *)v11 = v12 | *(uint128_u *)((void *)a1 + 5728);
                v13 = (void *)a1 + 5200;
                *(uint128_t *)v13 = *(uint128_t *)v13 | *(uint128_u *)((void *)a1 + 5744);
                v14 = (void *)a1 + 5216;
                *(uint128_t *)v14 = *(uint128_t *)v14 | *(uint128_u *)((void *)a1 + 5760);
                v15 = (void *)a1 + 5232;
                *(uint128_t *)v15 = *(uint128_t *)v15 | *(uint128_u *)((void *)a1 + 5776);
                v16 = (void *)a1 + 5248;
                *(uint128_t *)v16 = *(uint128_t *)v16 | *(uint128_u *)((void *)a1 + 5792);
                v17 = (void *)a1 + 5264;
                *(uint128_t *)v17 = *(uint128_t *)v17 | *(uint128_u *)((void *)a1 + 5808);
                v18 = (void *)a1 + 5280;
                *(uint128_t *)v18 = *(uint128_t *)v18 | *(uint128_u *)((void *)a1 + 5824);
                v19 = (void *)a1 + 5296;
                *(uint128_t *)v19 = *(uint128_t *)v19 | *(uint128_u *)((void *)a1 + 5840);
                v20 = (void *)a1 + 5312;
                *(uint128_t *)v20 = *(uint128_t *)v20 | *(uint128_u *)((void *)a1 + 5856);
                v21 = (void *)a1 + 5328;
                *(uint128_t *)v21 = *(uint128_t *)v21 | *(uint128_u *)((void *)a1 + 5872);
                v22 = (void *)a1 + 5344;
                *(uint128_t *)v22 = *(uint128_t *)v22 | *(uint128_u *)((void *)a1 + 5888);
                v23 = (void *)a1 + 5360;
                *(uint128_t *)v23 = *(uint128_t *)v23 | *(uint128_u *)((void *)a1 + 5904);
                v24 = (void *)a1 + 5376;
                *(uint128_t *)v24 = *(uint128_t *)v24 | *(uint128_u *)((void *)a1 + 5920);
                v25 = (void *)a1 + 5392;
                *(uint128_t *)v25 = *(uint128_t *)v25 | *(uint128_u *)((void *)a1 + 5936);
                v26 = (void *)a1 + 5408;
                *(uint128_t *)v26 = *(uint128_t *)v26 | *(uint128_u *)((void *)a1 + 5952);
                v27 = (void *)a1 + 5424;
                *(uint128_t *)v27 = *(uint128_t *)v27 | *(uint128_u *)((void *)a1 + 5968);
                v28 = (void *)a1 + 5440;
                *(uint128_t *)v28 = *(uint128_t *)v28 | *(uint128_u *)((void *)a1 + 5984);
                v29 = (void *)a1 + 5456;
                *(uint128_t *)v29 = *(uint128_t *)v29 | *(uint128_u *)((void *)a1 + 6000);
                v30 = (void *)a1 + 5472;
                *(uint128_t *)v30 = *(uint128_t *)v30 | *(uint128_u *)((void *)a1 + 6016);
                v31 = (void *)a1 + 5488;
                *(uint128_t *)v31 = *(uint128_t *)v31 | *(uint128_u *)((void *)a1 + 6032);
                v32 = (void *)a1 + 5504;
                *(uint128_t *)v32 = *(uint128_t *)v32 | *(uint128_u *)((void *)a1 + 6048);
                v33 = (void *)a1 + 5520;
                *(uint128_t *)v33 = *(uint128_t *)v33 | *(uint128_u *)((void *)a1 + 6064);
                v34 = (void *)a1 + 5536;
                *(uint128_t *)v34 = *(uint128_t *)v34 | *(uint128_u *)((void *)a1 + 6080);
                v35 = (void *)a1 + 5552;
                *(uint128_t *)v35 = *(uint128_t *)v35 | *(uint128_u *)((void *)a1 + 6096);
                v36 = (void *)a1 + 5568;
                *(uint128_t *)v36 = *(uint128_t *)v36 | *(uint128_u *)((void *)a1 + 6112);
                v37 = (void *)a1 + 5584;
                *(uint128_t *)v37 = *(uint128_t *)v37 | *(uint128_u *)((void *)a1 + 6128);
                v38 = (void *)a1 + 5600;
                *(uint128_t *)v38 = *(uint128_t *)v38 | *(uint128_u *)((void *)a1 + 6144);
                v39 = (void *)a1 + 5616;
                *(uint128_t *)v39 = *(uint128_t *)v39 | *(uint128_u *)((void *)a1 + 6160);
                v40 = (void *)a1 + 5632;
                *(uint128_t *)v40 = *(uint128_t *)v40 | *(uint128_u *)((void *)a1 + 6176);
                v41 = (void *)a1 + 5648;
                *(uint128_t *)v41 = *(uint128_t *)v41 | *(uint128_u *)((void *)a1 + 6192);
                v42 = (void *)a1 + 5664;
                *(uint128_t *)v42 = *(uint128_t *)v42 | *(uint128_u *)((void *)a1 + 6208);
                a1->f0x1850_8 = 0;
                v5 = v4;
                a4 = (uint32_t)a4;
            }
        } else {
            v5 = v3;
        }
        v43 = a1->f0x1a94_16;
        if (__builtin_expect(!!(v43 < 2), 0)) {
            if (v43 == 0) break;
            v44 = a1->f0x1a90_16;
            v45 = a1->f0x1a92_16;
            if (v44 == v45) {
                if ((*(uint64_u *)(v5 + ((uint64_t)((uint32_t)v44 >> 6) << 3)) >> ((uint64_t)(uint8_t)~(uint8_t)v44 & 0x3f)) & 1) break;
                v46 = v44;
                goto L_b12;
            }
            v47 = v44;
            v48 = v45;
        } else {
            v47 = a1->f0x1a90_16;
            v48 = a1->f0x1a92_16;
        }
        v49 = (uint16_t)((uint32_t)v47 >> 6);
        v50 = (uint16_t)((uint32_t)v48 >> 6);
        if (v49 > v50) break;
        v51 = (uint32_t)(v50 + (uint64_t)v49 + 1) - v49;
        v52 = v49;
        for (;;) {
            v53 = v52 << 3;
            v54 = ~*(uint64_u *)(v5 + v53) & *(uint64_u *)((void *)a1 + v53 + 6256);
            if (v54 != 0) break;
            v52 = v52 + 1;
            if (__builtin_expect(!!(v51 == v52), 0)) {
                return;
            }
        }
        v46 = (uint32_t)clz64(v54) | ((uint32_t)v52 << 6);
    L_b12:
        v55 = v46;
        v56 = *(ptr_u *)(a1->f0x1ab0_64 + (v55 << 3));
        v57 = a1->f0x1b38_8;
        if (v57 > -1) {
            v58 = v57;
        } else {
            v58 = v56->f0xc8_8;
        }
        v56->f0x74_8 = v58;
        if (v1 || *(uint64_u *)a3 != 0 || v58 < (int32_t)a4 || v56->f0x73_8 != v2) {
            v59 = a2->f0x4_32;
            a2->f0x4_32 = v59 + 1;
            *(ptr_u *)((void *)a2 + ((uint64_t)v59 << 3) + 8) = (void *)v56 + 104;
        } else {
            *(ptr_u *)a3 = v56;
        }
        v60 = v55 * 544 + a1->f0x1aa0_64;
        v61 = 0;
        do {
            v62 = *(uint128_t *)(v60 + v61);
            v63 = (void *)a1 + v61;
            v64 = v63 + 784;
            v65 = *(uint128_t *)v64;
            v66 = v65 ^ v62;
            v67 = v65 & v62;
            *(uint128_t *)v64 = v66;
            v68 = v63 + 1328;
            v69 = *(uint128_t *)v68;
            v70 = v69 ^ v67;
            v71 = v69 & v67;
            *(uint128_t *)v68 = v70;
            v72 = v63 + 1872;
            v73 = *(uint128_t *)v72;
            v74 = v73 ^ v71;
            v75 = v73 & v71;
            *(uint128_t *)v72 = v74;
            v76 = v63 + 2416;
            v77 = *(uint128_t *)v76;
            v78 = v77 ^ v75;
            v79 = v77 & v75;
            *(uint128_t *)v76 = v78;
            v80 = v63 + 2960;
            v81 = *(uint128_t *)v80;
            v82 = v81 ^ v79;
            v83 = v81 & v79;
            *(uint128_t *)v80 = v82;
            v84 = v63 + 3504;
            v85 = *(uint128_t *)v84;
            v86 = v85 ^ v83;
            *(uint128_t *)v84 = v86;
            v87 = v63 + 4048;
            v88 = (v85 & v83) ^ *(uint128_u *)v87;
            *(uint128_t *)v87 = v88;
            *(uint128_t *)(v63 + 4592) = v88 | (v86 | (v82 | (v78 | (v74 | (v70 | v66)))));
            v61 = v61 + 16;
        } while (v61 != 544);
        a1->f0x1850_8 = 1;
        v89 = (uint64_t)a1 + ((uint64_t)(v46 >> 6) << 3) + 6256;
        v90 = *(uint64_u *)v89;
        v91 = ~(uint8_t)v46;
        if ((v90 >> ((uint64_t)v91 & 0x3f)) & 1) {
            *(uint64_u *)v89 = ~((uint64_t)1 << (v91 & 0x3f)) & v90;
            a1->f0x1a94_16 = a1->f0x1a94_16 - 1;
        }
        if (v56->f0xf8_8 == 1) {
            local_ae8 = (uint64_t)a2;
            sub_14003f890(a1, v56);
            a2 = (struct s_144e53ef0_1 *)local_ae8;
            a4 = (uint32_t)a4;
        }
        if ((v56->f0xd8_32 & 6) == 2) {
            local_ae8 = (uint64_t)a1;
            *(ptr_u *)&local_ae0[8] = local_ad0;
            *(uint64_u *)local_ae0 = 120;
            *(ptr_u *)&local_ad0[968] = local_700;
            *(uint64_u *)&local_ad0[960] = 120;
            *(ptr_u *)&local_700[128] = local_678;
            *(uint64_u *)&local_700[120] = 64;
            *(ptr_u *)&local_678[520] = local_468;
            *(uint64_u *)&local_678[512] = 64;
            *(ptr_u *)&local_468[520] = local_258;
            *(uint64_u *)&local_468[512] = 64;
            *(uint64_u *)&local_258[512] = 0;
            *(ptr_u *)&local_258[520] = a1;
            *(uint8_t *)&local_258[528] = 0;
            sub_144e53760(local_ae0, v56, 0);
            sub_1400560b0(local_ae0, 0, 7, 4);
            sub_144e547d0(local_ae0);
            a1 = (struct s_144e53ef0_0 *)local_ae8;
            a4 = (uint32_t)a4;
        }
    }
    return;
}
