#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1420695b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_14006afe0.h"
#include "americas/src/sub_story/game/system/system_14019a000.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/task/ai_144fb8980.h"
#include "americas/src/sub_story/game/audio/audio_1450f80c0.h"

int32_t sub_1420695b0(struct s_1420695b0_0 *a1, uint32_t a2)
{
    uint64_t rsi;
    struct s_1420695b0_32 *v1;
    struct s_1420695b0_33 *v2;
    struct s_1420695b0_34 *v3;
    uint32_t v4;
    struct s_1420695b0_35 *v5;
    struct s_1420695b0_37 *v6;

    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_1420695b0_32 *)sub_1450f80c0(a1->f0x264_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1420695b0_33 *)sub_144fb8980(v1, 0xffffffff, 0);
    v3 = (struct s_1420695b0_34 *)sub_144db6300(v2->f0x20_64, v2->f0x28_64);
    v4 = (rsi & 0xffffffffffffff00) | 1;
    if (v3->f0x72_8 != 0) {
        return v4;
    }
    if (a2 != 2 && v1->f0x0_32 != 0xf6a70676) {
        v5 = (struct s_1420695b0_35 *)sub_144fb8980(v1, 0xffffffff, 0);
        if (*(uint8_t *)(sub_144db6300(v5->f0x20_64, v5->f0x28_64) + 25) == 0) {
            v6 = (struct s_1420695b0_37 *)sub_144fb8980(v1, 0xffffffff, 0);
            if (*(uint8_t *)(sub_144db6300(v6->f0x20_64, v6->f0x28_64) + 36) != 1) {
                return v4;
            }
        }
    }
    return 0;
}
