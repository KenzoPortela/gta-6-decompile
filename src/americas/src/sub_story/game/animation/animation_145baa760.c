#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145baa760.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/renderer/renderer_14241e450.h"
#include "americas/src/sub_story/game/streaming/streaming_142b1eee0.h"
#include "americas/src/sub_story/game/animation/animation_143c41700.h"
#include "americas/src/sub_story/game/animation/animation_143c41780.h"
#include "americas/src/sub_story/game/animation/animation_143c41b50.h"
#include "americas/src/sub_story/game/animation/animation_143c41f70.h"
#include "americas/src/sub_story/game/animation/animation_143c42f40.h"
#include "americas/src/sub_story/game/animation/animation_143c435a0.h"
#include "americas/src/sub_story/game/animation/animation_143c43630.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143c43740.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_145a4b750.h"
#include "americas/src/sub_story/game/renderer/renderer_145a4bc90.h"

int32_t sub_145baa760(struct s_145baa760_0 *a1, uint32_t a2, void *a3, void *a4, uint64_t a5)
{
    uint64_t rbp;
    uint32_t v1, v2, v6, v12, v16, v21, v25, v29;
    struct s_145baa760_32 *v3, *v36;
    uint64_t v4, v5, v8, v9, v14, v15, v17, v19, v24, v27, v28, v30, v32, v35;
    struct s_145baa760_33 *v7;
    uint8_t v10, v34;
    struct s_145baa760_34 *v11;
    void *v13, *v18, *v20, *v22, *v26, *v31, *v33;
    struct s_145baa9e0_1 *v23;
    uint8_t local_5c[4];
    uint64_t local_58;
    uint32_t local_4c;
    uint64_t local_48;

    local_48 = (uint64_t)a3;
    local_4c = a2;
    v1 = a1->f0xc_32;
    if (v1 != 0 || a1->f0x8_32 > 3) {
        v2 = v1;
    } else {
        sub_145baab30((void *)a1 + 8, 4);
        v2 = a1->f0xc_32;
    }
    if (v2 != 0) {
        v3 = (struct s_145baa760_32 *)a1->f0x10_64;
        v4 = (uint64_t)v2 * 1512;
        for (;;) {
            if (v3->f0x0_32 == a2) {
                *(uint32_u *)local_5c = 0;
                goto L_b5;
            }
            v3 = (void *)v3 + 1512;
            v5 = v4 - 1512;
            if (v4 == 1512) break;
            v4 = v5;
        }
    }
    v3 = (struct s_145baa760_32 *)sub_145baaab0((void *)a1 + 8, &local_4c);
    *(uint32_u *)local_5c = (__clobbered_rcx & 0xffffffffffffff00) | 1;
L_b5:
    v6 = v3->f0xc_32;
    if (v6 != 0) {
        v7 = (struct s_145baa760_33 *)v3->f0x10_64;
        v8 = (uint64_t)v6 * 744;
        for (; v7->f0x0_64 != (uint64_t)a3; v8 = v9) {
            v7 = (void *)v7 + 744;
            v9 = v8 - 744;
            if (v8 == 744) {
                v7 = (struct s_145baa760_33 *)sub_145baac00((void *)v3 + 8, &local_48);
                break;
            }
        }
    } else {
        v7 = (struct s_145baa760_33 *)sub_145baac00((void *)v3 + 8, &local_48);
    }
    v10 = v7->f0x2e5_8;
    if (v10 != 0) {
        return (rbp & 0xffffffffffffff00) | (v10 ^ 1);
    }
    v11 = (struct s_145baa760_34 *)a5;
    v12 = v11->f0x8_32;
    if (v12 != 0) {
        v13 = (void *)v11->f0x0_64;
        v14 = (uint64_t)v12 << 4;
        local_58 = (uint64_t)&v7->f0x8_32;
        v15 = 0;
        for (;;) {
            v16 = v7->f0xc_32;
            if (v16 != v7->f0x8_32) {
                v17 = v16;
            } else {
                sub_14241e450(local_58, (v16 < 2 ? 1 : v16 >> 1) + v16);
                v17 = v7->f0xc_32;
            }
            v18 = (void *)v7->f0x10_64;
            v7->f0xc_32 = v17 + 1;
            v19 = v15 + 16;
            v20 = v18 + ((uint64_t)(uint32_t)v17 << 4);
            *(uint64_u *)v20 = *(uint64_u *)(v13 + v15);
            *(ptr_u *)(v20 + 8) = a4;
            if (v14 == v19) break;
            v15 = v19;
        }
    }
    v21 = v11->f0x18_32;
    if (v21 != 0) {
        v22 = (void *)v7 + 152;
        v23 = (struct s_145baa9e0_1 *)v11->f0x10_64;
        v24 = (uint64_t)v21 << 5;
        do {
            *(ptr_u *)(sub_145baa9e0(v22, v23) + 24) = a4;
            v23 = (void *)v23 + 32;
            v24 = v24 - 32;
        } while (v24 != 0);
    }
    v25 = v11->f0x28_32;
    if (v25 != 0) {
        v26 = (void *)v11->f0x20_64;
        v27 = ((uint64_t)v25 << 3) + ((uint64_t)v25 << 4);
        local_58 = (uint64_t)&v7->f0x2a8_32;
        v28 = 0;
        for (;;) {
            v29 = v7->f0x2ac_32;
            if (v29 != v7->f0x2a8_32) {
                v30 = v29;
            } else {
                sub_143c41700(local_58, (v29 < 2 ? 1 : v29 >> 1) + v29);
                v30 = v7->f0x2ac_32;
            }
            v31 = (void *)v7->f0x2b0_64;
            v32 = v28 + 24;
            v7->f0x2ac_32 = v30 + 1;
            v33 = v31 + (uint64_t)(uint32_t)v30 * 24;
            *(uint128_u *)v33 = *(uint128_u *)(v26 + v28);
            *(ptr_u *)(v33 + 16) = a4;
            if (v27 == v32) break;
            v28 = v32;
        }
    }
    v34 = *(uint8_t *)local_5c;
    v7->f0x2d0_64 = v11->f0x30_64;
    v7->f0x2d8_64 = (uint64_t)a4;
    if (v34 != 0) {
        v35 = a1->f0xc_32;
        v36 = (struct s_145baa760_32 *)a1->f0x10_64;
        sub_145baace0(v36, (void *)v36 + v35 * 1512, v35);
    }
    return (rbp & 0xffffffffffffff00) | (v10 ^ 1);
}

