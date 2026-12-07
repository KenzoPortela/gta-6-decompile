#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14066d670.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004850.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/renderer/renderer_140328320.h"
#include "americas/src/sub_story/game/renderer/renderer_140438fa0.h"
#include "americas/src/sub_story/game/scene/scene_14053bac0.h"
#include "americas/src/sub_story/game/scene/scene_140762580.h"
#include "americas/src/sub_story/game/system/system_140b19cc0.h"
#include "americas/src/sub_story/game/network/network_1420aaa60.h"
#include "americas/src/sub_story/game/network/network_1420aabf0.h"
#include "americas/src/sub_story/game/physics/physics_142680800.h"
#include "americas/src/sub_story/game/renderer/renderer_1427518c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9d700.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144ed7ea0.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/audio/audio_144f857b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/physics/physics_144fcba90.h"
#include "americas/src/sub_story/game/streaming/streaming_1450007a0.h"
#include "americas/src/sub_story/game/scene/scene_14509c0b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451256d0.h"
#include "americas/src/sub_story/game/peds/peds_1451ec740.h"
#include "americas/src/sub_story/game/audio/audio_145290580.h"

void sub_14066d670(struct s_14066d670_0 *a1, struct s_14066d670_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5, uint8_t a6)
{
    uint8_t v1;
    uint32_t v2;
    struct s_14066d670_32 *v3;

    v1 = a6;
    v2 = a5;
    sub_140004b40(((struct s_140004b40_0 *)(&g_14999e698)));
    sub_14066d780(((struct s_14066d780_0 *)(((char *)((void *)a1)) + 8)), a2, 0, 0xffffffff, a3, a4, v2, 1, v1);
    if (a2->f0x8_32 != -1) {
        v3 = (struct s_14066d670_32 *)a1->f0x58_64;
        a2->f0x0_64 = (uint64_t)v3;
        sub_144ed8230(v3->f0x5c_32);
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14999e698))); return;
}

void *sub_14066d700(uint32_t a1)
{
    uint32_t v1, v3, v5;
    struct s_14066d700_32 *v2;
    void *v4, *v6, *v7;

    v1 = a1 & 0x1ffff;
    if (v1 == 0x1ffff) {
        return NULL;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a1 >> 17) & 0x1f) << 3))));
    if (v2 == NULL) {
        return NULL;
    }
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v1 << 2));
    if (__builtin_expect(!!(((v3 >> 17) & 0x3ff) != a1 >> 22), 1)) {
        v4 = NULL;
    } else {
        v5 = v2->f0x30_32;
        if ((v3 & v5) != v5) {
            v4 = NULL;
        } else {
            v6 = (void *)v2->f0x0_64;
            if (v6 != NULL) {
                v7 = ((char *)(v6)) + v1 * v2->f0x8_32;
                v4 = *(uint8_t *)(((char *)(v7)) + 48) == 2 ? v7 : NULL;
            } else {
                v4 = NULL;
            }
        }
    }
    return v4;
}

