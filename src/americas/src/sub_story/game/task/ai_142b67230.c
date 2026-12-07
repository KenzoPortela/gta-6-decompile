#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142b67230.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_141768470.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"

int32_t sub_142b67230(struct s_142b67230_0 *a1)
{
    uint64_t rsi;
    uint32_t v1, v2, v5;
    uint8_t v3;
    struct s_142b67230_32 *v4;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    v2 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
    if (v2 == 3) {
        return v1;
    }
    if (v2 != 2) {
        v1 = 0;
    } else {
        v3 = a1->f0x320_8;
        if ((v3 & 2) != 0) {
            return v1;
        }
        if ((v3 & 1) == 0) {
            v1 = 0;
        } else {
            v4 = (struct s_142b67230_32 *)a1->f0x10_64;
            if (v4 == NULL) {
                v1 = 0;
            } else {
                v5 = v4->f0x9c_32;
                if ((uint8_t)sub_144dd11b0(v5) == 0) {
                    if (v4->f0x30_8 != 3) {
                        return v1;
                    }
                    if ((uint8_t)sub_144da28f0(v5) != 0) {
                        if ((uint8_t)sub_141768bc0(v4) == 0) {
                            v1 = 0;
                        }
                    }
                } else {
                    v1 = 0;
                }
            }
        }
    }
    return v1;
}
