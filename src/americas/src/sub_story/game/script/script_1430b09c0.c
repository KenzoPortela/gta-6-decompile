#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1430b09c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/peds/peds_1404339b0.h"
#include "americas/src/sub_story/game/script/script_14196e0e0.h"
#include "americas/src/sub_story/game/script/script_141a34420.h"
#include "americas/src/sub_story/game/renderer/renderer_141ade270.h"
#include "americas/src/sub_story/game/renderer/renderer_141ade3b0.h"
#include "americas/src/sub_story/game/peds/peds_14399f030.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e71260.h"
#include "americas/src/sub_story/game/renderer/renderer_145272f60.h"

int32_t sub_1430b09c0(uint64_t a1, struct s_1430b09c0_1 *a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1, v7, v8, v11, v12, v13;
    uint32_t v2, v4;
    struct s_140066b50_0 *v3;
    uint16_t v5, v9;
    void *v6, *v10;
    uint32_t local_48;
    uint32_t local_44;

    v1 = a1 + (a3 == 4 ? (uint64_t)8 : 56);
    local_44 = *(uint32_u *)v1;
    v2 = a2->f0x9c_32;
    sub_1430b0bb0(&local_44, v2);
    v3 = (struct s_140066b50_0 *)sub_141a34420(v2);
    v4 = local_44;
    if ((uint8_t)sub_1430b0c10(v4, v2, v3) != 0) {
        return v4;
    }
    v5 = *(uint16_u *)(v1 + 16);
    local_48 = a4;
    if (v5 != 0) {
        v6 = *(ptr_u *)(v1 + 8);
        v7 = (uint32_t)v5 << 2;
        v8 = 0;
        do {
            if ((uint8_t)sub_1430b0c10(*(uint32_u *)(v6 + v8), a2->f0x9c_32, v3) != 0) {
                return 0;
            }
            v8 = v8 + 4;
        } while (v7 != v8);
    }
    v9 = *(uint16_u *)(v1 + 32);
    if (v9 == 0) {
        return v4 == 0 ? local_48 : v4;
    }
    v10 = *(ptr_u *)(v1 + 24);
    v11 = (uint32_t)v9 << 2;
    if (((uint8_t)*(uint32_u *)(v1 + 40) & 1) != 0) {
        v12 = 0;
        for (;;) {
            if ((uint8_t)sub_14196e0e0(*(uint32_u *)(v10 + v12), a2->f0x9c_32, v3) != 0) {
                return 0;
            }
            v12 = v12 + 4;
            if (v11 == v12) {
                return v4 == 0 ? local_48 : v4;
            }
        }
    } else {
        v13 = 0;
    }
    for (;;) {
        if ((uint8_t)sub_14196e0e0(*(uint32_u *)(v10 + v13), a2->f0x9c_32, v3) == 0) break;
        v13 = v13 + 4;
        if (v11 == v13) {
            return 0;
        }
    }
    return v4 == 0 ? local_48 : v4;
}

void sub_1430b0ae0(uint32_t a1, uint32_t a2)
{
    struct s_1430b0ae0_32 *v1;
    struct s_14399f030_0 *v2;
    uint16_t v3;
    void *v4;
    uint64_t v5, v6;

    v1 = (struct s_1430b0ae0_32 *)sub_141ade3b0(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14399f030_0 *)sub_144e6ea40(a2);
    if (v2 != NULL) {
        v3 = v1->f0x8_16;
        if (v3 != 0) {
            v4 = (void *)v1->f0x0_64;
            v5 = (uint32_t)v3 << 2;
            v6 = 0;
            do {
                sub_14399f030(v2, *(uint32_u *)(v4 + v6));
                v6 = v6 + 4;
            } while (v5 != v6);
        }
    }
    return;
}

uint64_t sub_1430b0b40(uint32_t a1)
{
    uint16_t v1;
    void *v2, *v6;
    uint64_t v3, v4, v5;
    uint32_t v7;

    if (__builtin_expect(!!(a1 == 0), 0)) {
        return 0;
    }
    v1 = *(uint16_u *)&g_147f05680;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_147f05678;
    v3 = v1;
    v4 = (uint64_t)v2;
    do {
        v5 = v3 >> 1;
        v6 = (void *)(v4 + ((v5 + (v3 & 0xfffffffffffffffe)) << 3));
        v7 = *(uint32_u *)v6;
        v3 = v7 >= a1 ? v5 : ~v5 + v3;
        v4 = v7 < a1 ? (uint64_t)v6 + 24 : v4;
    } while ((int64_t)v3 > 0);
    if (__builtin_expect(!!(v4 != (uint64_t)v2 + (uint64_t)v1 * 24 && *(uint32_u *)v4 == a1), 0)) {
        return v4 + 8;
    }
    return 0;
}

void sub_1430b0bb0(void *a1, uint32_t a2)
{
    struct s_1430b0bb0_32 *v1;
    struct s_1430b0bb0_33 *v2;
    void *v3;

    if (*(uint32_u *)a1 != 0xef2bb017) {
        return;
    }
    v1 = (struct s_1430b0bb0_32 *)sub_144d9f7c0(a2);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1430b0bb0_33 *)sub_144e71260(v1->f0x1ea8_32, v1->f0x1eb0_64);
    if (v2 != NULL) {
        v3 = (void *)v2->f0x78_64;
        if (v3 != NULL) {
            if ((uint8_t)sub_145272f60(v3 + 24, 4, 3) != 0) {
                *(uint32_u *)a1 = 0x1ddba4a4;
            }
        }
    }
    return;
}

int32_t sub_1430b0c10(uint32_t a1, uint32_t a2, struct s_140066b50_0 *a3)
{
    struct s_1430b0c10_32 *v1;
    uint16_t v2;
    void *v3;
    uint64_t v4, v5, v6;

    v1 = (struct s_1430b0c10_32 *)sub_141ade3b0(a1);
    if (v1 == NULL) {
        return 0;
    }
    if (a3 == NULL) {
        a3 = (struct s_140066b50_0 *)sub_141a34420(a2);
        if (a3 == NULL) {
            return 0;
        }
    }
    v2 = v1->f0x8_16;
    if (v2 == 0) {
        return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
    }
    v3 = (void *)v1->f0x0_64;
    v4 = ((uint64_t)v2 << 2) - 4;
    v5 = 0;
    for (;;) {
        v6 = sub_140066b50(a3, (uint64_t)*(uint32_u *)(v3 + v5) | 0x100000000);
        if ((uint8_t)v6 == 0) {
            return v6;
        }
        if (v4 != v5) {
            v5 = v5 + 4;
        } else {
            break;
        }
    }
    return v6;
}
