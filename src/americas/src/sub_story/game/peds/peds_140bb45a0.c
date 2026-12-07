#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140bb45a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_140072810.h"
#include "americas/src/sub_story/game/peds/peds_14037f1d0.h"
#include "americas/src/sub_story/game/control/control_140d20ef0.h"

int32_t sub_140bb45a0(struct s_140bb45a0_0 *a1)
{
    uint64_t rsi;
    struct s_140bb45a0_32 *v1;
    uint64_t v2;
    uint32_t v3;

    v1 = (struct s_140bb45a0_32 *)a1->f0x20_64;
    if (v1 == NULL) {
        return 0;
    }
    if ((v1->f0x419_8 & 0xc0) == 0) {
        v2 = sub_140d230b0(a1);
        v3 = (rsi & 0xffffffffffffff00) | 1;
        if ((uint8_t)v2 != 0) {
            return v3;
        }
        if ((uint8_t)sub_140072880(a1) != 0) {
            return v3;
        }
        return sub_14037f1d0(a1->f0x9c_32);
    }
    return 0;
}
