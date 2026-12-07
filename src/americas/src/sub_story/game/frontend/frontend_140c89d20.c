#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140c89d20.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/audio/audio_140048710.h"
#include "americas/src/sub_story/game/audio/audio_14005ae10.h"
#include "americas/src/sub_story/game/camera/camera_140088c70.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/vfx/ShoreLineList.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/system/system_1404b7280.h"
#include "americas/src/sub_story/game/script/script_14068bbd0.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/script/script_140890e50.h"
#include "americas/src/sub_story/game/script/script_140e12db0.h"
#include "americas/src/sub_story/game/renderer/renderer_141a666a0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e7e0f0.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/renderer/renderer_1452713f0.h"
#include "americas/src/sub_story/game/script/script_1454aaa40.h"
#include "americas/src/sub_story/game/script/script_1457f9bc0.h"

void sub_140c89d20(void)
{
    void *v1;
    struct s_140c89f90_0 *v2;
    struct s_140c89f90_0 *v3;
    uint64_t v4;
    uint8_t local_48[16];

    *(ptr_u *)&g_149e74c28 = (void *)sub_144de4a80;
    sub_145271bd0(&g_149e728c8, 0xc11332e8);
    sub_145271bd0(&g_149e72900, 0xde2c492f);
    sub_145271bd0(&g_149e71ca0, 0xd1a80922);
    sub_145271bd0(&g_149e727b8, 0xb74b5fad);
    sub_145271bd0(&g_149e727f0, 0x2cb33ac8);
    sub_145271bd0(&g_149e72828, 0xc8d04eb7);
    sub_145271bd0(&g_149e71cd8, 0xdc548cca);
    sub_140e12db0(&g_149e74b30, 0xbb6dce4a, 0.5f);
    sub_140e12db0(&g_149e74b40, 0xa5fc8310, 1.0f);
    sub_140e12db0(&g_149e74b50, 0x5df97b90, 0.5f);
    sub_140e12db0(&g_149e74b60, 0x4a414297, 0.75f);
    sub_140e12db0(&g_149e74b70, 0x110b8317, 0.0);
    sub_140e12db0(&g_149e74b80, 0xd3948b5f, 1.0f);
    *(uint128_t *)local_48 = 0;
    if ((uint8_t)sub_1408423a0(sub_144ddb100(0), 0x8e3df280, 0, local_48) != 0) {
        v1 = *(ptr_u *)local_48;
        *(uint64_u *)&g_149e728a0 = (uint8_t)sub_144dd33e0(v1, *(uint64_u *)&local_48[8], 47, 0) != 0 ? (uint64_t)v1 : 0;
    }
    v2 = (struct s_140c89f90_0 *)sub_144e7e0f0(sub_144ddb100(0), 0x2b1e68d2, 228);
    if (v2 != NULL) {
        sub_140c89f90(v2);
    }
    v3 = (struct s_140c89f90_0 *)sub_144e7e0f0(sub_144ddb100(0), 0xc30bb6ed, 228);
    if (v3 != NULL) {
        sub_140c89f40(v3);
    }
    v4 = 0;
    do {
        *(uint64_u *)(g_149e72938 + v4) = 0;
        v4 = v4 + 64;
    } while (v4 != 8192);
    ((void (*)(FD_ANYARGS))sub_140c8a280)(56);
    sub_1457f9bc0(&g_149e72860, 0xc06bf8ab, 0);
    *(uint8_t *)&g_149e728c0 = 1;
    return;
}

void sub_140c89f40(struct s_140c89f90_0 *a1)
{
    struct s_140c8a150_0 *v1;

    v1 = *(ptr_u *)&g_149e728b8;
    if (__builtin_expect(!!((((void *)v1 == a1) | (v1 == NULL)) == 0), 0)) {
        sub_140c8a150(v1);
        *(uint64_u *)&g_149e728b8 = 0;
    }
    if (a1 != NULL) {
        sub_140c89f90(a1);
        *(ptr_u *)&g_149e728b8 = a1;
    }
    return;
}

void sub_140c89f90(struct s_140c89f90_0 *a1)
{
    uint64_t v1, v6, v9;
    void *v2, *v7;
    uint32_t v3, v8;
    struct s_144dd3550_0 *v4;
    struct s_140c89f90_32 *v5;
    uint32_t local_3c;

    if (a1->f0x4_8 == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = (void *)a1 + (v1 << 3);
        v3 = *(uint32_u *)(v2 + 12);
        v4 = (struct s_144dd3550_0 *)sub_144ddb100(0);
        sub_144dd3330(v3, &local_3c);
        v5 = (struct s_140c89f90_32 *)sub_144dd3550(v4, local_3c, 229);
        if (v5 == NULL) goto continue_b6;
        if (v5->f0x4_8 == 0) goto continue_b6;
        v6 = 0;
        do {
            v7 = (void *)v5 + (v6 << 3);
            v8 = *(uint32_u *)(v7 + 12);
            v9 = sub_140c8a050(*(uint8_t *)(v7 + 8));
            sub_1454aaa40(&g_149e72860, *(uint32_u *)(v2 + 8), (uint32_t)v9, v8);
            v6 = v6 + 1;
        } while (v6 < v5->f0x4_8);
    continue_b6:
        v1 = v1 + 1;
    } while (v1 < a1->f0x4_8);
    return;
}

