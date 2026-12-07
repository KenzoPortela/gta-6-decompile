#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140c753c0.h"
#include "americas/src/sub_story/game/task/ai_14005c390.h"
#include "americas/src/sub_story/game/scene/scene_14052f920.h"
#include "americas/src/sub_story/game/scene/scene_14052fa20.h"
#include "americas/src/sub_story/game/scene/removeChild.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/scene/scene_142a481b0.h"
#include "americas/src/sub_story/game/animation/animation_142a528e0.h"
#include "americas/src/sub_story/game/frontend/frontend_142a58930.h"
#include "americas/src/sub_story/game/streaming/streaming_144e9b630.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4b620.h"
#include "americas/src/sub_story/game/scene/scene_14530d380.h"
#include "americas/src/sub_story/game/streaming/streaming_145b5a620.h"

void sub_140c753c0(struct s_140c753c0_0 *a1)
{
    void *v1, *v3;
    uint32_t v2;
    uint64_t v4;
    struct s_140c753c0_32 *v5;
    int64_t v6;

    v1 = ((char *)((void *)a1)) + 600;
    sub_140c75480(((struct s_140c75480_0 *)(v1)));
    v2 = a1->f0x24c_32;
    if (v2 == 0) {
        a1->f0x24c_32 = 0;
        sub_144e9b630(((struct s_140c75480_0 *)(v1))); return;
    }
    v3 = ((char *)((void *)a1)) + 352;
    v4 = 0;
    for (;;) {
        v5 = ((struct s_140c753c0_32 *)(*(ptr_u *)(a1->f0x250_64 + (v4 << 3))));
        if (v5 != NULL) {
            sub_140c75480(((struct s_140c75480_0 *)(v3)));
            if ((int32_t)a1->f0x158_32 >= 1) {
                v6 = 0;
                do {
                    sub_140c754d0(((void *)(*(uint64_u *)(((char *)((void *)a1)) + (v6 << 3) + 328))), v5);
                    v6 = v6 + 1;
                } while (v6 < (int32_t)a1->f0x158_32);
            }
            VCALL(v5, 4)(v5, 1);
            sub_144e9b630(((struct s_140c75480_0 *)(v3)));
        }
        v4 = v4 + 1;
        if (v4 == v2) break;
    }
    a1->f0x24c_32 = 0;
    sub_144e9b630(((struct s_140c75480_0 *)(v1))); return;
}

void sub_140c75480(struct s_140c75480_0 *a1)
{
    uint32_t v1, v2, v3, v4;

    v1 = a1->f0x14_32;
    v2 = v1;
    while (v2 != 0) {
        v3 = atomic_cas32((uint64_t)&a1->f0x8_32, 0, 1);
        if (-v3 == 0) {
            return;
        }
        sub_144f4b620();
        v2 = v2 - 1;
    }
    v4 = atomic_add32((uint64_t)&a1->f0x8_32, 1);
    if (v4 != 0) {
        sub_14005c390(a1); return;
    }
    return;
}

void sub_140c754d0(void *a1, struct s_140c754e0_1 *a2)
{
    sub_140c754e0(((struct s_140c754e0_0 *)(((char *)(a1)) + 0x1a4e0)), a2); return;
}

