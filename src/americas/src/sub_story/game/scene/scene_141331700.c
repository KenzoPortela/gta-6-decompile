#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141331700.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1404386e0.h"
#include "americas/src/sub_story/game/camera/camera_140445690.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407926a0.h"
#include "americas/src/sub_story/game/system/system_1408bc4e0.h"
#include "americas/src/sub_story/game/task/ai_140d774f0.h"
#include "americas/src/sub_story/game/scene/scene_141331840.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int32_t sub_141331700(void *a1, uint128_t a2, uint32_t a3, uint32_t a4)
{
    struct s_141331700_32 *v1;
    uint32_t v2, v7;
    uint64_t v3;
    int32_t v4, v8, v9, v10;
    uint128_t v5;
    struct s_140792ee0_1 *v6;
    uint128_t local_8078;
    uint8_t local_8060[32788];

    __chkstk();
    v1 = (struct s_141331700_32 *)sub_1408bc530(a3);
    if (a4 == 0 || v1 == NULL) {
        return 0;
    }
    v2 = a4 - 1;
    if (v2 > 2) {
        v3 = 0;
    } else {
        v3 = *(uint32_u *)(g_146536c30 + ((uint64_t)v2 << 2));
    }
    v4 = v1->f0x2c_32;
    *(uint8_t *)&g_149e257f8 = 1;
    *(uint32_u *)&local_8060[32768] = 0;
    if (a1 == NULL) {
        v5 = 0;
    } else {
        v5 = *(uint128_t *)a1;
        v3 = (uint32_t)v3 | 0x800;
    }
    local_8078 = v5;
    sub_140d78c40(local_8060, v3, &local_8078, a2);
    *(uint64_u *)&local_8060[32776] = 0;
    *(uint32_u *)&local_8060[32784] = 0;
    v6 = (struct s_140792ee0_1 *)sub_140d78800(local_8060);
    if (v6 == NULL || v4 > 255) {
        v7 = 0;
    } else {
        v8 = 256 - v4;
        v9 = 0;
        do {
            sub_140445690(v6, 0);
            v10 = (uint8_t)sub_141331840(v1, v6) + (uint32_t)v9;
            v6 = (struct s_140792ee0_1 *)sub_140d78800(local_8060);
            v9 = v10;
        } while (v6 != NULL && v9 < v8);
        v7 = v10;
    }
    *(uint8_t *)&g_149e257f8 = 0;
    return v7;
}
