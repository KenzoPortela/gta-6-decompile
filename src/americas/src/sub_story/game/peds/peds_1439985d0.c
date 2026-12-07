#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1439985d0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/scene/scene_1406f0740.h"
#include "americas/src/sub_story/game/system/system_14165d0b0.h"
#include "americas/src/sub_story/game/peds/peds_142789f80.h"
#include "americas/src/sub_story/game/peds/peds_1427a6fc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_145794b70.h"

void sub_1439985d0(uint64_t a1, uint32_t a2)
{
    void *v1;
    struct s_1439985d0_32 *v2;
    uint32_t v3;
    uint64_t v4;

    v1 = *(ptr_u *)((a1 & 0xfffffffffffffff0) + 40);
    v2 = (struct s_1439985d0_32 *)VCALL(v1, 36)(v1);
    if (v2 != NULL) {
        v3 = (uint32_t)sub_1427bfe20(v2->f0x1c_32, v2->f0x20_64, a2);
        if (v3 != -1) {
            v4 = v2->f0x30_64 + (uint64_t)v3 * 80 + 75;
            *(uint8_t *)v4 = *(uint8_t *)v4 & 0xfe;
        }
    }
    return;
}

void sub_143998620(struct s_143998620_0 *a1, uint32_t a2, struct s_143998620_2 *a3, uint8_t a4)
{
    uint32_t v1, v5;
    void *v2, *v7, *v8, *v9;
    uint64_t v3, v4, v6, v10;
    uint8_t local_48[16];

    *(uint32_u *)&local_48[4] = 0;
    *(uint64_u *)&local_48[8] = sub_144d9c140(4, 20);
    *(uint32_u *)local_48 = 1;
    if ((uint8_t)sub_1427a96d0((void *)a1 + 200, a2, local_48) != 0) {
        if (a3 != NULL) {
            v1 = *(uint32_u *)&local_48[4];
            if (v1 != 0) {
                v2 = *(ptr_u *)&local_48[8];
                v3 = ((uint64_t)v1 << 2) + ((uint64_t)v1 << 4);
                v4 = 0;
                do {
                    v5 = a3->f0x4_32;
                    if (__builtin_expect(!!(v5 == a3->f0x0_32), 0)) {
                        sub_145795050(a3, (v5 < 2 ? 1 : v5 >> 1) + v5);
                        v6 = a3->f0x4_32;
                    } else {
                        v6 = v5;
                    }
                    v7 = v2 + v4;
                    v8 = (void *)a3->f0x8_64;
                    v4 = v4 + 20;
                    a3->f0x4_32 = v6 + 1;
                    v9 = v8 + (uint64_t)(uint32_t)v6 * 20;
                    *(uint32_u *)(v9 + 16) = *(uint32_u *)(v7 + 16);
                    *(uint128_u *)v9 = *(uint128_u *)v7;
                } while (v3 != v4);
            }
        }
        sub_142798b60(a1->f0x8_64 & 0xfffffffffffffff0, local_48);
        a1->f0x3cd_8 = a4;
    }
    v10 = *(uint64_u *)&local_48[8];
    *(uint32_u *)&local_48[4] = 0;
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    return;
}

void sub_143998730(void *a1, uint32_t a2, struct s_1427a9490_2 *a3)
{
    sub_1427a9490(a1 + 200, a2, a3); return;
}

