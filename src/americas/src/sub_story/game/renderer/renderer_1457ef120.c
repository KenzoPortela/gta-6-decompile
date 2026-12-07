#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1457ef120.h"
#include "americas/src/sub_story/game/streaming/streaming_140007340.h"

int8_t sub_1457ef120(struct s_1457ef120_0 *a1, uint8_t a2)
{
    uint8_t v1, v2;

    v1 = a1->f0x18_8;
    v2 = (uint8_t)(uint64_t)&a1->f0x18_8 | a2;
    a1->f0x18_8 = v2;
    return v1 != v2;
}
