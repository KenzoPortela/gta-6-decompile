#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1420a04c0.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/streaming/streaming_140312600.h"
#include "americas/src/sub_story/game/task/ai_1416265c0.h"

int8_t sub_1420a04c0(uint32_t a1)
{
    struct s_1420a04c0_32 *v1;
    uint8_t v2;

    v1 = (struct s_1420a04c0_32 *)sub_140312600(*(uint64_u *)&g_14abb81f8, a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x10_8;
    }
    return v2;
}
