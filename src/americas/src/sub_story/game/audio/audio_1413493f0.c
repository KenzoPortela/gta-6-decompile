#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1413493f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140d47ec0.h"
#include "americas/src/sub_story/game/task/ai_141349460.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"

int32_t sub_1413493f0(struct s_1413493f0_0 *a1, struct s_1413493f0_1 *a2, uint64_t a3, uint32_t a4)
{
    uint64_t rbx;
    uint64_t v1;
    uint32_t v2;

    if (a2 == NULL) {
        return sub_140d48ad0(a1->f0x9c_32);
    }
    if ((uint8_t)sub_144e72530(a2->f0x9c_32) == 0) {
        if ((uint8_t)sub_144e72530(a1->f0x9c_32) == 0) {
            v1 = sub_141349460(a1, a2, __noarg, a4);
            v2 = (rbx & 0xffffffffffffff00) | 1;
            if ((uint8_t)v1 != 0) {
                return v2;
            }
            if ((uint8_t)sub_140d48ad0(a2->f0x9c_32) != 0) {
                return v2;
            }
            return sub_140d48ad0(a1->f0x9c_32);
        }
    }
    return 0;
}
