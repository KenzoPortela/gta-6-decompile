#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140465ee0.h"
#include "americas/src/sub_story/game/network/network_140283720.h"
#include "americas/src/sub_story/game/streaming/streaming_140465f50.h"
#include "americas/src/sub_story/game/streaming/streaming_140465f70.h"
#include "americas/src/sub_story/game/system/system_14246cd00.h"
#include "americas/src/sub_story/game/scene/scene_145254c50.h"

void class_1462f76c0::sub_140465ee0()
{
    uint128_t v1;
    uint32_t v2;

    if ((this->f0xa9_8 & 2) == 0) {
        ((void (*)(FD_ANYARGS))sub_140465f70)(this,   &v1);
        if (1.1920929e-7f > as_f32((uint32_t)v1)) {
            v2 = this->f0x68_32;
            if ((uint8_t)sub_140465f30(v2) != 0) {
                sub_14246d160(v2, 0); return;
            }
        }
    }
    return;
}

int8_t sub_140465f30(uint32_t a1)
{
    uint64_t v1;

    v1 = sub_140465f50(a1);
    return sub_145254c50((uint32_t)v1);
}
