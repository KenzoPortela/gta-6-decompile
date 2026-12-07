#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1417841f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_140076c60.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/physics/physics_14015b8c0.h"
#include "americas/src/sub_story/game/scene/scene_1401f73c0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/scene/scene_140c96c20.h"
#include "americas/src/sub_story/game/peds/peds_142066f00.h"
#include "americas/src/sub_story/game/audio/audio_1437ee290.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"

void sub_1417841f0(struct s_1417841f0_0 *a1, struct s_1417841f0_1 *a2)
{
    void *v1, *v4, *v9, *v17, *v18;
    struct s_1417841f0_32 *v2;
    uint32_t v3, v7, v8, v10, v13, v14, v21, v24, v25, v26, v28, v29;
    uint64_t v5, v6, v11, v12, v16;
    bool v15, v27;
    uint8_t v19, v22;
    struct s_1417841f0_34 *v20;
    struct s_1417841f0_35 *v23;
    uint8_t local_58[8];
    uint8_t local_50[32];

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_144ef3fe0(v1) != 0) {
        return;
    }
    v2 = *(ptr_u *)(v1 + 56);
    if (v2 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 22))(v2)   != 0 && (v2->f0x1b8_8 & 1) == 0) {
            return;
        }
    }
    if (a1->f0xa9_8 == 1) {
        if (*(uint32_u *)(*(uint64_u *)&g_14a95dee0 + 0x22f10) != 3) {
            v3 = a1->f0x74_32;
            if (v3 == 0) {
                return;
            }
            v4 = (void *)a1->f0x78_64;
            v5 = (uint64_t)v3 << 3;
            v6 = 0;
            for (;;) {
                if ((uint8_t)sub_1437ee290(*(uint64_u *)(v4 + v6), a2, 0) != 0) break;
                v6 = v6 + 8;
                if (v5 == v6) {
                    return;
                }
            }
        }
    }
    v7 = a2->f0x10_32;
    v8 = *(uint32_u *)&g_148fe41d4;
    if (v8 != 0) {
        v9 = *(ptr_u *)&g_148fe41d8;
        if (v7 == *(uint32_u *)(v9 + ((uint64_t)(*(uint32_u *)&g_148fe41d4 - 1) << 3) + 4)) {
            if (*(uint32_u *)(v9 + ((uint64_t)(v8 - 1) << 3) + 4) == v7) {
                return;
            }
        }
    }
    v10 = *(uint32_u *)&g_148fe41d0;
    v11 = *(uint32_u *)&g_148fe41d4;
    for (;;) {
        if ((uint32_t)v11 == v10) {
            v12 = v10;
            v13 = v10;
            break;
        }
        v14 = atomic_cas32((uint64_t)&g_148fe41d4, (uint32_t)v11, (uint32_t)(v11 + 1));
        v15 = (uint32_t)v11 == v14;
        v16 = v15 ? v11 : (uint64_t)v14;
        if ((uint32_t)v11 == v14) {
            v17 = *(ptr_u *)&g_148fe41d8;
            v12 = (uint32_t)v16;
            if (v17 == NULL) {
                v13 = v10;
                break;
            }
            v18 = v17 + (v12 << 3);
            *(uint32_u *)v18 = 0x1ffff;
            v19 = *(uint8_t *)(v1 + 48);
            v20 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v19 << 3));
            v21 = (uint32_t)(((uint64_t)v1 - v20->f0x0_64) / v20->f0x8_32) & 0x1ffff;
            *(uint32_u *)v18 = (((uint32_t)v19 & 0x1f) << 17) | v21 | ((*(uint32_u *)(v20->f0x28_64 + ((uint64_t)v21 << 2)) << 5) & 0xffc00000);
            *(uint32_u *)(v18 + 4) = v7;
            v13 = *(uint32_u *)&g_148fe41d0;
            break;
        }
        v11 = v16;
    }
    if ((uint32_t)v12 == v13) {
        v22 = *(uint8_t *)(v1 + 48);
        v23 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v22 << 3));
        v24 = (uint32_t)(((uint64_t)v1 - v23->f0x0_64) / v23->f0x8_32) & 0x1ffff;
        *(uint32_u *)local_58 = (((uint32_t)v22 & 0x1f) << 17) | v24 | ((*(uint32_u *)(v23->f0x28_64 + ((uint64_t)v24 << 2)) << 5) & 0xffc00000);
        *(uint32_u *)&local_58[4] = v7;
        *(ptr_u *)local_50 = local_58;
        *(ptr_u *)&local_50[8] = (void *)sub_1437eeac0;
        *(ptr_u *)&local_50[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_50[24] = (void *)sub_140004380;
        sub_1402e5b80(8, local_50);
    } else {
        v25 = a1->f0xa4_32;
        for (;;) {
            if (v25 <= (uint32_t)v12) break;
            v26 = atomic_cas32((uint64_t)&a1->f0xa4_32, v25, (uint32_t)v12);
            v27 = v25 == v26;
            v28 = v27 ? (uint64_t)v25 : (uint64_t)v26;
            if (v25 != v28) {
                v25 = v28;
            } else {
                break;
            }
        }
        v29 = atomic_add32((uint64_t)&a1->f0xa0_32, 1);
        if (v29 == 0) {
            sub_142066f00(*(uint64_u *)&g_1499a9f80, a1); return;
        }
    }
    return;
}
