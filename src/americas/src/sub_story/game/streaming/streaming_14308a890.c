#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14308a890.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140164480.h"
#include "americas/src/sub_story/game/scene/scene_1409cc560.h"
#include "americas/src/sub_story/game/animation/animation_1452feca0.h"

int8_t sub_14308a890(struct s_1452feca0_0 *a1, uint64_t a2)
{
    struct s_14308a890_32 *v1;
    uint8_t v2;

    v1 = (struct s_14308a890_32 *)sub_1409cc960(a1, a2);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = (v1->f0x2c_8 & 4) >> 2;
    }
    return v2;
}
