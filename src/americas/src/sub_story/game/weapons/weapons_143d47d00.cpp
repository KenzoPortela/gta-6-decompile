#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_143d47d00.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/physics/physics_140054d50.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/audio/audio_1408ac750.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/task/ai_1412ec180.h"
#include "americas/src/sub_story/game/frontend/frontend_1412ec440.h"
#include "americas/src/sub_story/game/task/ai_1412ec470.h"
#include "americas/src/sub_story/game/streaming/streaming_14156d970.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179e3c0.h"
#include "americas/src/sub_story/game/audio/audio_141902fd0.h"
#include "americas/src/sub_story/game/network/network_141c864b0.h"
#include "americas/src/sub_story/game/streaming/streaming_141d3f6b0.h"
#include "americas/src/sub_story/game/weapons/weapons_141d91ff0.h"
#include "americas/src/sub_story/game/task/ai_141f128f0.h"
#include "americas/src/sub_story/game/stats/stats_1421c3410.h"
#include "americas/src/sub_story/game/streaming/streaming_1421c7200.h"
#include "americas/src/sub_story/game/physics/physics_142e253c0.h"
#include "americas/src/sub_story/game/weapons/weapons_143d47ee0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/system/system_145d11e80.h"

void sub_143d47d00(uint64_t a1)
{
    struct s_143d47d00_32 *v1;
    void *v2;
    uint64_t v3, v5, v7;
    struct s_143d47d00_34 *v4, *v6;

    sub_143d47e10(((struct s_14179e3c0_0 *)(sub_145d11e80(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(331);
    sub_1412ec180(331, 0, 0);
    v1 = (struct s_143d47d00_32 *)sub_1412ec440();
    v2 = ((char *)((void *)v1)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v2)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v1->f0x160_64)), ((struct class_1461fd800 *)(v2)));
    v1->f0x197_8 = 1;
    v1->f0x195_8 = 1;
    sub_141d91ff0(((struct s_141d91ff0_0 *)(sub_1412ec440())), 50);
    v3 = ((uint64_t)(((char *)(sub_1412ec440())) + 328));
    v4 = ((struct s_1401457e0_40 *)(*(ptr_u *)v3));
    if (v4 != NULL) {
        v5 = v4->f0x60_64;
        if (v5 != 0) {
            ((fn_t)v5)(((uint64_t)v4 + 15) & 0xfffffffffffffff0, 50);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 104);
    }
    v6 = (struct s_143d47d00_34 *)sub_144f97130(104);
    if (v6 != NULL) {
        v6->f0x50_64 = (uint64_t)sub_1421df510;
        v6->f0x58_64 = (uint64_t)sub_140004380;
        v6->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v3 = v6;
    sub_141902fd0(((void *)(a1)), 1);
    v7 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 217));
    *(uint8_t *)v7 = *(uint8_t *)v7 & 0xbf;
    return;
}

void sub_143d47e10(struct s_14179e3c0_0 *a1)
{
    sub_143d47e20(a1); return;
}

void sub_143d47e20(struct s_14179e3c0_0 *a1)
{
    struct class_1461fd800 *v1;
    struct s_143d47e20_32 *v2;
    int32_t v3;
    void *v4;
    uint64_t local_40;
    uint8_t local_30[32];

    v1 = (struct class_1461fd800 *)sub_144f97130(456);
    ((struct class_1461fd800 *)(v1))->ctor();
    v2 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_1499ab310));
    v1->f0x160_64 = (uint64_t)a1;
    v1->f0x168_32 = v2->f0xc_32;
    v3 = v1->f0x98_32;
    v1->f0x98_32 = v3 + 1;
    v4 = ((char *)((void *)v1)) + ((int64_t)v3 << 4);
    *(ptr_u *)(((char *)(v4)) + 80) = a1;
    *(ptr_u *)(((char *)(v4)) + 72) = (void *)sub_142e29410;
    sub_14179e3c0(a1, v1);
    v1->f0x180_32 = 4;
    *(ptr_u *)local_30 = &local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_143d47ee0;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    local_40 = (uint64_t)v1;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1421c3410(v1, local_30, 0x5a1689f0);
    return;
}
