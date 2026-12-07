#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145bc4680.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/task/ai_140159420.h"
#include "americas/src/sub_story/game/system/system_1401f45a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140acd780.h"
#include "americas/src/sub_story/game/renderer/renderer_1412b2e90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179e3c0.h"
#include "americas/src/sub_story/game/scene/scene_143d14c40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145520620.h"

void *sub_145bc4680(struct s_1412b2e90_0 *a1)
{
    uint64_t v1, v4;
    struct class_1465464a0 *v2;
    void *v3;

    v1 = sub_1412b2e90(a1, 182) + 24;
    v2 = *(ptr_u *)v1;
    if (v2 == NULL) {
        v2 = (struct class_1465464a0 *)sub_144f97130(56);
        if (v2 != NULL) {
            v3 = (void *)a1 + 1960;
            v4 = sub_145bc4720(a1);
            v2->f0x8_64 = 0;
            v2->f0x10_32 = 0;
            v2->vt = (void *)&g_1465464a0;
            v2->f0x18_64 = v4;
            v2->f0x20_64 = (uint64_t)v3;
            v2->f0x28_64 = 0;
            v2->f0x30_32 = 0;
            sub_14179e3c0((void *)a1 + 1992, v2);
            v2->vt = (void *)&g_1465464a0;
        }
        *(ptr_u *)v1 = v2;
    }
    return (void *)v2;
}

void *sub_145bc4720(struct s_1412b2e90_0 *a1)
{
    uint64_t v1;
    struct s_145bc4720_33 *v2;
    struct s_145bc4720_34 *v3;
    void *v4;

    v1 = sub_1412b2e90(a1, 182) + 16;
    v2 = *(ptr_u *)v1;
    if (v2 != NULL) {
        return (void *)v2;
    }
    v2 = (struct s_145bc4720_33 *)sub_144f97130(32);
    if (v2 != NULL) {
        v3 = *(ptr_u *)&g_14a21b6a0;
        v2->f0x0_64 = 0;
        v2->f0x8_32 = 0;
        v4 = (void *)v2 + 16;
        *(uint128_u *)v4 = 0;
        if (v3 != NULL) {
            sub_145520620(v4, v3->f0xc_32);
        }
    }
    *(ptr_u *)v1 = v2;
    return (void *)v2;
}
