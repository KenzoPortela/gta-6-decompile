#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1408b82f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/audio/audio_140094900.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/network/network_1441af190.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"

void sub_1408b82f0(struct s_1408b8300_0 *a1)
{
    sub_1408b8300(a1); return;
}

void sub_1408b8300(struct s_1408b8300_0 *a1)
{
    struct s_1408b8300_32 *v1;
    int32_t v2, v4, v5, v6, v8;
    uint64_t v3, v7, v9;
    bool v10;

    if (__builtin_expect(!!(a1 == NULL), 1)) {
        return;
    }
    sub_1408b84c0(*(uint64_u *)&g_149ab14a8, a1->f0x0_64);
    sub_1408b83f0(a1);
    v1 = *(ptr_u *)&g_149ab1460;
    v2 = ((uint64_t)a1 - v1->f0x0_64) / v1->f0x8_32;
    v3 = v1->f0x20_64;
    v4 = ((*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0x7f000000) | v2) + 0x1000000;
    v5 = (v4 & 0x7f000000) != 0 ? v4 : (v2 & 0xffffff) | 0x1000000;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v8 = v5 & 0x7f000000;
    v7 = v5 & 0xffffff;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v3 & 0xffffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v3, ((v3 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v3 == v9;
        if (v3 != v9) {
            v3 = v10 ? v3 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, a1); return;
    }
    return;
}

void sub_1408b83f0(struct s_1408b83f0_0 *a1)
{
    struct s_1452e2b10_0 *v1;
    uint64_t v2;

    sub_1408b8450(a1);
    v1 = (struct s_1452e2b10_0 *)a1->f0x48_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1452e2b10(v1, a1->f0x40_16);
    }
    a1->f0x48_64 = 0;
    a1->f0xc_32 = 0;
    v2 = a1->f0x10_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0x8_32 = 0;
    a1->f0x10_64 = 0;
    return;
}

void sub_1408b8450(struct s_1408b8450_0 *a1)
{
    uint64_t v1;
    uint8_t v2;
    void *v3;
    uint8_t local_38[9];
    uint8_t local_28[32];

    v1 = a1->f0x48_64;
    if (v1 != 0) {
        v2 = a1->f0x68_8;
        v3 = (void *)a1 + 64;
        *(uint8_t *)&local_38[8] = v2;
        *(uint64_u *)local_38 = v1;
        *(ptr_u *)local_28 = local_38;
        *(ptr_u *)&local_28[8] = (void *)sub_1441af190;
        *(ptr_u *)&local_28[16] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_28[24] = (void *)sub_140004380;
        sub_1402e5b80(4, local_28);
        sub_140a41210(v3, 0);
    }
    return;
}

void sub_1408b84c0(struct s_1408b84c0_0 *a1, uint64_t a2)
{
    uint32_t v1, v3, v5, v6, v9, v11, v12, v13, v14, v15, v16, v22, v23, v24, v27, v32, v33, v35, v36;
    void *v2, *v7, *v10, *v20, *v25, *v30;
    uint128_t v4, v8, v21, v31;
    uint64_t v17, v18, v19, v26, v28, v29, v34;

    v1 = a1->f0x0_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = v1 - 1;
    v4 = (uint8_t)a2 & 0x7f;
    v5 = (uint32_t)a2 >> 7;
    for (;;) {
        v6 = v5 & v3;
        v7 = v2 + (uint64_t)v6 * 272;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (__builtin_expect(!!(v9 != 0), 0)) {
            v10 = v7 + 16;
            v11 = (uint16_t)v9;
            do {
                v12 = ctz32(v11);
                if (*(uint64_u *)(v10 + (v12 << 4)) != a2) goto continue_1408b85d2;
                v13 = (v6 << 4) | v12;
                if (v13 == -1) {
                    return;
                }
                v14 = v13 >> 4;
                v15 = v14;
                v16 = v12 & 0xf;
                v17 = v1;
                for (;;) {
                    v18 = v14;
                    v19 = v18 * 272;
                    v20 = v2 + v19;
                    v21 = *(uint128_t *)v20;
                    v22 = movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0));
                    v23 = v22 == 0 ? 16 : ctz32(v22);
                    if (__builtin_expect(!!(v14 != v15), 0)) {
                        if (v23 == 0) break;
                        v24 = v17 - 1;
                        v25 = v20 + 16;
                        v26 = 0;
                        while ((v27 = (*(uint32_u *)v25 >> 7) & v24, v15 - v27 + (v15 < v27 ? (uint32_t)v17 : 0) > v14 - v27 + (v14 < v27 ? (uint32_t)v17 : 0))) {
                            v26 = v26 + 1;
                            if (v23 == v26) {
                                v28 = v23;
                                goto L_b11;
                            }
                            v25 = v25 + 16;
                        }
                        v29 = v16;
                        v30 = v2 + (uint64_t)v15 * 272;
                        *(uint8_t *)(v30 + v29) = *(uint8_t *)(v20 + v26);
                        *(uint128_u *)(v30 + (v29 << 4) + 16) = *(uint128_u *)v25;
                        v2 = (void *)a1->f0x8_64;
                        v20 = v2 + v19;
                        v31 = *(uint128_t *)v20;
                        v32 = movemask8x16(v_select8x16(v31, v_neg8x16(v31), v31) & v_ne8x16(v31, 0));
                        v28 = v32 != 0 ? ctz32(v32) : 16;
                    } else {
                        v28 = v23;
                        v26 = v16;
                    }
                    v33 = v28 - 1;
                    if (v33 == (uint32_t)v26) {
                        v15 = v18;
                        v16 = v26;
                    } else {
                        v34 = (uint32_t)v26;
                        *(uint8_t *)(v20 + v34) = *(uint8_t *)(v20 + v33);
                        *(uint128_u *)(v20 + (v34 << 4) + 16) = *(uint128_u *)(v20 + ((uint64_t)v33 << 4) + 16);
                        v2 = (void *)a1->f0x8_64;
                        v15 = v18;
                        v16 = v33;
                    }
                L_b11:
                    if ((uint32_t)v28 != 16) break;
                    v35 = a1->f0x0_32;
                    v14 = (v14 + 1) & (v35 - 1);
                    v17 = v35;
                }
                *(uint8_t *)(v2 + (uint64_t)v15 * 272 + v16) = 128;
                a1->f0x4_32 = a1->f0x4_32 - 1;
                return;
            continue_1408b85d2:
                v36 = (v11 - 1) & v11;
                v11 = v36;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    return;
}
