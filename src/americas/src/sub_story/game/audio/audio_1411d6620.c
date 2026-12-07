#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1411d6620.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_14006afe0.h"
#include "americas/src/sub_story/game/renderer/renderer_140072420.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1e80.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1e90.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/physics/physics_14086dc80.h"
#include "americas/src/sub_story/game/audio/audio_141070bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_141224d60.h"
#include "americas/src/sub_story/game/renderer/renderer_1415267d0.h"
#include "americas/src/sub_story/game/audio/audio_142cd0380.h"
#include "americas/src/sub_story/game/audio/audio_142cd04a0.h"
#include "americas/src/sub_story/game/task/ai_142cff180.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144f01400.h"
#include "americas/src/sub_story/game/task/ai_144f01450.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3aa30.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/system/system_1454ef300.h"
#include "americas/src/sub_story/game/renderer/renderer_145b03c50.h"

void sub_1411d6620(struct s_1411d6620_0 *a1)
{
    if (__builtin_expect(!!((uint8_t)sub_141225350(((uint64_t)a1 & 0xffffffffffffff00) | a1->f0x3c_8) != 0), 0)) {
        return;
    }
    sub_1411d66e0(a1->f0x30_32);
    sub_1411d6a80(a1);
    sub_1411d6660(a1); return;
}

void sub_1411d6660(struct s_1411d6790_0 *a1)
{
    uint64_t v1, v2;
    uint8_t local_48[16];
    uint8_t local_38[16];

    *(uint128_t *)local_48 = 0;
    sub_1411d7040(a1, local_48);
    *(uint128_t *)local_38 = 0;
    sub_1411d6840(a1, local_38);
    sub_1411d6790(a1, local_48, local_38);
    v1 = *(uint64_u *)&local_38[8];
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    v2 = *(uint64_u *)&local_48[8];
    if (v2 == 0) {
        return;
    }
    sub_144d9c130(v2); return;
}

void sub_1411d66e0(uint32_t a1)
{
    uint32_t v1, v3, v4, v7;
    struct s_1411d66e0_32 *v2;
    void *v5, *v6;
    struct s_1411d66e0_33 *v8;

    v1 = a1 & 0x1ffff;
    if (__builtin_expect(!!(v1 == 0x1ffff), 1)) {
        return;
    }
    v2 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a1 >> 17) & 0x1f) << 3));
    if (v2 == NULL) {
        return;
    }
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v1 << 2));
    if (((v3 >> 17) & 0x3ff) != a1 >> 22) {
        return;
    }
    v4 = v2->f0x30_32;
    if ((v3 & v4) != v4) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = v5 + v1 * v2->f0x8_32;
    if (*(uint8_t *)(v6 + 48) == 4) {
        v7 = *(uint32_u *)(v6 + 156);
        v8 = (struct s_1411d66e0_33 *)sub_144fa4e80(v7);
        if (v8 != NULL && v8->f0x458_8 == 1) {
            sub_1415267d0(v7, 5, 5000); return;
        }
    }
    return;
}

void sub_1411d6790(struct s_1411d6790_0 *a1, struct s_1411d6790_1 *a2, struct s_142cff420_2 *a3)
{
    uint32_t v1, v4, v5, v7;
    uint64_t v2, v6;
    struct s_1411d6790_32 *v3;

    v1 = a1->f0x30_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) == v5 && v3->f0x0_64 != 0) {
        if (a2->f0x4_32 != 0) {
            v6 = 0;
            do {
                v7 = *(uint32_u *)(a2->f0x8_64 + (v6 << 2));
                sub_142cff2a0(a1, v7);
                sub_142cff420(a1, v7, a3);
                v6 = v6 + 1;
            } while (v6 < a2->f0x4_32);
        }
    }
    return;
}

void sub_1411d6840(struct s_1411d6840_0 *a1, struct s_1411d6840_1 *a2)
{
    uint32_t v1, v4, v6, v8, v9, v12, v13, v15, v18, v21, v22;
    uint64_t v2, v3, v5, v16, v17, v19;
    struct s_1411d6840_32 *v7;
    void *v10, *v14, *v23, *v24;
    struct s_1411d6840_33 *v11;
    struct s_1411d6840_34 *v20;
    int64_t v25;

    v1 = a1->f0x24_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = 0;
        v4 = v1;
        do {
            v5 = a1->f0x28_64 + v2;
            v6 = *(uint32_u *)v5;
            if (v6 == 0x1ffff) goto continue_b11;
            v7 = *(ptr_u *)&g_14abb6918;
            v8 = v6 & 0x1ffff;
            v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
            if ((~v9 & v7->f0x30_32) != 0) goto continue_b11;
            if ((v9 & 0x7fe0000) != (v6 & 0xfffe0000)) goto continue_b11;
            v10 = (void *)v7->f0x0_64;
            if (v10 == NULL) goto continue_b11;
            v11 = (struct s_1411d6840_33 *)sub_1411d69f0(*(uint32_u *)(v10 + v8 * v7->f0x8_32 + 156));
            if (v11 == NULL) goto continue_b11;
            if ((int32_t)v11->f0x4_32 < 1) goto continue_b11;
            v12 = a2->f0x4_32;
            if (__builtin_expect(!!(v12 == a2->f0x0_32), 0)) {
                v13 = (v12 < 2 ? 1 : v12 >> 1) + v12;
                v14 = (void *)sub_144d9c140(8, (uint64_t)v13 << 3);
                v15 = a2->f0x4_32;
                if (v15 != 0) {
                    memcpy(v14, a2->f0x8_64, (uint64_t)v15 << 3);
                }
                v16 = a2->f0x8_64;
                if (v16 != 0) {
                    sub_144d9c130(v16);
                }
                a2->f0x8_64 = (uint64_t)v14;
                a2->f0x0_32 = v13;
                v17 = a2->f0x4_32;
            } else {
                v17 = v12;
                v14 = (void *)a2->f0x8_64;
            }
            a2->f0x4_32 = v17 + 1;
            *(uint64_u *)(v14 + ((uint64_t)(uint32_t)v17 << 3)) = v5;
            v4 = a1->f0x24_32;
        continue_b11:
            v3 = v3 + 1;
            v2 = v2 + 16;
        } while (v3 < v4);
    }
    v18 = a1->f0x30_32;
    v19 = (uint64_t)v18 & 0x1ffff;
    if (v19 == 0x1ffff) {
        return;
    }
    v20 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v18 >> 17) & 0x1f) << 3));
    if (v20 == NULL) {
        return;
    }
    v21 = *(uint32_u *)(v20->f0x28_64 + (v19 << 2));
    if (((v21 >> 17) & 0x3ff) == v18 >> 22 && (v22 = v20->f0x30_32, (v21 & v22) == v22)) {
        v23 = (void *)v20->f0x0_64;
        if (v23 != NULL) {
            v24 = (void *)a2->f0x8_64;
            v25 = a2->f0x4_32;
            sub_1411d7cf0(v24, v24 + (v25 << 3), v25, v23 + (uint32_t)v19 * v20->f0x8_32); return;
        }
    }
    return;
}

uint64_t sub_1411d69f0(uint32_t a1)
{
    uint64_t v1;
    struct s_1411d6a30_0 *v2;

    v1 = sub_144f01400(a1);
    if (v1 != 0) {
        v2 = (struct s_1411d6a30_0 *)sub_144f01450(v1 + 16);
        if (v2 != NULL) {
            return sub_1411d6a30(v2);
        }
    }
    return 0;
}

void *sub_1411d6a30(struct s_1411d6a30_0 *a1)
{
    struct s_1411d6a30_33 *v1;

    if ((uint8_t)sub_1400b1e80(*(uint64_u *)(a1->f0xfb8_64 + 56)) != 0) {
        v1 = (struct s_1411d6a30_33 *)sub_144f3ae20(a1->f0xfa4_32, a1->f0xfa8_64);
        if (v1 != NULL) {
            return (void *)(v1->f0x8_64 + 80);
        }
    }
    return NULL;
}

