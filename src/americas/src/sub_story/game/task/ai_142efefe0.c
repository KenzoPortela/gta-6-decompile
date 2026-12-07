#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142efefe0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bcb20.h"
#include "americas/src/sub_story/game/camera/camera_140117a50.h"
#include "americas/src/sub_story/game/renderer/renderer_140314900.h"
#include "americas/src/sub_story/game/vfx/vfx_14040ebd0.h"
#include "americas/src/sub_story/game/vfx/vfx_140410be0.h"
#include "americas/src/sub_story/game/renderer/renderer_140c4eb90.h"
#include "americas/src/sub_story/game/task/ai_14139c990.h"
#include "americas/src/sub_story/game/task/ai_141522d20.h"
#include "americas/src/sub_story/game/renderer/renderer_141622710.h"
#include "americas/src/sub_story/game/stats/stats_1416227a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14175ce30.h"
#include "americas/src/sub_story/game/renderer/renderer_14175d7d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_145ecfab0.h"

void sub_142efefe0(uint32_t a1, void *a2, struct s_142efefe0_2 *a3)
{
    uint64_t rbx;
    struct s_142efefe0_32 *v1;
    struct s_142efefe0_33 *v2;
    uint32_t v3, v4, v6, v9, v10;
    void *v5, *v7;
    uint64_t v8;
    uint8_t v11;
    int32_t v12;

    if (a1 == 0) {
        return;
    }
    v1 = (struct s_142efefe0_32 *)a3->f0x0_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_142efefe0_33 *)v1->f0x20_64;
    if (v2 == NULL || v2->f0x14_32 == 0) {
        return;
    }
    v3 = v2->f0x10_32;
    v4 = v3 - 1;
    if (v3 == 0) {
        return;
    }
    v5 = a2 + ((uint64_t)a1 << 2);
    do {
        v6 = *(uint32_u *)a2;
        if (v6 == 0) goto continue_b9;
        v7 = (void *)v2->f0x18_64;
        v8 = v6 & v4;
        v9 = *(uint32_u *)(v7 + (v8 << 3));
        rbx = (rbx & 0xffffffffffffff00) | (uint8_t)(v9 != 0);
        if (((v9 == v6) | (v9 == 0)) == 0) {
            for (;;) {
                v8 = (uint32_t)(((v8 << 3) + 8) >> 3) & v4;
                v10 = *(uint32_u *)(v7 + (v8 << 3));
                v11 = v10 != 0;
                rbx = (rbx & 0xffffffffffffff00) | v11;
                if ((v11 & (v10 != v6)) == 0) break;
            }
        }
        if ((uint8_t)rbx == 0) goto continue_b9;
        v12 = *(uint32_u *)(v7 + (v8 << 3) + 4);
        if (v12 >= 1) {
            sub_142eff9e0(a3, (uint32_t)v12); return;
        }
    continue_b9:
        a2 = a2 + 4;
    } while (a2 != v5);
    return;
}

void sub_142eff090(struct s_142eff090_0 *a1, void *a2, struct s_142eff090_2 *a3, uint8_t a4)
{
    struct s_142eff090_32 *v1;
    uint32_t v2, v3, v8, v10, v14, v15;
    void *v4, *v6, *v7, *v9;
    uint64_t v5, v11, v12, v13, v16;

    if (a3 == NULL) {
        return;
    }
    v1 = (struct s_142eff090_32 *)a3->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    if ((v1->f0x34_32 | 8) != 9) {
        return;
    }
    if (a4 == 0) {
        if (a2 == NULL) {
            v2 = 0;
        } else {
            v2 = *(uint32_u *)a2;
        }
        v3 = a1->f0x464_32;
        if (v3 == 0) {
            return;
        }
        v4 = (void *)a1->f0x468_64;
        v5 = (uint64_t)v3 << 2;
        v6 = v4 + v5;
        for (;;) {
            v7 = v4 + 4;
            if (*(uint32_u *)v4 == v2) break;
            if (v5 == 4) {
                return;
            }
            v4 = v7;
            v5 = v5 - 4;
        }
        memmove(v4, v7, v6 - (uint64_t)v7);
        a1->f0x464_32 = a1->f0x464_32 - 1;
    } else {
        if (a2 == NULL) {
            v8 = 0;
        } else {
            v8 = *(uint32_u *)a2;
        }
        v9 = (void *)a1->f0x468_64;
        v10 = a1->f0x464_32;
        if (v10 != 0) {
            v11 = (uint64_t)v10 << 2;
            v12 = 0;
            do {
                if (*(uint32_u *)(v9 + v12) == v8) {
                    return;
                }
                v12 = v12 + 4;
            } while (v11 != v12);
        }
        if (v10 != a1->f0x460_32) {
            v13 = v10;
        } else {
            v14 = (v10 > 1 ? v10 >> 1 : 1) + v10;
            v9 = (void *)sub_144d9c140(4, (uint64_t)v14 << 2);
            v15 = a1->f0x464_32;
            if (__builtin_expect(!!(v15 != 0), 0)) {
                memcpy(v9, a1->f0x468_64, (uint64_t)v15 << 2);
            }
            v16 = a1->f0x468_64;
            if (v16 != 0) {
                sub_144d9c130(v16);
            }
            a1->f0x468_64 = (uint64_t)v9;
            a1->f0x460_32 = v14;
            v13 = a1->f0x464_32;
        }
        a1->f0x464_32 = (uint32_t)v13 + 1;
        *(uint32_u *)(v9 + (v13 << 2)) = v8;
    }
    return;
}

