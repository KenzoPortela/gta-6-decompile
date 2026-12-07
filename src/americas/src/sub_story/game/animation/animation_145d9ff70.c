#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145d9ff70.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b2900.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14536abf0.h"

uint64_t sub_145d9ff70(uint64_t a1)
{
    uint32_t v1, v2;
    struct s_145d9ff70_33 *v3;
    struct s_1401e3b80_0 *v4;
    uint8_t v5;
    uint32_t local_2c;
    uint128_t local_28;

    v1 = *(uint32_u *)((a1 & 0xfffffffffffffff0) + 156);
    v2 = *(uint32_u *)(sub_14536abf0(v1) + 44);
    v3 = (struct s_145d9ff70_33 *)sub_1407b2900(v2);
    v4 = (struct s_1401e3b80_0 *)sub_1450bb780(v1);
    if (((v4 == NULL) | (v3 == NULL)) != 0) {
        return (uint64_t)v4;
    }
    v5 = v3->f0x30_8;
    if ((uint8_t)sub_144dd12a0(v5, v3->f0x9c_32, &local_2c) == 0) {
        local_28 = 0;
    } else {
        local_28 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v5 << 3)) + 8) + ((uint64_t)local_2c << 4));
    }
    v4 = (struct s_1401e3b80_0 *)sub_1401e3b80(v4, &local_28);
    return (uint64_t)v4;
}
