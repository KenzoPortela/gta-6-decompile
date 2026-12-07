#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/GoalRotationOffsetsKeyedArray.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140275110.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/renderer/renderer_14074d170.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/system/system_144deb740.h"
#include "americas/src/sub_story/game/animation/animation_144f99480.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/physics/physics_1450787d0.h"
#include "americas/src/sub_story/game/audio/audio_1453c8340.h"

struct s_144391850_0 *sub_144391850(struct s_144391850_0 *a1, void *a2, struct s_144d9e2f0_0 *a3)
{
    struct s_144391850_32 *v1, *v7;
    uint64_t v2, v3, v5, v6, v8;
    struct s_144d9e2f0_0 *v4;
    void *v9;
    uint64_t local_48;
    uint8_t local_40[16];

    v1 = (struct s_144391850_32 *)sub_14074daa0(a3, 0x45f90aaf);
    v2 = *(uint32_u *)a2;
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "GoalRotationOffsetsKeyedArray",   &v3);
    sub_144debac0(&local_48, sub_14074daa0(a3, (uint32_t)v3));
    v4 = (struct s_144d9e2f0_0 *)sub_144f99560(local_48);
    if (v4 != NULL) {
        sub_1453c8340(local_40, "%s%d", "GoalRotationOffsetsKeyedArray", v2);
        v5 = *(uint64_u *)local_40;
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, *(int8_t *)&local_40[15] < 0 ? (uint64_t)local_40 : (v5 != 0 ? v5 : (uint64_t)&g_14678d1bb),   &v6);
        v7 = (struct s_144391850_32 *)sub_144d9e2f0(v4, (uint32_t)v6);
        sub_1403c9020(local_40);
    } else {
        v7 = NULL;
    }
    if (v1 == NULL || v1->f0x4_8 != 30) {
        if (v7 != NULL && v7->f0x4_8 == 13 && (v8 = v1->f0x18_64, v9 = (v8 != 1 ? v8 + (uint64_t)v1 + 24 : 0), (*(uint32_u *)(v9 + 36) & 0x7fffffff) + (*(uint32_u *)(v9 + 20) & 0x7fffffff) > *(uint32_u *)a2)) {
            v1 = v7;
            sub_145079060(a1, v1);
            return a1;
        }
    } else if ((v1->f0x14_32 & 0x7fffffff) > *(uint32_u *)a2) {
        sub_145079060(a1, v1);
        return a1;
    }
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    a1->f0x10_32 = 1;
    return a1;
}