void sub_142eff210(struct s_142eff210_0 *a1, uint32_t a2)
{
    struct s_142eff210_32 *v1;
    uint64_t v2;
    uint32_t v3;
    void *v4;

    v1 = (struct s_142eff210_32 *)a1->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    v2 = a2 >> 5;
    v3 = (uint32_t)1 << ((uint8_t)a2 & 0x1f);
    for (;;) {
        v4 = (void *)v1->f0x10_64;
        if (v4 != NULL && (*(uint32_u *)(v4 + (v2 << 2) + 88) & v3) != 0) break;
        v1 = (struct s_142eff210_32 *)v1->f0x8_64;
        if (v1 == NULL) {
            return;
        }
    }
    sub_141622710(a1, 6, 1, a2); return;
}

int8_t sub_142eff260(struct s_142eff260_0 *a1, struct s_142eff260_1 *a2, struct s_142eff260_2 *a3)
{
    struct s_142eff260_32 *rax;

    if (__builtin_expect(!!(a2 == NULL), 1)) {
        return 0;
    }
    if (a2->f0x10_32 == 0) {
        if (a1 == NULL) {
            return 0;
        }
        for (;;) {
            rax = (struct s_142eff260_32 *)a1->f0x10_64;
            if (rax != NULL && rax->f0x10_32 != 0) break;
            a1 = (struct s_142eff260_0 *)a1->f0x8_64;
            if (a1 == NULL) {
                return 0;
            }
        }
    }
    if (__builtin_expect(!!(a3 != NULL), 0)) {
        if ((a3->f0x10_8 & 1) != 0) {
            return 1;
        }
    }
    return a2->f0x1d_8 ^ 1;
}

void sub_142eff2b0(struct s_142eff2b0_0 *a1)
{
    uint32_t v1, v2;

    v1 = *(uint32_u *)&g_14a94378c;
    if (__builtin_expect(!!(v1 != a1->f0x3dc_32), 0)) {
        a1->f0x3dc_32 = v1;
        v2 = 1;
    } else {
        v2 = a1->f0x3d8_32 + 1;
    }
    a1->f0x3d8_32 = v2;
    return;
}

void *sub_142eff2e0(struct s_142eff2e0_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v5, v6, v9, v11, v12, v13, v17;
    void *v2, *v7, *v10;
    uint128_t v4, v8;
    uint64_t v14, v16;
    bool v15;

    if (a1->f0x60_64 == 0) {
        return NULL;
    }
    v1 = a1->f0x0_32;
    if (v1 == 0) {
        return NULL;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = v1 - 1;
    v4 = (uint8_t)a2 & 0x7f;
    v5 = a2 >> 7;
    for (;;) {
        v6 = v5 & v3;
        v7 = v2 + (uint64_t)v6 * 400;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = v7 + 16;
            v11 = (uint16_t)v9;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(v10 + (uint64_t)v12 * 24) != a2) goto continue_142eff34d;
                v13 = (v6 << 4) | v12;
                v14 = (uint64_t)v2 + (uint64_t)(v13 >> 4) * 400 + (uint64_t)(v12 & 0xf) * 24;
                v15 = v13 == -1;
                v16 = v15 ? 0 : v14 + 16;
                if (v15) {
                    return NULL;
                }
                if (*(uint32_u *)(v14 + 32) == -1) {
                    return NULL;
                }
                return *(ptr_u *)(v16 + 8);
            continue_142eff34d:
                v17 = (v11 - 1) & v11;
                v11 = v17;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) {
            return NULL;
        }
        v5 = v6 + 1;
    }
}

