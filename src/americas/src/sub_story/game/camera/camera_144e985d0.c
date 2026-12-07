#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144e985d0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140018ce0.h"
#include "americas/src/sub_story/game/audio/audio_14005af70.h"
#include "americas/src/sub_story/game/peds/peds_144770840.h"
#include "americas/src/sub_story/game/renderer/renderer_144770b90.h"
#include "americas/src/sub_story/game/audio/audio_1447917f0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_144e985d0(uint64_t a1)
{
    uint32_t v1, v2, v4;
    void *v3;
    uint64_t v5;
    uint32_t local_20;
    uint32_t local_1c;

    if ((uint8_t)sub_144e98660(a1, &local_20, &local_1c) == 0) {
        return 0;
    }
    v1 = local_1c;
    v2 = *(uint32_u *)&g_149e476f4;
    if (v1 >= v2) {
        return sub_144e98720((uint64_t)(v1 - v2) * 40 + *(uint64_u *)&g_149e47710, local_20, (uint16_t)v1);
    }
    v3 = (void *)(((uint64_t)v1 << 3) + *(uint64_u *)&g_149e47708);
    v4 = local_20;
    do {
        v5 = sub_144e986c0(v3);
        if (v5 != 0) {
            return v5;
        }
    } while ((uint8_t)sub_14005af70(v3, v4, (uint16_t)v1) != 0);
    return 0;
}

int8_t sub_144e98660(uint64_t a1, void *a2, void *a3)
{
    uint32_t v1;
    uint16_t v2, v5;
    void *v3;
    uint64_t v4;

    if (a1 > 0x4fe0) {
        return 0;
    }
    v1 = *(uint32_u *)&g_149e476f8 + *(uint32_u *)&g_149e476f4;
    if (v1 == 0) {
        return 0;
    }
    v2 = a1 > 8 ? a1 : 8;
    v3 = *(ptr_u *)&g_149e47700;
    v4 = 0;
    for (;;) {
        v5 = *(uint16_u *)(v3 + (v4 << 1));
        if (v5 >= v2) break;
        v4 = v4 + 1;
        if (v1 == v4) {
            return 0;
        }
    }
    *(uint32_u *)a2 = v5;
    *(uint32_u *)a3 = v4;
    return 1;
}

uint64_t sub_144e986c0(void *a1)
{
    uint64_t v1, v3, v4;
    void *v2;
    bool v5;

    v1 = *(uint64_u *)a1;
    for (;;) {
        if ((uint32_t)v1 == -1) {
            v2 = NULL;
            break;
        }
        v2 = (void *)(*(uint64_u *)&g_149e47720 + (uint32_t)v1);
        v3 = ((v1 & 0xffffffff00000000) | *(uint32_u *)v2) + 0x100000000;
        v4 = atomic_cas64((uint64_t)a1, v1, v3);
        v5 = v1 == v4;
        if (v1 == v4) break;
        v1 = v5 ? v1 : v4;
    }
    return (uint64_t)v2;
}

uint64_t sub_144e98720(void *a1, uint32_t a2, uint16_t a3)
{
    void *v1, *v3, *v7;
    struct s_144e98720_32 *v2, *v4, *v5, *v6, *v10, *v15;
    uint32_t v8;
    uint64_t v9, v11, v12, v14;
    bool v13;

    v1 = a1 + 8;
    sub_140004b40(v1);
    v2 = *(ptr_u *)a1;
    for (;;) {
        if (v2 != NULL) {
            if (v2->f0xc_32 == 0) goto continue_144e9875c;
            v3 = (void *)sub_144e98890(v2);
            if (v3 != NULL) {
                v4 = *(ptr_u *)a1;
                if (((v4 == v2) | (v2->f0xc_32 == 0)) != 0) break;
                v5 = (struct s_144e98720_32 *)v2->f0x10_64;
                v6 = (struct s_144e98720_32 *)v2->f0x18_64;
                if (v6 != NULL) {
                    v6->f0x10_64 = (uint64_t)v5;
                    v2->f0x18_64 = 0;
                }
                if (v5 != NULL) {
                    v5->f0x18_64 = (uint64_t)v6;
                    v2->f0x10_64 = 0;
                }
                if (v4 != NULL) {
                    v4->f0x18_64 = (uint64_t)v2;
                }
                v2->f0x10_64 = (uint64_t)v4;
                *(ptr_u *)a1 = v2;
                break;
            }
        }
        v7 = *(ptr_u *)&g_149e47720;
        v8 = *(uint32_u *)&g_149e4772c;
        v9 = *(uint64_u *)&g_149e47718;
        if ((~v9 & 0xffff00000000) == 0) {
            v3 = NULL;
            break;
        }
        for (;;) {
            v10 = v7 + (uint16_t)(v9 >> 32) * v8;
            v11 = ((uint32_t)(v9 + 1) | (((uint64_t)*(uint16_u *)v10 << 32) | (v9 & 0xffff000000000000))) + 0xffff000000000000;
            v12 = atomic_cas64((uint64_t)&g_149e47718, v9, v11);
            v13 = v9 == v12;
            v14 = v13 ? v9 : v12;
            if (v9 == v12) break;
            if ((~v14 & 0xffff00000000) == 0) {
                v3 = NULL;
                sub_144d9dab0(v1);
                return (uint64_t)v3;
            }
            v9 = v14;
        }
        sub_144e988c0(v10, a2, a3);
        v15 = *(ptr_u *)a1;
        if (v15 != NULL) {
            v15->f0x18_64 = (uint64_t)v10;
        }
        v10->f0x10_64 = (uint64_t)v15;
        *(ptr_u *)a1 = v10;
        v3 = (void *)sub_144e98890(v10);
        break;
    continue_144e9875c:
        v2 = (struct s_144e98720_32 *)v2->f0x10_64;
    }
    sub_144d9dab0(v1);
    return (uint64_t)v3;
}

void *sub_144e98890(struct s_144e98890_0 *a1)
{
    uint16_t v1;
    void *v2;

    v1 = a1->f0x8_16;
    if (v1 == 0xffff) {
        return NULL;
    }
    v2 = (void *)a1 + a1->f0x6_16 * (uint64_t)v1 + 32;
    a1->f0x8_16 = *(uint16_u *)v2;
    a1->f0xc_32 = a1->f0xc_32 - 1;
    return v2;
}

void sub_144e988c0(struct s_144e988c0_0 *a1, uint32_t a2, uint16_t a3)
{
    uint64_t v1;
    uint32_t v2, v4, v5;
    void *v3;

    v1 = a2;
    v2 = 0x4fe0 / v1;
    v3 = (void *)a1 + 32;
    a1->f0x4_16 = a3;
    a1->f0x6_16 = a2;
    a1->f0x8_16 = 0;
    a1->f0xc_32 = v2;
    a1->f0xa_16 = v2;
    *(uint128_u *)((void *)a1 + 16) = 0;
    if (a2 <= 0x27f0) {
        v4 = 1;
        do {
            *(uint16_u *)v3 = v4;
            v5 = v4 + 1;
            v3 = v3 + v1;
            v4 = v5;
        } while (v2 > v4);
    }
    *(uint16_u *)v3 = 0xffff;
    return;
}