int32_t sub_140c8a050(uint32_t a1)
{
    uint32_t v1;

    if (a1 > 10) {
        v1 = 0;
    } else {
        v1 = *(uint32_u *)(g_1461dfb30 + ((uint64_t)a1 << 2));
    }
    return v1;
}

void *sub_140c8a070(uint32_t a1)
{
    uint32_t v1, v3, v4, v5, v6, v8, v9, v12, v14, v15, v16, v17;
    void *v2, *v10, *v13;
    uint128_t v7, v11;

    v1 = *(uint32_u *)&g_149ab7d18;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_149ab7d20;
    v3 = v1 - 1;
    v4 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
    v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
    v6 = (v5 >> 16) ^ v5;
    v7 = (uint8_t)v6 & 0x7f;
    v8 = v6 >> 7;
    for (;;) {
        v9 = v8 & v3;
        v10 = v2 + (uint64_t)v9 * 272;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = v10 + 16;
            v14 = (uint16_t)v12;
            do {
                v15 = ctz32(v14);
                if (*(uint32_u *)(v13 + (v15 << 4)) != a1) goto continue_140c8a129;
                v16 = (v9 << 4) | v15;
                if (v16 == -1) {
                    return NULL;
                }
                return *(ptr_u *)(v2 + (uint64_t)(v16 >> 4) * 272 + ((v15 & 0xf) << 4) + 24);
            continue_140c8a129:
                v17 = (v14 - 1) & v14;
                v14 = v17;
            } while (v14 != 0);
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) {
            return NULL;
        }
        v8 = v9 + 1;
    }
}

void sub_140c8a150(struct s_140c8a150_0 *a1)
{
    uint64_t v1, v6, v7;
    void *v2;
    uint32_t v3;
    struct s_144dd3550_0 *v4;
    struct s_140c8a150_32 *v5;
    uint32_t local_2c;

    if (a1->f0x4_8 == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = (void *)a1 + (v1 << 3);
        v3 = *(uint32_u *)(v2 + 12);
        v4 = (struct s_144dd3550_0 *)sub_144ddb100(0);
        sub_144dd3330(v3, &local_2c);
        v5 = (struct s_140c8a150_32 *)sub_144dd3550(v4, local_2c, 229);
        if (v5 == NULL) goto continue_b6;
        if (v5->f0x4_8 == 0) goto continue_b6;
        v6 = 0;
        do {
            v7 = sub_140c8a050(*(uint8_t *)((void *)v5 + (v6 << 3) + 8));
            sub_140c8a1f0(*(uint32_u *)(v2 + 8), (uint32_t)v7);
            v6 = v6 + 1;
        } while (v6 < v5->f0x4_8);
    continue_b6:
        v1 = v1 + 1;
    } while (v1 < a1->f0x4_8);
    return;
}

void sub_140c8a1f0(uint32_t a1, uint32_t a2)
{
    uint16_t v1, v4, v7;
    struct s_140c8a1f0_32 *v2;
    uint64_t v3, v6;
    void *v5;

    sub_140004b40(&g_149e72878);
    v1 = *(uint16_u *)&g_149e72870;
    if (v1 == 0) {
        sub_144d9dab0(&g_149e72878); return;
    }
    v2 = *(ptr_u *)&g_149e72868;
    v3 = ((uint32_t)v1 << 6) + (uint64_t)v2;
    do {
        if (v2->f0x18_32 != a1) goto continue_b3;
        v4 = v2->f0x8_16;
        if (v4 == 0) goto continue_b3;
        v5 = (void *)v2->f0x0_64;
        v6 = 0;
        do {
            if (*(uint32_u *)(v5 + (v6 << 3)) == a2) {
                v7 = (uint32_t)v4 - 1;
                v2->f0x8_16 = v7;
                *(uint64_u *)(v5 + ((uint64_t)(uint32_t)v6 << 3)) = *(uint64_u *)(v5 + ((uint64_t)v7 << 3));
                sub_144d9dab0(&g_149e72878); return;
            }
            v6 = v6 + 1;
        } while (v4 != v6);
    continue_b3:
        v2 = (void *)v2 + 64;
    } while ((uint64_t)v2 != v3);
    sub_144d9dab0(&g_149e72878); return;
}

void sub_140c8a280(void)
{
    uint64_t v1, v4;
    void *v2, *v3;
    uint8_t local_40[16];

    v1 = 0;
    v2 = (void *)&g_149e74be8;
    do {
        sub_1401bd1f0(local_40, "AS_", 3);
        v3 = (void *)sub_140c8a320((uint32_t)v1);
        sub_141a66930(local_40, v3, (uint32_t)strlen(v3));
        v4 = *(uint64_u *)local_40;
        *(uint32_u *)v2 = (uint32_t)sub_144fc21d0(*(int8_t *)&local_40[15] < 0 ? (uint64_t)local_40 : (v4 == 0 ? (uint64_t)&g_14678d1bb : v4), 0);
        sub_1403c9020(local_40);
        v1 = v1 + 1;
        v2 = v2 + 4;
    } while (v1 != 16);
    return;
}

void *sub_140c8a320(uint32_t a1)
{
    if (__builtin_expect(!!(a1 > 15), 0)) {
        return (void *)"N/A";
    }
    return *(ptr_u *)(g_1466825b0 + ((uint64_t)a1 << 3));
}
