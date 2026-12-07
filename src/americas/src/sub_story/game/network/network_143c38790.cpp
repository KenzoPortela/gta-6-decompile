#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143c38790.h"
#include "americas/src/sub_story/game/camera/camera_140a54d90.h"
#include "americas/src/sub_story/game/network/network_140d3b8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415a98f0.h"
#include "americas/src/sub_story/game/network/network_1429eaee0.h"

uint64_t sub_143c38790(uint32_t a1, uint8_t a2, uint8_t a3)
{
    uint64_t v1;
    uint8_t local_58[56];

    if (sub_1415a98f0(a1) == 0) {
        v1 = 0;
    } else {
        ((struct class_14630a180 *)((struct class_14630a180 *)local_58))->ctor(a1, a2, a3);
        v1 = sub_140d3b910(sub_140a54d90(), local_58);
    }
    return v1;
}
