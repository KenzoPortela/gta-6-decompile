#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1444f8bf0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/camera/camera_140a54d90.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/network/network_140d3b8e0.h"
#include "americas/src/sub_story/game/audio/audio_141aaef80.h"
#include "americas/src/sub_story/game/frontend/frontend_142a571d0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/streaming/streaming_145bb8b20.h"

int32_t sub_1444f8bf0(uint32_t a1)
{
    struct s_1444f8bf0_32 *v1;
    uint64_t v2;
    uint32_t v3;
    uint8_t local_50[64];

    sub_144ec8b40();
    v1 = (struct s_1444f8bf0_32 *)sub_142a58540(sub_140c1a840(), a1);
    if (v1 != NULL) {
        ((struct class_146309b20 *)((struct class_146309b20 *)local_50))->ctor_4(v1->f0x140_32);
        v2 = sub_140d3b910(sub_140a54d90(), local_50);
        sub_141aaef80(((struct class_146309b20 *)(local_50)));
        v3 = v2;
    } else {
        v3 = 0;
    }
    return v3;
}