void sub_14066d780(struct s_14066d780_0 *a1, struct s_14066da60_1 *a2, struct s_14066d780_2 *a3, uint32_t a4, uint32_t a5, uint64_t a6, uint32_t a7, uint8_t a8, uint8_t a9)
{
    uint8_t v1, v2;
    void *v3;
    uint32_t v4, v5, v14;
    uint64_t v6, v13;
    struct s_14066d780_34 *v7;
    v256_t v8, v12;
    uint128_t v9, v10, v11;
    uint8_t local_99;
    uint8_t local_98[64];

    v1 = a9;
    local_99 = a8;
    v2 = a7;
    v3 = (void *)a6;
    v4 = a5;
    sub_14066df40(a1, 1, 0);
    if (a1->f0x38_64 == 0) {
        return;
    }
    if (__builtin_expect(!!(a4 != -1), 0)) {
        v5 = a4;
    } else {
        v6 = sub_14066da60(a1, a2, a3, 0.0);
        v7 = (struct s_14066d780_34 *)sub_144d9d700(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x38_64 + 272) + 144))), (uint32_t)v6);
        if (__builtin_expect(!!(a3 != NULL), 0)) {
            v8 = *(v256_u *)(((char *)((void *)a3)) + 64);
            *(v256_u *)&local_98[16] = *(v256_u *)(((char *)((void *)a3)) + 80);
            *(v256_u *)local_98 = v8;
            v9 = *(uint128_t *)(((char *)((void *)a3)) + 112);
            v10 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v9, v9, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)&local_98[48] = v_fmuladd32x4(v_shuffle64x2(v10, v10, 1, 3), 0x4200000042000000, v9);
            sub_144f14830(v7, ((struct s_144f14830_1 *)(local_98)));
            v7->f0x37_8 = a3->f0xb7_8 & 0x7f;
            v11 = insert128(__clobbered_xmm2, as_u32((float)(int32_t)(uint32_t)a3->f0x88_16), 0, 32);
        } else {
            v12 = *(v256_u *)v3;
            *(v256_u *)&local_98[32] = *(v256_u *)(((char *)(v3)) + 32);
            *(v256_u *)local_98 = v12;
            sub_144f14830(v7, ((struct s_144f14830_1 *)(local_98)));
            v7->f0x37_8 = v2;
            v11 = 0;
        }
        sub_14066d9f0((uint32_t)v6, a1, v11);
        sub_144fcba90(((void *)(a1->f0x38_64)));
        v5 = v6;
    }
    if (v4 != -1) {
        v13 = a1->f0x38_64 + 232;
        v14 = *(uint32_u *)v13;
        *(uint32_u *)v13 = v14 > v4 ? v14 : v4;
    }
    if (__builtin_expect(!!(a3 != NULL), 0)) {
        sub_14066d9f0(v5, a1, insert128(__clobbered_xmm4, as_u32((float)(int32_t)(uint32_t)a3->f0x88_16), 0, 32));
        *(ptr_u *)(a1->f0x10_64 + ((uint64_t)v5 << 3)) = a3;
        sub_140762580(a3, ((struct s_1400016d0_33 *)(a1->f0x38_64)), (uint16_t)v5);
        sub_1401ddd40(((struct s_1400016d0_33 *)(a1->f0x38_64)), 0, v5, (a3->f0x34_8 & 1) == 0, 0, 1);
        if (local_99 != 0) {
            sub_1401ddd40(((struct s_1400016d0_33 *)(a1->f0x38_64)), 1, v5, (a3->f0xa4_32 & 0xfffe) == 0x7ffe, 0, 1);
        }
        VCALL(a3, 52)(a3); return;
    }
    sub_1401ddd40(((struct s_1400016d0_33 *)(a1->f0x38_64)), 0, v5, v1 ^ 1, 0, 1);
    return;
}

void sub_14066d9f0(uint32_t a1, struct s_14066d9f0_1 *a2, uint128_t a3)
{
    struct s_14066d9f0_32 *v1;
    uint128_t v2;

    if (__builtin_expect(!!(a1 == -1), 1)) {
        return;
    }
    if (a2 != NULL) {
        v1 = (struct s_14066d9f0_32 *)sub_1450007a0(a2->f0x4_32, ((void *)(a2->f0x8_64)), a1);
        if (v1 != NULL) {
            v1->f0xc_32 = a3;
        } else {
            __unknown("unlifted vcvtps2ph",   a3,   &v2);
            *(uint16_u *)(*(uint64_u *)(*(uint64_u *)(a2->f0x38_64 + 272) + 144) + ((uint64_t)a1 << 6) + 60) = v2;
        }
    }
    return;
}

