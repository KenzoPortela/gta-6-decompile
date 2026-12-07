#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141dd2290.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140071c60.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/peds/peds_141b3a9e0.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"

int32_t sub_141dd2290(struct s_141dd2290_0 *a1, uint32_t a2)
{
    struct s_141dd2290_32 *v1;
    uint32_t v2, v3, v7, v11;
    void *v4, *v5, *v6, *v10;
    struct s_1450cb0e0_0 *v8;
    uint64_t v9;
    uint64_t local_18;

    if ((int32_t)a2 < 0) {
        return 0;
    }
    v1 = *(ptr_u *)&g_149a631f0;
    v2 = a2 >> 8;
    if (v2 >= v1->f0xc_32) {
        return 0;
    }
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if (v3 >> 24 != (a2 & 0x7f) || (~v3 & v1->f0x30_32) != 0 || ((v3 ^ (a2 << 24)) & 0x7f000000) != 0) {
        return 0;
    }
    v4 = (void *)v1->f0x0_64;
    if (v4 == NULL) {
        return 0;
    }
    v5 = v4 + v2 * v1->f0x8_32;
    local_18 = (uint64_t)v5;
    sub_1450caf90(v5, &local_18);
    v6 = (void *)a1->f0x280_64;
    v7 = a1->f0x27c_32;
    v8 = (struct s_1450cb0e0_0 *)local_18;
    v9 = (uint64_t)v7 << 3;
    v10 = v6 + v9;
    if (v7 != 0) {
        while (*(uint64_u *)v6 != (uint64_t)v8) {
            if (v9 == 8) {
                v6 = v10;
                break;
            }
            v6 = v6 + 8;
            v9 = v9 - 8;
        }
    }
    v11 = ((uint64_t)&local_18 & 0xffffffffffffff00) | (uint8_t)(v6 != v10);
    if (v8 == NULL) {
        return v11;
    }
    sub_1450cb0e0(v8, &local_18);
    return v11;
}
