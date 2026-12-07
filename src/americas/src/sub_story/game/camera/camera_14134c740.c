#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14134c740.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/streaming/streaming_1403c84d0.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/animation/animation_140a206e0.h"
#include "americas/src/sub_story/game/peds/peds_1412eab00.h"
#include "americas/src/sub_story/game/audio/audio_14134cc40.h"
#include "americas/src/sub_story/game/frontend/frontend_14138dc80.h"
#include "americas/src/sub_story/game/audio/audio_141549360.h"
#include "americas/src/sub_story/game/renderer/renderer_1417773b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179b450.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145750860.h"

int32_t sub_14134c740(struct s_14134c740_0 *a1, uint8_t a2, uint8_t a3, uint32_t a4, uint8_t a5)
{
    uint64_t v1, v3;
    uint32_t v2, v8;
    struct s_14134c740_32 *v4;
    void *v5;
    bool v6;
    struct s_14134c740_33 *v7;
    uint8_t v9;
    struct s_14134c740_34 *v10;
    struct s_14134c740_35 *v11;
    uint8_t local_32[1];
    uint8_t local_31[1];

    if ((a1->f0x160_8 & 0x10) != 0) {
        return 0;
    }
    v1 = a1->f0x158_64;
    v2 = a1->f0x3a4_32;
    v3 = a4;
    v4 = (struct s_14134c740_32 *)sub_141778eb0(v1, v2);
    if (v4 != NULL) {
        if (v4->f0x2cc_f32 > a1->f0xd4_f32) {
            return 0;
        }
    }
    v5 = (void *)sub_141778ed0(v1, v2);
    v6 = v5 == NULL;
    if (!v6 && a5 == 0) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 126))(v5)   != 0) {
            return 0;
        }
    }
    v7 = (struct s_14134c740_33 *)a1->f0xa50_64;
    if (v7 != NULL) {
        if ((uint8_t)sub_144da4370(v7->f0x3c_16) != 0) {
            if ((uint8_t)sub_14179b450(v7->f0x8_32, v7->f0x3e_8) == 0) {
                return 0;
            }
        }
    }
    if (a2 != 0) {
        if ((uint8_t)sub_14134c9d0(a1->f0xb18_32, a1->f0xb1c_32) != 0) {
            return 0;
        }
    }
    if ((uint8_t)a4 != 0) {
        if ((uint8_t)sub_14134cad0(a1) != 0) {
            if ((uint8_t)sub_14134ca50(a1, 0) != 0) {
                return (v3 & 0xffffffffffffff00) | 1;
            }
        }
    }
    v8 = (v3 & 0xffffffffffffff00) | 1;
    v9 = a1->f0x160_64;
    if ((v9 & 1) != 0) {
        return v8;
    }
    if (((a2 ^ 1) | ((v9 & 8) == 0)) == 0) {
        if (sub_141779190(a1, sub_141778eb0(a1->f0x158_64, a1->f0x3a4_32), local_31) == 0) {
            return v8;
        }
    }
    if (a3 != 0 && (a1->f0x164_8 & 1) != 0) {
        return v8;
    }
    if (__builtin_expect(!!((uint8_t)sub_14134c9a0(a1->f0x158_64, a1->f0x3a4_32) != 0 && a1->f0x5b0_64 == 0), 0)) {
        if ((uint8_t)sub_14134cb40(a1->f0x158_64, a1->f0x3a4_32) == 0) {
            return v8;
        }
    }
    if (!v6) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 118))(v5)   != 0) {
            return v8;
        }
    }
    if ((a1->f0xd0_32 & 0x1fc0000) != 0x1c0000) {
        return 0;
    }
    if ((uint8_t)sub_14134cc40(a1) == 0) {
        return 0;
    }
    v10 = (struct s_14134c740_34 *)sub_14138dc80(a1);
    if (v10 == NULL) {
        return 0;
    }
    v11 = (struct s_14134c740_35 *)v10->f0x50_64;
    if (v11 != NULL && (v11->f0x58_8 & 0x40) != 0) {
        if (sub_141779190(a1, sub_141778eb0(a1->f0x158_64, a1->f0x3a4_32), local_32) == 0) {
            return v8;
        }
    }
    return 0;
}

int8_t sub_14134c9a0(uint8_t a1, uint32_t a2)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)sub_141778eb0(a1, a2);
    if (v1 != NULL) {
        v2 = VCALL(v1, 5)(v1);
        if (__builtin_expect(!!((uint32_t)v2 == 1), 0)) {
            return 1;
        }
    }
    return 0;
}