int32_t sub_14066da60(struct s_14066da60_0 *a1, struct s_14066da60_1 *a2, void *a3, float a4)
{
    uint64_t v1, v4, v8, v11, v17, v20, v21, v24, v30, v31, v32, v33, v34;
    int16_t v2, v6;
    void *v3, *v5, *v7, *v9, *v19, *v22, *v23, *v25, *v28, *v40, *v43;
    struct s_14066da60_33 *v10;
    uint32_t v12, v14, v15, v16, v18, v26, v27, v29, v35, v36, v38, v39, v41, v42, v45, v46, v47, v48,
        v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62;
    struct s_14066da60_34 *v13;
    uint8_t v37;
    uint128_t v44;

    v1 = sub_142751bd0(((struct s_142751bd0_0 *)(a1->f0x38_64)));
    v2 = a1->f0x18_16;
    v3 = (void *)a1->f0x10_64;
    if (__builtin_expect(!!(v2 != a1->f0x1a_16), 0)) {
        v4 = v2;
        v5 = v3;
    } else {
        v5 = (void *)sub_144d9c140(8, ((uint64_t)v2 << 3) + 128);
        if (v2 != 0) {
            memcpy(v5, v3, (uint32_t)v2 << 3);
        }
        if (v3 != NULL) {
            sub_144d9c130(((uint64_t)(v3)));
        }
        a1->f0x1a_16 = v2 + 16;
        a1->f0x10_64 = (uint64_t)v5;
        v4 = a1->f0x18_16;
    }
    a1->f0x18_16 = v4 + 1;
    *(ptr_u *)(((char *)(v5)) + ((uint64_t)(uint16_t)v4 << 3)) = a3;
    v6 = a1->f0x28_16;
    v7 = (void *)a1->f0x20_64;
    if (v6 != a1->f0x2a_16) {
        v8 = v6;
        v9 = v7;
    } else {
        v9 = (void *)sub_144d9c140(8, ((uint64_t)v6 << 3) + 128);
        if (v6 != 0) {
            memcpy(v9, v7, (uint32_t)v6 << 3);
        }
        if (v7 != NULL) {
            sub_144d9c130(((uint64_t)(v7)));
        }
        a1->f0x2a_16 = v6 + 16;
        a1->f0x20_64 = (uint64_t)v9;
        v8 = a1->f0x28_16;
    }
    a1->f0x28_16 = v8 + 1;
    *(ptr_u *)(((char *)(v9)) + ((uint64_t)(uint16_t)v8 << 3)) = a2;
    if (a2 != NULL) {
        a2->f0x0_64 = 0;
        a2->f0x8_32 = v1;
    }
    v10 = ((struct class_14646f650 *)(*(ptr_u *)(a1->f0x38_64 + 40)));
    if (v10 != NULL) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14999e5a0)));
        v11 = a1->f0x38_64;
        if (v11 == 0) {
            v12 = 0x1ffff;
        } else {
            v13 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14a9ec948));
            v14 = (uint32_t)((v11 - v13->f0x0_64) / v13->f0x8_32) & 0x1ffff;
            v12 = (*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2)) & 0xfffe0000) | v14;
        }
        v15 = *(uint32_u *)&g_14999e594;
        if (__builtin_expect(!!(v15 == *(uint32_u *)&g_14999e590), 0)) {
            v16 = (v15 > 1 ? v15 >> 1 : 1) + v15;
            v17 = sub_144d9c140(4, (uint64_t)v16 << 3);
            v18 = *(uint32_u *)&g_14999e594;
            v19 = *(ptr_u *)&g_14999e598;
            if (__builtin_expect(!!(v18 != 0), 0)) {
                v20 = (uint64_t)v18 << 3;
                v21 = 0;
                do {
                    v22 = (void *)(v17 + v21);
                    if (v22 != NULL) {
                        v23 = ((char *)(v19)) + v21;
                        *(uint32_u *)v22 = *(uint32_u *)v23;
                        *(uint32_u *)(((char *)(v22)) + 4) = *(uint32_u *)(((char *)(v23)) + 4);
                    }
                    v21 = v21 + 8;
                } while (v20 != v21);
            }
            if (__builtin_expect(!!(v19 == NULL), 1)) {
                v24 = v18;
            } else {
                sub_144d9c130(((uint64_t)(v19)));
                v24 = *(uint32_u *)&g_14999e594;
            }
            *(uint64_u *)&g_14999e598 = v17;
            *(uint32_u *)&g_14999e590 = v16;
        } else {
            v24 = v15;
            v17 = *(uint64_u *)&g_14999e598;
        }
        *(uint32_u *)&g_14999e594 = v24 + 1;
        if (v17 != 0) {
            v25 = (void *)(v17 + ((uint64_t)(uint32_t)v24 << 3));
            *(uint32_u *)v25 = v12;
            *(uint32_u *)(((char *)(v25)) + 4) = v1;
        }
        v10->f0x33d_8 = v10->f0x33d_8 | 0x20;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14999e5a0)));
    }
    if (!(a4 > 0.0f)) {
        return v1;
    }
    if (*(uint8_t *)(a1->f0x38_64 + 144) == 0) {
        return v1;
    }
    if ((uint8_t)sub_144f862d0() != 0) {
        return v1;
    }
    if ((uint8_t)sub_144f862f0() != 0) {
        return v1;
    }
    if ((uint8_t)sub_1451ed070() != 0) {
        return v1;
    }
    v26 = a1->f0x4_32;
    if (__builtin_expect(!!(v26 == a1->f0x0_32), 0)) {
        v27 = (v26 > 1 ? v26 >> 1 : 1) + v26;
        v28 = (void *)sub_144d9c140(4, (uint64_t)v27 << 4);
        v29 = a1->f0x4_32;
        if (v29 != 0) {
            memcpy(v28, ((void *)(a1->f0x8_64)), (uint64_t)v29 << 4);
        }
        v30 = a1->f0x8_64;
        if (v30 != 0) {
            sub_144d9c130(v30);
        }
        a1->f0x8_64 = (uint64_t)v28;
        a1->f0x0_32 = v27;
        v31 = a1->f0x4_32;
    } else {
        v31 = v26;
        v28 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = v31 + 1;
    v32 = ((uint64_t)(uint32_t)v31 << 4) + (uint64_t)v28;
    if (v28 != NULL) {
        *(uint32_u *)(v32 + 12) = 0;
    }
    *(uint32_u *)v32 = v1;
    *(float_u *)(v32 + 8) = a4;
    *(uint32_u *)(v32 + 4) = 0;
    sub_140004b40(((struct s_140004b40_0 *)(&g_14999e5d0)));
    v33 = (((uint64_t)a1 >> 33) ^ (uint64_t)a1) * 0xff51afd7ed558ccd;
    v34 = ((v33 >> 33) ^ v33) * 0xc4ceb9fe1a85ec53;
    v35 = (v34 >> 33) ^ v34;
    v36 = v35 >> 7;
    v37 = (uint8_t)v35 & 0x7f;
    for (;;) {
        v38 = *(uint32_u *)&g_14999e5c0;
        if (__builtin_expect(!!(v38 == 0), 0)) {
            v39 = 0;
        } else {
            v40 = *(ptr_u *)&g_14999e5c8;
            v41 = v38 - 1;
            v42 = v36 & v41;
            for (;;) {
                v43 = ((char *)(v40)) + (uint64_t)v42 * 144;
                v44 = *(uint128_t *)v43;
                v45 = movemask8x16(v_eq8x16(v44, v_shuffle8x16((uint128_t)v37, (uint128_t)v37, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v45 != 0) {
                    v46 = (uint16_t)v45;
                    do {
                        v47 = ctz32(v46);
                        if (*(uint64_u *)(((char *)(v43)) + ((uint64_t)v47 << 3) + 16) != (uint64_t)a1) goto continue_14066dd3d;
                        v48 = v38 << 4;
                        v49 = v47 | (v42 << 4);
                        if (v49 == v48) {
                            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14999e5d0)));
                            return v1;
                        }
                        v50 = v49;
                        do {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v40)) + (uint64_t)(v50 >> 4) * 144 + (v50 & 0xf)))) {
                                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14999e5d0)));
                                return v1;
                            }
                            v51 = v50 + 1;
                            v50 = v51;
                        } while (v48 != v50);
                        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14999e5d0)));
                        return v1;
                    continue_14066dd3d:
                        v52 = (v46 - 1) & v46;
                        v46 = v52;
                    } while (v46 != 0);
                }
                v53 = movemask8x16(v_select8x16(v44, v_neg8x16(v44), v44) & v_ne8x16(v44, 0));
                if (v53 != 0) break;
                v42 = (v42 + 1) & v41;
            }
            v54 = *(uint32_u *)&g_14999e5c4;
            if (__builtin_expect(!!(v54 != v38 * 1392 / 100), 1)) {
                v55 = ctz32(v53);
                v56 = v38 << 4;
                v57 = (v42 << 4) | v55;
                *(uint8_t *)(((char *)(v43)) + v55) = v37;
                *(uint32_u *)&g_14999e5c4 = v54 + 1;
                if (v57 == v56) {
                    v58 = v56;
                    *(ptr_u *)(((char *)(v40)) + (uint64_t)(v58 >> 4) * 144 + ((uint64_t)(v58 & 0xf) << 3) + 16) = a1;
                    break;
                }
                v59 = v57;
                do {
                    if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v40)) + (uint64_t)(v59 >> 4) * 144 + (v59 & 0xf)))) goto continue_14066de06;
                    v60 = v59;
                    *(ptr_u *)(((char *)(v40)) + (uint64_t)(v60 >> 4) * 144 + ((uint64_t)(v60 & 0xf) << 3) + 16) = a1;
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14999e5d0)));
                    return v1;
                continue_14066de06:
                    v61 = v59 + 1;
                    v59 = v61;
                } while (v56 != v59);
                v62 = v56;
                *(ptr_u *)(((char *)(v40)) + (uint64_t)(v62 >> 4) * 144 + ((uint64_t)(v62 & 0xf) << 3) + 16) = a1;
                break;
            }
            v39 = v54;
        }
        sub_1420aabf0(v39 << 1);
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14999e5d0)));
    return v1;
}

