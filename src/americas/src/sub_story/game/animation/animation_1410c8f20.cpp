#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1410c8f20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/renderer/renderer_1400fb700.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/script/script_14088add0.h"
#include "americas/src/sub_story/game/peds/peds_140de50d0.h"
#include "americas/src/sub_story/game/stats/stats_140ef8120.h"
#include "americas/src/sub_story/game/animation/animation_141db2ae0.h"
#include "americas/src/sub_story/game/peds/peds_14262c320.h"
#include "americas/src/sub_story/game/peds/peds_142d3fab0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"
#include "americas/src/sub_story/game/animation/animation_145baa440.h"
#include "americas/src/sub_story/game/animation/animation_145baa4c0.h"

int8_t sub_1410c8f20(void)
{
    sub_1410c8f30();
    return 1;
}

void sub_1410c8f30(void)
{
    struct s_1410c8f30_32 *v1;
    uint32_t v2, v3, v5;
    void *v4, *v6;

    v1 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_14aa552d8));
    v2 = v1->f0xc_32;
    if (v2 == 0) {
        return;
    }
    v3 = v2 - 1;
    do {
        v4 = (void *)v1->f0x0_64;
        v5 = v3 & 0x1ffff;
        if (((v4 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v5 << 2)) & v1->f0x30_32) != 0)) != 0) goto continue_b3;
        v6 = ((char *)(v4)) + v5 * v1->f0x8_32;
        sub_1410c8fb0(((struct class_14636fee0 *)(v6)));
        if (*(uint8_t *)(((char *)(v6)) + 472) == 1) {
            VCALL(v6, 0)(v6, 1);
        }
    continue_b3:
        v3 = v3 - 1;
    } while (v3 != -1);
    return;
}

void sub_1410c8fb0(struct s_1410c8fb0_0 *a1)
{
    uint64_t v1, v2;
    uint32_t v3;

    if (__builtin_expect(!!(a1->f0x1d8_8 != 0), 0)) {
        return;
    }
    if ((uint32_t)sub_1410c9040(((void *)(a1->f0x20_64)), a1->f0x28_16) == 0) {
        return;
    }
    if (a1->f0x1e8_16 == 0) {
        return;
    }
    v1 = 638;
    v2 = 0;
    do {
        if (*(uint8_t *)(a1->f0x1e0_64 + v1) != 1) goto continue_b5;
        v3 = (uint32_t)sub_1410c90c0(a1, (uint32_t)v2);
        if (__builtin_expect(!!(v3 == 2), 1)) {
            sub_1410c9250(a1, (uint32_t)v2);
        } else if (v3 == 1) {
            sub_142d435e0(a1, (uint32_t)v2);
        }
    continue_b5:
        v2 = v2 + 1;
        v1 = v1 + 656;
    } while (v2 < a1->f0x1e8_16);
    return;
}

int32_t sub_1410c9040(void *a1, uint16_t a2)
{
    uint32_t v1, v5, v6, v7;
    struct s_1410c9040_32 *v2;
    uint64_t v3, v4, v8;

    if (a2 == 0) {
        v1 = 0;
    } else {
        v2 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v3 = (uint64_t)((uint32_t)a2 << 3) * 3;
        v4 = 0;
        v1 = 0;
        do {
            v5 = *(uint32_u *)(((char *)(a1)) + v4 + 16);
            if (v5 != 0x1ffff) {
                v6 = v5 & 0x1ffff;
                v7 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v6 << 2));
                if ((~v7 & v2->f0x30_32) == 0 && (v7 & 0x7fe0000) == (v5 & 0xfffe0000)) {
                    v8 = v6 * v2->f0x8_32 + v2->f0x0_64;
                    goto continue_b6;
                }
            }
            v8 = 0;
        continue_b6:
            v1 = v1 + 1 - (v8 == 0);
            v4 = v4 + 24;
        } while (v3 != v4);
    }
    return v1;
}

