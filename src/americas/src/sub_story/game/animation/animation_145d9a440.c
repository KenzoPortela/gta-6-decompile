#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145d9a440.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140178180.h"
#include "americas/src/sub_story/game/network/network_1406d2230.h"
#include "americas/src/sub_story/game/peds/peds_143041730.h"
#include "americas/src/sub_story/game/camera/camera_143854460.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/animation/animation_144f666d0.h"
#include "americas/src/sub_story/game/camera/camera_144f8be40.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_145d9a440(uint64_t a1, uint8_t a2)
{
    void *v1, *v2;
    uint32_t v3, v6, v8;
    uint64_t v4, v7;
    struct s_145d9a440_33 *v5;
    struct s_145d9a440_35 *v9;
    uint64_t local_20;

    v1 = (void *)(a1 & 0xfffffffffffffff0);
    v2 = v1 + 156;
    v3 = *(uint32_u *)v2;
    v4 = sub_144ef6280(v3);
    if (v4 != 0) {
        if ((*(uint8_t *)(v4 + 29) & 1) != 0 || (*(uint8_t *)(v4 + 169) & 1) != 0) {
            return 0;
        }
    }
    if ((uint8_t)sub_144f666d0(v3) == 0) {
        return 0;
    }
    v5 = (struct s_145d9a440_33 *)sub_144db7b80(v3);
    if (v5 != NULL) {
        v6 = v5->f0x14_32;
        if (((uint8_t)((v6 & 0x10) >> 4) | (uint8_t)sub_1401781c0(v6)) != 0) {
            return 0;
        }
    }
    if ((*(uint8_t *)(v1 + 177) & 4) != 0) {
        return 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    local_20 = 16;
    v7 = sub_143042b90(v1, &local_20);
    if ((uint8_t)v7 != 0) {
        return 0;
    }
    if (a2 == 0) {
        return 1;
    }
    v8 = *(uint32_u *)v2;
    v9 = (struct s_145d9a440_35 *)sub_1450f21c0(v8);
    if (v9 != NULL && (int32_t)(v9->f0x4ac_32 << 28) > 536870912) {
        return 0;
    }
    if ((uint32_t)sub_144e92640(sub_144da10f0(v8) + 288, 34) == -1) {
        if ((uint8_t)sub_144f8be40(v8, 0, 0) == 0) goto L_145d9a541;
    }
    if ((uint8_t)sub_143858420(v8) == 0) {
        return 0;
    }
L_145d9a541:
    v7 = sub_14385bc40(v8);
    if ((uint8_t)v7 != 0) {
        return 0;
    }
    return 1;
}
