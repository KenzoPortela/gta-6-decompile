#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1412643b0.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/task/ai_1402b8320.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/audio/audio_141264780.h"
#include "americas/src/sub_story/game/renderer/renderer_14455e980.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"

void sub_1412643b0(struct s_1412643b0_0 *a1, struct s_1412643b0_1 *a2)
{
    uint64_t v1, v2, v4, v8, v14, v15, v17;
    void *v3, *v5, *v6, *v9, *v16;
    struct s_1412643b0_32 *v7;
    struct class_14663bde0 *v10;
    struct s_1412643b0_33 *v11, *v13;
    struct s_1412643b0_34 *v12;
    uint64_t local_30;

    v1 = a1->f0x40_64;
    if (v1 != 0) {
        v2 = 0;
        for (;;) {
            if (v1 < 3) {
                v3 = (void *)a1 + 72;
            } else {
                v3 = (void *)a1->f0x48_64;
            }
            v4 = v2 << 3;
            sub_141264510(*(uint64_u *)(v3 + v4), a2);
            v1 = a1->f0x40_64;
            if (v1 < 3) {
                v5 = (void *)a1 + 72;
            } else {
                v5 = (void *)a1->f0x48_64;
            }
            v6 = v5 + v4;
            v7 = *(ptr_u *)v6;
            if (v7->f0x40_32 == 0) {
                sub_14503e5c0(v7);
                memmove(v6, v6 + 8, (~v2 + a1->f0x40_64) << 3);
                v8 = a1->f0x40_64;
                v1 = v8 - 1;
                a1->f0x40_64 = v1;
                if (v8 == 3) {
                    v9 = (void *)a1->f0x48_64;
                    *(uint128_u *)&a1->f0x48_64 = *(uint128_u *)v9;
                    v10 = *(ptr_u *)&g_14abcc310;
                    v10->vt->vf12__purecall(v10, v9);
                    v1 = a1->f0x40_64;
                }
                v2 = v2 - 1;
            }
            v2 = v2 + 1;
            if (v2 >= v1) break;
        }
    }
    v11 = (struct s_1412643b0_33 *)a1->f0x58_64;
    if (v11 == NULL) {
        return;
    }
    v12 = (struct s_1412643b0_34 *)sub_1406febe0(a2->f0x38_64);
    if (v12 != NULL && (v12->f0x21_8 & 1) != 0) {
        sub_14455e980(v12->f0xe0_64, &local_30);
        v13 = (struct s_1412643b0_33 *)a1->f0x58_64;
        v14 = local_30;
        v15 = v13->f0x20_64;
        if (v15 != 0) {
            v16 = (void *)v13->f0x18_64;
            v17 = 0;
            while (*(uint64_u *)(v16 + (v17 << 3)) != v14) {
                v17 = v17 + 1;
                if (v15 == v17) goto L_b22;
            }
            sub_140186d00(v13, v17, 1);
        }
    L_b22:
        if (v14 != (uint64_t)&g_146d328f8) {
            sub_1402b8320(*(uint64_u *)v14);
        }
        v11 = (struct s_1412643b0_33 *)a1->f0x58_64;
    }
    if (v11->f0x20_64 == 0) {
        sub_14503e5c0(v11);
        a1->f0x58_64 = 0;
    }
    return;
}

void sub_141264510(struct s_141264510_0 *a1, void *a2)
{
    uint64_t v1, v2, v6;
    void *v3, *v4;
    struct class_14663bde0 *v5;

    v1 = a1->f0x68_64;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    do {
        v3 = (void *)a1->f0x60_64;
        v4 = v3 + (v2 << 3);
        if (*(uint64_u *)v4 != (uint64_t)a2) goto continue_b6;
        if (v1 == 1) {
            if (a1->f0x70_64 >= 2) {
                v5 = *(ptr_u *)&g_14abcc310;
                v5->vt->vf12__purecall(v5, v3, v1);
                a1->f0x60_64 = 0;
                a1->f0x70_64 = 0;
            }
            v6 = 0;
        } else {
            memmove(v4, v4 + 8, (v1 + ~v2) << 3);
            v6 = a1->f0x68_64 - 1;
        }
        a1->f0x68_64 = v6;
        sub_1412645b0(a1, (uint32_t)v2, 1);
        v2 = v2 - 1;
        v1 = a1->f0x68_64;
    continue_b6:
        v2 = v2 + 1;
    } while (v2 < v1);
    return;
}

