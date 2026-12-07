#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1446a59e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007340.h"
#include "americas/src/sub_story/game/network/network_140d00a90.h"
#include "americas/src/sub_story/game/system/system_1446a59c0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/physics/physics_144fcdf80.h"

int32_t class_146663260::vf2(struct s_1400016d0_33 *a2)
{
    uint32_t v1, v4;
    struct s_1446a59e0_32 *v2;
    struct s_1446a59e0_33 *v3;
    struct s_1446a59e0_34 *v5;

    v1 = a2->f0x9c_32;
    if (sub_144dd7510(v1) != 0) {
        return 0;
    }
    v2 = (struct s_1446a59e0_32 *)sub_144edb7b0(v1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_1446a59e0_33 *)v2->f0x1b80_64;
    if (v3 != NULL && (v3->f0x18_8 & 1) != 0) {
        return 0;
    }
    v4 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
    if (this->f0x8_8 != 0) {
        return v4;
    }
    v5 = (struct s_1446a59e0_34 *)sub_144fcdf80(a2);
    if (v5 == NULL) {
        return v4;
    }
    if ((v5->f0xa7_8 & 0x10) == 0) {
        return v4;
    }
    return 0;
}
