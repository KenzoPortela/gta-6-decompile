#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1416e74c0.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/audio/audio_140450a80.h"
#include "americas/src/sub_story/game/network/network_1406b19e0.h"
#include "americas/src/sub_story/game/network/network_1416e79a0.h"
#include "americas/src/sub_story/game/network/network_143e01790.h"
#include "americas/src/sub_story/game/network/network_143e01860.h"
#include "americas/src/sub_story/game/network/network_143e01930.h"
#include "americas/src/sub_story/game/network/network_143e01a00.h"
#include "americas/src/sub_story/game/network/network_143e01ad0.h"
#include "americas/src/sub_story/game/network/network_143e01ba0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e4cc20.h"
#include "americas/src/sub_story/game/network/network_145373ee0.h"

uint64_t sub_1416e74c0(struct s_1416e74c0_0 *a1)
{
    struct s_1416e74c0_32 *v1;
    struct s_1416e7620_0 *v2;
    struct s_1416e7540_1 *v3;
    uint64_t v4, v5, v6, v7;
    uint64_t local_10;

    v1 = (struct s_1416e74c0_32 *)a1->f0x0_64;
    v2 = (struct s_1416e7620_0 *)v1->f0x0_64;
    v3 = (struct s_1416e7540_1 *)v1->f0x8_64;
    v4 = *(uint64_u *)&g_14abce178;
    local_10 = (uint64_t)v2;
    if (v4 <= (uint64_t)v2 && v4 + 0x1fffff >= (uint64_t)v2) {
        v5 = *(uint64_u *)&g_14abce1e8;
        v6 = (uint64_t)&local_10 - v5;
        if (((v6 > 0xffffff) | ((uint64_t)&local_10 < v5)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v6 >> 9)) = 1;
            v2 = (struct s_1416e7620_0 *)local_10;
        }
    }
    v7 = sub_1416e7540(v2, v3);
    *(uint64_u *)a1->f0x8_64 = v7;
    return v7;
}

uint64_t sub_1416e7540(struct s_1416e7620_0 *a1, struct s_1416e7540_1 *a2)
{
    uint64_t v1, v2, v3, v4, v6, v7, v8;
    void *v5;
    uint64_t local_10;
    uint64_t local_8;

    if (a2 == NULL) {
        v1 = *(uint64_u *)&g_14abce178;
        local_8 = (uint64_t)a1;
        if (v1 <= (uint64_t)a1 && v1 + 0x1fffff >= (uint64_t)a1) {
            v2 = *(uint64_u *)&g_14abce1e8;
            v3 = (uint64_t)&local_8 - v2;
            if (((v3 > 0xffffff) | ((uint64_t)&local_8 < v2)) == 0) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v3 >> 9)) = 1;
            }
        }
        v4 = sub_1416e79a0(&local_8);
    } else {
        if ((a2->f0x14_8 & 4) != 0) {
            v5 = (void *)a2->f0x28_64;
        } else {
            v5 = (void *)a2 + 40;
        }
        v6 = *(uint64_u *)&g_14abce178;
        local_10 = (uint64_t)a1;
        if (v6 <= (uint64_t)a1 && v6 + 0x1fffff >= (uint64_t)a1) {
            v7 = *(uint64_u *)&g_14abce1e8;
            v8 = (uint64_t)&local_10 - v7;
            if (((v8 > 0xffffff) | ((uint64_t)&local_10 < v7)) == 0) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v8 >> 9)) = 1;
                a1 = (struct s_1416e7620_0 *)local_10;
            }
        }
        v4 = sub_1416e7620(a1, v5);
    }
    return v4;
}

void *sub_1416e7620(struct s_1416e7620_0 *a1, void *a2)
{
    uint64_t v1, v2, v3;
    void *v4;
    uint32_t v5;
    uint64_t local_8;

    if (*(uint8_t *)a2 == 71) {
        if (*(uint8_t *)(a2 + 1) == 0) {
            v1 = *(uint64_u *)&g_14abce178;
            local_8 = (uint64_t)a1;
            if (((v1 + 0x1fffff >= (uint64_t)a1) & (v1 <= (uint64_t)a1)) == 1) {
                v2 = *(uint64_u *)&g_14abce1e8;
                v3 = (uint64_t)&local_8 - v2;
                if (((v3 > 0xffffff) | ((uint64_t)&local_8 < v2)) == 0) {
                    *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v3 >> 9)) = 1;
                }
            }
            v4 = (void *)sub_1416e79a0(&local_8);
            return v4;
        }
    }
    if (a1 == NULL) {
        return sub_1406b19e0(&g_14678d1bb, 0, 0);
    }
    v5 = (*(uint32_u *)(a1->f0x0_64 + 28) & 0x3fffffff) - 7;
    if (v5 > 8) {
        return NULL;
    }
    switch ((uint64_t)v5) {
    case 0:
        return ((uint64_t (*)(FD_ANYARGS))sub_143e01790)(a1->f0x8_8, a2, 100);
    case 1:
        return ((uint64_t (*)(FD_ANYARGS))sub_143e01930)(a1->f0x8_8, a2, 100);
    case 2:
        return ((uint64_t (*)(FD_ANYARGS))sub_143e01860)(a1->f0x8_16, a2, 100);
    case 3:
        return ((uint64_t (*)(FD_ANYARGS))sub_143e01a00)(a1->f0x8_16, a2, 100);
    case 4:
        return ((uint64_t (*)(FD_ANYARGS))sub_1416e7800)(a1->f0x8_32, a2, 100);
    case 5:
        return ((uint64_t (*)(FD_ANYARGS))sub_1416e78d0)(a1->f0x8_32, a2, 100);
    case 6:
        return ((uint64_t (*)(FD_ANYARGS))sub_143e01ad0)(a1->f0x8_64, a2, 100);
    case 7:
        return ((uint64_t (*)(FD_ANYARGS))sub_143e01ba0)(a1->f0x8_64, a2, 100);
    case 8:
        return ((struct s_1406b19e0_16 * (*)(FD_ANYARGS))sub_1416e7750)(a1->f0x8_32, a2, 100);
    default:
        __unreachable();
    }
}

