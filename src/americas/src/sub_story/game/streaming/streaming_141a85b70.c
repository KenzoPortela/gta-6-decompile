#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141a85b70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/streaming/streaming_140312470.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0a0c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140b1ed80.h"
#include "americas/src/sub_story/game/peds/peds_140ca8090.h"
#include "americas/src/sub_story/game/animation/animation_140fccd90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141146370.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/animation/animation_1413dadd0.h"
#include "americas/src/sub_story/game/frontend/frontend_141b1cda0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422e66b0.h"
#include "americas/src/sub_story/game/peds/peds_1424aebc0.h"
#include "americas/src/sub_story/game/peds/peds_14332e730.h"
#include "americas/src/sub_story/game/scene/scene_1440cff70.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_1451a3820.h"
#include "americas/src/sub_story/game/animation/animation_1452feca0.h"
#include "americas/src/sub_story/game/peds/peds_145cad850.h"
#include "americas/src/sub_story/game/network/network_145f02ec0.h"

void sub_141a85b70(struct s_141a85eb0_0 *a1, struct s_141a85b70_1 *a2, struct s_141a85b70_2 *a3, uint32_t a4)
{
    uint32_t v1, v3, v4, v7, v9, v14, v19, v21;
    struct s_141a85b70_32 *v2;
    void *v5, *v10, *v11, *v13, *v18, *v24;
    uint64_t v6, v15, v16, v17, v23;
    struct s_141a85b70_33 *v8;
    uint16_t v12;
    struct s_140651480_0 *v20;
    struct s_141a85b70_34 *v22;
    uint8_t local_48[32];

    if (a2 == NULL) {
        return;
    }
    sub_141a85eb0(a1, a2);
    v1 = a2->f0x15c_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = *(ptr_u *)&g_14abbe2e8;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = v3 * v2->f0x8_32;
    if (a1 == NULL) {
        v7 = 0x1ffff;
    } else {
        v8 = *(ptr_u *)&g_14abb6918;
        v9 = (uint32_t)(((uint64_t)a1 - v8->f0x0_64) / v8->f0x8_32) & 0x1ffff;
        v7 = (*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & 0xfffe0000) | v9;
    }
    v10 = v5 + v6;
    if (a3 == NULL) {
        v11 = NULL;
    } else {
        v12 = *(uint16_u *)&g_14929bba8;
        if (v12 == 0) {
            v11 = NULL;
        } else {
            v13 = *(ptr_u *)&g_14929bba0;
            v14 = a3->f0x48_32;
            v15 = v12;
            v16 = (uint64_t)v13;
            do {
                v17 = v15 >> 1;
                v18 = (void *)(v16 + v17 * 72);
                v19 = *(uint32_u *)v18;
                v15 = v19 >= v14 ? v17 : ~v17 + v15;
                v16 = v19 < v14 ? (uint64_t)v18 + 72 : v16;
            } while ((int64_t)v15 > 0);
            if (v16 == (uint64_t)v13 + (uint64_t)v12 * 72) {
                v11 = NULL;
            } else if (*(uint32_u *)v16 != v14) {
                v11 = NULL;
            } else {
                v11 = (void *)(v16 + 8);
            }
        }
    }
    *(uint32_u *)local_48 = a4;
    *(ptr_u *)&local_48[8] = v11;
    *(uint32_u *)&local_48[16] = v7;
    *(ptr_u *)&local_48[24] = a2;
    v20 = *(ptr_u *)&g_14ab56e30;
    v21 = *(uint32_u *)(v10 + 156);
    if ((uint8_t)sub_1451a3820(v21) == 0) {
        v22 = (struct s_141a85b70_34 *)sub_140651480(v20, v10, 34, 0, 1, 5);
        if (v22 == NULL) {
            return;
        }
        v23 = v22->f0x70_64;
        v24 = (void *)(((uint64_t)v22 + 31) & 0xfffffffffffffff0);
        if (v23 != 0) {
            ((fn_t)v23)(v24);
        }
        if (v24 != NULL) {
            *(v256_u *)v24 = *(v256_u *)local_48;
            *(ptr_u *)(v24 + 32) = v10;
        }
        v22->f0x60_64 = (uint64_t)sub_1424b17e0;
        v22->f0x68_64 = (uint64_t)sub_1422e66b0;
        v22->f0x70_64 = (uint64_t)sub_140004380;
    } else {
        sub_141a85d70(local_48, sub_140a0aa60(v21));
    }
    return;
}

