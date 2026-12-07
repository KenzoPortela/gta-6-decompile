#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141baa290.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14002cac0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/task/ai_1402eb170.h"
#include "americas/src/sub_story/game/peds/peds_140394fb0.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/renderer/renderer_1406ec6c0.h"
#include "americas/src/sub_story/game/camera/camera_140fd6b60.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/task/ai_144efb210.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"

int8_t sub_141baa290(struct s_141baa290_0 *a1)
{
    uint32_t v1;

    if ((uint8_t)sub_141baa340(a1) == 0) {
        v1 = a1->f0x9c_32;
        if ((uint8_t)sub_141baa2e0(v1) == 0) {
            if ((uint8_t)sub_141baa310(v1) == 0) {
                return sub_141baa3c0(a1);
            }
        }
    }
    return 1;
}

int8_t sub_141baa2e0(uint32_t a1)
{
    struct s_141baa2e0_32 *v1;

    v1 = (struct s_141baa2e0_32 *)sub_144f68b80(a1);
    if (v1 != NULL) {
        if ((int32_t)v1->f0x5f2c_32 > 0) {
            return 1;
        }
    }
    return 0;
}

int8_t sub_141baa310(uint32_t a1)
{
    struct s_141baa310_32 *v1;
    uint64_t v2;

    v1 = (struct s_141baa310_32 *)sub_144efb210(a1);
    if (v1 != NULL) {
        v2 = sub_140083270(v1->f0x18c_32);
        if ((uint8_t)v2 != 0) {
            return 1;
        }
    }
    return 0;
}

int32_t sub_141baa340(struct s_141baa340_0 *a1)
{
    uint32_t v1, v3;
    struct s_141baa340_32 *v2;
    struct s_141baa340_33 *v4;

    if (a1 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_140394fb0(a1, 0) == 0) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_141baa400(sub_144eda820(v1)) == 0) {
        v2 = (struct s_141baa340_32 *)sub_144da6540(v1);
        v3 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
        if (v2 == NULL) {
            return v3;
        }
        v4 = (struct s_141baa340_33 *)v2->f0x1078_64;
        if (v4 == NULL) {
            return v3;
        }
        if (as_f32((uint32_t)sub_1406ec790(v4->f0x148_32)) >= 0.01f) {
            return v3;
        }
    }
    return 0;
}

int8_t sub_141baa3c0(struct s_140fd6b60_0 *a1)
{
    return sub_140fd6b60(a1, 0, 0);
}

void sub_141baa3d0(void *a1, struct s_141baa3d0_1 *a2, uint32_t a3)
{
    uint32_t v1;
    uint64_t v2;
    void *v3;

    v1 = *(uint32_u *)(a1 + 4);
    if (v1 != 0) {
        v2 = (uint64_t)v1 << 3;
        do {
            v3 = a1 + 8;
            if (*(uint32_u *)v3 == a3) {
                a2->f0x0_8 = 1;
                a2->f0x4_32 = *(uint32_u *)(a1 + 12);
                return;
            }
            a1 = v3;
            v2 = v2 - 8;
        } while (v2 != 0);
    }
    a2->f0x0_8 = 0;
    a2->f0x4_8 = 0;
    return;
}

int8_t sub_141baa400(struct s_141baa400_0 *a1)
{
    uint32_t v1;
    uint8_t v2;

    v1 = *(uint32_u *)&g_14abbef40;
    if (v1 > a1->f0x78_32 && v1 > a1->f0x7c_32 && v1 > a1->f0x80_32 && v1 > a1->f0x84_32 && v1 > a1->f0x88_32 && v1 > a1->f0x8c_32 && v1 > a1->f0x94_32 && v1 > a1->f0x98_32 && v1 > a1->f0x9c_32 && v1 > a1->f0xa0_32 && v1 > a1->f0xa4_32 && v1 > a1->f0xa8_32 && v1 > a1->f0xac_32) {
        v2 = (v1 > a1->f0xb0_32) & (v1 <= a1->f0x90_32);
    } else {
        v2 = 0;
    }
    return v2;
}
