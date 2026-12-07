#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140e4f330.h"
#include "americas/src/sub_story/game/streaming/streaming_140e4f370.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"

uint64_t sub_140e4f330(uint32_t a1, uint32_t a2, uint8_t a3)
{
    uint64_t v1;

    v1 = sub_144f68b80(a1);
    if (v1 == 0) {
        return 0;
    }
    return sub_140e4f370(*(uint32_u *)(v1 + (uint64_t)a2 * 480 + 0x56f0), a3);
}