void sub_140c754e0(struct s_140c754e0_0 *a1, struct s_140c754e0_1 *a2)
{
    uint32_t v1, v2, v3, v4, v5, v6, v9, v10, v13, v15, v16, v17, v25, v32;
    void *v7, *v11, *v14, *v20, *v26, *v27, *v28, *v29, *v31;
    uint128_t v8, v12;
    uint64_t v18, v19, v21, v22;
    int32_t v23;
    uint16_t v24, v30;
    uint32_t local_4c;
    uint8_t local_48[16];

    VCALL(a2, 1)(a2, &local_4c);
    v1 = a1->f0x950_32;
    if (v1 == 0) {
        return;
    }
    v2 = a2->f0x8_32;
    v3 = v1 - 1;
    v4 = ((v2 >> 16) ^ v2) * 0x85ebca6b;
    v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
    v6 = (v5 >> 16) ^ v5;
    v7 = (void *)a1->f0x958_64;
    v8 = (uint8_t)v6 & 0x7f;
    v9 = v6 >> 7;
    for (;;) {
        v10 = v9 & v3;
        v11 = ((char *)(v7)) + (uint64_t)v10 * 1424;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v13 != 0) {
            v14 = ((char *)(v11)) + 16;
            v15 = (uint16_t)v13;
            for (;;) {
                v16 = ctz32(v15);
                if (*(uint32_u *)(((char *)(v14)) + (uint64_t)v16 * 88) == v2) {
                    v17 = (v10 << 4) | v16;
                    v18 = v16 & 0xf;
                    v19 = v18 * 88;
                    v20 = ((char *)(v7)) + (uint64_t)(v17 >> 4) * 1424;
                    v21 = v19 + (uint64_t)v20;
                    v22 = v17 != -1 ? v21 + 16 : 0;
                    if (v17 == -1) {
                        return;
                    }
                    v23 = local_4c;
                    if (v23 <= 1319065595) {
                        if (v23 == -1568192592) {
                            *(uint16_u *)(v21 + 92) = 5;
                            return;
                        }
                        if (v23 != 1284425796) {
                            return;
                        }
                        sub_142a5ca60(a1, v2, a2->f0x10_16);
                        return;
                    }
                    if (v23 != 1971151463) {
                        if (v23 != 1319065596) {
                            return;
                        }
                        v24 = a2->f0x14_16;
                        v25 = a2->f0x10_32;
                        v26 = (void *)(v22 + 8);
                        v27 = (void *)(v22 + 16);
                        if ((uint8_t)sub_145b5a620(*(uint32_u *)v26, ((void *)(*(uint64_u *)v27)), v24, v25) == 0) {
                            return;
                        }
                        v28 = (void *)(a1->f0x758_64 + 0x198f0);
                        VCALL(v28, 1)(v28);
                        sub_142a481b0(*(uint32_u *)v26, ((void *)(*(uint64_u *)v27)), v24, v25);
                        if (a2->f0x16_8 == 1) {
                            if ((int32_t)sub_142a528e0(*(uint32_u *)v26, ((void *)(*(uint64_u *)v27)), v24) <= 0) {
                                sub_142a5ca60(a1, v2, v24);
                            }
                        }
                        v29 = *(ptr_u *)v28;
                    } else {
                        v30 = a2->f0x10_16;
                        v28 = (void *)(a1->f0x758_64 + 0x198f0);
                        VCALL(v28, 1)(v28, v20, v19, v18);
                        sub_14052fbe0(*(uint32_u *)(v22 + 8), ((void *)(*(uint64_u *)(v22 + 16))), ((struct class_14658ff50 *)(local_48)), v30);
                        if ((uint8_t)sub_14530d6f0(((struct s_14052fd40_0 *)(local_48))) != 0) {
                            sub_1405915e0(((struct s_14052fd70_32 *)(*(uint64_u *)&local_48[8])), (__clobbered_rdx & 0xffffffffffffff00) | 1);
                            if (a2->f0x13_8 == 1) {
                                v31 = (void *)(v21 + 94);
                                *(uint8_t *)v31 = *(uint8_t *)v31 + 1;
                            }
                        }
                        ((struct class_1461ac380 *)((struct class_1461ac380 *)local_48))->dtor();
                        v29 = *(ptr_u *)v28;
                    }
                    ((fn_t)*(uint64_u *)(((char *)(v29)) + 16))(v28);
                    return;
                }
                v32 = (v15 - 1) & v15;
                if (v32 == 0) break;
                v15 = v32;
            }
        }
        if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
        v9 = v10 + 1;
    }
    return;
}
