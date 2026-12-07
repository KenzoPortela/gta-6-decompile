#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1459d4340.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/control/control_140787a40.h"
#include "americas/src/sub_story/game/control/control_140787a70.h"
#include "americas/src/sub_story/game/streaming/streaming_14131c000.h"
#include "americas/src/sub_story/game/scene/scene_14133bc10.h"
#include "americas/src/sub_story/game/streaming/streaming_141b17990.h"
#include "americas/src/sub_story/game/audio/audio_141cb7f30.h"
#include "americas/src/sub_story/game/streaming/streaming_141cbfa10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/scene/scene_145503b80.h"
#include "americas/src/sub_story/game/streaming/streaming_145507240.h"

void sub_1459d4340(uint32_t a1, void *a2)
{
    void *v1, *v5;
    uint64_t v2, v4, v8, v9, v10, v11;
    uint32_t v3, v14;
    struct class_1461ab7f8 *v6;
    bool v7;
    struct s_141b18260_0 *v12;
    struct s_1459d4340_33 *v13;
    uint32_t local_70;
    uint32_t local_6c;
    uint64_t local_68;
    uint32_t local_5c;
    uint128_t local_58;
    uint8_t local_40[17];

    local_6c = a1;
    if (a1 == 0) {
        return;
    }
    v1 = (void *)sub_1459d44a0();
    if (v1 == NULL) {
        return;
    }
    v2 = *(uint32_u *)(*(uint64_u *)*(uint64_u *)a2 + 24);
    if (VCALL(v1, 3)(v1, v2)   == 0) {
        return;
    }
    sub_1459d44b0(((struct s_1400155c0_1 *)(local_40)), &local_6c);
    if (*(uint8_t *)&local_40[16] != 1) {
        return;
    }
    v3 = *(uint32_u *)&local_40[12];
    v4 = (uint64_t)(v3 >> 4) * 400 + *(uint64_u *)local_40 + (uint64_t)(v3 & 0xf) * 24;
    v5 = (void *)(v4 + 24);
    v6 = (struct class_1461ab7f8 *)sub_144f97130(1240);
    v7 = v6 == NULL;
    if (!v7) {
        local_70 = 0;
        v9 = *(uint64_u *)a2;
        v8 = *(uint64_u *)&g_14abce178;
        local_68 = v9;
        if (__builtin_expect(!!(v8 <= v9 && v8 + 0x1fffff >= v9), 1)) {
            v10 = *(uint64_u *)&g_14abce1e8;
            v11 = (uint64_t)&local_68 - v10;
            if (__builtin_expect(!!(((v11 > 0xffffff) | ((uint64_t)&local_68 < v10)) == 0), 0)) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v11 >> 9)) = 1;
            }
        }
        local_5c = a1;
        ((struct class_1461ab7f8 *)(v6))->ctor(&local_5c, &local_68, v2, ((uint64_t)(&local_70)));
    }
    sub_1459d4510(((struct s_1459d4510_0 *)(v5)), ((struct class_1461ab7f8 *)(v7 ? (uint64_t)v6 : (uint64_t)v6 + 8)));
    v12 = (struct s_141b18260_0 *)sub_140787a40();
    v13 = ((struct s_140014c20_0 *)(*(ptr_u *)(v4 + 32)));
    local_58 = *(uint128_u *)v5;
    if (__builtin_expect(!!(v13 != NULL), 0)) {
        v14 = atomic_add32((uint64_t)&v13->f0x8_32, 1);
    }
    sub_141b18260(v12, ((struct s_141b18260_1 *)(&local_58)));
    return;
}

void *sub_1459d44a0(void)
{
    return *(ptr_u *)&g_149e24db0;
}

