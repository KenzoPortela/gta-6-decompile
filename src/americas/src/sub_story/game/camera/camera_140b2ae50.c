#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140b2ae50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1403495d0.h"
#include "americas/src/sub_story/game/network/network_14037cee0.h"
#include "americas/src/sub_story/game/audio/audio_14067b880.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"

int32_t sub_140b2ae50(struct s_140b2ae50_0 *a1, struct s_14037cfd0_1 *a2)
{
    uint64_t rsi;
    uint8_t v1, v4, v6, v7;
    uint32_t v2;
    uint64_t v3;
    bool v5;

    v1 = a1->f0x98_8;
    if (v1 != 2) {
        return (rsi & 0xffffffffffffff00) | v1;
    }
    if (a2 == NULL) {
        v2 = 0;
    } else {
        v3 = VCALL(a1, 159)(a1);
        v4 = (uint8_t)sub_140b2aef0(a1, a2);
        v2 = (rsi & 0xffffffffffffff00) | 1;
        if (((v4 != 1) | (uint8_t)v3) == 1) {
            v5 = v4 == 1;
            v6 = (uint8_t)sub_140b2b040(a1, a2);
            v7 = v6 == 1;
            if ((v7 & ((uint8_t)v3 ^ 1)) == 0 && (v5 & v7 & (uint8_t)v3) == 0) {
                v2 = (rsi & 0xffffffffffffff00) | (uint8_t)(((v6 == 2) | (v4 == 2)) << 1);
            }
        }
    }
    return v2;
}

int8_t sub_140b2aef0(struct s_140b2aef0_0 *a1, struct s_14037cfd0_1 *a2)
{
    uint32_t v1, v4, v5, v6, v7, v16, v17;
    uint64_t v2, v9, v11, v13;
    struct s_140b2aef0_32 *v3;
    void *v8, *v10;
    struct s_140b2aef0_33 *v12;
    uint8_t v14, v15;

    v1 = a1->f0xf0_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return 0;
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v3 == NULL) {
        return 0;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    v5 = (v4 >> 17) & 0x3ff;
    if (v5 != v1 >> 22) {
        return 0;
    }
    v6 = v3->f0x30_32;
    v7 = v4 & v6;
    if (v7 != v6) {
        return 0;
    }
    v8 = (void *)v3->f0x0_64;
    if (v8 == NULL) {
        return 0;
    }
    v9 = (uint32_t)v2 * v3->f0x8_32;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 132))(a1, a2, v7, v5)   == 0) {
        return 0;
    }
    v10 = v8 + v9;
    v11 = VCALL(a1, 165)(a1, a2, v10);
    v12 = (struct s_140b2aef0_33 *)sub_14067d720(a2, v10, v11, 0);
    if (v12 != NULL) {
        v13 = sub_145225720(a2, *(uint8_t *)(v10 + 48), *(uint32_u *)(v10 + 156), v12);
        if ((uint8_t)v13 != 0) {
            v14 = v12->f0x104_8;
            v15 = v14;
            if (v12->f0xfc_32 != 0 || v14 == 2) {
                return v15;
            }
            v12->f0xfc_32 = *(uint32_u *)&g_14abbef40;
            return v15;
        }
    }
    v16 = atomic_add32((uint64_t)&g_14a952bc8, 1);
    if (v16 > 255) {
        v17 = atomic_add32((uint64_t)&g_14a952bc8, 0xffffffff);
    } else {
        sub_14037cfd0(g_14a952bd0 + ((uint64_t)v16 << 5), a2, v10, v11);
    }
    return 2;
}

int8_t sub_140b2b040(struct s_140b2b040_0 *a1, struct s_14037cfd0_1 *a2)
{
    uint32_t v1, v4, v5, v6, v7, v16, v17;
    uint64_t v2, v9, v11, v13;
    struct s_140b2b040_32 *v3;
    void *v8, *v10;
    struct s_140b2b040_33 *v12;
    uint8_t v14, v15;

    v1 = a1->f0xf4_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return 0;
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v3 == NULL) {
        return 0;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    v5 = (v4 >> 17) & 0x3ff;
    if (v5 != v1 >> 22) {
        return 0;
    }
    v6 = v3->f0x30_32;
    v7 = v4 & v6;
    if (v7 != v6) {
        return 0;
    }
    v8 = (void *)v3->f0x0_64;
    if (v8 == NULL) {
        return 0;
    }
    v9 = (uint32_t)v2 * v3->f0x8_32;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 133))(a1, a2, v7, v5)   == 0) {
        return 0;
    }
    v10 = v8 + v9;
    v11 = VCALL(a1, 165)(a1, a2, v10);
    v12 = (struct s_140b2b040_33 *)sub_14067d720(a2, v10, v11, 0);
    if (v12 != NULL) {
        v13 = sub_145225720(a2, *(uint8_t *)(v10 + 48), *(uint32_u *)(v10 + 156), v12);
        if ((uint8_t)v13 != 0) {
            v14 = v12->f0x104_8;
            v15 = v14;
            if (((v14 == 2) | (v12->f0xfc_32 != 0)) != 0) {
                return v15;
            }
            v12->f0xfc_32 = *(uint32_u *)&g_14abbef40;
            return v15;
        }
    }
    v16 = atomic_add32((uint64_t)&g_14a952bc8, 1);
    if (v16 > 255) {
        v17 = atomic_add32((uint64_t)&g_14a952bc8, 0xffffffff);
    } else {
        sub_14037cfd0(g_14a952bd0 + ((uint64_t)v16 << 5), a2, v10, v11);
    }
    return 2;
}
