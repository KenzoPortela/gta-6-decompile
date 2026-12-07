#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14574e100.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/task/ai_1408a0f70.h"
#include "americas/src/sub_story/game/renderer/renderer_141b36290.h"
#include "americas/src/sub_story/game/task/ai_1449c19a0.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/scene/scene_1452fe170.h"

void sub_14574e100(struct s_14574e100_0 *a1)
{
    struct s_14574e100_32 *v1;
    struct s_144f3ea40_0 *v2;
    void *v3;
    struct s_14574e100_33 *v4;
    struct s_14574e100_34 *v5;
    uint32_t v6, v7;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (struct s_14574e100_32 *)sub_144fe39f0(a1->f0x9c_32);
    if (v1 != NULL) {
        v2 = (struct s_144f3ea40_0 *)v1->f0x78_64;
        v3 = (void *)sub_1408a3b20(v2, 462);
        if (v3 != NULL) {
            local_28 = 0;
            sub_1452fe170(v3, &local_28);
            v2 = (struct s_144f3ea40_0 *)v1->f0x78_64;
        }
        v4 = (struct s_14574e100_33 *)sub_1408a3b20(v2, 516);
        if (v4 != NULL) {
            v4->f0x338_16 = v4->f0x338_16 | (uint16_t)((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)((void *)v4 + 528))) & 7) == 0 ? (uint32_t)64 : 1024);
            local_38 = 0;
            sub_1452fe170(v4, &local_38);
        }
    }
    v5 = (struct s_14574e100_34 *)sub_144e24670(a1->f0x9c_32);
    if (v5 == NULL) {
        return;
    }
    v6 = v5->f0x10_32;
    if ((v6 >> 14) & 1) {
        v5->f0x10_32 = v6 & 0xffffbfff;
        if ((v5->f0x30_64 | v5->f0x20_64) != 0) {
            ((fn_t)v5->f0x38_64)((void *)v5 + 32, 14);
        }
    }
    v7 = v5->f0x14_32;
    if (((uint8_t)v7 & 8) != 0) {
        v5->f0x14_32 = v7 & 0xfffffff7;
        if ((v5->f0x30_64 | v5->f0x20_64) != 0) {
            ((fn_t)v5->f0x38_64)((void *)v5 + 32, 35); return;
        }
    }
    return;
}
