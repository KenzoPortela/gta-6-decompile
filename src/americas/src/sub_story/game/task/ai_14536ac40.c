#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14536ac40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400fce80.h"
#include "americas/src/sub_story/game/scene/scene_1403446e0.h"
#include "americas/src/sub_story/game/streaming/streaming_142c0ecb0.h"

int8_t sub_14536ac40(struct s_14536ac40_0 *a1, uint32_t a2)
{
    uint16_t v1;
    uint64_t v2, v5;
    void *v3;
    uint32_t v4, v7;
    struct s_14536ac40_32 *v6;
    uint8_t v8;

    v1 = a1->f0x70_16;
    if (v1 != 0) {
        v2 = 0;
        v3 = (void *)(a1->f0x68_64 + 104);
        do {
            if (a2 == v2) goto continue_b4;
            v4 = *(uint32_u *)v3;
            if (v4 == 0) goto continue_b4;
            v5 = sub_1400fce80(v4);
            if ((uint8_t)v5 != 0) {
                return 1;
            }
        continue_b4:
            v2 = v2 + 1;
            v3 = v3 + 128;
        } while (v2 < v1);
    }
    v6 = (struct s_14536ac40_32 *)sub_1403446e0(a1->f0x0_32);
    if (v6 != NULL) {
        v7 = v6->f0x4_32;
        v8 = 1;
        if (((v7 != -1) & (v7 != a2)) != 0) {
            return v8;
        }
    }
    return 0;
}