void sub_1411d6a80(struct s_1411d6df0_0 *a1)
{
    void *v1, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;
    uint32_t v2;
    uint64_t v3, v4;
    uint8_t local_28[16];

    *(uint128_t *)local_28 = 0;
    sub_1411d72b0(a1, local_28);
    sub_1411d6df0(a1, local_28);
    sub_1411d6c60(a1, local_28);
    v1 = *(ptr_u *)&local_28[8];
    v2 = *(uint32_u *)local_28;
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(v1); return;
    }
    v3 = ((uint64_t)v2 << 4) + ((uint64_t)v2 << 7);
    v4 = 0;
    for (;;) {
        v5 = v1 + v4;
        if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v5)), 0)) {
            *(uint8_t *)v5 = 128;
        }
        v6 = v5 + 1;
        if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v6)), 0)) {
            *(uint8_t *)v6 = 128;
        }
        v7 = v5 + 2;
        if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v7)), 0)) {
            *(uint8_t *)v7 = 128;
        }
        v8 = v5 + 3;
        if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v8)), 0)) {
            *(uint8_t *)v8 = 128;
        }
        v9 = v5 + 4;
        if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v9)), 0)) {
            *(uint8_t *)v9 = 128;
        }
        v10 = v5 + 5;
        if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v10)), 0)) {
            *(uint8_t *)v10 = 128;
        }
        v11 = v5 + 6;
        if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v11)), 0)) {
            *(uint8_t *)v11 = 128;
        }
        v12 = v5 + 7;
        if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v12)), 0)) {
            *(uint8_t *)v12 = 128;
        }
        v13 = v5 + 8;
        if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v13)), 0)) {
            *(uint8_t *)v13 = 128;
        }
        v14 = v5 + 9;
        if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v14)), 0)) {
            *(uint8_t *)v14 = 128;
        }
        v15 = v5 + 10;
        if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v15)), 0)) {
            *(uint8_t *)v15 = 128;
        }
        v16 = v5 + 11;
        if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v16)), 0)) {
            *(uint8_t *)v16 = 128;
        }
        v17 = v5 + 12;
        if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v17)), 0)) {
            *(uint8_t *)v17 = 128;
        }
        v18 = v5 + 13;
        if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v18)), 0)) {
            *(uint8_t *)v18 = 128;
        }
        v19 = v5 + 14;
        if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v19)), 0)) {
            *(uint8_t *)v19 = 128;
        }
        v20 = v5 + 15;
        if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v20)), 0)) {
            *(uint8_t *)v20 = 128;
        }
        v4 = v4 + 144;
        if (v3 == v4) break;
    }
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(v1); return;
}

void sub_1411d6c60(void *a1, struct s_1411d6c60_1 *a2)
{
    void *v1, *v6, *v11;
    uint32_t v2, v3, v4, v8, v10, v13, v15;
    uint64_t v5, v12, v14, v17;
    struct s_1411d6c60_32 *v7;
    uint8_t v9;
    bool v16;
    uint32_t local_5c;
    uint8_t local_58[17];

    v1 = (void *)a2->f0x8_64;
    v2 = a2->f0x0_32 << 4;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v3 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v1 + (uint64_t)(v3 >> 4) * 144 + (v3 & 0xf)))) break;
            v4 = v3 + 1;
            if (v2 == v4) {
                v3 = v2;
                break;
            }
            v3 = v4;
        }
    }
    v5 = (uint64_t)(v3 >> 4) * 144 + ((uint64_t)(v3 & 0xf) << 3);
    if (v5 == (uint64_t)v2 * 9) {
        return;
    }
    v6 = a1 + 16;
    v7 = v1 + (v5 + 16);
    do {
        v8 = v7->f0x0_32;
        v9 = v7->f0x4_8;
        local_5c = v8;
        sub_141070e00(v6, local_58, &local_5c);
        v10 = *(uint32_u *)&local_58[12];
        v11 = *(ptr_u *)local_58;
        v12 = v10 >> 4;
        v13 = (uint64_t)(v10 & 0xf) * 3;
        if (*(uint8_t *)&local_58[16] == 1) {
            v14 = (v13 << 4) + (v12 * 784 + (uint64_t)v11);
            *(uint32_u *)(v14 + 16) = v8;
            *(v256_u *)(v14 + 24) = v256(0, 0, 0, 0);
            *(uint8_t *)(v14 + 56) = 0;
        }
        *(uint8_t *)(v11 + v12 * 784 + (v13 << 4) + 56) = v9;
        if (v3 == v2) {
            v15 = v2;
            goto continue_b18;
        }
        v15 = v3 + 1;
        for (;;) {
            v16 = v15 == v2;
            if (v15 >= v2) {
                if (v16) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v1 + (uint64_t)(v15 >> 4) * 144 + (v15 & 0xf)))) goto continue_b18;
            v15 = v15 + 1;
        }
        v15 = v2;
    continue_b18:
        v17 = (uint64_t)(v15 >> 4) * 144 + (uint64_t)v1 + ((uint64_t)(v15 & 0xf) << 3);
        v7 = (struct s_1411d6c60_32 *)(v17 + 16);
        v3 = v15;
    } while (v17 != (uint64_t)(a2->f0x0_32 & 0xfffffff) * 144 + a2->f0x8_64);
    return;
}

void sub_1411d6df0(struct s_1411d6df0_0 *a1, struct s_1411d6df0_1 *a2)
{
    uint32_t v1, v3, v4, v5, v8, v9, v11, v13, v14, v17, v18, v19, v20, v25, v26, v27, v29, v30;
    void *v2, *v10, *v15, *v23;
    uint64_t v6, v21, v28, v32;
    struct s_1411d6df0_32 *v7;
    uint128_t v12, v16;
    int32_t v22;
    uint8_t v24;
    bool v31;

    v1 = a1->f0x10_32;
    v2 = (void *)a1->f0x18_64;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 784 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v4 >> 4) * 784 + (v4 & 0xf) * 48;
    if (v6 == (uint64_t)(v1 & 0xfffffff) * 784) {
        return;
    }
    v7 = v2 + (v6 + 16);
    do {
        v8 = v7->f0x0_32;
        v9 = a2->f0x0_32;
        if (v9 == 0) {
            sub_142d00920(a1, v8);
        } else {
            v10 = (void *)a2->f0x8_64;
            v11 = v9 - 1;
            v12 = (uint8_t)v8 & 0x7f;
            v13 = v8 >> 7;
            for (;;) {
                v14 = v13 & v11;
                v15 = v10 + (uint64_t)v14 * 144;
                v16 = *(uint128_t *)v15;
                v17 = movemask8x16(v_eq8x16(v16, v_shuffle8x16(v12, v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v17 != 0) {
                    v18 = (uint16_t)v17;
                    do {
                        v19 = ctz32(v18);
                        if (*(uint32_u *)(v15 + ((uint64_t)v19 << 3) + 16) != v8) goto continue_1411d6ee4;
                        v20 = (v14 << 4) | v19;
                        v21 = v20 != -1 ? (uint64_t)v10 + (uint64_t)(v20 >> 4) * 144 + ((uint64_t)(v19 & 0xf) << 3) + 16 : 0;
                        if (v20 == -1) {
                            sub_142d00920(a1, v8);
                            goto L_b23;
                        }
                        v22 = v7->f0x1c_32;
                        v23 = (void *)(v21 + 4);
                        v24 = *(uint8_t *)v23;
                        if (v22 <= v24) goto L_b23;
                        v25 = v24;
                        v26 = v22;
                        do {
                            v27 = v26 - 1;
                            v28 = sub_145b03c50(v7->f0x1c_32, v7->f0x20_64, v27);
                            if (__builtin_expect(!!(v28 == 0), 1)) {
                                v25 = v25;
                            } else {
                                sub_142cd0380(a1, v28, *(uint32_u *)(*(uint64_u *)&g_14abb6910 + 248));
                                sub_142cd04a0(a1, v28, *(uint32_u *)(*(uint64_u *)&g_14abb6910 + 248));
                                v25 = (__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)v23;
                            }
                            v26 = v27;
                        } while (v26 > (uint8_t)v25);
                        goto L_b23;
                    continue_1411d6ee4:
                        v29 = (v18 - 1) & v18;
                        v18 = v29;
                    } while (v18 != 0);
                }
                if (movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0)) != 0) break;
                v13 = v14 + 1;
            }
            sub_142d00920(a1, v8);
        }
    L_b23:
        if (v4 == v3) {
            v30 = v3;
            goto continue_b31;
        }
        v30 = v4 + 1;
        for (;;) {
            v31 = v30 == v3;
            if (v30 >= v3) {
                if (v31) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v30 >> 4) * 784 + (v30 & 0xf)))) goto continue_b31;
            v30 = v30 + 1;
        }
        v30 = v3;
    continue_b31:
        v32 = (v30 & 0xf) * 48 + ((uint64_t)(v30 >> 4) * 784 + (uint64_t)v2);
        v7 = (struct s_1411d6df0_32 *)(v32 + 16);
        v4 = v30;
    } while (v32 != (uint64_t)(a1->f0x10_32 & 0xfffffff) * 784 + a1->f0x18_64);
    return;
}

