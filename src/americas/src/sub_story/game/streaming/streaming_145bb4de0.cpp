#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145bb4de0.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f740.h"
#include "americas/src/sub_story/game/renderer/renderer_141dbc0f0.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"
#include "americas/src/sub_story/game/streaming/streaming_145bb4d70.h"
#include "americas/src/sub_story/game/streaming/streaming_145bb4e30.h"

uint64_t class_1461a9480::vf13(struct s_140173500_0 *a2, uint32_t a3)
{
    uint64_t v1;

    v1 = this->sub_141dbc0f0(a2->f0x18_32, a3);
    if ((uint8_t)sub_144da4370(this->f0x1c_32) != 0) {
        sub_145bb4e30(this, a2->f0x18_32 != 0x71c21326);
    }
    return (uint64_t)((uint8_t)v1 ^ 1) * 3;
}
