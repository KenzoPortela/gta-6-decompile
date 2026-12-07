#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1413afbc0.h"
#include "americas/src/sub_story/game/streaming/streaming_1413afc00.h"

int32_t sub_1413afbc0(void)
{
    uint64_t v1, v3;
    uint32_t v2;

    v1 = sub_1413afc00();
    if ((uint8_t)v1 != 0) {
        v2 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        v3 = sub_1413afc10();
        v2 = (uint8_t)sub_1413afc20() == 0 ? (uint32_t)(uint8_t)((uint8_t)v3 << 1) : 1;
    }
    return v2;
}
