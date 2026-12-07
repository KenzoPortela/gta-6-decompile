#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144dd1900.h"
#include "americas/src/sub_story/game/streaming/streaming_144dd1920.h"

int32_t sub_144dd1900(void *a1, uint64_t a2, uint32_t a3)
{
    uint32_t v1;

    v1 = sub_144dd1920(a1, a2, a3) * 9;
    return ((v1 >> 11) ^ v1) * 0x8001;
}