void *sub_145baa9e0(struct s_145baa9e0_0 *a1, struct s_145baa9e0_1 *a2)
{
    uint32_t v1, v6;
    uint64_t v2, v8;
    void *v3, *v4, *v5, *v7;

    v1 = a1->f0x4_32;
    if (v1 == a1->f0x0_32) {
        sub_143c43630(a1, (v1 > 1 ? v1 >> 1 : 1) + v1);
        v2 = a1->f0x4_32;
    } else {
        v2 = v1;
    }
    v3 = (void *)a1->f0x8_64;
    a1->f0x4_32 = v2 + 1;
    v4 = v3 + ((uint64_t)(uint32_t)v2 << 5);
    if (v3 != NULL) {
        *(uint32_u *)v4 = a2->f0x0_32;
        v5 = v4 + 8;
        *(uint128_u *)v5 = 0;
        v6 = a2->f0xc_32;
        if (v6 != 0) {
            v7 = (void *)a2->f0x10_64;
            v8 = ((uint64_t)v6 << 2) + ((uint64_t)v6 << 4);
            sub_142b21030(v5, v6);
            memcpy(*(uint64_u *)(v4 + 16), v7, v8);
            *(uint32_u *)(v4 + 12) = v6;
        }
        *(uint64_u *)(v4 + 24) = a2->f0x18_64;
    }
    return v4;
}

void *sub_145baaab0(struct s_145baaab0_0 *a1, void *a2)
{
    uint32_t v1;
    uint64_t v2;
    void *v3, *v4;

    v1 = a1->f0x4_32;
    if (v1 == a1->f0x0_32) {
        sub_145baab30(a1, (v1 > 1 ? v1 >> 1 : 1) + v1);
        v2 = a1->f0x4_32;
    } else {
        v2 = v1;
    }
    v3 = (void *)a1->f0x8_64;
    a1->f0x4_32 = v2 + 1;
    v4 = v3 + (uint64_t)(uint32_t)v2 * 1512;
    if (v3 != NULL) {
        *(uint32_u *)v4 = *(uint32_u *)a2;
        *(ptr_u *)(v4 + 16) = v4 + 24;
        *(uint64_u *)(v4 + 8) = 2;
    }
    return v4;
}

void sub_145baab30(struct s_145baab30_0 *a1, uint32_t a2)
{
    uint64_t v1, v4, v5, v10;
    uint32_t v2;
    void *v3, *v6, *v7, *v8;
    struct s_145a4b960_0 *v9;

    v1 = sub_144d9c140(8, (uint64_t)a2 * 1512);
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0x8_64;
        v4 = (uint64_t)v2 * 1512;
        v5 = 0;
        do {
            v6 = (void *)(v1 + v5);
            if (v6 != NULL) {
                v7 = v3 + v5;
                v8 = v6 + 8;
                *(uint32_u *)v6 = *(uint32_u *)v7;
                *(ptr_u *)(v6 + 16) = v6 + 24;
                *(uint64_u *)v8 = 2;
                sub_143c42f40(v8, v7 + 8);
            }
            v5 = v5 + 1512;
        } while (v4 != v5);
        v9 = v3 + 8;
        do {
            sub_145a4b960(v9);
            v9 = (void *)v9 + 1512;
            v4 = v4 - 1512;
        } while (v4 != 0);
    }
    v10 = a1->f0x8_64;
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    a1->f0x8_64 = v1;
    a1->f0x0_32 = a2;
    return;
}