void sub_1412645b0(struct s_1412645b0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint128_t xmm6;
    uint128_t xmm0;
    uint64_t v1, v17, v19, v20, v21;
    void *v2, *v14, *v15, *v18, *v22, *v24, *v25;
    struct s_1412645b0_32 *v3, *v16;
    uint32_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13;
    struct s_14503e5c0_0 *v23;

    v1 = a3;
    v2 = (void *)a1 + 32;
    v3 = (struct s_1412645b0_32 *)a1->f0x28_64;
    v4 = 0;
    v5 = v1;
    for (;;) {
        v6 = v3->f0x48_32;
        v7 = a2 - v4;
        v8 = v6 - v7;
        if (v6 <= v7) {
            v9 = v6;
            v10 = v5;
            v3 = (struct s_1412645b0_32 *)v3->f0x8_64;
            v4 = v4 + v9;
        } else if (a2 != v4) {
            v11 = v5 < v8 ? v5 : v8;
            v12 = v6 - v11;
            v3->f0x48_32 = v12;
            if (v3->f0x28_32 == 2) {
                v13 = v12;
            } else {
                v3->f0x28_32 = 3;
                if (v3->f0x20_64 == 0) {
                    v13 = v12;
                } else {
                    v14 = (void *)v3->f0x18_64;
                    *(ptr_u *)(v3->f0x10_64 + 8) = v14;
                    *(uint64_u *)v14 = v3->f0x10_64;
                    *(uint128_u *)&v3->f0x10_64 = v_eq32x4(xmm6, xmm6);
                    v3->f0x20_64 = 0;
                    v13 = v3->f0x48_32;
                }
            }
            v5 = v5 - v11;
            v10 = v5;
            v3 = (struct s_1412645b0_32 *)v3->f0x8_64;
            v4 = v4 + v13;
        } else {
            v10 = v5 - v6;
            if (v5 < v6) {
                v3->f0x48_32 = v6 - v5;
                if (v3->f0x28_32 == 2) break;
                v3->f0x28_32 = 3;
                if (v3->f0x20_64 == 0) break;
                v15 = (void *)v3->f0x18_64;
                *(ptr_u *)(v3->f0x10_64 + 8) = v15;
                *(uint64_u *)v15 = v3->f0x10_64;
                *(uint128_u *)&v3->f0x10_64 = v_eq32x4(xmm0, xmm0);
                v3->f0x20_64 = 0;
                break;
            }
            v16 = (struct s_1412645b0_32 *)v3->f0x8_64;
            ((void (*)(FD_ANYARGS))sub_141264780)(v3,   &xmm0);
            v3 = v16;
            v4 = a2;
            v5 = v10;
        }
        if (((v3 == v2) | (v10 == 0)) == 1) break;
    }
    v17 = a1->f0x40_64;
    if (v17 == v1) {
        sub_140715590((void *)a1 + 56, (void *)a1 + 56, 0);
    } else {
        v18 = (void *)a1->f0x38_64;
        v19 = a2;
        if (a3 != 0) {
            v20 = (v19 << 4) + (uint64_t)v18 - 8;
            v21 = v1 << 4;
            do {
                v22 = (void *)(v20 + v21);
                v23 = *(ptr_u *)v22;
                if (v23 != NULL) {
                    sub_14503e5c0(v23);
                }
                v24 = *(ptr_u *)(v22 - 8);
                if ((void *)v24 != &g_146d328f8) {
                    sub_1402b8320(*(uint64_u *)v24);
                }
                v21 = v21 - 16;
            } while (v21 != 0);
            v17 = a1->f0x40_64;
            v18 = (void *)a1->f0x38_64;
        }
        v25 = v18 + (v19 << 4);
        memmove(v25, v25 + (v1 << 4), (v17 - v1 - v19) << 4);
        a1->f0x40_64 = a1->f0x40_64 - v1;
    }
    if (a1->f0x50_32 > a2) {
        a1->f0x50_32 = a2;
    }
    return;
}
