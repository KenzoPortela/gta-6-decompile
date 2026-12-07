#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145bafdd0.h"
#include "americas/src/sub_story/game/peds/peds_140304320.h"
#include "americas/src/sub_story/game/renderer/renderer_140b43a90.h"
#include "americas/src/sub_story/game/animation/animation_14147e780.h"
#include "americas/src/sub_story/game/audio/audio_141a75cd0.h"
#include "americas/src/sub_story/game/camera/camera_1424378e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144843490.h"
#include "americas/src/sub_story/game/audio/audio_144dc9ff0.h"
#include "americas/src/sub_story/game/audio/audio_145821ae0.h"

int8_t sub_145bafdd0(uint64_t a1, uint64_t a2, void *a3)
{
    return sub_145bafde0(a3 + 1688);
}

int8_t sub_145bafde0(struct s_145bafde0_0 *a1)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7;
    uint8_t v8;
    uint32_t local_18;
    uint32_t local_14;

    v1 = *(uint32_u *)&g_14a92409c;
    local_14 = v1;
    v2 = a1->f0x10_32;
    if (v2 < 3) {
        sub_145821ae0(*(uint64_u *)(g_1462e7c00 + ((uint64_t)v2 << 3)), &local_14);
        v3 = local_14;
    } else {
        v3 = v1;
    }
    *(uint32_u *)&g_14a92409c = v3;
    v4 = a1->f0x14_32;
    if (v4 <= 2) {
        sub_141a75cd0(*(uint64_u *)(g_1462e7c18 + ((uint64_t)v4 << 3)), &g_146909910);
    }
    v5 = a1->f0x18_32;
    if (v5 <= 2) {
        sub_141a75cd0(*(uint64_u *)(g_1462e7c30 + ((uint64_t)v5 << 3)), &g_146d81088);
    }
    local_18 = 0x3f800000;
    v6 = a1->f0x1c_32;
    if (v6 > 2) {
        v7 = 0x3f800000;
    } else {
        sub_141a75cd0(*(uint64_u *)(g_1462e7c48 + ((uint64_t)v6 << 3)), &local_18);
        v7 = local_18;
    }
    *(uint32_u *)&g_146d8108c = v7;
    v8 = a1->f0x20_8;
    *(uint8_t *)&g_146cee314 = v8;
    return v8;
}