void sub_1411d7040(struct s_1411d7040_0 *a1, struct s_1411d7040_1 *a2)
{
    uint32_t v1, v3, v4, v5, v11, v12, v14, v16, v17, v20, v22, v23, v24, v27, v28, v31, v32;
    void *v2, *v7, *v10, *v13, *v18, *v21, *v26, *v29;
    uint64_t v6, v8, v25, v30, v34;
    struct s_1411d7040_32 *v9;
    uint128_t v15, v19;
    bool v33;
    uint64_t local_50;

    v1 = a1->f0x10_32;
    v2 = (void *)a1->f0x18_64;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 784 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v4 >> 4) * 784 + (v4 & 0xf) * 48;
    if (__builtin_expect(!!(v6 == (uint64_t)(v1 & 0xfffffff) * 784), 1)) {
        v7 = (void *)a2->f0x8_64;
        v8 = a2->f0x4_32;
        sub_142cfff40(v7, v7 + (v8 << 2), v8); return;
    }
    v9 = *(ptr_u *)&g_14abb6910;
    v10 = v2 + (v6 + 16);
    do {
        v11 = v9->f0xe8_32;
        if (v11 != 0) {
            v12 = *(uint32_u *)v10;
            v13 = (void *)v9->f0xf0_64;
            v14 = v11 - 1;
            v15 = (uint8_t)v12 & 0x7f;
            v16 = v12 >> 7;
            for (;;) {
                v17 = v16 & v14;
                v18 = v13 + (uint64_t)v17 * 656;
                v19 = *(uint128_t *)v18;
                v20 = movemask8x16(v_eq8x16(v19, v_shuffle8x16(v15, v15, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (__builtin_expect(!!(v20 != 0), 0)) {
                    v21 = v18 + 16;
                    v22 = (uint16_t)v20;
                    do {
                        v23 = ctz32(v22);
                        if (*(uint32_u *)(v21 + (uint64_t)v23 * 40) != v12) goto continue_1411d7164;
                        if ((v23 | (v17 << 4)) == -1) goto break_b24;
                        v24 = a2->f0x4_32;
                        if (v24 != a2->f0x0_32) {
                            v25 = v24;
                            v26 = (void *)a2->f0x8_64;
                        } else {
                            v27 = (v24 < 2 ? 1 : v24 >> 1) + v24;
                            v26 = (void *)sub_144d9c140(4, (uint64_t)v27 << 2);
                            v28 = a2->f0x4_32;
                            if (__builtin_expect(!!(v28 != 0), 0)) {
                                v29 = (void *)a2->f0x8_64;
                                local_50 = (uint64_t)v26;
                                memcpy(v26, v29, (uint64_t)v28 << 2);
                            }
                            v30 = a2->f0x8_64;
                            if (__builtin_expect(!!(v30 != 0), 0)) {
                                local_50 = (uint64_t)v26;
                                sub_144d9c130(v30);
                            }
                            a2->f0x8_64 = (uint64_t)v26;
                            a2->f0x0_32 = v27;
                            v25 = a2->f0x4_32;
                        }
                        a2->f0x4_32 = v25 + 1;
                        *(uint32_u *)(v26 + ((uint64_t)(uint32_t)v25 << 2)) = v12;
                        goto break_b24;
                    continue_1411d7164:
                        v31 = (v22 - 1) & v22;
                        v22 = v31;
                    } while (v22 != 0);
                }
                if (movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0)) != 0) break;
                v16 = v17 + 1;
            }
        }
    break_b24:
        if (__builtin_expect(!!(v4 == v3), 1)) {
            v32 = v3;
            goto continue_b32;
        }
        v32 = v4 + 1;
        for (;;) {
            v33 = v32 == v3;
            if (v32 >= v3) {
                if (v33) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v32 >> 4) * 784 + (v32 & 0xf)))) goto continue_b32;
            v32 = v32 + 1;
        }
        v32 = v3;
    continue_b32:
        v34 = (v32 & 0xf) * 48 + ((uint64_t)(v32 >> 4) * 784 + (uint64_t)v2);
        v10 = (void *)(v34 + 16);
        v4 = v32;
    } while (v34 != (uint64_t)(a1->f0x10_32 & 0xfffffff) * 784 + a1->f0x18_64);
    v7 = (void *)a2->f0x8_64;
    v8 = a2->f0x4_32;
    sub_142cfff40(v7, v7 + (v8 << 2), v8); return;
}

