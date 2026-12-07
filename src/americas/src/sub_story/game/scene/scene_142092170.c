#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142092170.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/scene/scene_140574e10.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/scene/scene_141841490.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/scene/scene_145299a50.h"
#include "americas/src/sub_story/game/renderer/renderer_145299ca0.h"
#include "americas/src/sub_story/game/peds/peds_1454ba180.h"

void sub_142092170(uint64_t a1, float a2)
{
    uint64_t v1;
    void *v2;
    uint32_t v3, v5;
    struct s_1454ba180_0 *v4;
    struct s_142092170_32 *v6;
    struct s_145299ca0_0 *v7;
    uint8_t local_40[8];
    uint128_t local_38;

    v1 = a1 & 0xfffffffffffffff0;
    if (*(uint8_t *)(v1 + 250) != 1) {
        return;
    }
    v2 = (void *)(v1 + 156);
    v3 = *(uint32_u *)v2;
    v4 = (struct s_1454ba180_0 *)sub_14515d910(v3);
    if (!(a2 > 1.0f)) {
        return;
    }
    if (v4 == NULL) {
        v5 = v3;
    } else {
        if ((uint8_t)sub_1454ba180(v4) != 0) {
            return;
        }
        v5 = *(uint32_u *)v2;
    }
    v6 = (struct s_142092170_32 *)sub_140575280(v5);
    v7 = (struct s_145299ca0_0 *)sub_144ec2d10(v5);
    if (((v7 == NULL) | (v6 == NULL)) == 0) {
        if (((uint8_t)sub_141841490(v6->f0x14_32, v6->f0x40_32) & 5) == 0) {
            *(uint32_u *)local_40 = 0;
            sub_144ec3e30(local_40, 40);
            local_38 = *(uint64_u *)local_40;
            sub_145299a50(v7, 0x8d02449c00000000, &local_38, 0, 0);
        }
    }
    return;
}
