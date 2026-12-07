#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1422832e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/frontend/frontend_140c14b20.h"
#include "americas/src/sub_story/game/scene/scene_142273160.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"
#include "americas/src/sub_story/game/task/ai_1453bb610.h"

void sub_1422832e0(struct s_1422832e0_0 *a1, uint64_t a2)
{
    struct s_1422832e0_32 *v1;
    void *v2, *v3, *v4, *v7, *v8, *v12;
    int16_t v5, v15;
    uint32_t v6, v17;
    struct s_1422832e0_33 *v9;
    uint16_t v10;
    struct s_1422832e0_34 *v11;
    uint64_t v13, v14, v16, v18;

    v1 = (struct s_1422832e0_32 *)a1->f0x80_64;
    if ((a1->f0x97_8 & 8) != 0) {
        if (v1->f0x13c_32 == 0) {
            return;
        }
        memset(v1->f0x130_64, (a2 & 0xffffffffffffff00) | 255, (uint64_t)v1->f0x138_32 << 2);
        v2 = (void *)v1 + 316;
        v3 = (void *)v1 + 312;
        v4 = (void *)v1 + 304;
    } else {
        v5 = a1->f0x92_16;
        if ((int32_t)v1->f0x13c_32 <= v5) {
            return;
        }
        v6 = (uint32_t)1 << ((uint8_t)v5 & 0x1f);
        v7 = (void *)v1->f0x130_64;
        v8 = v7 + ((uint64_t)((uint32_t)v5 >> 5) << 2);
        *(uint32_u *)v8 = *(uint32_u *)v8 | v6;
        if ((v1->f0x97_8 & 2) == 0) {
            v9 = (struct s_1422832e0_33 *)v1->f0x110_64;
            v10 = v9->f0x88_16;
            if (v10 == 0) {
                return;
            }
            v11 = (struct s_1422832e0_34 *)v1->f0x80_64;
            if (v11 == NULL || v11->f0x30_8 != 12) {
                return;
            }
            v12 = (void *)v9->f0x80_64;
            v13 = (uint32_t)v10 << 1;
            v14 = 0;
            do {
                v15 = *(uint16_u *)(v12 + v14);
                if ((int32_t)v11->f0x13c_32 > v15) {
                    v16 = v11->f0x130_64 + ((uint64_t)((uint32_t)v15 >> 5) << 2);
                    *(uint32_u *)v16 = *(uint32_u *)v16 | ((uint32_t)1 << ((uint8_t)v15 & 0x1f));
                }
                v14 = v14 + 2;
            } while (v13 != v14);
            return;
        }
        if (v1->f0x13c_32 == 0) {
            return;
        }
        memset(v7, ((uint64_t)v6 & 0xffffffffffffff00) | 255, (uint64_t)v1->f0x138_32 << 2);
        v2 = (void *)v1 + 316;
        v3 = (void *)v1 + 312;
        v4 = (void *)v1 + 304;
    }
    v17 = *(uint32_u *)v2 & 0x1f;
    v18 = *(uint64_u *)v4 + ((uint64_t)(*(uint32_u *)v3 - 1) << 2);
    *(uint32_u *)v18 = *(uint32_u *)v18 & (-(int32_t)(v17 == 0) | ~shl32(0xffffffff, (uint8_t)v17));
    return;
}

void sub_142283440(struct s_142283440_0 *a1)
{
    uint8_t v1, v2, v4, v5, v14, v17;
    int32_t v3, v7, v12, v16;
    struct s_142283440_32 *v6;
    bool v8, v15;
    struct s_142283440_33 *v9;
    struct s_142283440_34 *v10;
    struct s_142283440_35 *v11;
    uint64_t v13;

    v1 = atomic_and8((uint64_t)&a1->f0x94_8, 223);
    v2 = a1->f0x95_8;
    if (__builtin_expect(!!((v2 & 8) == 0), 1)) {
        v3 = (uint32_t)a1->f0x96_16 & 0xf;
        if (v3 != 0 && v3 != 5) {
            if ((v2 & 1) == 0) {
                a1->f0x90_8 = 0;
                return;
            }
            return;
        }
    }
    v4 = a1->f0x30_8;
    if (v4 != 1) {
        v5 = 1;
    } else {
        v5 = (a1->f0xb4_32 & 0x3e) != 24;
    }
    if (a1->f0x90_8 != 0) {
        v6 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v4 << 3));
        v7 = (uint32_t)(((uint64_t)a1 - v6->f0x0_64) / v6->f0x8_32) << 2;
        v8 = (v5 | !((*(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v4 << 4)) + ((uint64_t)(v7 >> 5) << 2)) >> (v7 & 0x1f)) & 1)) != 0;
        if (__builtin_expect(!!(!v8), 1)) {
            v9 = *(ptr_u *)&g_14ab44328;
            if (v9 != NULL && (*(uint8_t *)&g_14ab44325 & 0x10) == 0) {
                v10 = *(ptr_u *)&g_1485644e0;
                if (__builtin_expect(!!((uint8_t)sub_1422835d0(v10->f0x20_32, v10->f0x28_64, a1, v9->f0x4_32) == 0), 1)) {
                    a1->f0x95_8 = v2 & 0xfe;
                    a1->f0x90_8 = 0;
                    return;
                }
            }
        }
    }
    if ((v2 & 1) == 0) {
        return;
    }
    v11 = (struct s_142283440_35 *)a1->f0x80_64;
    if (a1->f0x92_16 != 0xffff || (a1->f0x97_8 & 8) != 0) {
        if (v11 == NULL || (v11->f0x95_8 & 1) != 0) {
            return;
        }
        sub_1422832e0(a1, v11); return;
    }
    if (v11 == NULL) {
        return;
    }
    if ((v11->f0x95_8 & 1) == 0) {
        a1->f0x90_8 = 255;
        v12 = ((uint64_t)a1 & 0xffffffffffffff00) | v11->f0x91_8;
        for (;;) {
            if ((uint8_t)v12 == 255) break;
            v13 = v12;
            v14 = atomic_cas8((uint64_t)&v11->f0x91_8, (uint8_t)v12, 255);
            v15 = (uint8_t)v12 == v14;
            v16 = v15 ? v13 : (v13 & 0xffffffffffffff00) | v14;
            if ((uint8_t)v12 != (uint8_t)v16) {
                v12 = v16;
            } else {
                break;
            }
        }
    }
    do {
        if ((v11->f0x94_8 & 0x20) != 0) {
            return;
        }
        v17 = atomic_or8((uint64_t)&v11->f0x94_8, 32);
        v11 = (struct s_142283440_35 *)v11->f0x80_64;
    } while (v11 != NULL);
    return;
}

