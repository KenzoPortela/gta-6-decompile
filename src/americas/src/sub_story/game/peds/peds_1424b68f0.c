#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1424b68f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c80.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140754e20.h"
#include "americas/src/sub_story/game/renderer/renderer_140cea900.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/scene/scene_1413455a0.h"
#include "americas/src/sub_story/game/scene/scene_141345600.h"
#include "americas/src/sub_story/game/audio/audio_141b95e00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141cd9a70.h"
#include "americas/src/sub_story/game/peds/peds_143041730.h"
#include "americas/src/sub_story/game/animation/animation_144482280.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_1424b68f0(struct s_1424b68f0_0 *a1)
{
    struct s_1424b68f0_32 *v1;
    struct s_140e3f3c0_1 *v2;
    void *v3, *v9, *v10;
    uint32_t v4, v7, v8;
    uint64_t v5;
    struct s_1424b68f0_33 *v6;

    v1 = *(ptr_u *)&g_14ab7f988;
    v2 = (struct s_140e3f3c0_1 *)sub_1400ff260(v1->f0x8_64, v1->f0x10_16, a1->f0x0_32);
    if (v2 == NULL) {
        return;
    }
    v3 = (void *)a1 + 16;
    sub_140e3f3c0(v3, v2, 0);
    v4 = a1->f0x4_32;
    v5 = (uint64_t)v4 & 0x1ffff;
    if (v5 == 0x1ffff) {
        return;
    }
    v6 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3));
    if (v6 == NULL) {
        return;
    }
    v7 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
    if (((v7 >> 17) & 0x3ff) != v4 >> 22) {
        return;
    }
    v8 = v6->f0x30_32;
    if ((v7 & v8) == v8) {
        v9 = (void *)v6->f0x0_64;
        if (v9 != NULL) {
            v10 = v9 + (uint32_t)v5 * v6->f0x8_32;
            if (*(uint8_t *)(v10 + 48) == 3) {
                sub_143047b50(v3, v2, v10, 0); return;
            }
        }
    }
    return;
}

struct s_1424b69c0_0 *sub_1424b69c0(struct s_1424b69c0_0 *a1, uint32_t a2, struct s_1424b69c0_2 *a3, uint32_t a4)
{
    uint32_t v1, v4;
    uint8_t v2;
    struct s_1424b69c0_32 *v3;

    a1->f0x0_32 = a2;
    a1->f0x4_32 = 0x1ffff;
    if (a3 == NULL) {
        v1 = 0x1ffff;
    } else {
        v2 = a3->f0x30_8;
        v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v2 << 3));
        v4 = (uint32_t)(((uint64_t)a3 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v1 = (((uint32_t)v2 & 0x1f) << 17) | v4 | ((*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) << 5) & 0xffc00000);
    }
    a1->f0x4_32 = v1;
    a1->f0x8_32 = a4;
    sub_140ced3b0((void *)a1 + 16);
    a1->f0x360_32 = 0;
    sub_1424b68f0(a1);
    return a1;
}

void sub_1424b6a50(struct s_1424b6a50_0 *a1)
{
    int64_t v1;
    uint32_t v2;
    struct s_144d9c190_0 *v3;
    uint64_t v4;

    if ((int32_t)a1->f0x360_32 >= 1) {
        v1 = 0;
        do {
            sub_144482280(*(uint32_u *)((void *)a1 + (v1 << 2) + 832));
            v1 = v1 + 1;
        } while (v1 < (int32_t)a1->f0x360_32);
    }
    a1->f0x360_32 = 0;
    sub_1413455a0((void *)a1 + 16);
    a1->f0x300_64 = 4;
    sub_141345600((void *)a1 + 24);
    v2 = a1->f0xb4_32;
    if (v2 != 0) {
        v3 = (void *)a1 + 184;
        v4 = (uint64_t)v2 << 4;
        do {
            sub_144d9c180(v3);
            v3 = (void *)v3 + 16;
            v4 = v4 - 16;
        } while (v4 != 0);
    }
    a1->f0xb0_64 = 36;
    a1->f0x18_64 = 36;
    return;
}

int32_t sub_1424b6af0(void *a1)
{
    void *v1;
    int64_t v2;

    v1 = a1 + 864;
    if (*(int32_u *)v1 < 1) {
        return sub_141315380(a1 + 16);
    }
    v2 = 0;
    for (;;) {
        if ((uint8_t)sub_141b95e00(*(uint32_u *)(a1 + (v2 << 2) + 832)) == 0) break;
        v2 = v2 + 1;
        if (v2 >= *(int32_u *)v1) {
            return sub_141315380(a1 + 16);
        }
    }
    return 0;
}

