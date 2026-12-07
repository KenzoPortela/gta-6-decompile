#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144f7b420.h"
#include "americas/src/sub_story/game/audio/audio_14004b660.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/audio/audio_144f7b470.h"

int32_t sub_144f7b420(struct s_144f7b420_0 *a1)
{
    uint64_t rsi;
    struct s_144f7b470_0 *v1;
    uint32_t v2;

    if (a1->f0x10_8 == 0) {
        return 0;
    }
    if (a1->f0x2c_8 == 1 && a1->f0x2b_8 == 1) {
        v1 = (struct s_144f7b470_0 *)sub_144f12500(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
        v2 = (rsi & 0xffffffffffffff00) | 1;
        if (v1 == NULL) {
            return v2;
        }
        sub_144f7b470(v1);
        return v2;
    }
    return 0;
}
