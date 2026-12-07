#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142b31580.h"
#include "americas/src/sub_story/game/script/script_142ab3d70.h"
#include "americas/src/sub_story/game/peds/peds_144488660.h"

int32_t sub_142b31580(void *a1)
{
    uint64_t rax;

    if (*(uint64_u *)&g_149e25738 == 0) {
        *(uint8_t *)a1 = 0;
        return sub_144488660(0x61804a0b);
    }
    *(uint8_t *)a1 = 1;
    return (rax & 0xffffffffffffff00) | 1;
}
