#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1456b7e70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9130.h"
#include "americas/src/sub_story/game/peds/peds_14044cb70.h"
#include "americas/src/sub_story/game/animation/animation_14067f8e0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/task/ai_1409df480.h"
#include "americas/src/sub_story/game/task/ai_141457d00.h"
#include "americas/src/sub_story/game/renderer/renderer_141b79e60.h"
#include "americas/src/sub_story/game/streaming/streaming_141bdf940.h"
#include "americas/src/sub_story/game/renderer/renderer_1444f7310.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/system/system_14501ee50.h"
#include "americas/src/sub_story/game/task/ai_14523fb00.h"
#include "americas/src/sub_story/game/renderer/renderer_1456b8080.h"

void sub_1456b7e70(struct s_1456b7e70_0 *a1)
{
    struct s_1456b7e70_32 *v1;
    uint32_t v2;
    uint64_t v3;
    struct s_1456b7e70_33 *v4;
    struct s_14145e720_1 *v5;
    void *v6, *v8, *v9, *v10;
    struct s_1456b7e70_34 *v7;

    v1 = (struct s_1456b7e70_32 *)a1->f0x410_64;
    v2 = v1->f0x9c_32;
    v3 = sub_144ef6280(v2);
    if (v3 != 0) {
        if ((*(uint8_t *)(v3 + 96) & 8) != 0 || (*(uint8_t *)(v3 + 236) & 8) != 0) {
            return;
        }
    }
    if ((uint8_t)sub_144e238f0(v2) != 0) {
        return;
    }
    v4 = (struct s_1456b7e70_33 *)sub_144da10f0(v2);
    if (v4 == NULL) {
        return;
    }
    v5 = (struct s_14145e720_1 *)sub_1409df570(v1, 0, 1);
    if (v5 != NULL) {
        if ((uint8_t)sub_14145e720(((struct s_14000e2a0_36 *)(a1->f0x410_64)), v5) != 0) {
            return;
        }
    }
    v6 = (void *)sub_14501ee50(v4);
    if (v6 == NULL) {
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 159))(v6)   == 0) {
        return;
    }
    v7 = (struct s_1456b7e70_34 *)v4->f0x650_64;
    v8 = (void *)v7->f0x20_64;
    if (v8 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 54))(v8, v6)   != 0) {
            return;
        }
        v7 = (struct s_1456b7e70_34 *)v4->f0x650_64;
    }
    v9 = (void *)v7->f0x28_64;
    if (v9 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v9, 54))(v9, v6)   != 0) {
            return;
        }
        v7 = (struct s_1456b7e70_34 *)v4->f0x650_64;
    }
    v10 = (void *)v7->f0x30_64;
    if (v10 == NULL) {
        v10 = (void *)v7->f0x38_64;
        if (v10 == NULL) {
            v10 = (void *)v7->f0x40_64;
            if (v10 == NULL) {
                v10 = (void *)v7->f0x48_64;
                if (v10 == NULL) {
                    sub_1456b8040(((struct s_1400016d0_33 *)(a1->f0x410_64))); return;
                }
            }
        }
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v10, 54))(v10, v6)   != 0) {
        return;
    }
    sub_1456b8040(((struct s_1400016d0_33 *)(a1->f0x410_64))); return;
}

uint64_t sub_1456b7fd0(struct s_1456b7fd0_0 *a1, void *a2)
{
    struct s_1456b7fd0_32 *v1;
    uint64_t v2, v3, v5;
    uint128_t v4;

    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 159))(a2)   == 0) {
        return VCALL(a2, 157)(a2);
    }
    v1 = (struct s_1456b7fd0_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = sub_141bdf940(v1);
        if ((uint8_t)v3 == 0) {
            v2 = (v3 & 0xffffffffffffff00) | 1;
        } else {
            v4 = ((float (*)(FD_ANYARGS))sub_1403c9130)(v1->f0x9c_32,   &v5);
            v2 = (v5 & 0xffffffffffffff00) | (uint8_t)(0.0f > as_f32((uint32_t)v4));
        }
    }
    return v2;
}

void sub_1456b8040(struct s_1456b8040_0 *a1)
{
    struct class_14621a440 *v1;
    uint64_t v2;

    v1 = (struct class_14621a440 *)sub_140871a00();
    if (v1 == NULL) {
        v2 = a1->f0x9c_32;
        v1 = NULL;
    } else {
        ((struct class_14621a440 *)(v1))->ctor();
        v2 = a1->f0x9c_32;
    }
    sub_140871790(v2, v1); return;
}