int8_t sub_1422835d0(uint32_t a1, void *a2, struct s_1422835d0_2 *a3, uint32_t a4)
{
    uint32_t v1, v3, v4, v5, v7, v9, v10, v13, v15, v16, v17, v18, v19, v20, v21, v24, v26, v28, v29,
        v32, v33, v34, v35;
    uint64_t v2, v22;
    bool v6;
    uint128_t v8, v12, v27, v31;
    void *v11, *v14, *v23, *v25, *v30;
    uint32_t local_3c;

    v1 = a3->f0xcc_32;
    if ((~v1 & 0x3fffff) != 0) {
        v2 = sub_1453bb610(v1);
        if ((uint8_t)v2 != 0) {
            return 1;
        }
    }
    sub_144d9edb0(*(uint32_u *)(*(uint64_u *)(*(uint64_u *)&g_14abcd210 + ((uint64_t)*(uint32_u *)&g_14ab5d128 << 3)) + 8), &local_3c, *(uint32_u *)(a3->f0x20_64 + 92));
    if (__builtin_expect(!!(a1 == 0), 0)) {
        v3 = a1 << 4;
    } else {
        v4 = a1 - 1;
        v5 = local_3c & 0xfffffff;
        v6 = v5 != 0xfffffff;
        v7 = v6 ? v5 : 0xffffffff;
        v8 = (uint8_t)v7 & 0x7f;
        v9 = v7 >> 7;
        for (;;) {
            v10 = v9 & v4;
            v11 = a2 + (uint64_t)v10 * 528;
            v12 = *(uint128_t *)v11;
            v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (__builtin_expect(!!(v13 != 0), 1)) {
                v14 = v11 + 16;
                v15 = (uint16_t)v13;
                do {
                    v16 = ctz32(v15);
                    v17 = *(uint32_u *)(v14 + (v16 << 5)) & 0xfffffff;
                    if ((uint8_t)(v17 != 0xfffffff ? (uint32_t)((v5 == v17) & v6) : (uint32_t)(v5 == 0xfffffff)) == 0) goto continue_1422836ca;
                    v18 = v16 | (v10 << 4);
                    if (v18 == -1) {
                        v3 = a1 << 4;
                        goto L_b17;
                    }
                    v19 = a1 << 4;
                    if (v18 == v19) {
                        v3 = v18;
                        goto L_b17;
                    }
                    v3 = v18;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(a2 + (uint64_t)(v3 >> 4) * 528 + (v3 & 0xf)))) goto L_b17;
                        v20 = v3 + 1;
                        if (v19 == v20) {
                            v3 = v19;
                            goto L_b17;
                        }
                        v3 = v20;
                    }
                continue_1422836ca:
                    v21 = (v15 - 1) & v15;
                    v15 = v21;
                } while (v15 != 0);
            }
            if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
            v9 = v10 + 1;
        }
        v3 = a1 << 4;
    }
L_b17:
    v22 = (uint64_t)(v3 >> 4) * 528 + ((v3 & 0xf) << 5);
    if (v22 == (uint64_t)(a1 & 0xfffffff) * 528) {
        return 0;
    }
    v23 = a2 + (v22 + 16);
    v24 = *(uint32_u *)(v23 + 8);
    if (v24 == 0) {
        return 0;
    }
    v25 = *(ptr_u *)(v23 + 16);
    v26 = v24 - 1;
    v27 = (uint8_t)a4 & 0x7f;
    v28 = a4 >> 7;
    for (;;) {
        v29 = v28 & v26;
        v30 = v25 + (uint64_t)v29 * 80;
        v31 = *(uint128_t *)v30;
        v32 = movemask8x16(v_eq8x16(v31, v_shuffle8x16(v27, v27, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v32 != 0) {
            v33 = (uint16_t)v32;
            do {
                v34 = ctz32(v33);
                if (__builtin_expect(!!(*(uint32_u *)(v30 + ((uint64_t)v34 << 2) + 16) == a4), 0)) {
                    return (v34 | (v29 << 4)) != -1;
                }
                v35 = (v33 - 1) & v33;
                v33 = v35;
            } while (v33 != 0);
        }
        if (movemask8x16(v_select8x16(v31, v_neg8x16(v31), v31) & v_ne8x16(v31, 0)) != 0) break;
        v28 = v29 + 1;
    }
    return 0;
}