struct s_1406b19e0_16 *sub_1416e7750(float a1, void *a2)
{
    void *v1;
    uint64_t v2, v3, v4;
    uint8_t local_148[32];
    uint8_t local_128[256];

    v1 = (void *)strchr(a2, 46);
    if (v1 == NULL) {
        ((uint64_t (*)(FD_ANYARGS))strlen)(a2,   &v2);
        v3 = 0;
    } else {
        v2 = (uint64_t)v1 - (uint64_t)a2;
        ((uint64_t (*)(FD_ANYARGS))strlen)(v1 + 1,   &v3);
    }
    sub_145373ee0(local_148, "%%0%u.%uf", (uint32_t)(v3 + v2 + 1), (uint32_t)v3);
    sub_144e4cc20(local_128, local_148, (double)a1);
    v4 = strlen(local_128);
    return (struct s_1406b19e0_16 *)sub_1406b19e0(local_128, (uint32_t)v4, 0);
}

uint64_t sub_1416e7800(uint32_t a1, void *a2)
{
    uint8_t v1;
    uint32_t v2;
    void *v3;
    uint64_t v4, v5, v6;
    struct s_1406b19e0_16 *v7;
    uint8_t local_138[16];
    uint8_t local_128[264];

    v1 = *(uint8_t *)a2;
    if (v1 != 68) {
        if (v1 > 99) {
            if (v1 == 100) {
                v2 = 100;
            } else {
                if (v1 != 120) {
                    return 0;
                }
                v2 = 120;
            }
        } else if (v1 == 0) {
            v2 = 105;
        } else {
            if (v1 != 88) {
                return 0;
            }
            v2 = 88;
        }
    } else {
        v2 = 100;
    }
    v3 = a2 + 1 - (v1 == 0);
    if (*(uint8_t *)v3 == 0) {
        v4 = 1;
    } else {
        ((uint64_t (*)(FD_ANYARGS))atoi)(v3,   &v5);
        v4 = (int32_t)v5;
    }
    sub_1400b8000(local_138, "%%.*%c", v2);
    sub_144e4cc20(local_128, local_138, v4, a1);
    v6 = strlen(local_128);
    v7 = (struct s_1406b19e0_16 *)sub_1406b19e0(local_128, (uint32_t)v6, 0);
    return (uint64_t)v7;
}

uint64_t sub_1416e78d0(uint32_t a1, void *a2)
{
    uint8_t v1;
    uint32_t v2;
    void *v3;
    uint64_t v4, v5, v6;
    struct s_1406b19e0_16 *v7;
    uint8_t local_138[16];
    uint8_t local_128[264];

    v1 = *(uint8_t *)a2;
    if (v1 != 68) {
        if (v1 > 99) {
            if (v1 == 100) {
                v2 = 100;
            } else {
                if (v1 != 120) {
                    return 0;
                }
                v2 = 120;
            }
        } else if (v1 == 0) {
            v2 = 117;
        } else {
            if (v1 != 88) {
                return 0;
            }
            v2 = 88;
        }
    } else {
        v2 = 100;
    }
    v3 = a2 + 1 - (v1 == 0);
    if (*(uint8_t *)v3 == 0) {
        v4 = 1;
    } else {
        ((uint64_t (*)(FD_ANYARGS))atoi)(v3,   &v5);
        v4 = (int32_t)v5;
    }
    sub_1400b8000(local_138, "%%.*%c", v2);
    sub_144e4cc20(local_128, local_138, v4, a1);
    v6 = strlen(local_128);
    v7 = (struct s_1406b19e0_16 *)sub_1406b19e0(local_128, (uint32_t)v6, 0);
    return (uint64_t)v7;
}