void *sub_145baac00(struct s_145baac00_0 *a1, void *a2)
{
    uint32_t v1;
    uint64_t v2;
    void *v3, *v4;

    v1 = a1->f0x4_32;
    if (v1 == a1->f0x0_32) {
        sub_143c43740(a1, (v1 > 1 ? v1 >> 1 : 1) + v1);
        v2 = a1->f0x4_32;
    } else {
        v2 = v1;
    }
    v3 = (void *)a1->f0x8_64;
    a1->f0x4_32 = v2 + 1;
    v4 = v3 + (uint64_t)(uint32_t)v2 * 744;
    if (v3 != NULL) {
        *(uint64_u *)v4 = *(uint64_u *)a2;
        *(ptr_u *)(v4 + 16) = v4 + 24;
        *(uint64_u *)(v4 + 8) = 8;
        *(ptr_u *)(v4 + 160) = v4 + 168;
        *(uint64_u *)(v4 + 152) = 16;
        *(ptr_u *)(v4 + 688) = v4 + 696;
        *(uint64_u *)(v4 + 680) = 1;
        *(uint32_u *)(v4 + 720) = 0;
        *(uint64_u *)(v4 + 728) = 0;
        *(uint32_u *)(v4 + 736) = *(uint32_u *)&g_1498f7828;
        *(uint16_u *)(v4 + 740) = 0;
    }
    return v4;
}

void sub_145baace0(struct s_143c41f70_1 *a1, void *a2, uint64_t a3)
{
    void *v1, *v2;
    struct s_143c41f70_1 *v3;
    uint8_t local_48[16];

    if ((int64_t)((uint64_t)a2 - (uint64_t)a1) <= 49895) {
        sub_145baadd0(a1, a2); return;
    }
    v1 = a2;
    while ((int64_t)a3 >= 1) {
        sub_143c41f70(local_48, a1, a2);
        v2 = *(ptr_u *)local_48;
        v3 = *(ptr_u *)&local_48[8];
        a3 = (a3 >> 2) + (a3 >> 1);
        if ((int64_t)((uint64_t)v2 - (uint64_t)a1) >= (int64_t)((uint64_t)v1 - (uint64_t)v3)) {
            sub_145baace0(v3, a2, a3);
            v1 = v2;
            a2 = v2;
            v3 = a1;
        } else {
            sub_145baace0(a1, v2, a3);
            v1 = a2;
            a1 = v3;
        }
        if ((int64_t)((uint64_t)v1 - (uint64_t)a1) < 49896) {
            a1 = v3;
            sub_145baadd0(a1, a2); return;
        }
    }
    sub_143c41780(a1, a2);
    sub_143c41b50(a1, a2); return;
}

void sub_145baadd0(void *a1, void *a2)
{
    void *v1, *v2, *v8, *v17;
    uint64_t v3, v15;
    struct s_143c42f40_1 *v4, *v9, *v11, *v14, *v16;
    uint32_t v5, v6, v7, v10, v12, v13;
    uint32_t local_628;
    uint8_t local_620[16];
    uint8_t local_610[1488];

    if (a1 == a2) {
        return;
    }
    v1 = a1 + 1512;
    if (v1 == a2) {
        return;
    }
    v2 = a1;
    v3 = 0xfffffffffffffa18;
    v4 = a1 + 1520;
    for (;;) {
        local_628 = *(uint32_u *)(v2 + 1512);
        *(ptr_u *)&local_620[8] = local_610;
        *(uint64_u *)local_620 = 2;
        sub_143c42f40(local_620, v2 + 1520);
        v5 = local_628;
        if (v5 >= *(uint32_u *)a1) {
            v6 = *(uint32_u *)(v1 - 1512);
            if (v5 >= v6) {
                v7 = v5;
                v8 = v1;
            } else {
                v9 = v4;
                v10 = v6;
                for (;;) {
                    *(uint32_u *)((void *)v9 - 8) = v10;
                    v11 = (void *)v9 - 1512;
                    sub_143c435a0(v9, v11);
                    v12 = local_628;
                    v13 = *(uint32_u *)((void *)v9 - 3032);
                    if (v12 < v13) {
                        v9 = v11;
                        v10 = v13;
                    } else {
                        break;
                    }
                }
                v7 = v12;
                v8 = (void *)v9 - 1520;
            }
            *(uint32_u *)v8 = v7;
        } else {
            v14 = v4;
            v15 = v3;
            do {
                v16 = (void *)v14 - 1512;
                *(uint32_u *)((void *)v14 - 8) = *(uint32_u *)((void *)v14 - 1520);
                sub_143c435a0(v14, v16);
                v14 = v16;
                v15 = v15 + 1512;
            } while (v15 != 0);
            *(uint32_u *)a1 = local_628;
            v8 = a1;
        }
        sub_143c435a0(v8 + 8, local_620);
        sub_145a4b960(local_620);
        v3 = v3 - 1512;
        v17 = v1 + 1512;
        v4 = (void *)v4 + 1512;
        if (v17 == a2) break;
        v2 = v1;
        v1 = v17;
    }
    return;
}
