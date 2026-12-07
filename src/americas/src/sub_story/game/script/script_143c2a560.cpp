#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c2a560.h"
#include "americas/src/sub_story/game/camera/camera_140a54d90.h"
#include "americas/src/sub_story/game/network/network_140d3b8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14175b260.h"
#include "americas/src/sub_story/game/network/network_141fbc0f0.h"
#include "americas/src/sub_story/game/renderer/renderer_143a13c80.h"

uint64_t sub_143c2a560(int32_t a1, uint32_t a2, uint32_t a3, float a4, uint32_t a5, uint8_t a6)
{
    uint64_t v1, v2;
    uint8_t local_40[56];

    v1 = sub_143a1ad40((uint32_t)a1, a2, a3, a6, a4, a5);
    if ((uint32_t)v1 == -1) {
        v2 = 0xffffffff;
    } else {
        ((struct class_146309ee0 *)((struct class_146309ee0 *)local_40))->ctor((uint32_t)v1);
        v2 = sub_140d3b910(sub_140a54d90(), local_40);
    }
    return v2;
}