void *sub_142eff3b0(struct s_142eff3b0_0 *a1, uint32_t a2)
{
    if (a1 != NULL) {
        if (a1->f0x4c_32 > a2) {
            return (void *)(((uint64_t)a2 << 6) + a1->f0x50_64);
        }
    }
    return NULL;
}

void sub_142eff3d0(struct s_142eff3d0_0 *a1, struct s_142eff3d0_1 *a2)
{
    uint32_t v1, v4, v5, v20, v25;
    uint64_t v2, v3, v7, v10, v12, v15, v17, v18, v22, v27;
    void *v6, *v11, *v13, *v14, *v16, *v19, *v21, *v23, *v24, *v26, *v28;
    struct s_142eff3d0_32 *v8;
    struct s_142eff3d0_33 *v9;
    uint64_t local_60;

    v1 = a1->f0x4_32;
    if (v1 != a1->f0x0_32) {
        v2 = v1;
        v3 = a1->f0x8_64;
    } else {
        local_60 = (uint64_t)a2;
        v4 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = sub_144d9c140(8, ((uint64_t)v4 << 3) + ((uint64_t)v4 << 5));
        v5 = a1->f0x4_32;
        if (v5 != 0) {
            v6 = (void *)a1->f0x8_64;
            v7 = ((uint64_t)v5 << 3) + ((uint64_t)v5 << 5);
            v8 = (struct s_142eff3d0_32 *)(v3 + 16);
            v9 = v6 + 16;
            v10 = v7;
            do {
                v11 = (void *)v8 - 16;
                if ((uint64_t)v8 != 16) {
                    *(uint128_u *)v11 = 0;
                    sub_140c4eb90(v11, (void *)v9 - 16);
                    *(uint128_u *)v8 = 0;
                    sub_140c4eb90(v8, v9);
                    v8->f0x10_64 = v9->f0x10_64;
                }
                v8 = (void *)v8 + 40;
                v9 = (void *)v9 + 40;
                v10 = v10 - 40;
            } while (v10 != 0);
            v12 = 0;
            do {
                v13 = v6 + v12;
                *(uint32_u *)(v13 + 20) = 0;
                v14 = v13 + 24;
                v15 = *(uint64_u *)v14;
                if (v15 != 0) {
                    sub_144d9c130(v15);
                }
                *(uint32_u *)(v13 + 16) = 0;
                *(uint64_u *)v14 = 0;
                *(uint32_u *)(v13 + 4) = 0;
                v16 = v13 + 8;
                v17 = *(uint64_u *)v16;
                if (v17 != 0) {
                    sub_144d9c130(v17);
                }
                *(uint32_u *)v13 = 0;
                *(uint64_u *)v16 = 0;
                v12 = v12 + 40;
            } while (v7 != v12);
        }
        v18 = a1->f0x8_64;
        if (v18 != 0) {
            sub_144d9c130(v18);
        }
        a1->f0x8_64 = v3;
        a1->f0x0_32 = v4;
        v2 = a1->f0x4_32;
    }
    a1->f0x4_32 = v2 + 1;
    if (v3 == 0) {
        return;
    }
    v19 = (void *)(v3 + (uint64_t)(uint32_t)v2 * 40);
    *(uint128_u *)v19 = 0;
    v20 = a2->f0x4_32;
    if (v20 != 0) {
        v21 = (void *)a2->f0x8_64;
        v22 = (uint64_t)v20 << 2;
        v23 = (void *)sub_144d9c140(4, v22);
        *(ptr_u *)(v19 + 8) = v23;
        if (__builtin_expect(!!(v23 == NULL), 1)) {
            __trap("bp");
        }
        *(uint32_u *)v19 = v20;
        memcpy(v23, v21, v22);
        *(uint32_u *)(v19 + 4) = v20;
    }
    v24 = v19 + 16;
    *(uint128_u *)v24 = 0;
    v25 = a2->f0x14_32;
    if (v25 != 0) {
        v26 = (void *)a2->f0x18_64;
        v27 = (uint64_t)v25 << 2;
        v28 = (void *)sub_144d9c140(4, v27);
        *(ptr_u *)(v19 + 24) = v28;
        if (v28 == NULL) {
            __trap("bp");
        }
        *(uint32_u *)v24 = v25;
        memcpy(v28, v26, v27);
        *(uint32_u *)(v19 + 20) = v25;
    }
    *(uint64_u *)(v19 + 32) = a2->f0x20_64;
    return;
}

