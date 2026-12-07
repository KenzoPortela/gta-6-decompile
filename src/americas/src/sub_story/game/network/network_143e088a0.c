#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143e088a0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/peds/peds_1402190d0.h"
#include "americas/src/sub_story/game/animation/animation_1408a7790.h"
#include "americas/src/sub_story/game/stats/stats_140d95330.h"
#include "americas/src/sub_story/game/network/network_1412d8790.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b28d0.h"
#include "americas/src/sub_story/game/system/system_14165d4b0.h"
#include "americas/src/sub_story/game/network/network_1417caca0.h"
#include "americas/src/sub_story/game/network/network_141b25d00.h"
#include "americas/src/sub_story/game/network/network_141c17f00.h"
#include "americas/src/sub_story/game/network/network_141d62d80.h"
#include "americas/src/sub_story/game/network/network_143ddd4e0.h"
#include "americas/src/sub_story/game/network/network_143dddad0.h"
#include "americas/src/sub_story/game/network/network_143de05b0.h"
#include "americas/src/sub_story/game/network/network_143dec830.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"

void sub_143e088a0(void)
{
    uint16_t v1, v4;
    void *v2, *v5, *v6, *v8;
    uint64_t v3, v11, v12, v13;
    uint32_t v7, v9, v10;

    sub_143e08a00();
    sub_143de0e20();
    v1 = *(uint16_u *)&g_149df7860;
    v2 = *(ptr_u *)&g_149df7858;
    if (v1 != 0) {
        v3 = 0;
        v4 = v1;
        do {
            v5 = *(ptr_u *)(v2 + (v3 << 3));
            if (v5 != NULL) {
                VCALL(v5, 0)(v5, 1);
                v4 = *(uint16_u *)&g_149df7860;
                v2 = *(ptr_u *)&g_149df7858;
            }
            v3 = v3 + 1;
        } while (v3 < v4);
    }
    if (v2 != NULL) {
        sub_144d9c130(v2);
    }
    v6 = *(ptr_u *)&g_1498c1848;
    *(uint64_u *)&g_149df7858 = 0;
    *(uint16_u *)&g_149df7860 = 0;
    *(uint16_u *)&g_149df7868 = 0;
    v7 = *(uint32_u *)&g_1498c1844;
    v8 = v6;
    v9 = v7;
    while (v9 != 0) {
        if (*(uint32_u *)v8 != 0) {
            v10 = v9 - 1;
            *(uint32_u *)v8 = 0;
            *(uint32_u *)&g_1498c1844 = v10;
            v9 = v10;
        }
        v8 = v8 + 16;
    }
    if (*(uint32_u *)&g_1498c1840 != 0) {
        if (v6 != NULL) {
            sub_144d9c130(v6);
        }
        *(uint64_u *)&g_1498c1848 = 0;
        *(uint32_u *)&g_1498c1840 = 0;
    }
    sub_143e08af0();
    sub_143e08c00();
    v11 = *(uint64_u *)&g_1498c1818;
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    v12 = *(uint64_u *)&g_1498c1828;
    *(uint128_u *)&g_1498c1818 = 0;
    if (v12 != 0) {
        sub_144d9c130(v12);
        *(uint64_u *)&g_1498c1828 = 0;
    }
    *(uint32_u *)&g_1498c1834 = 0;
    v13 = *(uint64_u *)&g_1498c1838;
    if (v13 != 0) {
        sub_144d9c130(v13);
    }
    *(uint64_u *)&g_1498c1838 = 0;
    *(uint32_u *)&g_1498c1830 = 0;
    sub_143e08ce0();
    sub_143e08d70(); return;
}

void sub_143e08a00(void)
{
    struct s_143dde0d0_0 *v1;
    uint32_t v2, v4, v6, v7, v8, v9, v10, v12;
    uint64_t v3, v5;
    bool v11;

    v1 = *(ptr_u *)&g_1498c1908;
    v2 = *(uint32_u *)&g_1498c1904;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 6;
        do {
            sub_143dde0d0(v1);
            v1 = (void *)v1 + 64;
            v3 = v3 - 64;
        } while (v3 != 0);
        v1 = *(ptr_u *)&g_1498c1908;
    }
    *(uint32_u *)&g_1498c1904 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    v4 = *(uint32_u *)&g_1498c1910;
    *(uint64_u *)&g_1498c1908 = 0;
    *(uint32_u *)&g_1498c1900 = 0;
    if (v4 == 0) {
        return;
    }
    if (*(uint32_u *)&g_1498c1914 == *(uint32_u *)&g_1498c1918) {
        return;
    }
    v5 = v4;
    for (;;) {
        v6 = v5 - 1;
        do {
            v7 = *(uint32_u *)&g_1498c1914;
            v8 = v7 + 1;
            v9 = *(uint32_u *)(*(uint64_u *)&g_1498c1920 + ((uint64_t)(v7 & v6) << 2));
            if (v9 != v8) continue;
            v10 = atomic_cas32((uint64_t)&g_1498c1914, v7, v8);
            v11 = v7 == v10;
            v12 = v11 ? (uint64_t)v7 : (uint64_t)v10;
            if (v11) {
                *(uint32_u *)(*(uint64_u *)&g_1498c1920 + ((uint64_t)(v12 & v6) << 2)) = v7 + (uint32_t)v5;
                break;
            }
        } while (v8 <= v9);
        if (*(uint32_u *)&g_1498c1914 == *(uint32_u *)&g_1498c1918) break;
        v5 = *(uint32_u *)&g_1498c1910;
    }
    return;
}

