#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1402251c0.h"
#include "americas/src/sub_story/game/camera/camera_1441c5e80.h"

int32_t sub_1402251c0(struct s_1402251c0_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0x40_32;
    if (v1 != 13) {
        return sub_1441cb500(v1);
    }
    if (a1->f0x0_16 == 0xffff) {
        return 0;
    }
    return a1->f0x8_32;
}