uint64_t sub_142eff5f0(uint32_t a1, void *a2, uint32_t a3, struct s_142eff5f0_3 *a4)
{
    uint64_t v1, v7, v8;
    void *v2, *v6;
    int32_t v3, v5;
    uint32_t v4;
    bool v9;

    if (a3 == 0) {
        v1 = 0;
    } else {
        v2 = (void *)a4 + (uint64_t)a3 * 40;
        v1 = 0;
        v3 = 0x7fffffff;
        do {
            v4 = a4->f0x4_32;
            if (v4 == 0) {
                v5 = 5;
            } else {
                v6 = (void *)a4->f0x8_64;
                v7 = (uint64_t)v4 << 2;
                v8 = 0;
                v5 = 0;
                do {
                    v5 = v5 + (uint32_t)sub_142eff720(a1, a2, *(uint32_u *)(v6 + v8));
                    v8 = v8 + 4;
                } while (v7 != v8);
            }
            v9 = v5 < v3;
            v1 = v9 ? (uint64_t)a4 : v1;
            v3 = v9 ? v5 : v3;
            a4 = (void *)a4 + 40;
        } while (a4 != v2);
    }
    return v1;
}

int32_t sub_142eff6a0(uint32_t a1, void *a2, uint32_t a3)
{
    uint32_t v1, v3, v4, v7, v8, v9, v10, v11;
    uint128_t v2, v6;
    void *v5;

    if (a1 == 0) {
        return 0xffffffff;
    }
    v1 = a1 - 1;
    v2 = (uint8_t)a3 & 0x7f;
    v3 = a3 >> 7;
    for (;;) {
        v4 = v3 & v1;
        v5 = a2 + (uint64_t)v4 * 144;
        v6 = *(uint128_t *)v5;
        v7 = movemask8x16(v_eq8x16(v6, v_shuffle8x16(v2, v2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v7 != 0) {
            v8 = (uint16_t)v7;
            do {
                v9 = ctz32(v8);
                if (*(uint32_u *)(v5 + ((uint64_t)v9 << 3) + 16) == a3) {
                    return v9 | (v4 << 4);
                }
                v10 = (v8 - 1) & v8;
                v8 = v10;
            } while (v8 != 0);
        }
        if (movemask8x16(v_select8x16(v6, v_neg8x16(v6), v6) & v_ne8x16(v6, 0)) != 0) {
            v11 = 0xffffffff;
            break;
        }
        v3 = v4 + 1;
    }
    return v11;
}

int32_t sub_142eff720(uint32_t a1, void *a2, uint32_t a3)
{
    uint32_t v1, v5, v7, v8, v9, v12, v13, v14, v15, v16;
    uint64_t v2;
    uint128_t v3, v11;
    struct s_142eff720_32 *v4;
    void *v6, *v10;

    if (a1 == 0) {
        return 0;
    }
    if (a3 == 0xd7cd1d77) {
        return 0xffffffff;
    }
    v2 = ((uint64_t)a1 << 4) + (uint64_t)a2;
    v1 = a3 >> 7;
    v3 = (uint8_t)a3 & 0x7f;
    do {
        v4 = *(ptr_u *)a2;
        v5 = v4->f0x50_32;
        if (v5 == 0) goto L_142eff7c7;
        v6 = (void *)v4->f0x58_64;
        v7 = v5 - 1;
        v8 = v1;
        for (;;) {
            v9 = v8 & v7;
            v10 = v6 + (uint64_t)v9 * 144;
            v11 = *(uint128_t *)v10;
            v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v12 != 0) {
                v13 = (uint16_t)v12;
                do {
                    v14 = ctz32(v13);
                    if (*(uint32_u *)(v10 + ((uint64_t)v14 << 3) + 16) != a3) goto continue_142eff7a1;
                    v15 = (v9 << 4) | v14;
                    if (v15 == -1) goto L_142eff7c7;
                    return *(uint32_u *)(v6 + (uint64_t)(v15 >> 4) * 144 + ((uint64_t)(v14 & 0xf) << 3) + 20);
                continue_142eff7a1:
                    v16 = (v13 - 1) & v13;
                    v13 = v16;
                } while (v13 != 0);
            }
            if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
            v8 = v9 + 1;
        }
    L_142eff7c7:
        a2 = a2 + 16;
    } while ((uint64_t)a2 != v2);
    return 0;
}

void sub_142eff7f0(uint32_t a1, uint32_t a2)
{
    struct s_142eff7f0_32 *v1;
    struct s_14175d7d0_1 *v2;

    v1 = (struct s_142eff7f0_32 *)sub_141522d20(*(uint32_u *)&g_149e25070, *(uint64_u *)&g_149e25078, a1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_142eff8a0(v1, a2);
        v1->f0xa0_64 = sub_142eff5f0(*(uint32_u *)&g_149e25434, *(uint64_u *)&g_149e25438, v1->f0x94_32, v1->f0x98_64);
        v2 = (struct s_14175d7d0_1 *)sub_145ecfab0(*(uint32_u *)&g_149e250a4, *(uint64_u *)&g_149e250a8, v1);
        if (v2 != NULL) {
            sub_14175d7d0(&g_149e24fe0, v2, v1);
        }
        sub_140314900(&g_149e24fe0, v1, 0, 0, 0);
    }
    return;
}

void sub_142eff8a0(struct s_142eff8a0_0 *a1, uint32_t a2)
{
    int32_t v1, v4, v7;
    void *v2, *v5, *v6, *v9, *v10, *v12, *v13, *v14, *v16, *v17, *v19;
    uint64_t v3, v8, v11, v15, v18, v20;

    v1 = a1->f0x94_32;
    v2 = (void *)a1->f0x98_64;
    v3 = (uint64_t)v1 - 1;
    for (;;) {
        if ((int32_t)v3 < 0) break;
        v4 = (uint32_t)v3 & 0x7fffffff;
        v5 = v2 + (uint64_t)v4 * 40;
        v6 = v5 + 32;
        if (*(uint32_u *)v6 == a2) {
            v7 = v1 - 1;
            if (v4 == v7) {
                v8 = v7;
            } else {
                *(uint32_u *)(v5 + 4) = 0;
                v9 = v2 + (uint64_t)v7 * 40;
                v10 = v5 + 8;
                v11 = *(uint64_u *)v10;
                if (v11 != 0) {
                    sub_144d9c130(v11);
                }
                *(uint64_u *)v10 = 0;
                *(uint32_u *)v5 = 0;
                sub_140c4eb90(v5, v9);
                *(uint32_u *)(v5 + 20) = 0;
                v12 = v5 + 16;
                v13 = v9 + 16;
                v14 = v5 + 24;
                v15 = *(uint64_u *)v14;
                if (v15 != 0) {
                    sub_144d9c130(v15);
                }
                *(uint64_u *)v14 = 0;
                *(uint32_u *)v12 = 0;
                sub_140c4eb90(v12, v13);
                *(uint64_u *)v6 = *(uint64_u *)(v9 + 32);
                v8 = a1->f0x94_32 - 1;
                v2 = (void *)a1->f0x98_64;
            }
            a1->f0x94_32 = v8;
            v16 = v2 + v8 * 40;
            *(uint32_u *)(v16 + 20) = 0;
            v17 = v16 + 24;
            v18 = *(uint64_u *)v17;
            if (v18 != 0) {
                sub_144d9c130(v18);
            }
            *(uint32_u *)(v16 + 16) = 0;
            *(uint64_u *)v17 = 0;
            *(uint32_u *)(v16 + 4) = 0;
            v19 = v16 + 8;
            v20 = *(uint64_u *)v19;
            if (v20 != 0) {
                sub_144d9c130(v20);
            }
            *(uint32_u *)v16 = 0;
            *(uint64_u *)v19 = 0;
            break;
        }
        v3 = v3 - 1;
    }
    return;
}

void sub_142eff9e0(struct s_142eff9e0_0 *a1, uint32_t a2)
{
    uint32_t v1, v2;

    v1 = a1->f0x10_32;
    v2 = a2 | v1;
    a1->f0x10_32 = v2;
    sub_1416227a0(a1->f0x8_64, 5, v1, v2); return;
}