int32_t sub_1424b6b40(uint32_t a1, struct s_1424b69c0_2 *a2)
{
    uint64_t v1, v2, v4, v5, v7;
    struct s_1424b69c0_0 *v3;
    void *v6, *v8;

    v1 = sub_1424b6c40(a1, a2);
    v2 = sub_1424b6d10((uint32_t)v1);
    if ((uint32_t)v2 == -1) {
        v2 = *(uint16_u *)&g_147612d68;
        v3 = (struct s_1424b69c0_0 *)sub_144f97130(872);
        if (v3 == NULL) {
            v4 = v2;
        } else {
            v5 = sub_1424b6d50();
            sub_1424b69c0(v3, a1, a2, (uint32_t)v5);
            v4 = *(uint16_u *)&g_147612d68;
        }
        v6 = *(ptr_u *)&g_147612d60;
        if ((uint16_t)v4 != *(uint16_u *)&g_147612d70) {
            v7 = v4;
            v8 = v6;
        } else {
            v8 = (void *)sub_144d9c140(8, ((uint64_t)(uint16_t)v4 << 3) + 128);
            memcpy(v8, v6, (uint32_t)(uint16_t)v4 << 3);
            if (v6 != NULL) {
                sub_144d9c130(v6);
            }
            v7 = *(uint16_u *)&g_147612d68;
            *(uint16_u *)&g_147612d70 = (uint16_t)v4 + 16;
            *(ptr_u *)&g_147612d60 = v8;
        }
        *(uint16_u *)&g_147612d68 = v7 + 1;
        *(ptr_u *)(v8 + ((uint64_t)(uint16_t)v7 << 3)) = v3;
    } else {
        v8 = *(ptr_u *)&g_147612d60;
    }
    return *(uint32_u *)(*(uint64_u *)(v8 + ((uint64_t)(uint32_t)v2 << 3)) + 8);
}

int32_t sub_1424b6c40(uint32_t a1, void *a2)
{
    uint16_t v1;
    void *v2;
    uint64_t v3, v6, v7;
    struct s_1424b6c40_32 *v4;
    uint32_t v5, v9, v10;
    struct s_1424b6c40_33 *v8;

    v1 = *(uint16_u *)&g_147612d68;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        return 0xffffffff;
    }
    v2 = *(ptr_u *)&g_147612d60;
    v3 = 0;
    do {
        v4 = *(ptr_u *)(v2 + (v3 << 3));
        if (v4->f0x0_32 != a1) goto continue_1424b6ce7;
        v5 = v4->f0x4_32;
        v6 = (uint64_t)v5 & 0x1ffff;
        if (__builtin_expect(!!(v6 == 0x1ffff), 0)) {
            v7 = 0;
        } else {
            v8 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3));
            if (__builtin_expect(!!(v8 == NULL), 0)) {
                v7 = 0;
            } else {
                v9 = *(uint32_u *)(v8->f0x28_64 + (v6 << 2));
                v10 = v8->f0x30_32;
                v7 = (((v5 >> 22) ^ ((v9 >> 17) & 0x3ff)) | ((v9 & v10) ^ v10)) != 0 ? 0 : v8->f0x8_32 * (uint32_t)v6 + v8->f0x0_64;
            }
        }
        if (v7 == (uint64_t)a2) {
            return v4->f0x8_32;
        }
    continue_1424b6ce7:
        v3 = v3 + 1;
    } while (v1 != v3);
    return 0xffffffff;
}

int32_t sub_1424b6d10(uint32_t a1)
{
    uint16_t v1;
    void *v2;
    uint64_t v3;

    v1 = *(uint16_u *)&g_147612d68;
    if (v1 == 0) {
        return 0xffffffff;
    }
    v2 = *(ptr_u *)&g_147612d60;
    v3 = 0;
    while (*(uint32_u *)(*(uint64_u *)(v2 + (v3 << 3)) + 8) != a1) {
        v3 = v3 + 1;
        if (v1 == v3) {
            return 0xffffffff;
        }
    }
    return v3;
}

int32_t sub_1424b6d50(void)
{
    uint16_t v1;
    void *v2;
    uint64_t v3, v8, v9;
    int32_t v4, v5, v6;
    uint32_t v7;

    v1 = *(uint16_u *)&g_147612d68;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_147612d60;
    v3 = 0;
    v4 = 0;
    do {
        v5 = *(uint32_u *)(*(uint64_u *)(v2 + (v3 << 3)) + 8);
        v6 = v5 > v4 ? v5 : v4;
        v3 = v3 + 1;
        v4 = v6;
    } while (v1 != v3);
    v7 = v6 + 1;
    v8 = 0;
    for (;;) {
        v9 = 0;
        for (;;) {
            if ((uint32_t)v8 == *(uint32_u *)(*(uint64_u *)(v2 + (v9 << 3)) + 8)) break;
            v9 = v9 + 1;
            if (v1 == v9) {
                return v8;
            }
        }
        if ((uint32_t)v8 != v7) {
            v8 = (uint32_t)(v8 + 1);
        } else {
            break;
        }
    }
    return (uint64_t)v7;
}

uint64_t sub_1424b6db0(uint32_t a1)
{
    uint64_t v1, v2;
    struct s_1424b6a50_0 *v3;
    uint32_t v4;

    v1 = sub_1424b6d10(a1);
    if ((uint32_t)v1 != -1) {
        v2 = *(uint64_u *)&g_147612d60;
        v3 = *(ptr_u *)(v2 + ((uint64_t)(uint32_t)v1 << 3));
        if (v3 != NULL) {
            sub_1424b6a50(v3);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 104);
            v2 = *(uint64_u *)&g_147612d60;
        }
        v4 = *(uint32_u *)&g_147612d68 - 1;
        *(uint16_u *)&g_147612d68 = v4;
        *(uint64_u *)(v2 + ((uint64_t)((uint32_t)v1 & 0xffff) << 3)) = *(uint64_u *)(v2 + ((uint64_t)(v4 & 0xffff) << 3));
        v1 = v2;
    }
    return v1;
}
