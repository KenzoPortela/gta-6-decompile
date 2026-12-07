#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14203fea0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"

int32_t sub_14203fea0(struct s_14203fea0_0 *a1)
{
    uint64_t rsi;
    uint32_t v1, v2;
    struct s_14203fea0_32 *v3;

    v1 = a1->f0xd8_32;
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if ((v1 >> 25) & 1) {
        return v2;
    }
    if ((v1 >> 23) & 1) {
        if ((uint8_t)sub_145311e80((void *)a1 + 48) != 0) {
            v3 = (struct s_14203fea0_32 *)sub_144f200a0(a1->f0x58_32);
            if (v3 != NULL) {
                if (sub_144e58980(v3->f0x9c_32) != 0) {
                    return v2;
                }
            }
        }
    }
    return 0;
}