void sub_143e08af0(void)
{
    uint64_t v1, v2, v3, v6, v8, v9, v10;
    uint32_t v4, v7;
    void *v5;
    uint64_t local_18;

    sub_144fc9930(&local_18, 0);
    v1 = 8;
    do {
        *(uint32_u *)(g_1498c41dc + v1) = 0;
        v2 = v1 + (uint64_t)g_1498c41e0;
        v3 = *(uint64_u *)v2;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
        *(uint64_u *)v2 = 0;
        *(uint32_u *)(g_1498c41d8 + v1) = 0;
        v1 = v1 + 16;
    } while (v1 != 1640);
    v4 = *(uint32_u *)&g_1498c4844;
    v5 = *(ptr_u *)&g_1498c4848;
    if (v4 != 0) {
        v6 = 0;
        v7 = v4;
        do {
            v8 = *(uint64_u *)(v5 + (v6 << 3));
            if (v8 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v8, 48);
                v5 = *(ptr_u *)&g_1498c4848;
                v7 = *(uint32_u *)&g_1498c4844;
            }
            v6 = v6 + 1;
        } while (v6 < v7);
    }
    *(uint32_u *)&g_1498c4844 = 0;
    if (v5 != NULL) {
        sub_144d9c130(v5);
    }
    *(uint64_u *)&g_1498c4848 = 0;
    *(uint64_u *)&g_1498c4860 = 5;
    *(uint32_u *)&g_1498c4894 = 0;
    *(uint32_u *)&g_1498c4840 = 0;
    v9 = *(uint64_u *)&g_1498c4898;
    if (((v9 == 0) | (v9 == (uint64_t)&g_1498c48a0)) == 0) {
        sub_144d9c130(v9);
    }
    v10 = local_18;
    *(ptr_u *)&g_1498c4898 = (void *)&g_1498c48a0;
    *(uint32_u *)&g_1498c4890 = 5;
    sub_144fd9d80(v10);
    return;
}

void sub_143e08c00(void)
{
    uint32_t v1, v5, v7, v10, v12, v13;
    void *v2, *v4, *v9, *v11;
    uint64_t v3, v8;
    struct s_143e08c00_32 *v6;

    v1 = *(uint32_u *)&g_1498c18d0;
    v2 = *(ptr_u *)&g_1498c18d8;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v3 = 0;
    } else {
        v4 = v2;
        v3 = 0;
        while (*(uint32_u *)v4 == 0) {
            v3 = v3 + 1;
            if (v1 == v3) {
                v5 = v1;
                goto L_b14;
            }
            v4 = v4 + 24;
        }
    }
    if (v3 == v1) {
        v5 = v1;
    } else {
        v6 = v2 + v3 * 24;
        do {
            sub_1412d8790(v6->f0x8_64);
            v7 = *(uint32_u *)&g_1498c18d0;
            v2 = *(ptr_u *)&g_1498c18d8;
            if (__builtin_expect(!!(v7 == 0), 0)) {
                v8 = 0;
                goto continue_b12;
            }
            v9 = v2;
            v8 = 0;
            while (*(uint32_u *)v9 == 0) {
                v8 = v8 + 1;
                if (v7 == v8) {
                    v5 = 1;
                    goto L_b14;
                }
                v9 = v9 + 24;
            }
        continue_b12:
            v6 = v2 + (uint64_t)(uint32_t)v8 * 24;
        } while ((uint32_t)v8 != v7);
        v5 = v7;
    }
L_b14:
    v10 = *(uint32_u *)&g_1498c18d4;
    v11 = v2;
    v12 = v10;
    while (v12 != 0) {
        if (*(uint32_u *)v11 != 0) {
            v13 = v12 - 1;
            *(uint32_u *)v11 = 0;
            *(uint32_u *)&g_1498c18d4 = v13;
            v12 = v13;
        }
        v11 = v11 + 24;
    }
    if (v5 != 0) {
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
        *(uint64_u *)&g_1498c18d8 = 0;
        *(uint32_u *)&g_1498c18d0 = 0;
    }
    return;
}

void sub_143e08ce0(void)
{
    uint32_t v1, v4;
    void *v2, *v5;
    uint64_t v3;

    sub_140004b40(&g_1498c1950);
    v1 = *(uint32_u *)&g_1498c1944;
    v2 = *(ptr_u *)&g_1498c1948;
    if (v1 != 0) {
        v3 = 0;
        v4 = v1;
        do {
            v5 = *(ptr_u *)(v2 + (v3 << 3));
            if (v5 != NULL) {
                VCALL(v5, 0)(v5, 1);
                v2 = *(ptr_u *)&g_1498c1948;
                v4 = *(uint32_u *)&g_1498c1944;
            }
            v3 = v3 + 1;
        } while (v3 < v4);
    }
    *(uint32_u *)&g_1498c1944 = 0;
    if (v2 != NULL) {
        sub_144d9c130(v2);
    }
    *(uint64_u *)&g_1498c1948 = 0;
    *(uint32_u *)&g_1498c1940 = 0;
    sub_144d9dab0(&g_1498c1950); return;
}

void sub_143e08d70(void)
{
    uint64_t v1, v2;
    uint64_t local_8;

    sub_144fc9930(&local_8, 0);
    *(uint32_u *)&g_14aad4514 = 0;
    v1 = *(uint64_u *)&g_14aad4518;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    v2 = local_8;
    *(uint64_u *)&g_14aad4518 = 0;
    *(uint32_u *)&g_14aad4510 = 0;
    sub_144fd9d80(v2);
    return;
}
