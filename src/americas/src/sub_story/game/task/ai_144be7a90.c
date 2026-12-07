#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144be7a90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/renderer/renderer_1400686d0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_1410ac9f0.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/task/ai_145928500.h"

int32_t sub_144be7a90(struct s_144be7a90_0 *a1, void *a2, uint8_t a3)
{
    uint64_t v1, v2;
    struct s_144f02e30_0 *v3;
    struct s_144be7a90_32 *v4;
    struct s_144be7a90_33 *v5;
    struct s_144f02e30_0 *v6;
    uint32_t v7;
    uint128_t local_38;

    if (a1 == NULL) {
        return 0;
    }
    local_38 = *(uint128_u *)a2;
    v1 = sub_145928500(&local_38);
    if (v1 == 0) {
        return 0;
    }
    v2 = sub_1410ad5e0(v1 + 32, a1);
    if (((a3 ^ 1) | (uint8_t)v2) != 0) {
        return v2;
    }
    v3 = (struct s_144f02e30_0 *)sub_144f02de0(a1->f0x9c_32);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_144be7a90_32 *)sub_144f02e30(v3, 0);
    if (v4 == NULL) {
        return 0;
    }
    v5 = (struct s_144be7a90_33 *)sub_144f3a220(v4->f0xe80_32);
    if (v5 != NULL) {
        v6 = (struct s_144f02e30_0 *)sub_144f02de0(v5->f0x9c_32);
        if (v6 != NULL) {
            v7 = sub_144f02e30(v6, 0) == v1;
            return v7;
        }
    }
    return 0;
}
