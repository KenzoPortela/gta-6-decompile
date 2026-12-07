#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_144be5970.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/text/text_1407ba8d0.h"
#include "americas/src/sub_story/game/camera/camera_140a54d90.h"
#include "americas/src/sub_story/game/network/network_14162d820.h"
#include "americas/src/sub_story/game/text/text_141bee840.h"
#include "americas/src/sub_story/game/vfx/vfx_141fc7960.h"
#include "americas/src/sub_story/game/peds/peds_1424b6530.h"
#include "americas/src/sub_story/game/animation/animation_142b808e0.h"
#include "americas/src/sub_story/game/peds/peds_142db39b0.h"
#include "americas/src/sub_story/game/peds/peds_1439a0340.h"
#include "americas/src/sub_story/game/task/ai_144be5450.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e71090.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

void sub_144be5970(uint32_t a1, void *a2)
{
    uint128_t v1;
    uint64_t v2;
    uint8_t local_18[16];

    v1 = *(uint128_t *)a2;
    if (v1 != 0) {
        *(uint64_u *)local_18 = v1;
        *(uint64_u *)&local_18[8] = (uint64_t)(v1 >> 64);
        if ((uint64_t)v1 != 0) {
            v2 = sub_14526e340(local_18);
            if (v2 != 0) {
                sub_144be59e0(a1, v2); return;
            }
        }
    }
    return;
}

void sub_144be59e0(uint32_t a1, uint64_t a2)
{
    uint64_t v1;
    void *v2;

    v1 = sub_1424b6770(a1, a2);
    v2 = (void *)sub_140a54d90();
    VCALL(v2, 21)(v2, 37, (uint32_t)v1, 0, 1);
    return;
}

void sub_144be5a20(struct s_141bee840_0 *a1, uint32_t a2)
{
    if (a1 != NULL) {
        sub_141bee840(a1, a2); return;
    }
    return;
}

void sub_144be5a30(struct s_144be5a30_0 *a1)
{
    uint64_t v1, v2;
    struct s_144be5a30_32 *v3;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_144be5a30_32 *)sub_14526e340(local_18);
        if (v3 != NULL) {
            if ((uint8_t)sub_144e71090(v3->f0x9c_32) != 0) {
                sub_142b82940(v3);
                sub_141fc7960(v3, 0); return;
            }
        }
    }
    return;
}

void sub_144be5a90(struct s_144be5a90_0 *a1, struct s_144be5a90_0 *a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1;
    uint32_t v2;
    struct s_144be5a90_0 *v3;
    struct s_1439a7210_0 *v4;

    if (a1 == NULL || a2 == NULL) {
        return;
    }
    v1 = sub_144e238f0(a2->f0x9c_32);
    v2 = a1->f0x9c_32;
    if ((uint8_t)v1 == 0) {
        if ((uint8_t)sub_144e238f0(v2) == 0) {
            return;
        }
    }
    v3 = (uint8_t)sub_144e238f0(v2) != 0 ? a1 : a2;
    v4 = (struct s_1439a7210_0 *)sub_1407ba8d0(v3->f0x9c_32);
    if (v4 != NULL) {
        sub_1439a7210(v4, v3 != a1 ? (uint64_t)a1 : (uint64_t)a2, a3, a4);
    }
    sub_142db39b0(a2, (uint8_t)a3);
    sub_142db39b0(a1, (uint8_t)a3); return;
}

void sub_144be5b40(struct s_144be5b40_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v3;
    uint32_t v4;
    uint8_t local_28[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_28 = v1;
    *(uint64_u *)&local_28[8] = v2;
    if (v1 != 0) {
        v3 = sub_14526e340(local_28);
        if (v3 != 0) {
            sub_144be5450(local_28, a2, 0);
            v4 = *(uint32_u *)local_28;
            if (v4 != 0) {
                sub_144be59e0(v4, v3);
            }
        }
    }
    return;
}