int32_t sub_1410c90c0(struct s_1410c90c0_0 *a1, uint64_t a2)
{
    uint16_t v1;
    uint64_t v2, v8, v9, v10, v15;
    uint32_t v3, v4, v11, v12, v13;
    int32_t v5, v17, v18;
    void *v6, *v14, *v16;
    struct s_1410c90c0_32 *v7;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a1->f0x28_16;
    v2 = (uint32_t)a2;
    if (a1->f0x1e8_16 <= (uint32_t)a2) {
        v3 = 0;
    } else {
        v3 = *(uint32_u *)(a1->f0x1e0_64 + v2 * 656 + 640);
    }
    a1->f0x1dc_32 = 0xffffffff;
    if (v1 == 0) {
        v4 = 0;
        v5 = 0;
    } else {
        v6 = (void *)a1->f0x20_64;
        v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v8 = v2 * 1392;
        local_48 = (uint64_t)a1;
        v9 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 4);
        local_50 = v9;
        v10 = 0;
        v5 = 0;
        v4 = v1;
        do {
            v11 = *(uint32_u *)(((char *)(v6)) + v10 + 16);
            if (v11 != 0x1ffff) {
                v12 = v11 & 0x1ffff;
                v13 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v12 << 2));
                if ((~v13 & v7->f0x30_32) == 0) {
                    if ((v13 & 0x7fe0000) == (v11 & 0xfffe0000)) {
                        v14 = (void *)v7->f0x0_64;
                        if (__builtin_expect(!!(v14 != NULL), 0)) {
                            v15 = ((uint64_t)(sub_140de5ee0(*(uint32_u *)(((char *)(v14)) + v12 * v7->f0x8_32 + 156))));
                            if (__builtin_expect(!!(v15 == 0), 1)) {
                                return 0;
                            }
                            v16 = (void *)(v15 + v8);
                            if (*(uint32_u *)(((char *)(v16)) + 224) != v3) {
                                return 0;
                            }
                            if (*(uint8_t *)(((char *)(v16)) + 272) != 0) {
                                return 1;
                            }
                            v5 = v5 + (uint32_t)*(uint8_t *)(((char *)(v16)) + 248);
                            v3 = v3;
                            a2 = (uint32_t)a2;
                            goto continue_b9;
                        }
                    }
                }
            }
            v4 = v4 - 1;
        continue_b9:
            v10 = v10 + 24;
        } while (v9 != v10);
    }
    v17 = (uint32_t)sub_1410c9230(((void *)(a1->f0x1e0_64)), a2);
    v18 = v17 > -1 ? (uint32_t)v17 : v4;
    a1->f0x1dc_32 = v18;
    return (uint32_t)(v5 >= v18) << 1;
}

int32_t sub_1410c9230(void *a1, uint32_t a2)
{
    void *v1;
    uint32_t v2, v3;

    v1 = ((char *)(a1)) + (uint64_t)a2 * 656;
    v2 = *(uint32_u *)(((char *)(v1)) + 52);
    if (__builtin_expect(!!(v2 != -1), 0)) {
        v3 = v2;
    } else {
        v3 = *(uint32_u *)(((char *)(v1)) + 644);
    }
    return v3;
}

