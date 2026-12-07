#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141b3dce0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140063c30.h"
#include "americas/src/sub_story/game/scene/scene_1406b9ef0.h"
#include "americas/src/sub_story/game/system/system_140aff870.h"
#include "americas/src/sub_story/game/control/control_140bb5230.h"
#include "americas/src/sub_story/game/task/ai_1412f1d80.h"
#include "americas/src/sub_story/game/audio/audio_141548900.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

int32_t sub_141b3dce0(void)
{
    uint32_t v1;

    *(uint8_t *)&g_14a9f3c80 = 1;
    *(uint8_t *)&g_14a9f49d6 = 1;
    sub_141b3dd10();
    sub_141b3dd50();
    v1 = *(uint32_u *)&g_14abbef40;
    *(uint32_u *)&g_149e2fe70 = v1;
    return v1;
}

void sub_141b3dd10(void)
{
    if (0.1f >= *(float_u *)&g_14ab46204) {
        *(float_u *)&g_14aa488f8 = f32_fma(*(float_u *)&g_14aa484bc, 1000.0f, *(float_u *)&g_14aa488f8);
    }
    return;
}

void sub_141b3dd50(void)
{
    uint64_t v1, v2, v6, v9, v10, v13, v16, v17;
    uint32_t v3, v5, v7, v12, v14;
    void *v4, *v8, *v11, *v15;

    *(uint32_u *)&g_14aac16f4 = 0;
    v1 = *(uint64_u *)&g_14aac16f8;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_14aac16f8 = 0;
    *(uint32_u *)&g_14aac16f0 = 0;
    *(uint32_u *)&g_14aac1704 = 0;
    v2 = *(uint64_u *)&g_14aac1708;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        *(uint32_u *)&g_14aac1700 = 0;
    } else {
        sub_144d9c130(v2);
        v3 = *(uint32_u *)&g_14aac16f0;
        *(uint64_u *)&g_14aac1708 = 0;
        *(uint32_u *)&g_14aac1700 = 0;
        if (v3 > 3) goto L_b7;
    }
    v4 = (void *)sub_144d9c140(16, 192);
    v5 = *(uint32_u *)&g_14aac16f4;
    if (__builtin_expect(!!(v5 != 0), 0)) {
        memcpy(v4, *(uint64_u *)&g_14aac16f8, ((uint64_t)v5 << 4) + ((uint64_t)v5 << 5));
    }
    v6 = *(uint64_u *)&g_14aac16f8;
    if (__builtin_expect(!!(v6 != 0), 0)) {
        sub_144d9c130(v6);
    }
    *(ptr_u *)&g_14aac16f8 = v4;
    *(uint32_u *)&g_14aac16f0 = 4;
L_b7:
    v7 = *(uint32_u *)&g_14aac16f4;
    if (v7 <= 3) {
        v8 = *(ptr_u *)&g_14aac16f8;
        if (v8 != NULL) {
            v9 = v7 * 48;
            v10 = 144 - v9;
            memset(v8 + v9, 0, v10 - (uint8_t)((uint8_t)v10 - (uint8_t)((((uint32_t)v10 * 171) >> 13) * 48)) + 48);
        }
    }
    *(uint32_u *)&g_14aac16f4 = 4;
    if (*(uint32_u *)&g_14aac1700 <= 3) {
        v11 = (void *)sub_144d9c140(16, 192);
        v12 = *(uint32_u *)&g_14aac1704;
        if (__builtin_expect(!!(v12 != 0), 0)) {
            memcpy(v11, *(uint64_u *)&g_14aac1708, ((uint64_t)v12 << 4) + ((uint64_t)v12 << 5));
        }
        v13 = *(uint64_u *)&g_14aac1708;
        if (v13 != 0) {
            sub_144d9c130(v13);
        }
        *(ptr_u *)&g_14aac1708 = v11;
        *(uint32_u *)&g_14aac1700 = 4;
    }
    v14 = *(uint32_u *)&g_14aac1704;
    if (v14 <= 3) {
        v15 = *(ptr_u *)&g_14aac1708;
        if (v15 != NULL) {
            v16 = v14 * 48;
            v17 = 144 - v16;
            memset(v15 + v16, 0, v17 - (uint8_t)((uint8_t)v17 - (uint8_t)((((uint32_t)v17 * 171) >> 13) * 48)) + 48);
        }
    }
    *(uint32_u *)&g_14aac1704 = 4;
    return;
}
