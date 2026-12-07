#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1417c4a50.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/peds/peds_144adbe00.h"
#include "americas/src/sub_story/game/peds/peds_144e404e0.h"
#include "americas/src/sub_story/game/task/ai_144f11d80.h"

void sub_1417c4a50(uint32_t a1)
{
    uint16_t v1, v2;
    uint64_t v3, v4, v5, v6, v7, v9, v10;
    uint32_t v8;
    uint16_t local_2c;
    uint16_t local_2a;

    local_2c = 0;
    local_2a = 0;
    sub_144e404e0(a1, &local_2c, &local_2a);
    v1 = local_2a;
    if (v1 == 0) {
        return;
    }
    v2 = local_2c;
    v3 = ((uint64_t)v2 << 1) + (uint64_t)g_147bbb9e0;
    if (*(uint16_u *)v3 != v1) {
        return;
    }
    v4 = (uint64_t)((uint32_t)v2 >> 6) << 3;
    v5 = v4 + (uint64_t)g_147bbbc00;
    if (!((*(uint64_u *)v5 >> ((uint64_t)v2 & 0x3f)) & 1)) {
        return;
    }
    v6 = v4 + (uint64_t)g_147bbbc20;
    v7 = (uint64_t)1 << ((uint8_t)v2 & 0x3f);
    if ((*(uint64_u *)v6 & v7) != 0) {
        return;
    }
    sub_1417c4b20(*(uint64_u *)(g_147bbc050 + ((uint64_t)v2 << 3)));
    if (*(uint16_u *)v3 != v1 || (*(uint64_u *)v5 & v7) == 0) {
        return;
    }
    if ((*(uint64_u *)v6 & v7) != 0) {
        return;
    }
    v8 = 2048;
    do {
        v9 = *(uint64_u *)v6;
        v10 = atomic_cas64(v6, v9, v9 | v7);
        if (v9 == v10) {
            return;
        }
        v8 = v8 - 1;
    } while (v8 != 0);
    return;
}

void sub_1417c4b20(uint64_t a1)
{
    uint64_t local_30;
    uint64_t local_28;
    uint8_t local_20[32];

    local_28 = a1;
    local_30 = (uint64_t)&local_28;
    *(ptr_u *)local_20 = &local_30;
    *(ptr_u *)&local_20[8] = (void *)sub_144adead0;
    *(ptr_u *)&local_20[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_144f11d80(local_20);
    return;
}