void sub_1459d44b0(struct s_1459d44b0_0 *a1, void *a2)
{
    uint32_t v1;
    uint64_t v2;
    uint32_t local_14;

    local_14 = *(uint32_u *)a2;
    sub_1459d4590(((struct s_140003fc0_0 *)(&g_149e24948)), a1, &local_14);
    if (a1->f0x10_8 == 1) {
        v1 = a1->f0xc_32;
        v2 = (uint64_t)(v1 >> 4) * 400 + a1->f0x0_64 + (uint64_t)(v1 & 0xf) * 24;
        *(uint32_u *)(v2 + 16) = *(uint32_u *)a2;
        *(uint128_u *)(v2 + 24) = 0;
    }
    return;
}

void sub_1459d4510(struct s_1459d4510_0 *a1, struct class_1461ab7f8 *a2)
{
    struct class_146625660 *v1, *v4;
    uint32_t v2, v3;

    v1 = (struct class_146625660 *)a1->f0x8_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = atomic_add32((uint64_t)&v1->f0x8_32, 0xffffffff);
        if (v2 == 1) {
            v1->vt->vf1(v1);
            v3 = atomic_add32((uint64_t)&v1->f0xc_32, 0xffffffff);
            if (v3 == 1) {
                v1->vt->vf2(v1);
            }
        }
    }
    a1->f0x0_64 = (uint64_t)a2;
    if (a2 != NULL) {
        v4 = (struct class_146625660 *)sub_144f97130(24);
        if (v4 != NULL) {
            v4->f0x8_64 = 0x100000001;
            v4->vt = ((struct class_146625660_vtbl *)((void *)&g_146625660));
            v4->f0x10_64 = (uint64_t)a2;
            a1->f0x8_64 = (uint64_t)v4;
            return;
        }
    }
    v4 = NULL;
    a1->f0x8_64 = (uint64_t)v4;
    return;
}

void sub_1459d4590(struct s_1459d4590_0 *a1, struct s_1459d4590_1 *a2, void *a3)
{
    uint32_t v1, v2, v3, v4, v5, v6, v9, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v27, v28, v29;
    void *v7, *v10, *v26;
    uint8_t v8;
    uint128_t v11;

    for (;;) {
        v1 = a1->f0x0_32;
        if (v1 != 0) {
            v2 = *(uint32_u *)a3;
            v3 = v1 - 1;
            v4 = ((v2 >> 16) ^ v2) * 0x85ebca6b;
            v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
            v6 = (v5 >> 16) ^ v5;
            v7 = (void *)a1->f0x8_64;
            v8 = (uint8_t)v6 & 0x7f;
            v9 = (v6 >> 7) & v3;
            for (;;) {
                v10 = ((char *)(v7)) + (uint64_t)v9 * 400;
                v11 = *(uint128_t *)v10;
                v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v12 != 0) {
                    v13 = (uint16_t)v12;
                    for (;;) {
                        v14 = ctz32(v13);
                        if (*(uint32_u *)(((char *)(v10)) + (uint64_t)v14 * 24 + 16) == v2) {
                            v15 = v1 << 4;
                            v16 = v14 | (v9 << 4);
                            if (__builtin_expect(!!(v16 != v15), 0)) {
                                v17 = v16;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v7)) + (uint64_t)(v17 >> 4) * 400 + (v17 & 0xf)))) {
                                        v18 = v17;
                                        goto L_b21;
                                    }
                                    v19 = v17 + 1;
                                    v17 = v19;
                                } while (v15 != v17);
                                v18 = v15;
                            } else {
                                v18 = v15;
                            }
                        L_b21:
                            a2->f0x8_32 = v15;
                            a2->f0xc_32 = v18;
                            a2->f0x10_8 = 0;
                            a2->f0x0_64 = (uint64_t)v7;
                            return;
                        }
                        v20 = (v13 - 1) & v13;
                        if (v20 == 0) break;
                        v13 = v20;
                    }
                }
                v21 = movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0));
                if (v21 != 0) break;
                v9 = (v9 + 1) & v3;
            }
            v22 = a1->f0x4_32;
            if (v22 == v1 * 1392 / 100) {
                v23 = v22;
                goto continue_b6;
            }
            v24 = ctz32(v21);
            *(uint8_t *)(((char *)(v10)) + v24) = v8;
            a1->f0x4_32 = a1->f0x4_32 + 1;
            v25 = (v9 << 4) | v24;
            v26 = (void *)a1->f0x8_64;
            v27 = a1->f0x0_32 << 4;
            if (v25 == v27) {
                v28 = v25;
            } else {
                v28 = v25;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v26)) + (uint64_t)(v28 >> 4) * 400 + (v28 & 0xf)))) break;
                    v29 = v28 + 1;
                    if (v27 == v29) {
                        v28 = v27;
                        break;
                    }
                    v28 = v29;
                }
            }
            a2->f0x0_64 = (uint64_t)v26;
            a2->f0x8_32 = v27;
            a2->f0xc_32 = v28;
            a2->f0x10_8 = 1;
            break;
        }
        v23 = 0;
    continue_b6:
        sub_1459d4760(a1, v23 << 1);
    }
    return;
}

