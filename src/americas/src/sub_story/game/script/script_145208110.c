#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_145208110.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140067d10.h"
#include "americas/src/sub_story/game/audio/audio_140080400.h"
#include "americas/src/sub_story/game/peds/peds_1401e7170.h"
#include "americas/src/sub_story/game/stats/stats_14034fc10.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/scene/scene_1456b56d0.h"

int8_t sub_145208110(struct s_145208110_0 *a1, struct s_145208110_1 *a2)
{
    uint64_t v1, v4, v5;
    void *v2;
    uint32_t v3;

    v1 = a1->f0x8_64;
    v2 = (void *)(v1 & 0xfffffffffffffff0);
    if (v2 == NULL) {
        return sub_1452081c0(v1, a2);
    }
    v3 = *(uint32_u *)(v2 + 156);
    if ((uint8_t)sub_144e725b0(v3) != 0) {
        return 1;
    }
    v4 = sub_144fa1860(v3);
    if (v4 != 0 && (*(uint8_t *)(v4 + 3663) & 0x10) != 0) {
        return 1;
    }
    v5 = sub_144ef6280(v3);
    if (v5 != 0) {
        if ((*(uint8_t *)(v5 + 126) & 8) != 0 || (*(uint8_t *)(v5 + 266) & 8) != 0) {
            return 1;
        }
    }
    if ((uint8_t)sub_144fd5390(a2->f0x50_32) == 0) {
        return sub_1452081c0(v1, a2);
    }
    if ((uint8_t)sub_1401e7170(v2, sub_144ef3e20(a2)) == 0) {
        v1 = a1->f0x8_64;
        return sub_1452081c0(v1, a2);
    }
    return 1;
}

int8_t sub_1452081c0(uint64_t a1, struct s_1452081c0_1 *a2)
{
    uint64_t v1, v5, v11;
    struct s_14034fc10_1 *v2;
    uint8_t v3, v9;
    uint32_t v4, v7, v8, v10;
    struct s_1452081c0_32 *v6;

    v1 = *(uint64_u *)(a2->f0x0_64 + 16);
    if (v1 != (uint64_t)class_1462ea990__vf2) {
        v2 = (struct s_14034fc10_1 *)((fn_t)v1)(a2, a2, class_1462ea990__vf2);
        v3 = __clobbered_r8;
    } else {
        v4 = a2->f0xc0_32;
        v5 = (uint64_t)v4 & 0x1ffff;
        if (v5 == 0x1ffff) {
            v3 = v4;
            return 0 & v3;
        }
        v6 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3));
        if (v6 == NULL) {
            v3 = v4;
            return 0 & v3;
        }
        v7 = v4 >> 22;
        v8 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
        if (((v8 >> 17) & 0x3ff) != v7) {
            v9 = 0;
            return v9 & (uint8_t)v7;
        }
        v10 = v6->f0x30_32;
        if ((v8 & v10) != v10) {
            v9 = 0;
            return v9 & (uint8_t)v7;
        }
        v2 = (struct s_14034fc10_1 *)((uint32_t)v5 * v6->f0x8_32 + v6->f0x0_64);
        v3 = v7;
    }
    if (v2 == NULL) {
        return 0 & v3;
    }
    v11 = sub_14034fc10(a1 & 0xfffffffffffffff0, v2);
    v9 = 1;
    return v9 & (uint8_t)v11;
}
