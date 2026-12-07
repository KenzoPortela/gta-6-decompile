#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145cde130.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/network/network_14041fe20.h"
#include "americas/src/sub_story/game/network/network_1413016d0.h"
#include "americas/src/sub_story/game/animation/animation_142a488e0.h"

int32_t class_1463161f0__vf8(uint64_t a1, struct s_142a48960_0 *a2)
{
    struct s_145cde130_32 *v1;
    uint64_t v2;

    v1 = (struct s_145cde130_32 *)sub_140420340(a2);
    v2 = sub_141301750(v1->f0x20_64);
    if ((uint8_t)v2 != 0) {
        sub_142a48950(a2, 0);
    }
    v1->f0x55_8 = v1->f0x55_8 & 0xef;
    return v2;
}