void sub_14066df40(struct s_14066df40_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_14066df40_32 *v1;
    struct class_14659d760 *v2;
    struct s_14066df40_33 *v3, *v4;
    uint128_t v5, v6, v7, v39;
    uint64_t v8, v13, v25, v47, v58;
    uint8_t v9, v33;
    uint32_t v10, v11, v14, v16, v18, v26, v28, v29, v30, v31, v32, v34, v36, v37, v40, v42, v43, v44,
        v45, v46, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57;
    bool v12, v15, v20, v24;
    int64_t v17, v19, v21, v22, v23;
    struct s_14066df40_34 *v27;
    void *v35, *v38, *v41;
    uint64_t local_78;
    uint32_t local_6c;

    if (__builtin_expect(!!(a1->f0x38_64 != 0), 0)) {
        return;
    }
    local_6c = 0x3fffff;
    v1 = (struct s_14066df40_32 *)sub_1400bf810(a1->f0x30_64, &local_6c, 0);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct class_14659d760 *)sub_144f97130(368);
    *(v256_u *)(((char *)((void *)v2)) + 8) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v2)) + 20) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v2)) + 56) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v2)) + 88) = v256(0, 0, 0, 0);
    *(uint128_u *)(((char *)((void *)v2)) + 120) = 0;
    v2->vt = ((struct class_14659d760_vtbl *)((void *)&g_14659d760));
    v2->f0x88_32 = 0;
    v2->f0x90_64 = 0;
    v2->f0x98_32 = 0;
    *(uint64_u *)(((char *)((void *)v2)) + 160) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)v2)) + 168) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)v2)) + 176) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)v2)) + 184) = 0xff7fffffff7fffff;
    v2->f0x148_64 = 0;
    v2->f0x150_32 = 0;
    v2->f0x158_64 = 0;
    v2->f0x143_32 = 0;
    v2->f0x140_32 = 0;
    v2->f0x160_64 = 0x3f8000003f800000;
    v2->f0x16c_16 = 0;
    v2->f0x44_32 = v1->f0x68_32;
    v2->f0x20_64 = v1->f0x60_64;
    v2->f0x48_32 = 0x180804;
    v2->f0x60_32 = 0x47000000;
    v2->f0x7e_8 = 1;
    v2->f0x54_64 = 0x3f8000003f800000;
    v2->f0x50_16 = a3;
    v2->f0x168_32 = v1->f0x3c_32;
    v3 = (struct s_14066df40_33 *)VCALL(v1, 5)(v1, 4, v2);
    a1->f0x38_64 = (uint64_t)v3;
    if (v3 == NULL) {
        return;
    }
    v3->f0x96_16 = ((uint32_t)v3->f0x96_16 & 0xffffff8f) | ((a2 << 4) & 0x70);
    ((struct class_1462e68f0 *)((struct class_1462e68f0 *)a1->f0x38_64))->vf9(local_6c);
    ((struct class_1462e6bf0 *)((struct class_1462e6bf0 *)a1->f0x38_64))->vf6(v2, v1, 0x3fffff);
    v4 = (struct s_14066df40_33 *)a1->f0x38_64;
    v5 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v6 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v5), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v5, v5), 0));
    v7 = v_fmul32x4(v6, u128(0xc2000000c2000000, 0xc2000000c2000000));
    v8 = v_truncsats32to16x4(v_ftosi_rtz32x4(v6));
    *(uint128_t *)(((char *)((void *)v4)) + 112) = v_shuffle32x4(v7, ((uint128_t)v8 << 64) | v8, 0, 1, -1, 4);
    VCALL(v4, 52)(v4, v7);
    ((struct class_1462e68f0 *)((struct class_1462e68f0 *)a1->f0x38_64))->vf60(19, 0, 0);
    if (a2 == 1) {
        sub_145290d00(((struct class_1462e6bf0 *)(a1->f0x38_64)), 0, 0);
    }
    sub_14509c0b0(((void *)(a1->f0x38_64)), *(uint32_u *)&g_14ab45df0, (__clobbered_r8 & 0xffffffffffffff00) | 1, 0);
    v9 = *(uint8_t *)&g_146c72cd8;
    if (v9 == 1) {
        v10 = *(uint32_u *)&g_14999e568;
        for (;;) {
            if ((v10 & 0x10000ff) == 0) {
                v11 = atomic_cas32((uint64_t)&g_14999e568, v10, v10 | 0x1000000);
                v12 = v10 == v11;
                if (v10 == v11) break;
                v10 = v12 ? (uint64_t)v10 : (uint64_t)v11;
            } else {
                v13 = v10;
                v14 = atomic_cas32((uint64_t)&g_14999e568, v10, v10 + 0x10000);
                v15 = v10 == v14;
                if (v10 != v14) {
                    v10 = v15 ? v13 : (uint64_t)v14;
                    continue;
                }
                v16 = ((uint32_t)*(uint64_u *)&g_14999e578 >> 7) & 0xffffff;
                if (v16 != 0) {
                    v17 = *(uint64_u *)&g_14999e578;
                    v18 = v16;
                    for (;;) {
                        if (__builtin_expect(!!(v17 < 4294967296), 0)) {
                            pause();
                            v17 = *(uint64_u *)&g_14999e578;
                        } else {
                            v19 = atomic_cas64((uint64_t)&g_14999e578, (uint64_t)v17, (uint64_t)(v17 + -4294967296));
                            v20 = v17 == v19;
                            v21 = v20 ? v17 : v19;
                            if (v17 == v21) goto L_b23;
                            v17 = v21;
                        }
                        if (v18 == 1) break;
                        v18 = v18 - 1;
                    }
                }
                v22 = *(uint64_u *)&g_14999e578;
                do {
                    local_78 = v22;
                    for (; v22 <= 4294967295; v22 = local_78) {
                        if ((uint8_t)sub_140006180(&g_14999e578, 1, &local_78) != 0) goto L_b23;
                    }
                    v23 = atomic_cas64((uint64_t)&g_14999e578, (uint64_t)v22, (uint64_t)(v22 + -4294967296));
                    v24 = v22 == v23;
                    v22 = v24 ? v22 : v23;
                } while (local_78 != (uint64_t)v22);
            L_b23:
                v10 = v13;
            }
        }
    }
    v25 = a1->f0x38_64;
    if (v25 == 0) {
        v26 = 0x1ffff;
    } else {
        v27 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14a9ec948));
        v28 = (uint32_t)((v25 - v27->f0x0_64) / v27->f0x8_32) & 0x1ffff;
        v26 = (*(uint32_u *)(v27->f0x28_64 + ((uint64_t)v28 << 2)) & 0xfffe0000) | v28;
    }
    v29 = ((v26 >> 16) ^ v26) * 0x85ebca6b;
    v30 = ((v29 >> 13) ^ v29) * 0xc2b2ae35;
    v31 = (v30 >> 16) ^ v30;
    v33 = (uint8_t)v31 & 0x7f;
    v32 = v31 >> 7;
    for (;;) {
        v34 = *(uint32_u *)&g_14999e580;
        if (__builtin_expect(!!(v34 != 0), 0)) {
            v35 = *(ptr_u *)&g_14999e588;
            v36 = v34 - 1;
            v37 = v32 & v36;
            for (;;) {
                v38 = ((char *)(v35)) + (uint64_t)v37 * 272;
                v39 = *(uint128_t *)v38;
                v40 = movemask8x16(v_eq8x16(v39, v_shuffle8x16((uint128_t)v33, (uint128_t)v33, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v40 != 0) {
                    v41 = ((char *)(v38)) + 16;
                    v42 = (uint16_t)v40;
                    for (;;) {
                        v43 = ctz32(v42);
                        if (*(uint32_u *)(((char *)(v41)) + (v43 << 4)) == v26) {
                            v44 = v34 << 4;
                            v45 = v43 | (v37 << 4);
                            if (v45 == v44) {
                                sub_14268d440(((struct s_1400f70b0_0 *)(&g_14999e568)), v9);
                                return;
                            }
                            v46 = v44 - 1;
                            v47 = v45;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v35)) + (uint64_t)((uint32_t)v47 >> 4) * 272 + ((uint32_t)v47 & 0xf)))) {
                                    sub_14268d440(((struct s_1400f70b0_0 *)(&g_14999e568)), v9);
                                    return;
                                }
                                if (v46 != (uint32_t)v47) {
                                    v47 = (uint32_t)(v47 + 1);
                                } else {
                                    break;
                                }
                            }
                            sub_14268d440(((struct s_1400f70b0_0 *)(&g_14999e568)), v9);
                            return;
                        }
                        v48 = (v42 - 1) & v42;
                        if (v48 == 0) break;
                        v42 = v48;
                    }
                }
                v49 = movemask8x16(v_select8x16(v39, v_neg8x16(v39), v39) & v_ne8x16(v39, 0));
                if (v49 != 0) break;
                v37 = (v37 + 1) & v36;
            }
            v50 = *(uint32_u *)&g_14999e584;
            if (v50 == v34 * 1392 / 100) {
                v51 = v50;
                goto continue_b38;
            }
            v52 = ctz32(v49);
            v53 = v34 << 4;
            v54 = (v37 << 4) | v52;
            *(uint8_t *)(((char *)(v38)) + v52) = v33;
            *(uint32_u *)&g_14999e584 = v50 + 1;
            if (v54 == v53) {
                v55 = v53;
            } else {
                v56 = v54;
                do {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v35)) + (uint64_t)(v56 >> 4) * 272 + (v56 & 0xf)))) {
                        v55 = v56;
                        goto L_b46;
                    }
                    v57 = v56 + 1;
                    v56 = v57;
                } while (v53 != v56);
                v55 = v53;
            }
        L_b46:
            v58 = ((v55 & 0xf) << 4) + ((uint64_t)v35 + (uint64_t)(v55 >> 4) * 272);
            *(uint32_u *)(v58 + 16) = v26;
            *(ptr_u *)(v58 + 24) = a1;
            break;
        }
        v51 = 0;
    continue_b38:
        sub_1420aaa60(v51 << 1);
    }
    sub_14268d440(((struct s_1400f70b0_0 *)(&g_14999e568)), v9);
    return;
}
