#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1424d35b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_1400c0460.h"
#include "americas/src/sub_story/game/stats/stats_1404f1710.h"
#include "americas/src/sub_story/game/task/ai_1409ebb20.h"
#include "americas/src/sub_story/game/renderer/renderer_14123c390.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

int32_t sub_1424d35b0(void *a1, struct s_1409ecfb0_1 *a2)
{
    void *v1;
    uint64_t v2;
    struct s_1424d35b0_32 *v3;
    uint32_t v4, v5;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_1424d35b0_32 *)sub_1409ecdd0();
        v4 = v3->f0x2c_32;
        v5 = v3->f0x34_32;
        local_58 = *(uint128_t *)(v1 + 112);
        sub_144dc3790(&local_58, &local_48);
        local_68 = local_48;
        v2 = sub_1409ece50(a1, a2, 0, &local_68, v4, v5);
    }
    return v2;
}

int8_t sub_1424d3650(struct s_1424d3650_0 *a1, uint32_t a2)
{
    struct s_1424d3650_32 *rax;

    if (a2 == 2) {
        rax = (struct s_1424d3650_32 *)sub_1424d35b0(a1->f0x0_64, a1->f0x8_64);
        if ((uint8_t)(uint64_t)rax != 0) {
            return 1;
        }
    } else {
        if (a2 != 1) {
            return 1;
        }
        rax = (struct s_1424d3650_32 *)sub_1409ecdd0();
        if (!(a1->f0x28_f32 > rax->f0x44_f32)) {
            return 1;
        }
    }
    return 0;
}

int8_t sub_1424d36a0(struct s_1424d36a0_0 *a1)
{
    return sub_1424d3650(a1, a1->f0x30_32);
}
