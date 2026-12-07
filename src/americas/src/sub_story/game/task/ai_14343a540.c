#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14343a540.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/peds/peds_1407fb110.h"
#include "americas/src/sub_story/game/task/ai_1408a0f70.h"
#include "americas/src/sub_story/game/network/network_1412129f0.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"

uint64_t sub_14343a540(struct s_14343a540_0 *a1)
{
    struct s_14343a540_32 *v1;
    struct s_14343a540_33 *v2;
    struct s_14343a540_34 *v3;
    struct s_14343a540_35 *v4;
    struct s_14343a540_36 *v5;
    uint32_t v6;

    v1 = (struct s_14343a540_32 *)a1->f0x18_64;
    v1->f0xa28_64 = v1->f0xa28_64 & 0xfff7ffffffffffff;
    v1->f0xdc_8 = v1->f0xdc_8 - 1;
    if (a1->f0x20_8 == 1) {
        v2 = (struct s_14343a540_33 *)a1->f0x8_64;
        v3 = (struct s_14343a540_34 *)sub_144fe39f0(v2->f0x9c_32);
        if (v3 != NULL) {
            v4 = (struct s_14343a540_35 *)sub_1408a3b20(v3->f0x78_64, 516);
            if (v4 != NULL) {
                v4->f0x338_8 = v4->f0x338_8 | 8;
            }
        }
        v1 = (struct s_14343a540_32 *)sub_1412129f0(v2, (void *)a1 + 16);
    }
    v5 = (struct s_14343a540_36 *)a1->f0x10_64;
    if (v5 != NULL) {
        v6 = v5->f0xd0_32 & 0x7ff;
        if (v6 != 466) {
            v1 = (struct s_14343a540_32 *)(uint64_t)v6;
        } else {
            v1 = (struct s_14343a540_32 *)sub_1403f50c0(a1->f0x18_64, a1->f0x0_64, a1->f0x8_64, v5, a1->f0x21_8);
        }
    }
    return (uint64_t)v1;
}
