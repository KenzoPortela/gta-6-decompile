#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145200ec0.h"
#include "americas/src/sub_story/game/audio/audio_140348a00.h"
#include "americas/src/sub_story/game/network/network_1407df100.h"
#include "americas/src/sub_story/game/scene/scene_145200ef0.h"

int32_t sub_145200ec0(struct s_145200ec0_0 *a1)
{
    uint16_t v1;
    uint64_t v2;

    v1 = a1->f0x20_16;
    v2 = sub_145200ef0();
    if ((uint32_t)v2 != v1) {
        sub_1407df100(v1);
        v2 = sub_145200ef0();
        a1->f0x20_16 = v2;
    }
    return v2;
}
