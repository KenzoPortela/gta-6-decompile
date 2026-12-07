#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1444f8f20.h"
#include "americas/src/sub_story/game/camera/camera_140a54d90.h"
#include "americas/src/sub_story/game/network/network_140d3b8e0.h"
#include "americas/src/sub_story/game/audio/audio_141aaef80.h"
#include "americas/src/sub_story/game/network/network_1429e9930.h"

int32_t sub_1444f8f20(uint32_t a1, void *a2)
{
    uint64_t v1;
    uint32_t local_6c;
    uint128_t local_68;
    uint8_t local_50[64];

    local_6c = a1;
    local_68 = *(uint128_t *)a2;
    ((struct class_146309b20 *)((struct class_146309b20 *)local_50))->ctor_3(&local_6c, &local_68);
    v1 = sub_140d3b910(sub_140a54d90(), local_50);
    sub_141aaef80(((struct class_146309b20 *)(local_50)));
    return v1;
}