void sub_1410c9250(struct s_1410c9250_0 *a1, uint32_t a2)
{
    uint64_t v1, v12, v13, v20;
    uint128_t v2, v8;
    struct class_1462b03e0 *v3;
    uint32_t v4, v5, v6, v9, v15, v17, v18;
    struct s_1410c9250_32 *v7;
    struct s_1410c9250_33 *v10;
    uint16_t v11, v14;
    struct s_1410c9250_34 *v16;
    void *v19;
    uint128_t local_248;
    uint8_t local_238[272];
    uint8_t local_128[24];
    uint8_t local_110[181];

    v1 = a1->f0x1e0_64 + (uint64_t)a2 * 656;
    *(uint8_t *)(v1 + 636) = 1;
    *(uint8_t *)(v1 + 638) = 0;
    v2 = *(uint128_u *)(((char *)((void *)a1)) + 456);
    v3 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    v4 = *(uint32_u *)v1;
    ((struct class_146209880 *)((struct class_146209880 *)local_110))->ctor();
    *(uint32_u *)&local_110[16] = 359;
    *(ptr_u *)local_110 = (void *)&g_1463716e0;
    *(uint128_u *)&local_110[164] = v2;
    *(uint32_u *)&local_110[160] = v4;
    *(uint8_t *)&local_110[180] = 1;
    v3->vt->vf1(v3, local_110, 0);
    ((struct class_146209880 *)((struct class_146209880 *)local_110))->dtor();
    v5 = *(uint32_u *)v1;
    v6 = *(uint32_u *)a1->f0x1e0_64;
    v7 = (struct s_1410c9250_32 *)sub_14088b5d0(((struct class_1466fe010 *)(((char *)((void *)a1)) + 352)));
    if (v7 == NULL) {
        v8 = 0;
    } else {
        v9 = v7->f0x1c_32;
        if (__builtin_expect(!!(v9 == 0), 1)) {
            v8 = 0;
        } else {
            v10 = (struct s_1410c9250_33 *)sub_144f61f30(v9);
            if (v10 == NULL || v10->f0x344_8 == 7) {
                v8 = 0;
            } else {
                v8 = *(uint128_u *)(((char *)(sub_144f61f30(v9))) + 1040);
            }
        }
    }
    v11 = a1->f0x28_16;
    if (__builtin_expect(!!(v11 != 0), 1)) {
        v12 = 16;
        v13 = 0;
        v14 = v11;
        do {
            v15 = *(uint32_u *)(a1->f0x20_64 + v12);
            if (v15 == 0x1ffff) goto continue_b11;
            v16 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v17 = v15 & 0x1ffff;
            v18 = *(uint32_u *)(v16->f0x28_64 + ((uint64_t)v17 << 2));
            if ((~v18 & v16->f0x30_32) != 0) goto continue_b11;
            if ((v18 & 0x7fe0000) != (v15 & 0xfffe0000)) goto continue_b11;
            v19 = (void *)v16->f0x0_64;
            if (__builtin_expect(!!(v19 != NULL), 0)) {
                v20 = v17 * v16->f0x8_32;
                local_248 = v8;
                sub_1410c9460(*(uint32_u *)(((char *)(v19)) + v20 + 156), v5, v6, ((struct s_1410c9460_3 *)(&local_248)));
                v14 = a1->f0x28_16;
            }
        continue_b11:
            v13 = v13 + 1;
            v12 = v12 + 24;
        } while (v13 < v14);
    }
    if (__builtin_expect(!!(a2 == 0), 0)) {
        if (a1->f0x30_32 != 0) {
            sub_145baa4c0(((struct s_145baa4c0_0 *)(local_238)), ((struct s_145baa4c0_0 *)(((char *)((void *)a1)) + 64)));
            sub_145baa440(((struct s_14003e7a0_42 *)(local_128)), ((struct s_141a97ff0_1 *)(((char *)((void *)a1)) + 336)));
            sub_141db2ae0(a1, a1->f0x30_32, ((struct s_141a98260_0 *)(local_238)), 0xffffffff, 0, 0, 1);
        }
    }
    return;
}

void sub_1410c9460(uint32_t a1, uint32_t a2, uint32_t a3, struct s_1410c9460_3 *a4)
{
    uint32_t v1;
    uint8_t v2;
    uint64_t local_68;
    uint64_t local_60;
    uint16_t local_52;
    uint8_t local_50;

    if (a2 == 0) {
        return;
    }
    if ((uint8_t)sub_144da28f0(a1) == 0) {
        return;
    }
    v2 = (a2 == a3) | (a3 == 0);
    v1 = a2 != a3 ? a3 : 0;
    if (a4->f0x0_32 != 0 || a4->f0x4_32 != 0 || a4->f0x8_32 != 0 || a4->f0xc_32 != 0) {
        sub_140ef8120(((struct s_140143bb0_42 *)(&local_52)), a4, 2);
    } else {
        local_50 = 0;
        local_52 = 0;
    }
    local_60 = a2;
    local_68 = v1;
    sub_14262c320(0x1abb5826, 0, &local_60, ((void *)(v2 != 0 ? 0 : (uint64_t)&local_68)), ((uint64_t)(&local_50)));
    return;
}