__regs_t sub_141a85d70(struct s_141a85d70_0 *a1, struct s_141a85d70_1 *a2)
{
    uint128_t xmm0;
    uint32_t v1, v4, v5, v6, v7, v10, v11, v13, v14;
    struct s_141a85d70_33 *v2;
    struct s_141a85d70_32 *v3;
    int32_t v8, v9, v15, v16;
    struct s_141a85d70_34 *v12;

    v1 = a1->f0x10_32;
    if (v1 == 0x1ffff) {
        v2 = NULL;
    } else {
        v3 = *(ptr_u *)&g_14abb6918;
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = NULL;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = NULL;
        } else {
            v2 = (struct s_141a85d70_33 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    }
    v6 = a2->f0x258_32;
    v7 = a2->f0x270_32;
    v8 = a1->f0x0_32 + v6;
    v9 = v8 >= (int32_t)v7 ? v7 : (uint32_t)v8;
    v10 = ~(v9 >> 31) & v9;
    if (v10 == v6) {
        return __regs(  v6,   xmm0);
    }
    sub_1440cff70(a2, v10);
    if (v2 != NULL) {
        v11 = v2->f0x9c_32;
        if ((uint8_t)sub_144e52860(v11) != 0) {
            a2->f0x2b0_8 = 1;
        } else if ((uint8_t)sub_144e725b0(v11) != 0) {
            a2->f0x2b0_8 = 1;
        }
    }
    if (v7 - 1 < v10) {
        ((void (*)(FD_ANYARGS))sub_141b1cda0)(a2, 1,   &xmm0);
    }
    v12 = (struct s_141a85d70_34 *)a1->f0x8_64;
    if (((v12 == NULL) | (v7 == 0)) == 0) {
        v13 = v12->f0x28_32;
        if (v13 == 0) {
            v12 = (struct s_141a85d70_34 *)(uint64_t)v13;
        } else {
            v14 = a2->f0x278_32;
            if (v14 != 0) {
                v15 = *(uint32_u *)&g_14abbef40 + 2500;
                v16 = v14 - (uint32_t)f32_to_i64_trunc((float)(int64_t)(uint64_t)(v13 / v7) * 0.25f);
                return __tailcall(sub_145f02ec0(a2, (uint32_t)(v15 <= v16 ? v16 : v15)));
            }
            v12 = (struct s_141a85d70_34 *)(uint64_t)v13;
        }
    }
    return __regs(  (uint64_t)v12,   xmm0);
}

void sub_141a85eb0(struct s_141a85eb0_0 *a1, struct s_141a85eb0_1 *a2)
{
    uint32_t v1, v3, v4, v7, v9, v11;
    struct s_141a85eb0_32 *v2;
    void *v5, *v6, *v17;
    struct s_141a85eb0_33 *v8;
    struct s_141a85eb0_34 *v10;
    uint64_t v12, v15, v18;
    struct s_141a85eb0_36 *v13;
    struct s_141a85eb0_37 *v14;
    uint16_t v16;
    uint32_t local_24;

    if (a1 == NULL) {
        return;
    }
    if ((uint8_t)sub_144da28f0(a1->f0x9c_32) == 0) {
        return;
    }
    v1 = a2->f0x15c_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = *(ptr_u *)&g_14abbe2e8;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0 || (v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = v5 + v3 * v2->f0x8_32;
    sub_140312470(&local_24, v6, 0, 0);
    v7 = local_24;
    if (v7 == 0) {
        return;
    }
    v8 = (struct s_141a85eb0_33 *)sub_145cad850(a1->f0x9c_32, v6, 0);
    if (v8 == NULL) {
        v9 = 0;
        sub_143332580(v6, v7, v9);
        return;
    }
    v10 = (struct s_141a85eb0_34 *)sub_1452feca0(v8->f0x1e0_64);
    if (v10 == NULL) {
        v9 = 0;
        sub_143332580(v6, v7, v9);
        return;
    }
    v11 = v10->f0x48_32;
    if ((uint8_t)sub_141146370(v11, 0x543652ce) == 0) {
        ((uint64_t (*)(FD_ANYARGS))sub_141146370)(v11, 0x377b623a,   &v12);
        v9 = (uint8_t)v12 == 0 ? (uint32_t)0 : 0xa34b1939;
    } else {
        v13 = (struct s_141a85eb0_36 *)sub_140b1ed80(*(uint64_u *)(*(uint64_u *)&g_149df78e0 + 3200), v7);
        if (v13 == NULL) {
            v14 = (struct s_141a85eb0_37 *)v8->f0x478_64;
            if (v14 == NULL) {
                v9 = 0x543652ce;
            } else {
                ((int8_t (*)(FD_ANYARGS))sub_140ca8090)(v14->f0x20_64, v14->f0x28_16, 0x11b0a838,   &v15);
                v9 = (uint8_t)v15 != 0 ? (uint32_t)0x3bdf3c : 0x543652ce;
            }
        } else {
            v16 = v13->f0x38_16;
            if (v16 == 0) {
                v9 = 0x543652ce;
                sub_143332580(v6, v7, v9);
                return;
            }
            v17 = (void *)v13->f0x30_64;
            v18 = 0;
            while (*(uint32_u *)(v17 + (v18 << 3)) != 0x58d7d69f) {
                v18 = v18 + 1;
                if (v16 == v18) {
                    v9 = 0x543652ce;
                    sub_143332580(v6, v7, v9);
                    return;
                }
            }
            v9 = 0x3bdf3c;
        }
    }
    sub_143332580(v6, v7, v9);
    return;
}