void sub_143998740(struct s_143998740_0 *a1, uint32_t a2, uint8_t a3, uint8_t a4, uint64_t a5)
{
    struct s_143998740_32 *v1;
    uint32_t v2, v6;
    void *v3, *v8, *v9, *v10;
    uint64_t v4, v5, v7, v11;
    uint32_t local_54;
    uint8_t local_50[16];

    local_54 = 0;
    *(uint32_u *)&local_50[4] = 0;
    *(uint64_u *)&local_50[8] = sub_144d9c140(4, 20);
    *(uint32_u *)local_50 = 1;
    if ((uint8_t)sub_1427a9940((void *)a1 + 200, a2, &local_54, local_50) != 0) {
        v1 = (struct s_143998740_32 *)a5;
        if (v1 != NULL) {
            v2 = *(uint32_u *)&local_50[4];
            if (v2 != 0) {
                v3 = *(ptr_u *)&local_50[8];
                v4 = ((uint64_t)v2 << 2) + ((uint64_t)v2 << 4);
                v5 = 0;
                do {
                    v6 = v1->f0x4_32;
                    if (__builtin_expect(!!(v6 == v1->f0x0_32), 0)) {
                        sub_145795050(v1, (v6 < 2 ? 1 : v6 >> 1) + v6);
                        v7 = v1->f0x4_32;
                    } else {
                        v7 = v6;
                    }
                    v8 = v3 + v5;
                    v9 = (void *)v1->f0x8_64;
                    v5 = v5 + 20;
                    v1->f0x4_32 = v7 + 1;
                    v10 = v9 + (uint64_t)(uint32_t)v7 * 20;
                    *(uint32_u *)(v10 + 16) = *(uint32_u *)(v8 + 16);
                    *(uint128_u *)v10 = *(uint128_u *)v8;
                } while (v4 != v5);
            }
        }
        sub_142798b60(a1->f0x8_64 & 0xfffffffffffffff0, local_50);
        a1->f0x3cd_8 = a3;
        if (a4 != 0) {
            sub_1439985d0(a1->f0x8_64, local_54);
        }
    }
    *(uint32_u *)&local_50[4] = 0;
    v11 = *(uint64_u *)&local_50[8];
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    return;
}

void sub_143998880(struct s_143998880_0 *a1, struct s_143998880_1 *a2, uint8_t a3, struct s_143998880_3 *a4)
{
    uint32_t v1, v2, v6;
    void *v3, *v8, *v9, *v10;
    uint64_t v4, v5, v7, v11;
    uint8_t local_58[16];
    uint128_t local_48;

    *(uint128_t *)local_58 = 0;
    v1 = a2->f0x8_32;
    if (v1 != 0) {
        *(uint64_u *)&local_58[8] = sub_144d9c140(4, ((uint64_t)v1 << 2) + ((uint64_t)v1 << 4));
        *(uint32_u *)local_58 = v1;
    }
    local_48 = *(uint128_u *)a2;
    if ((uint8_t)sub_1427a9aa0((void *)a1 + 200, &local_48, local_58) != 0) {
        if (a4 != NULL) {
            v2 = *(uint32_u *)&local_58[4];
            if (v2 != 0) {
                v3 = *(ptr_u *)&local_58[8];
                v4 = ((uint64_t)v2 << 2) + ((uint64_t)v2 << 4);
                v5 = 0;
                do {
                    v6 = a4->f0x4_32;
                    if (__builtin_expect(!!(v6 == a4->f0x0_32), 0)) {
                        sub_145795050(a4, (v6 < 2 ? 1 : v6 >> 1) + v6);
                        v7 = a4->f0x4_32;
                    } else {
                        v7 = v6;
                    }
                    v8 = v3 + v5;
                    v9 = (void *)a4->f0x8_64;
                    v5 = v5 + 20;
                    a4->f0x4_32 = v7 + 1;
                    v10 = v9 + (uint64_t)(uint32_t)v7 * 20;
                    *(uint32_u *)(v10 + 16) = *(uint32_u *)(v8 + 16);
                    *(uint128_u *)v10 = *(uint128_u *)v8;
                } while (v4 != v5);
            }
        }
        sub_142798b60(a1->f0x8_64 & 0xfffffffffffffff0, local_58);
        a1->f0x3cd_8 = a3;
    }
    v11 = *(uint64_u *)&local_58[8];
    *(uint32_u *)&local_58[4] = 0;
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    return;
}

void sub_1439989b0(struct s_1439989b0_0 *a1, uint32_t a2, uint32_t a3, uint8_t a4)
{
    uint64_t v1;
    uint8_t local_38[16];

    *(uint32_u *)&local_38[4] = 0;
    *(uint64_u *)&local_38[8] = sub_144d9c140(4, 20);
    *(uint32_u *)local_38 = 1;
    if ((uint8_t)sub_1427a9bc0((void *)a1 + 200, a2, local_38) != 0) {
        sub_142798b60(a1->f0x8_64 & 0xfffffffffffffff0, local_38);
        a1->f0x3cd_8 = a3;
        if (a4 != 0) {
            sub_1439985d0(a1->f0x8_64, a2);
        }
        a1->f0x3cd_8 = a3;
    }
    *(uint32_u *)&local_38[4] = 0;
    v1 = *(uint64_u *)&local_38[8];
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    return;
}
