#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143f30840.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/network/network_1420a33f0.h"
#include "americas/src/sub_story/game/scene/scene_14535bad0.h"
#include "americas/src/sub_story/game/system/system_145ba6e90.h"

void sub_143f30840(struct s_1420a33f0_0 *a1, struct s_1420a33f0_1 *a2)
{
    int64_t v1;

    v1 = sub_14535bad0(a1);
    if ((int32_t)v1 >= 0) {
        if ((uint8_t)sub_1420a33f0(a1, a2, (uint32_t)v1) != 0) {
            sub_145ba6e90(a1, (uint32_t)v1, 1); return;
        }
    }
    return;
}
