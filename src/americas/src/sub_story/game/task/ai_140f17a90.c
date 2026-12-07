#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140f17a90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/scene/scene_14053bac0.h"
#include "americas/src/sub_story/game/audio/audio_14066d670.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e2eb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1408aa5f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141044080.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/frontend/frontend_1452f4ca0.h"

void sub_140f17a90(struct s_140f17a90_0 *a1, uint32_t a2)
{
    uint64_t v1, v2;
    uint32_t v3, v5, v6, v8;
    struct s_140f17a90_32 *v4;
    void *v7, *v9;

    v1 = a2;
    v2 = v1 << 2;
    v3 = *(uint32_u *)(a1->f0x30_64 + v2);
    if (v3 != 0x1ffff) {
        v4 = *(ptr_u *)&g_14abbe2e8;
        v5 = v3 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) == 0) {
            if ((v6 & 0x7fe0000) == (v3 & 0xfffe0000)) {
                v7 = (void *)v4->f0x0_64;
                if (v7 != NULL) {
                    sub_140f17b20(v7 + v5 * v4->f0x8_32);
                }
            }
        }
    }
    v8 = a1->f0x2c_32 - 1;
    if (v8 != a2) {
        v9 = (void *)a1->f0x30_64;
        *(uint32_u *)(v9 + v2) = *(uint32_u *)(v9 + ((uint64_t)v8 << 2));
        v1 = a1->f0x2c_32 - 1;
    }
    a1->f0x2c_32 = v1;
    return;
}

void sub_140f17b20(struct s_140f17b30_0 *a1)
{
    sub_140f17b30(a1); return;
}

void sub_140f17b30(struct s_140f17b30_0 *a1)
{
    uint64_t v1;

    if ((a1->f0xb4_32 & 0x3e) != 24) {
        if (a1->f0x80_64 != 0) {
            v1 = sub_144e8f430(a1->f0x20_64 + 16, *(uint32_u *)&g_14999e6cc);
            if (v1 != 0) {
                sub_140004b40(&g_14999e698);
                sub_140f17bb0(v1 + 8, a1);
                sub_144d9dab0(&g_14999e698); return;
            }
        }
    }
    return;
}

void sub_140f17bb0(struct s_140f17bb0_0 *a1, struct s_140f17bb0_1 *a2)
{
    int16_t v1;
    struct s_140f17bb0_33 *v2, *v3;
    int32_t v4;
    uint64_t v5;

    if (a1->f0x38_64 == 0) {
        return;
    }
    v1 = a2->f0x92_16;
    sub_140337760(a2);
    if (v1 < 0) {
        v2 = *(ptr_u *)(a1->f0x38_64 + 272);
        if (v2 == NULL || v2->f0x98_16 == 0) {
            sub_141044080(a1); return;
        }
        return;
    }
    v3 = *(ptr_u *)(a1->f0x38_64 + 272);
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v4 = v3->f0x98_16;
    }
    if (v4 > v1) {
        v5 = (uint64_t)(uint32_t)v1 << 3;
        *(uint64_u *)(a1->f0x10_64 + v5) = 0;
        if (*(uint64_u *)(a1->f0x20_64 + v5) == 0) {
            sub_1452f4ca0(a1, (uint32_t)v1);
        }
    }
    v2 = *(ptr_u *)(a1->f0x38_64 + 272);
    if (v2 == NULL || v2->f0x98_16 == 0) {
        sub_141044080(a1); return;
    }
    return;
}