void sub_1411d72b0(struct s_1411d72b0_0 *a1, struct s_1411d72b0_1 *a2)
{
    uint32_t v1, v4, v5, v7, v10, v11, v13, v14, v23, v24, v26, v29, v30, v31, v34, v35, v36, v37, v40,
        v41, v42, v45, v46, v47, v48, v49, v50, v52, v53, v54, v55, v56, v57, v58, v59, v61, v62, v77,
        v79, v83, v86, v89, v90, v91, v94, v95, v96, v97, v98, v99, v100, v102, v103, v104, v105, v106,
        v107, v122, v124, v128, v130, v131, v132, v133, v134, v135, v136, v138, v139, v140, v143, v144,
        v145, v146, v147, v148, v149, v150, v151, v152, v153, v168, v170, v174, v176, v177, v178, v179,
        v180;
    uint64_t v2, v6, v8, v9, v19, v20, v21, v60, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v74,
        v76, v80, v84, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v119, v121, v125, v129,
        v154, v155, v156, v157, v158, v159, v160, v161, v162, v163, v165, v167, v171, v175;
    struct s_1411d72b0_32 *v3;
    struct s_1411d72b0_33 *v12;
    void *v15, *v16, *v28, *v32, *v38, *v43, *v73, *v75, *v78, *v81, *v87, *v92, *v118, *v120, *v123,
        *v126, *v141, *v164, *v166, *v169, *v172;
    struct s_1411d72b0_34 *v17;
    int32_t v18, v181, v182;
    struct s_1411d72b0_35 *v22;
    uint8_t v25, v51, v85, v101;
    uint128_t v27, v33, v44, v82, v93, v127, v142, v173;
    bool v39, v88, v137;
    uint8_t local_a0[4];
    uint32_t local_9c;
    uint64_t local_98;
    uint64_t local_90;
    uint32_t local_84;

    v1 = a1->f0x30_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (__builtin_expect(!!(((v4 >> 17) & 0x3ff) != v1 >> 22 || (v5 = v3->f0x30_32, (v4 & v5) != v5)), 0)) {
        return;
    }
    v6 = v3->f0x0_64;
    if (v6 == 0) {
        return;
    }
    v7 = a1->f0x24_32;
    if (v7 == 0) {
        return;
    }
    v8 = v6 + (uint32_t)v2 * v3->f0x8_32;
    v9 = 0;
    v10 = v7;
    do {
        v11 = *(uint32_u *)(a1->f0x28_64 + (v9 << 4));
        if (v11 == 0x1ffff) goto continue_b139;
        v13 = v11 & 0x1ffff;
        v12 = *(ptr_u *)&g_14abb6918;
        v14 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2));
        if ((~v14 & v12->f0x30_32) != 0) goto continue_b139;
        if ((v14 & 0x7fe0000) != (v11 & 0xfffe0000)) goto continue_b139;
        v15 = (void *)v12->f0x0_64;
        if (v15 == NULL) goto continue_b139;
        v16 = v15 + v13 * v12->f0x8_32;
        v17 = (struct s_1411d72b0_34 *)sub_1411d69f0(*(uint32_u *)(v16 + 156));
        if (v17 == NULL) goto continue_b139;
        v18 = v17->f0x4_32;
        if (v18 < 1) goto continue_b139;
        local_90 = v9;
        local_98 = (uint64_t)v17;
        v19 = 0;
        v20 = (uint32_t)v18;
        do {
            v21 = v17->f0x8_64;
            local_9c = v19;
            v22 = (struct s_1411d72b0_35 *)sub_1454ef300(v20, v21, v19);
            v23 = v22->f0x0_32;
            v24 = a2->f0x0_32;
            v25 = (uint8_t)v23 & 0x7f;
            v26 = v23 >> 7;
            local_84 = ((uint64_t)v23 & 0xffffffffffffff00) | v25;
            if (__builtin_expect(!!(v24 == 0), 1)) {
                v27 = v_shuffle8x16((uint128_t)v25, (uint128_t)v25, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
            } else {
                v29 = v24 - 1;
                v28 = (void *)a2->f0x8_64;
                v27 = v_shuffle8x16((uint128_t)v25, (uint128_t)v25, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                v30 = v26;
                for (;;) {
                    v31 = v30 & v29;
                    v32 = v28 + (uint64_t)v31 * 144;
                    v33 = *(uint128_t *)v32;
                    v34 = movemask8x16(v_eq8x16(v33, v27));
                    if (v34 != 0) {
                        v35 = (uint16_t)v34;
                        do {
                            v36 = ctz32(v35);
                            if (*(uint32_u *)(v32 + ((uint64_t)v36 << 3) + 16) != v23) goto continue_1411d747f;
                            if ((v36 | (v31 << 4)) == -1) goto break_b23;
                            *(uint8_t *)local_a0 = (uint8_t)sub_141070d30(v22, v16, v8);
                            for (;;) {
                                v37 = a2->f0x0_32;
                                v38 = (void *)a2->f0x8_64;
                                v39 = v37 == 0;
                                if (v39) {
                                    v40 = 0;
                                } else {
                                    v41 = v37 - 1;
                                    v42 = v41 & v26;
                                    for (;;) {
                                        v43 = v38 + (uint64_t)v42 * 144;
                                        v44 = *(uint128_t *)v43;
                                        v45 = movemask8x16(v_eq8x16(v44, v27));
                                        if (v45 != 0) {
                                            v46 = (uint16_t)v45;
                                            do {
                                                v47 = ctz32(v46);
                                                if (*(uint32_u *)(v43 + ((uint64_t)v47 << 3) + 16) != v23) goto continue_1411d773e;
                                                v48 = v37 << 4;
                                                v49 = v47 | (v42 << 4);
                                                if (v49 == v48) {
                                                    v50 = v48;
                                                    v51 = *(uint8_t *)local_a0;
                                                    goto break_b91;
                                                }
                                                v51 = *(uint8_t *)local_a0;
                                                v52 = v49;
                                                do {
                                                    if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)(v38 + (uint64_t)(v52 >> 4) * 144 + (v52 & 0xf)))), 0)) {
                                                        v50 = v52;
                                                        goto break_b91;
                                                    }
                                                    v53 = v52 + 1;
                                                    v52 = v53;
                                                } while (v48 != v52);
                                                v50 = v48;
                                                goto break_b91;
                                            continue_1411d773e:
                                                v54 = (v46 - 1) & v46;
                                                v46 = v54;
                                            } while (v46 != 0);
                                        }
                                        v55 = movemask8x16(v_select8x16(v44, v_neg8x16(v44), v44) & v_ne8x16(v44, 0));
                                        if (v55 != 0) break;
                                        v42 = (v42 + 1) & v41;
                                    }
                                    v56 = a2->f0x4_32;
                                    if (v56 != v37 * 1392 / 100) {
                                        v57 = ctz32(v55);
                                        v58 = (v42 << 4) | v57;
                                        *(uint8_t *)(v43 + v57) = v25;
                                        a2->f0x4_32 = a2->f0x4_32 + 1;
                                        v38 = (void *)a2->f0x8_64;
                                        v59 = a2->f0x0_32 << 4;
                                        if (v58 == v59) {
                                            v50 = v58;
                                            v60 = v57;
                                        } else {
                                            v50 = v58;
                                            for (;;) {
                                                v60 = (uint64_t)(v50 >> 4) * 144 + (uint64_t)v38;
                                                if (!sub_overflow_s8(0, *(uint8_t *)((v50 & 0xf) + v60))) break;
                                                v61 = v50 + 1;
                                                if (v59 == v61) {
                                                    v50 = v59;
                                                    break;
                                                }
                                                v50 = v61;
                                            }
                                        }
                                        *(uint32_u *)(v38 + (uint64_t)(v50 >> 4) * 144 + ((uint64_t)(v50 & 0xf) << 3) + 16) = v23;
                                        v51 = *(uint8_t *)local_a0;
                                        break;
                                    }
                                    v40 = v56;
                                }
                                v62 = v40 << 1;
                                v63 = mulhi_u64((uint64_t)(v62 < 17 ? 16 : v62) * 100 + 86, 0x2f149902f149903) - 1;
                                v64 = (v63 >> 1) | v63;
                                v65 = (v64 >> 2) | v64;
                                v66 = (v65 >> 4) | v65;
                                v67 = (v66 >> 8) | v66;
                                v68 = ((v67 >> 16) | v67) + 1;
                                v69 = (v68 & 0xfffffffffffffff0) * 9;
                                v70 = sub_144d9c140(16, v69);
                                a2->f0x8_64 = v70;
                                a2->f0x0_32 = (uint32_t)(v68 >> 4);
                                v71 = 0;
                                do {
                                    *(uint64_u *)(v70 + v71) = 0x8080808080808080;
                                    *(uint64_u *)((void *)(v70 + v71) + 8) = 0x8080808080808080;
                                    v71 = v71 + 144;
                                } while (v69 != v71);
                                if (!v39) {
                                    v72 = (uint64_t)v37 * 144 + (uint64_t)v38;
                                    v73 = v38;
                                    do {
                                        v74 = 0;
                                        do {
                                            v75 = v73 + v74;
                                            if (sub_overflow_s8(0, *(uint8_t *)v75)) goto continue_b79;
                                            v76 = (uint64_t)v73 + (v74 << 3) + 16;
                                            v77 = *(uint32_u *)v76;
                                            v79 = a2->f0x0_32 - 1;
                                            v78 = (void *)a2->f0x8_64;
                                            v80 = (v77 >> 7) & v79;
                                            for (;;) {
                                                v81 = v78 + v80 * 144;
                                                v82 = *(uint128_t *)v81;
                                                v83 = movemask8x16(v_select8x16(v82, v_neg8x16(v82), v82) & v_ne8x16(v82, 0));
                                                if (v83 != 0) break;
                                                v80 = ((uint32_t)v80 + 1) & v79;
                                            }
                                            v84 = ctz32(v83);
                                            *(uint8_t *)(v81 + v84) = (uint8_t)v77 & 0x7f;
                                            *(uint64_u *)(v81 + (v84 << 3) + 16) = *(uint64_u *)v76;
                                            *(uint8_t *)v75 = 128;
                                        continue_b79:
                                            v74 = v74 + 1;
                                        } while (v74 != 16);
                                        v73 = v73 + 144;
                                    } while ((uint64_t)v73 != v72);
                                }
                                if (v38 != NULL) {
                                    sub_144d9c130(v38);
                                }
                            }
                        break_b91:
                            v85 = *(uint8_t *)(v38 + (uint64_t)(v50 >> 4) * 144 + ((uint64_t)(v50 & 0xf) << 3) + 20);
                            *(uint32_u *)local_a0 = v85 > v51 ? (uint32_t)v85 : (uint32_t)v51;
                            for (;;) {
                                v86 = a2->f0x0_32;
                                v87 = (void *)a2->f0x8_64;
                                v88 = v86 == 0;
                                if (v88) {
                                    v89 = 0;
                                } else {
                                    v90 = v86 - 1;
                                    v91 = v90 & v26;
                                    for (;;) {
                                        v92 = v87 + (uint64_t)v91 * 144;
                                        v93 = *(uint128_t *)v92;
                                        v94 = movemask8x16(v_eq8x16(v93, v27));
                                        if (v94 != 0) {
                                            v95 = (uint16_t)v94;
                                            do {
                                                v96 = ctz32(v95);
                                                if (*(uint32_u *)(v92 + ((uint64_t)v96 << 3) + 16) != v23) goto continue_1411d799e;
                                                v97 = v86 << 4;
                                                v98 = v96 | (v91 << 4);
                                                if (v98 == v97) {
                                                    v99 = v97;
                                                    v100 = v19;
                                                    v101 = *(uint32_u *)local_a0;
                                                    goto continue_b124;
                                                }
                                                v101 = *(uint32_u *)local_a0;
                                                v102 = v98;
                                                do {
                                                    if (sub_overflow_s8(0, *(uint8_t *)(v87 + (uint64_t)(v102 >> 4) * 144 + (v102 & 0xf)))) goto continue_1411d7b47;
                                                    v99 = v102;
                                                    v100 = v19;
                                                    goto continue_b124;
                                                continue_1411d7b47:
                                                    v103 = v102 + 1;
                                                    v102 = v103;
                                                } while (v97 != v102);
                                                v99 = v97;
                                                v100 = v19;
                                                goto continue_b124;
                                            continue_1411d799e:
                                                v104 = (v95 - 1) & v95;
                                                v95 = v104;
                                            } while (v95 != 0);
                                        }
                                        v105 = movemask8x16(v_select8x16(v93, v_neg8x16(v93), v93) & v_ne8x16(v93, 0));
                                        if (v105 != 0) break;
                                        v91 = (v91 + 1) & v90;
                                    }
                                    v106 = a2->f0x4_32;
                                    if (v106 != v86 * 1392 / 100) break;
                                    v89 = v106;
                                }
                                v107 = v89 << 1;
                                v108 = mulhi_u64((uint64_t)(v107 < 17 ? 16 : v107) * 100 + 86, 0x2f149902f149903) - 1;
                                v109 = (v108 >> 1) | v108;
                                v110 = (v109 >> 2) | v109;
                                v111 = (v110 >> 4) | v110;
                                v112 = (v111 >> 8) | v111;
                                v113 = ((v112 >> 16) | v112) + 1;
                                v114 = (v113 & 0xfffffffffffffff0) * 9;
                                v115 = sub_144d9c140(16, v114);
                                a2->f0x8_64 = v115;
                                a2->f0x0_32 = (uint32_t)(v113 >> 4);
                                v116 = 0;
                                do {
                                    *(uint64_u *)(v115 + v116) = 0x8080808080808080;
                                    *(uint64_u *)((void *)(v115 + v116) + 8) = 0x8080808080808080;
                                    v116 = v116 + 144;
                                } while (v114 != v116);
                                if (!v88) {
                                    v117 = (uint64_t)v86 * 144 + (uint64_t)v87;
                                    v118 = v87;
                                    do {
                                        v119 = 0;
                                        do {
                                            v120 = v118 + v119;
                                            if (sub_overflow_s8(0, *(uint8_t *)v120)) goto continue_b113;
                                            v121 = (uint64_t)v118 + (v119 << 3) + 16;
                                            v122 = *(uint32_u *)v121;
                                            v124 = a2->f0x0_32 - 1;
                                            v123 = (void *)a2->f0x8_64;
                                            v125 = (v122 >> 7) & v124;
                                            for (;;) {
                                                v126 = v123 + v125 * 144;
                                                v127 = *(uint128_t *)v126;
                                                v128 = movemask8x16(v_select8x16(v127, v_neg8x16(v127), v127) & v_ne8x16(v127, 0));
                                                if (v128 != 0) break;
                                                v125 = ((uint32_t)v125 + 1) & v124;
                                            }
                                            v129 = ctz32(v128);
                                            *(uint8_t *)(v126 + v129) = (uint8_t)v122 & 0x7f;
                                            *(uint64_u *)(v126 + (v129 << 3) + 16) = *(uint64_u *)v121;
                                            *(uint8_t *)v120 = 128;
                                        continue_b113:
                                            v119 = v119 + 1;
                                        } while (v119 != 16);
                                        v118 = v118 + 144;
                                    } while ((uint64_t)v118 != v117);
                                }
                                if (v87 != NULL) {
                                    sub_144d9c130(v87);
                                }
                            }
                            v130 = ctz32(v105);
                            v131 = (v91 << 4) | v130;
                            *(uint8_t *)(v92 + v130) = v25;
                            a2->f0x4_32 = a2->f0x4_32 + 1;
                            v87 = (void *)a2->f0x8_64;
                            v132 = a2->f0x0_32 << 4;
                            if (__builtin_expect(!!(v131 == v132), 1)) {
                                v99 = v131;
                                *(uint32_u *)(v87 + (uint64_t)(v99 >> 4) * 144 + ((uint64_t)(v99 & 0xf) << 3) + 16) = v23;
                                goto L_b142;
                            }
                            v99 = v131;
                            do {
                                if (sub_overflow_s8(0, *(uint8_t *)(v87 + (uint64_t)(v99 >> 4) * 144 + (v99 & 0xf)))) goto continue_1411d7ca4;
                                *(uint32_u *)(v87 + (uint64_t)(v99 >> 4) * 144 + ((uint64_t)(v99 & 0xf) << 3) + 16) = v23;
                                v100 = v19;
                                v101 = *(uint32_u *)local_a0;
                                goto continue_b124;
                            continue_1411d7ca4:
                                v133 = v99 + 1;
                                v99 = v133;
                            } while (v132 != v99);
                            v134 = v132;
                            v99 = v134;
                            *(uint32_u *)(v87 + (uint64_t)(v99 >> 4) * 144 + ((uint64_t)(v99 & 0xf) << 3) + 16) = v23;
                            goto L_b142;
                        continue_1411d747f:
                            v135 = (v35 - 1) & v35;
                            v35 = v135;
                        } while (v35 != 0);
                    }
                    if (movemask8x16(v_select8x16(v33, v_neg8x16(v33), v33) & v_ne8x16(v33, 0)) != 0) break;
                    v30 = v31 + 1;
                }
            }
        break_b23:
            *(uint32_u *)local_a0 = (uint32_t)sub_141070d30(v22, v16, v8);
            for (;;) {
                v136 = a2->f0x0_32;
                v87 = (void *)a2->f0x8_64;
                v137 = v136 == 0;
                if (__builtin_expect(!!(v137), 0)) {
                    v138 = 0;
                } else {
                    v139 = v136 - 1;
                    v140 = v139 & v26;
                    for (;;) {
                        v141 = v87 + (uint64_t)v140 * 144;
                        v142 = *(uint128_t *)v141;
                        v143 = movemask8x16(v_eq8x16(v142, v27));
                        if (v143 != 0) {
                            v144 = (uint16_t)v143;
                            do {
                                v145 = ctz32(v144);
                                if (*(uint32_u *)(v141 + ((uint64_t)v145 << 3) + 16) != v23) goto continue_1411d7502;
                                v146 = v136 << 4;
                                v147 = v145 | (v140 << 4);
                                if (v147 == v146) {
                                    v99 = v146;
                                    v100 = v19;
                                    v101 = *(uint32_u *)local_a0;
                                    goto continue_b124;
                                }
                                v101 = *(uint32_u *)local_a0;
                                v148 = v147;
                                do {
                                    if (sub_overflow_s8(0, *(uint8_t *)(v87 + (uint64_t)(v148 >> 4) * 144 + (v148 & 0xf)))) goto continue_1411d76c3;
                                    v99 = v148;
                                    v100 = v19;
                                    goto continue_b124;
                                continue_1411d76c3:
                                    v149 = v148 + 1;
                                    v148 = v149;
                                } while (v146 != v148);
                                v99 = v146;
                                v100 = v19;
                                goto continue_b124;
                            continue_1411d7502:
                                v150 = (v144 - 1) & v144;
                                v144 = v150;
                            } while (v144 != 0);
                        }
                        v151 = movemask8x16(v_select8x16(v142, v_neg8x16(v142), v142) & v_ne8x16(v142, 0));
                        if (v151 != 0) break;
                        v140 = (v140 + 1) & v139;
                    }
                    v152 = a2->f0x4_32;
                    if (v152 != v136 * 1392 / 100) break;
                    v138 = v152;
                }
                v153 = v138 << 1;
                v154 = mulhi_u64((uint64_t)(v153 < 17 ? 16 : v153) * 100 + 86, 0x2f149902f149903) - 1;
                v155 = (v154 >> 1) | v154;
                v156 = (v155 >> 2) | v155;
                v157 = (v156 >> 4) | v156;
                v158 = (v157 >> 8) | v157;
                v159 = ((v158 >> 16) | v158) + 1;
                v160 = (v159 & 0xfffffffffffffff0) * 9;
                v161 = sub_144d9c140(16, v160);
                a2->f0x8_64 = v161;
                a2->f0x0_32 = (uint32_t)(v159 >> 4);
                v162 = 0;
                do {
                    *(uint64_u *)(v161 + v162) = 0x8080808080808080;
                    *(uint64_u *)((void *)(v161 + v162) + 8) = 0x8080808080808080;
                    v162 = v162 + 144;
                } while (v160 != v162);
                if (!v137) {
                    v163 = (uint64_t)v136 * 144 + (uint64_t)v87;
                    v164 = v87;
                    do {
                        v165 = 0;
                        do {
                            v166 = v164 + v165;
                            if (sub_overflow_s8(0, *(uint8_t *)v166)) goto continue_b45;
                            v167 = (uint64_t)v164 + (v165 << 3) + 16;
                            v168 = *(uint32_u *)v167;
                            v170 = a2->f0x0_32 - 1;
                            v169 = (void *)a2->f0x8_64;
                            v171 = (v168 >> 7) & v170;
                            for (;;) {
                                v172 = v169 + v171 * 144;
                                v173 = *(uint128_t *)v172;
                                v174 = movemask8x16(v_select8x16(v173, v_neg8x16(v173), v173) & v_ne8x16(v173, 0));
                                if (v174 != 0) break;
                                v171 = ((uint32_t)v171 + 1) & v170;
                            }
                            v175 = ctz32(v174);
                            *(uint8_t *)(v172 + v175) = (uint8_t)v168 & 0x7f;
                            *(uint64_u *)(v172 + (v175 << 3) + 16) = *(uint64_u *)v167;
                            *(uint8_t *)v166 = 128;
                        continue_b45:
                            v165 = v165 + 1;
                        } while (v165 != 16);
                        v164 = v164 + 144;
                    } while ((uint64_t)v164 != v163);
                }
                if (v87 != NULL) {
                    sub_144d9c130(v87);
                }
            }
            v176 = ctz32(v151);
            v177 = (v140 << 4) | v176;
            *(uint8_t *)(v141 + v176) = v25;
            a2->f0x4_32 = a2->f0x4_32 + 1;
            v87 = (void *)a2->f0x8_64;
            v178 = a2->f0x0_32 << 4;
            if (__builtin_expect(!!(v177 != v178), 0)) {
                v99 = v177;
                do {
                    if (sub_overflow_s8(0, *(uint8_t *)(v87 + (uint64_t)(v99 >> 4) * 144 + (v99 & 0xf)))) goto continue_1411d7bb8;
                    *(uint32_u *)(v87 + (uint64_t)(v99 >> 4) * 144 + ((uint64_t)(v99 & 0xf) << 3) + 16) = v23;
                    v100 = v19;
                    v101 = *(uint32_u *)local_a0;
                    goto continue_b124;
                continue_1411d7bb8:
                    v179 = v99 + 1;
                    v99 = v179;
                } while (v178 != v99);
                v180 = v178;
                v99 = v180;
                *(uint32_u *)(v87 + (uint64_t)(v99 >> 4) * 144 + ((uint64_t)(v99 & 0xf) << 3) + 16) = v23;
                v100 = v19;
                v101 = *(uint32_u *)local_a0;
                goto continue_b124;
            }
            v99 = v177;
            *(uint32_u *)(v87 + (uint64_t)(v99 >> 4) * 144 + ((uint64_t)(v99 & 0xf) << 3) + 16) = v23;
        L_b142:
            v100 = v19;
            v101 = *(uint32_u *)local_a0;
        continue_b124:
            v181 = v100 + 1;
            *(uint8_t *)(v87 + (uint64_t)(v99 >> 4) * 144 + ((uint64_t)(v99 & 0xf) << 3) + 20) = v101;
            v182 = v17->f0x4_32;
            v19 = (uint32_t)v181;
            v20 = (uint32_t)v182;
        } while (v181 < v182);
        v10 = a1->f0x24_32;
    continue_b139:
        v9 = v9 + 1;
    } while (v9 < v10);
    return;
}

