#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141416e10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/network/network_1400f8e20.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/physics/physics_140832db0.h"
#include "americas/src/sub_story/game/peds/peds_140a34c60.h"
#include "americas/src/sub_story/game/physics/physics_1446673a0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb8930.h"
#include "americas/src/sub_story/game/text/text_144fb8950.h"
#include "americas/src/sub_story/game/peds/peds_144fe4680.h"

void sub_141416e10(struct class_14665cbc0 *a1)
{
    struct s_141416f00_0 *v1;
    void *v2;
    uint128_t local_38;
    uint8_t local_28[24];

    v1 = (struct s_141416f00_0 *)a1->f0x10_64;
    v2 = (void *)a1->f0x1e8_64;
    if (v2 == NULL) {
        if ((uint8_t)sub_141416f00(v1) != 0) {
            sub_141416e90(a1); return;
        }
    } else {
        local_38 = *(uint128_t *)((void *)v1 + 112);
        sub_144dc3790(&local_38, local_28);
        VCALL(v2, 16)(v2, local_28);
        sub_141416e80();
    }
    return;
}

void sub_141416e80(void)
{
    *(uint8_t *)(*(uint64_u *)&g_1492def88 + 216) = 1;
    return;
}

void sub_141416e90(struct class_14665cbc0 *a1)
{
    uint64_t local_28;
    uint8_t local_20[32];

    if (a1->f0x1e8_64 == 0) {
        if (*(uint32_u *)&g_149e3f660 < *(uint32_u *)&g_149e3f648) {
            a1->f0xdc_8 = a1->f0xdc_8 + 1;
            local_28 = (uint64_t)a1;
            *(ptr_u *)local_20 = &local_28;
            *(ptr_u *)&local_20[8] = (void *)sub_144667ab0;
            *(ptr_u *)&local_20[16] = (void *)sub_1401167b0;
            *(ptr_u *)&local_20[24] = (void *)sub_140004380;
            sub_1402e5b80(4, local_20);
        }
    }
    return;
}

int32_t sub_141416f00(struct s_141416f00_0 *a1)
{
    uint64_t rsi;
    struct s_141416f00_32 *v1;
    uint64_t v2;
    uint32_t v3;
    struct s_144fb8950_0 *v4;

    if (a1 == NULL) {
        return 0;
    }
    if (sub_144fe4680(a1) != 0) {
        return 0;
    }
    v1 = (struct s_141416f00_32 *)a1->f0x20_64;
    v2 = sub_144ead9e0(v1->f0x264_32);
    v3 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v2 != 0) {
        return v3;
    }
    v4 = (struct s_144fb8950_0 *)sub_144fab120(a1->f0x9c_32);
    if (v4 == NULL) {
        return v3;
    }
    if ((uint8_t)sub_144eadaa0(v4) == 0) {
        if ((uint8_t)sub_144fb8930(v4) == 0 && (int32_t)v1->f0x1c8_32 > 0) {
            return v3;
        }
    }
    return 0;
}
