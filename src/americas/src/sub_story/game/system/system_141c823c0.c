#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141c823c0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_1400056a0.h"
#include "americas/src/sub_story/game/audio/audio_140008e10.h"
#include "americas/src/sub_story/game/camera/camera_141ba5240.h"
#include "americas/src/sub_story/game/control/CustomMappingKey.h"
#include "americas/src/sub_story/game/camera/camera_1441c5e80.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_145962d40.h"

int32_t sub_141c823c0(struct s_141ba5240_0 *a1, uint32_t a2, uint32_t a3, struct s_1441c7940_2 *a4)
{
    void *v1;
    uint32_t v2;

    v1 = (void *)a1 + 8;
    sub_140004b40(v1);
    if ((uint8_t)sub_141ba5240(a1) == 0) {
        v2 = (uint8_t)sub_1441c7940(sub_1459631d0((void *)a1 + 320, a2), a3, a4) ^ 1;
    } else {
        v2 = 2;
    }
    sub_144d9dab0(v1);
    return v2;
}