void sub_1411d7cf0(void *a1, void *a2, int64_t a3, void *a4)
{
    uint64_t v1, v3, v8, v9, v15, v16, v17, v22, v32, v39, v42, v52, v62, v73, v81, v82, v89, v100, v108,
        v110, v111, v112, v114, v115, v116, v117, v118, v119, v128, v142;
    void *v2, *v5, *v7, *v10, *v11, *v13, *v14, *v19, *v21, *v31, *v41, *v51, *v60, *v71, *v80, *v83,
        *v84, *v86, *v87, *v98, *v107, *v109, *v113, *v120, *v121, *v123, *v126, *v139, *v140;
    uint64_t v4, v6, v12;
    struct s_1411d7cf0_32 *v18;
    uint32_t v20, v30, v40, v50, v61, v72, v88, v99, v125, v127, v137, v141;
    uint128_t v23, v24, v25, v26, v27, v28, v29, v33, v34, v35, v36, v37, v38, v43, v44, v45, v46, v47,
        v48, v49, v53, v54, v55, v56, v57, v58, v63, v64, v65, v66, v67, v68, v69, v74, v75, v76, v77,
        v78, v79, v90, v91, v92, v93, v94, v95, v96, v101, v102, v103, v104, v105, v106, v129, v130, v131,
        v132, v133, v134, v135, v136, v143, v144, v145, v146, v147, v148, v149;
    struct s_1411d7cf0_33 *v59;
    struct s_1411d7cf0_34 *v70;
    struct s_1411d7cf0_35 *v85;
    struct s_1411d7cf0_36 *v97;
    struct s_1411d7cf0_37 *v122, *v150;
    struct s_1411d7cf0_38 *v124;
    struct s_1411d7cf0_39 *v138;
    uint64_t local_380;
    uint64_t local_378;
    uint64_t local_370;
    uint128_t local_368;
    uint8_t local_358[32];
    uint128_t local_338;
    uint8_t local_328[48];
    uint128_t local_2f8;
    uint128_t local_2e8;
    uint128_t local_2d8;
    uint128_t local_2c8;
    uint128_t local_2b8;
    uint128_t local_2a8;
    uint128_t local_298;
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    *(ptr_u *)&local_328[16] = a4;
    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 257) {
        v2 = a2;
        do {
            local_378 = (uint64_t)a2;
            local_370 = (uint64_t)a1;
            if (__builtin_expect(!!(a3 < 1), 1)) {
                v3 = v1 >> 3;
                v4 = (v1 >> 4) - 1;
                for (;;) {
                    v5 = (void *)local_370;
                    *(uint64_u *)local_358 = *(uint64_u *)(a1 + (v4 << 3));
                    sub_142cff8d0(v5, v4, v3, local_358, a4);
                    a1 = (void *)local_370;
                    if (__builtin_expect(!!((uint64_t)(v4 + 1) > 1), 1)) {
                        v4 = v4 - 1;
                    } else {
                        break;
                    }
                }
                v6 = local_378 - (uint64_t)a1;
                if (v6 < 9) {
                    return;
                }
                local_378 = local_378 - 8;
                for (;;) {
                    v7 = (void *)local_378;
                    v8 = *(uint64_u *)&local_328[16];
                    v6 = v6 - 8;
                    *(uint64_u *)v7 = *(uint64_u *)a1;
                    *(uint64_u *)local_358 = *(uint64_u *)v7;
                    sub_142cff8d0(local_370, 0, v6 >> 3, local_358, v8);
                    a1 = (void *)local_370;
                    local_378 = (uint64_t)v7 - 8;
                    if (__builtin_expect(!!(v6 <= 8), 1)) {
                        return;
                    }
                }
            }
            v9 = v1 >> 4;
            v10 = a2 - 8;
            *(ptr_u *)&local_328[32] = v2;
            *(uint64_u *)&local_328[40] = a3;
            *(uint64_u *)&local_358[24] = v9;
            v11 = a1 + (v9 << 3);
            v12 = (int64_t)((uint64_t)v10 - (uint64_t)a1) >> 3;
            if (v12 < 41) {
                v13 = a1;
                v14 = v10;
            } else {
                v15 = v12 + 1;
                v16 = v15 & 0xfffffffffffffff8;
                v13 = a1 + v16;
                v17 = v15 >> 3 << 4;
                sub_142cffbd0(a1, v13, a1 + v17, a4);
                sub_142cffbd0(v11 - v16, v11, v11 + v16, a4);
                v14 = v10 - v16;
                sub_142cffbd0(v10 - v17, v14, v10, a4);
            }
            sub_142cffbd0(v13, v11, v14, a4);
            v18 = *(ptr_u *)&g_14abb6918;
            while ((uint64_t)v11 > local_370) {
                v19 = v11 - 8;
                v20 = v18->f0x8_32;
                v21 = (void *)v18->f0x0_64;
                v22 = (*(uint32_u *)*(uint64_u *)v11 & 0x1ffff) * v20;
                local_88 = *(uint128_t *)(v21 + (*(uint32_u *)*(uint64_u *)v19 & 0x1ffff) * v20 + 112);
                sub_144dc3790(&local_88, local_358);
                v23 = *(uint128_t *)(a4 + 112);
                local_98 = v23;
                sub_144dc3790(&local_98, &local_338);
                v24 = v_fsub32x4(*(uint128_t *)local_358, local_338);
                local_a8 = *(uint128_t *)(v21 + v22 + 112);
                v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
                v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
                sub_144dc3790(&local_a8, &local_368);
                local_b8 = v23;
                sub_144dc3790(&local_b8, local_328);
                v27 = v_fsub32x4(local_368, *(uint128_u *)local_328);
                v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
                v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7)))) break;
                v30 = v18->f0x8_32;
                v32 = (*(uint32_u *)*(uint64_u *)v19 & 0x1ffff) * v30;
                v31 = (void *)v18->f0x0_64;
                local_c8 = *(uint128_t *)(v31 + (*(uint32_u *)*(uint64_u *)v11 & 0x1ffff) * v30 + 112);
                sub_144dc3790(&local_c8, local_358);
                local_d8 = v23;
                sub_144dc3790(&local_d8, &local_338);
                v33 = v_fsub32x4(*(uint128_t *)local_358, local_338);
                local_e8 = *(uint128_t *)(v31 + v32 + 112);
                v34 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
                v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
                sub_144dc3790(&local_e8, &local_368);
                local_f8 = v23;
                sub_144dc3790(&local_f8, local_328);
                v36 = v_fsub32x4(local_368, *(uint128_u *)local_328);
                v37 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
                v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7)))) break;
                v11 = v19;
            }
            v39 = local_370 + (*(uint64_u *)&local_358[24] << 3) + 8;
            while (v39 < local_378) {
                v40 = v18->f0x8_32;
                v42 = (*(uint32_u *)*(uint64_u *)v11 & 0x1ffff) * v40;
                v41 = (void *)v18->f0x0_64;
                local_108 = *(uint128_t *)(v41 + (*(uint32_u *)*(uint64_u *)v39 & 0x1ffff) * v40 + 112);
                sub_144dc3790(&local_108, local_358);
                v43 = *(uint128_t *)(*(uint64_u *)&local_328[16] + 112);
                local_118 = v43;
                sub_144dc3790(&local_118, &local_338);
                v44 = v_fsub32x4(*(uint128_t *)local_358, local_338);
                local_128 = *(uint128_t *)(v41 + v42 + 112);
                v45 = v_shuffle32x4(v_fmul32x4(v44, v44), 0, 0, 1, 2, 7);
                v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
                sub_144dc3790(&local_128, &local_368);
                local_138 = v43;
                sub_144dc3790(&local_138, local_328);
                v47 = v_fsub32x4(local_368, *(uint128_u *)local_328);
                v48 = v_shuffle32x4(v_fmul32x4(v47, v47), 0, 0, 1, 2, 7);
                v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7)))) break;
                v50 = v18->f0x8_32;
                v51 = (void *)v18->f0x0_64;
                v52 = (*(uint32_u *)*(uint64_u *)v39 & 0x1ffff) * v50;
                local_148 = *(uint128_t *)(v51 + (*(uint32_u *)*(uint64_u *)v11 & 0x1ffff) * v50 + 112);
                sub_144dc3790(&local_148, local_358);
                local_158 = v43;
                sub_144dc3790(&local_158, &local_338);
                v53 = v_fsub32x4(*(uint128_t *)local_358, local_338);
                local_168 = *(uint128_t *)(v51 + v52 + 112);
                v54 = v_shuffle32x4(v_fmul32x4(v53, v53), 0, 0, 1, 2, 7);
                v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
                sub_144dc3790(&local_168, &local_368);
                local_178 = v43;
                sub_144dc3790(&local_178, local_328);
                v56 = v_fsub32x4(local_368, *(uint128_u *)local_328);
                v57 = v_shuffle32x4(v_fmul32x4(v56, v56), 0, 0, 1, 2, 7);
                v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7)))) break;
                v39 = v39 + 8;
            }
            local_380 = v39;
            a2 = v11;
            for (;;) {
                *(ptr_u *)&local_358[24] = v11;
                while (v39 < local_378) {
                    v59 = *(ptr_u *)&g_14abb6918;
                    v60 = (void *)v59->f0x0_64;
                    v61 = v59->f0x8_32;
                    v62 = (*(uint32_u *)*(uint64_u *)v39 & 0x1ffff) * v61;
                    local_188 = *(uint128_t *)(v60 + (*(uint32_u *)*(uint64_u *)a2 & 0x1ffff) * v61 + 112);
                    sub_144dc3790(&local_188, local_358);
                    v63 = *(uint128_t *)(*(uint64_u *)&local_328[16] + 112);
                    local_198 = v63;
                    sub_144dc3790(&local_198, &local_338);
                    v64 = v_fsub32x4(*(uint128_t *)local_358, local_338);
                    local_1a8 = *(uint128_t *)(v60 + v62 + 112);
                    v65 = v_shuffle32x4(v_fmul32x4(v64, v64), 0, 0, 1, 2, 7);
                    v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
                    sub_144dc3790(&local_1a8, &local_368);
                    local_1b8 = v63;
                    sub_144dc3790(&local_1b8, local_328);
                    v67 = v_fsub32x4(local_368, *(uint128_u *)local_328);
                    v68 = v_shuffle32x4(v_fmul32x4(v67, v67), 0, 0, 1, 2, 7);
                    v69 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
                    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7))))) {
                        v70 = *(ptr_u *)&g_14abb6918;
                        v71 = (void *)v70->f0x0_64;
                        v72 = v70->f0x8_32;
                        v73 = (*(uint32_u *)*(uint64_u *)a2 & 0x1ffff) * v72;
                        local_1c8 = *(uint128_t *)(v71 + (*(uint32_u *)*(uint64_u *)v39 & 0x1ffff) * v72 + 112);
                        sub_144dc3790(&local_1c8, local_358);
                        local_1d8 = v63;
                        sub_144dc3790(&local_1d8, &local_338);
                        v74 = v_fsub32x4(*(uint128_t *)local_358, local_338);
                        local_1e8 = *(uint128_t *)(v71 + v73 + 112);
                        v75 = v_shuffle32x4(v_fmul32x4(v74, v74), 0, 0, 1, 2, 7);
                        v76 = v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
                        sub_144dc3790(&local_1e8, &local_368);
                        local_1f8 = v63;
                        sub_144dc3790(&local_1f8, local_328);
                        v77 = v_fsub32x4(local_368, *(uint128_u *)local_328);
                        v78 = v_shuffle32x4(v_fmul32x4(v77, v77), 0, 0, 1, 2, 7);
                        v79 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
                        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7)))) goto L_b26;
                        v80 = (void *)local_380;
                        if (v39 != (uint64_t)v80) {
                            v81 = *(uint64_u *)v80;
                            *(uint64_u *)v80 = *(uint64_u *)v39;
                            *(uint64_u *)v39 = v81;
                        }
                        local_380 = (uint64_t)v80 + 8;
                    }
                    v39 = v39 + 8;
                }
            L_b26:
                v82 = local_370;
                v83 = *(ptr_u *)&local_358[24];
                if (__builtin_expect(!!((uint64_t)v83 <= v82), 0)) {
                    v84 = v83;
                } else {
                    *(uint64_u *)&local_328[24] = v39;
                    do {
                        v85 = *(ptr_u *)&g_14abb6918;
                        v86 = *(ptr_u *)a2;
                        v84 = v83 - 8;
                        *(ptr_u *)&local_358[24] = v83;
                        v87 = (void *)v85->f0x0_64;
                        v88 = v85->f0x8_32;
                        v89 = (*(uint32_u *)v86 & 0x1ffff) * v88;
                        local_208 = *(uint128_t *)(v87 + (*(uint32_u *)*(uint64_u *)v84 & 0x1ffff) * v88 + 112);
                        sub_144dc3790(&local_208, local_358);
                        v90 = *(uint128_t *)(*(uint64_u *)&local_328[16] + 112);
                        local_218 = v90;
                        sub_144dc3790(&local_218, &local_338);
                        v91 = v_fsub32x4(*(uint128_t *)local_358, local_338);
                        local_228 = *(uint128_t *)(v87 + v89 + 112);
                        v92 = v_shuffle32x4(v_fmul32x4(v91, v91), 0, 0, 1, 2, 7);
                        v93 = v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7));
                        sub_144dc3790(&local_228, &local_368);
                        local_238 = v90;
                        sub_144dc3790(&local_238, local_328);
                        v94 = v_fsub32x4(local_368, *(uint128_u *)local_328);
                        v95 = v_shuffle32x4(v_fmul32x4(v94, v94), 0, 0, 1, 2, 7);
                        v96 = v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7));
                        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v96, v96, 0, 2, 4, 6), v_shuffle32x4(v96, v96, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7))))) {
                            v97 = *(ptr_u *)&g_14abb6918;
                            v98 = (void *)v97->f0x0_64;
                            v99 = v97->f0x8_32;
                            v100 = (*(uint32_u *)*(uint64_u *)v84 & 0x1ffff) * v99;
                            local_248 = *(uint128_t *)(v98 + (*(uint32_u *)*(uint64_u *)a2 & 0x1ffff) * v99 + 112);
                            sub_144dc3790(&local_248, local_358);
                            local_258 = v90;
                            sub_144dc3790(&local_258, &local_338);
                            v101 = v_fsub32x4(*(uint128_t *)local_358, local_338);
                            local_268 = *(uint128_t *)(v98 + v100 + 112);
                            v102 = v_shuffle32x4(v_fmul32x4(v101, v101), 0, 0, 1, 2, 7);
                            v103 = v_fadd32x4(v_shuffle32x4(v102, v102, 0, 2, 4, 6), v_shuffle32x4(v102, v102, 1, 3, 5, 7));
                            sub_144dc3790(&local_268, &local_368);
                            local_278 = v90;
                            sub_144dc3790(&local_278, local_328);
                            v104 = v_fsub32x4(local_368, *(uint128_u *)local_328);
                            v105 = v_shuffle32x4(v_fmul32x4(v104, v104), 0, 0, 1, 2, 7);
                            v106 = v_fadd32x4(v_shuffle32x4(v105, v105, 0, 2, 4, 6), v_shuffle32x4(v105, v105, 1, 3, 5, 7));
                            if (__builtin_expect(!!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v106, v106, 0, 2, 4, 6), v_shuffle32x4(v106, v106, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v103, v103, 0, 2, 4, 6), v_shuffle32x4(v103, v103, 1, 3, 5, 7)))), 0)) {
                                v39 = *(uint64_u *)&local_328[24];
                                v84 = *(ptr_u *)&local_358[24];
                                v82 = local_370;
                                goto L_b39;
                            }
                            v107 = a2 - 8;
                            if (__builtin_expect(!!(*(uint64_u *)&local_358[24] == (uint64_t)a2), 1)) {
                                a2 = v107;
                                v39 = *(uint64_u *)&local_328[24];
                                goto continue_b34;
                            }
                            *(uint64_u *)v107 = *(uint64_u *)v84;
                            v108 = *(uint64_u *)v107;
                            *(uint64_u *)v84 = v108;
                            a2 = v107;
                        }
                        v39 = *(uint64_u *)&local_328[24];
                    continue_b34:
                        v82 = local_370;
                        v83 = v84;
                    } while ((uint64_t)v83 > v82);
                }
            L_b39:
                v2 = (void *)local_378;
                if (v39 == (uint64_t)v2 && (uint64_t)v84 == v82) break;
                if (__builtin_expect(!!((uint64_t)v84 == v82), 1)) {
                    v109 = (void *)local_380;
                    if ((uint64_t)v109 != v39) {
                        v110 = *(uint64_u *)a2;
                        *(uint64_u *)a2 = *(uint64_u *)v109;
                        *(uint64_u *)v109 = v110;
                    }
                    v112 = *(uint64_u *)a2;
                    v111 = *(uint64_u *)v39;
                    local_380 = (uint64_t)v109 + 8;
                    *(uint64_u *)a2 = v111;
                    *(uint64_u *)v39 = v112;
                    v11 = v84;
                    v39 = v39 + 8;
                    a2 = a2 + 8;
                } else {
                    v11 = v84 - 8;
                    if (v39 == (uint64_t)v2) {
                        v113 = a2 - 8;
                        v114 = *(uint64_u *)v113;
                        if (v84 != a2) {
                            v115 = *(uint64_u *)v11;
                            *(uint64_u *)v11 = v114;
                            *(uint64_u *)v113 = v115;
                            v114 = v115;
                        }
                        v116 = local_380 - 8;
                        v117 = *(uint64_u *)v116;
                        local_380 = v116;
                        *(uint64_u *)v113 = v117;
                        *(uint64_u *)v116 = v114;
                        a2 = v113;
                    } else {
                        *(uint64_u *)v39 = *(uint64_u *)v11;
                        v118 = *(uint64_u *)v39;
                        *(uint64_u *)v11 = v118;
                        v39 = v39 + 8;
                    }
                }
            }
            v119 = *(uint64_u *)&local_328[40];
            a1 = (void *)local_380;
            a4 = *(ptr_u *)&local_328[16];
            a3 = (v119 >> 2) + (v119 >> 1);
            if (__builtin_expect(!!((int64_t)((uint64_t)a2 - v82) >= (int64_t)(*(uint64_u *)&local_328[32] - (uint64_t)a1)), 0)) {
                sub_1411d7cf0(a1, v2, a3, a4);
                a1 = (void *)local_370;
                v2 = a2;
                v120 = a1;
            } else {
                sub_1411d7cf0(v82, a2, a3, a4);
                a2 = v2;
                v120 = a1;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 256);
        a1 = v120;
    }
    local_378 = (uint64_t)a2;
    local_380 = (uint64_t)a1;
    if (a1 == a2) {
        return;
    }
    v121 = (void *)(local_380 + 8);
    if (__builtin_expect(!!((uint64_t)v121 == local_378), 0)) {
        return;
    }
    v122 = (struct s_1411d7cf0_37 *)local_380;
    do {
        v123 = (void *)v122->f0x8_64;
        v124 = *(ptr_u *)&g_14abb6918;
        v125 = *(uint32_u *)v123;
        v126 = (void *)v124->f0x0_64;
        v127 = v124->f0x8_32;
        v128 = (*(uint32_u *)*(uint64_u *)local_380 & 0x1ffff) * v127;
        local_288 = *(uint128_t *)(v126 + (v125 & 0x1ffff) * v127 + 112);
        sub_144dc3790(&local_288, local_358);
        v129 = *(uint128_t *)(*(uint64_u *)&local_328[16] + 112);
        local_298 = v129;
        sub_144dc3790(&local_298, &local_338);
        v130 = v_fsub32x4(*(uint128_t *)local_358, local_338);
        local_2a8 = *(uint128_t *)(v126 + v128 + 112);
        v131 = v_shuffle32x4(v_fmul32x4(v130, v130), 0, 0, 1, 2, 7);
        v132 = v_fadd32x4(v_shuffle32x4(v131, v131, 0, 2, 4, 6), v_shuffle32x4(v131, v131, 1, 3, 5, 7));
        sub_144dc3790(&local_2a8, &local_368);
        local_2b8 = v129;
        sub_144dc3790(&local_2b8, local_328);
        v133 = local_368;
        *(ptr_u *)&local_358[24] = v121;
        v134 = v_fsub32x4(v133, *(uint128_u *)local_328);
        v135 = v_shuffle32x4(v_fmul32x4(v134, v134), 0, 0, 1, 2, 7);
        v136 = v_fadd32x4(v_shuffle32x4(v135, v135, 0, 2, 4, 6), v_shuffle32x4(v135, v135, 1, 3, 5, 7));
        if (__builtin_expect(!!(!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v136, v136, 0, 2, 4, 6), v_shuffle32x4(v136, v136, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v132, v132, 0, 2, 4, 6), v_shuffle32x4(v132, v132, 1, 3, 5, 7))))), 1)) {
            v137 = v125;
            for (;;) {
                v138 = *(ptr_u *)&g_14abb6918;
                v139 = v121 - 8;
                v141 = v138->f0x8_32;
                v140 = (void *)v138->f0x0_64;
                v142 = (*(uint32_u *)*(uint64_u *)v139 & 0x1ffff) * v141;
                local_2c8 = *(uint128_t *)(v140 + (v137 & 0x1ffff) * v141 + 112);
                sub_144dc3790(&local_2c8, local_358);
                v143 = *(uint128_t *)(*(uint64_u *)&local_328[16] + 112);
                local_2d8 = v143;
                sub_144dc3790(&local_2d8, &local_338);
                v144 = v_fsub32x4(*(uint128_t *)local_358, local_338);
                local_2e8 = *(uint128_t *)(v140 + v142 + 112);
                v145 = v_shuffle32x4(v_fmul32x4(v144, v144), 0, 0, 1, 2, 7);
                v146 = v_fadd32x4(v_shuffle32x4(v145, v145, 0, 2, 4, 6), v_shuffle32x4(v145, v145, 1, 3, 5, 7));
                sub_144dc3790(&local_2e8, &local_368);
                local_2f8 = v143;
                sub_144dc3790(&local_2f8, local_328);
                v147 = v_fsub32x4(local_368, *(uint128_u *)local_328);
                v148 = v_shuffle32x4(v_fmul32x4(v147, v147), 0, 0, 1, 2, 7);
                v149 = v_fadd32x4(v_shuffle32x4(v148, v148, 0, 2, 4, 6), v_shuffle32x4(v148, v148, 1, 3, 5, 7));
                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v149, v149, 0, 2, 4, 6), v_shuffle32x4(v149, v149, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v146, v146, 0, 2, 4, 6), v_shuffle32x4(v146, v146, 1, 3, 5, 7))))) break;
                *(uint64_u *)v121 = *(uint64_u *)v139;
                v137 = *(uint32_u *)v123;
                v121 = v139;
            }
            v122 = *(ptr_u *)&local_358[24];
        } else {
            v121 = (void *)local_380;
            v150 = *(ptr_u *)&local_358[24];
            sub_140301860(v121, v150, (void *)v122 + 16);
            v122 = v150;
        }
        *(ptr_u *)v121 = v123;
        v121 = (void *)v122 + 8;
    } while ((uint64_t)&v122->f0x8_64 != local_378);
    return;
}