void sub_1459d4760(struct s_1459d4760_0 *a1, uint32_t a2)
{
    void *v1, *v8, *v9, *v11, *v12, *v18, *v20, *v24, *v25;
    uint32_t v2, v3, v13, v14, v15, v16, v17, v22;
    uint64_t v4, v5, v6, v7, v10, v19, v23;
    uint128_t v21;
    uint64_t local_48;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = (uint32_t)sub_145503b80(a2 > 16 ? a2 : 16, 87);
    v4 = (uint64_t)v3 * 400;
    sub_144fc9930(&local_48, 0);
    v5 = sub_144d9c140(16, v4);
    sub_144fd9d80(local_48);
    a1->f0x8_64 = v5;
    a1->f0x0_32 = v3;
    if (v3 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v5 + v6))) + 8) = 0x8080808080808080;
            v6 = v6 + 400;
        } while (v4 != v6);
    }
    if (__builtin_expect(!!(v2 == 0), 1)) {
        sub_145507240(v1);
        return;
    }
    v7 = (uint64_t)v2 * 400 + (uint64_t)v1;
    v8 = v1;
    for (;;) {
        v9 = ((char *)(v8)) + 16;
        v10 = 0;
        do {
            v11 = ((char *)(v8)) + v10;
            if (sub_overflow_s8(0, *(uint8_t *)v11)) goto continue_b12;
            v12 = ((char *)(v9)) + v10 * 24;
            v13 = *(uint32_u *)v12;
            v14 = a1->f0x0_32 - 1;
            v18 = (void *)a1->f0x8_64;
            v15 = ((v13 >> 16) ^ v13) * 0x85ebca6b;
            v16 = ((v15 >> 13) ^ v15) * 0xc2b2ae35;
            v17 = (v16 >> 16) ^ v16;
            v19 = (v17 >> 7) & v14;
            for (;;) {
                v20 = ((char *)(v18)) + v19 * 400;
                v21 = *(uint128_t *)v20;
                v22 = movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0));
                if (v22 != 0) break;
                v19 = ((uint32_t)v19 + 1) & v14;
            }
            v23 = ctz32(v22);
            *(uint8_t *)(((char *)(v20)) + v23) = (uint8_t)v17 & 0x7f;
            v24 = ((char *)(v20)) + v23 * 24;
            *(uint32_u *)(((char *)(v24)) + 16) = *(uint32_u *)v12;
            v25 = ((char *)(v12)) + 8;
            *(uint128_u *)(((char *)(v24)) + 24) = *(uint128_u *)v25;
            *(uint128_u *)v25 = 0;
            *(uint8_t *)v11 = 128;
        continue_b12:
            v10 = v10 + 1;
        } while (v10 != 16);
        v8 = ((char *)(v8)) + 400;
        if ((uint64_t)v8 == v7) break;
    }
    sub_145507240(v1);
    return;
}
