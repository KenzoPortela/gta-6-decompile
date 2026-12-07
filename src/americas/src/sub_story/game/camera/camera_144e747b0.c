#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144e747b0.h"
#include "americas/src/sub_story/game/physics/physics_140051ee0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/stats/stats_14044f270.h"
#include "americas/src/sub_story/game/stats/MapUnit.h"
#include "americas/src/sub_story/game/task/ai_1405e2810.h"
#include "americas/src/sub_story/game/camera/camera_144e74830.h"
#include "americas/src/sub_story/game/camera/camera_144e74840.h"
#include "americas/src/sub_story/game/camera/camera_144e74850.h"
#include "americas/src/sub_story/game/camera/camera_144e74860.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/peds/peds_1450ea1c0.h"

int32_t sub_144e747b0(void)
{
    uint64_t v1, v5;
    struct s_144e747b0_32 *v2;
    struct s_144e74860_0 *v3;
    struct s_144e747b0_33 *v4;
    struct s_144e747b0_34 *v6;

    v1 = sub_1450ea1c0();
    v2 = (struct s_144e747b0_32 *)sub_144e74850();
    if (v1 == (uint64_t)v2) {
        return v2->f0x310_32;
    }
    v2 = (struct s_144e747b0_32 *)sub_144e74840();
    if (v1 == (uint64_t)v2) {
        return v2->f0x310_32;
    }
    v3 = (struct s_144e74860_0 *)sub_144e74830();
    v4 = (struct s_144e747b0_33 *)sub_144e74860(v3);
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        if ((uint8_t)sub_1404e3730(((uint64_t)v3 & 0xffffffffffffff00) | v4->f0x58_8) != 0) {
            return 0;
        }
    }
    v5 = sub_1450ea1c0();
    v6 = (struct s_144e747b0_34 *)sub_144e761d0();
    if (v5 == (uint64_t)v6) {
        if ((uint8_t)sub_140051ee0(v6->f0x298_64, (__clobbered_rdx & 0xffffffffffffff00) | v6->f0x3f8_8) != 0) {
            return 0;
        }
    }
    return 1;
}
