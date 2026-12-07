#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1419aae40.h"
#include "americas/src/sub_story/game/audio/audio_1401989f0.h"
#include "americas/src/sub_story/game/scene/scene_1450072b0.h"

void sub_1419aae40(void *a1, uint64_t a2, struct s_1419aae40_2 *a3, uint128_t a4, uint8_t a5)
{
    if (a5 == 0) {
        return;
    }
    VCALL(a1, 6)(a1);
    sub_1450072b0(a3->f0x40_64, a4); return;
}
