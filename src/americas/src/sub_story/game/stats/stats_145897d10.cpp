#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145897d10.h"
#include "americas/src/sub_story/game/physics/physics_140340810.h"
#include "americas/src/sub_story/game/stats/stats_141ba8e60.h"
#include "americas/src/sub_story/game/physics/physics_143b9f4d0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"

int32_t class_146533410::vf4(struct s_145897d10_1 *a2)
{
    uint64_t rsi;
    uint32_t v1, v2, v3;
    struct s_145897d10_33 *v4;
    struct s_141ba8e60_0 *v5;

    v1 = this->f0x8_32;
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (v1 == 0) {
        return v2;
    }
    v3 = this->f0xc_32;
    if (v3 == 0) {
        return v2;
    }
    v4 = (struct s_145897d10_33 *)sub_144eda820(*(uint32_u *)(a2->f0x18_64 + 156));
    if (v4 != NULL) {
        v5 = (struct s_141ba8e60_0 *)v4->f0x110_64;
        if (v5 != NULL) {
            if ((uint32_t)sub_141ba8e60(v5, v1) >= v3) {
                v2 = 0;
            }
        }
    }
    return v2;
}
