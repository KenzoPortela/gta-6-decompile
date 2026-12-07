#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14010a390.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb0ea0.h"
#include "americas/src/sub_story/game/text/text_145268610.h"

int32_t sub_14010a390(uint64_t a1)
{
    uint64_t rdx;
    uint64_t r8;

    if ((uint8_t)a1 == 255) {
        a1 = (uint32_t)sub_145268610();
    }
    if ((uint8_t)a1 > 3) {
        return 0;
    }
    return sub_144fb0ea0((uint8_t)a1, rdx, r8);
}