int8_t sub_14134c9d0(uint32_t a1, uint32_t a2)
{
    struct s_14134c9d0_32 *v1;
    uint32_t v2, v3, v4, v6, v7;
    struct s_14134c9d0_33 *v5;

    if (__builtin_expect(!!(a1 != 0x1ffff), 0)) {
        v1 = *(ptr_u *)&g_14a9b3f48;
        v2 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)(a1 & 0x1ffff) << 2));
        if ((a1 ^ v2) <= 0x1ffff) {
            v3 = v1->f0x30_32;
            v4 = v2 & v3;
            if (v4 == v3) {
                if (v1->f0x0_64 != 0) {
                    return 1;
                }
            }
        }
    }
    if (__builtin_expect(!!(a2 == 0x1ffff), 1)) {
        return 0;
    }
    v5 = *(ptr_u *)&g_149aa4180;
    v6 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)(a2 & 0x1ffff) << 2));
    if ((a2 ^ v6) > 0x1ffff || (v7 = v5->f0x30_32, (v6 & v7) != v7)) {
        return 0;
    }
    return v5->f0x0_64 != 0;
}

int32_t sub_14134ca50(struct s_14134ca50_0 *a1, uint8_t a2)
{
    uint64_t rsi;
    uint32_t v1, v2;
    struct s_14134ca50_32 *v3;
    uint64_t v4;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    v2 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
    if (__builtin_expect(!!(v2 < 2), 1)) {
        return v1;
    }
    if (v2 == 3) {
        if ((a1->f0x151_8 & 0x10) == 0) {
            if ((uint8_t)sub_14134cc40(a1) != 0) {
                return v1;
            }
        }
    } else if (v2 == 2) {
        v3 = (struct s_14134ca50_32 *)a1->f0x20_64;
        if (__builtin_expect(!!(((v3 == NULL) | (a1->f0x68_32 == 0)) == 0 && (v3->f0xd0_32 & 0x7ff) == 349), 1)) {
            v4 = sub_145750860(v3, a2 ^ 1);
            return ((uint64_t)(uint32_t)v4 & 0xffffffffffffff00) | ((uint8_t)v4 ^ 1);
        }
    }
    return 0;
}

int8_t sub_14134cad0(struct s_14134cad0_0 *a1)
{
    struct s_14134cad0_32 *v1;
    uint64_t v2;

    v1 = (struct s_14134cad0_32 *)sub_14134cbc0(a1->f0x718_32);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        if (__builtin_expect(!!((uint8_t)sub_1415497f0(v1->f0x28_32, v1->f0xa28_64) != 0), 0)) {
            return 0;
        }
        if (a1->f0x5b0_64 != 0) {
            return 0;
        }
    } else if (a1->f0x5b0_64 != 0) {
        return 0;
    }
    v2 = sub_14134cb40(a1->f0x158_64, a1->f0x3a4_32);
    return (uint8_t)v2 ^ 1;
}

int32_t sub_14134cb40(uint8_t a1, uint32_t a2)
{
    struct s_14134cb70_0 *v1;

    v1 = (struct s_14134cb70_0 *)sub_141778ed0(a1, a2);
    if (v1 == NULL) {
        return 0;
    }
    return sub_14134cb70(v1);
}

int8_t sub_14134cb70(struct s_14134cb70_0 *a1)
{
    uint64_t rax;
    uint64_t v1, v3, v4, v6;
    uint32_t v2;
    uint8_t v5;

    v1 = a1->f0x2298_64;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        rax = 0;
        return rax;
    }
    if (v1 == a1->f0x22f0_64) {
        rax = (rax & 0xffffffffffffff00) | 1;
        return rax;
    }
    v2 = a1->f0x22c4_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 - 1;
        v4 = 0;
        for (;;) {
            v5 = v1 == *(uint64_u *)((void *)a1 + (v4 << 3) + 8904);
            rax = (rax & 0xffffffffffffff00) | v5;
            v6 = v4 + 1;
            if (((v3 == v4) | v5) == 1) {
                return rax;
            }
            v4 = v6;
        }
    }
    rax = 0;
    return rax;
}

void *sub_14134cbc0(uint32_t a1)
{
    struct s_14134cbc0_32 *v1;
    uint32_t v2, v3, v4, v5;
    void *v6, *v7, *v8;

    if (__builtin_expect(!!(a1 == 0x1ffff), 1)) {
        return NULL;
    }
    v1 = *(ptr_u *)&g_14a9b3f48;
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((a1 ^ v3) > 0x1ffff) {
        return NULL;
    }
    v4 = v1->f0x30_32;
    v5 = v3 & v4;
    if (v5 != v4) {
        return NULL;
    }
    v6 = (void *)v1->f0x0_64;
    if (v6 != NULL) {
        v7 = v6 + v2 * v1->f0x8_32;
        v8 = ((uint8_t (*)(FD_ANYARGS))VCALL(v7, 1))(v7, 0xed54a967, v1, v5)   != 0 ? v7 : NULL;
        return v8;
    }
    return NULL;
}
