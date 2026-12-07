#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141f94b60.h"
#include "americas/src/sub_story/game/task/ai_140158980.h"
#include "americas/src/sub_story/game/streaming/streaming_14128a290.h"
#include "americas/src/sub_story/game/peds/peds_144e29d40.h"
#include "americas/src/sub_story/game/audio/audio_144eaa590.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/peds/peds_1450ed730.h"

int8_t sub_141f94b60(struct s_141f94b60_0 *a1)
{
    uint8_t v1;
    uint32_t v2, v3;
    struct s_14128acf0_0 *v4;

    if (a1 == NULL) {
        return 1;
    }
    v1 = a1->f0x30_8;
    if (v1 != 4) {
        if ((uint32_t)v1 - 2 > 1) {
            return 1;
        }
    } else {
        v2 = a1->f0x9c_32;
        if ((uint8_t)sub_144f40600(v2) == 0 && a1->f0xc0_16 != 14) {
            if ((uint8_t)sub_144eaa590(v2) == 0) {
                v3 = (a1->f0xb4_32 >> 1) & 0x1f;
                if (v3 > 22 || !(lshr32(0x6000b0, v3) & 1)) {
                    if ((uint8_t)sub_1450ed730(v2) == 0) {
                        return 1;
                    }
                }
            }
        }
    }
    v4 = (struct s_14128acf0_0 *)sub_144e29d40(a1->f0x9c_32);
    if (v4 != NULL) {
        sub_14128acf0(v4, 1);
    }
    return 1;
}
